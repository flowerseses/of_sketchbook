#include "ofApp.h"
#include "ofAppRunner.h"
#include "ofColor.h"
#include "ofGraphics.h"
#include "ofMath.h"
#include <cstdio>
#include <format>
#include <iostream>
#include <print>
#include <string>

//--------------------------------------------------------------
void ofApp::setup(){
    ofBackground(0,0,0);
    ofSetBackgroundAuto(false);
    // only set framerate if showing a window. otherwise, uncapped?
    if (!record) {
        ofSetFrameRate(30);
    }
    ofEnableAntiAliasing();
    walker.set(ofRandomWidth(), ofRandomHeight());
}

//--------------------------------------------------------------
void ofApp::update(){
    walkerUpdate();
}

//--------------------------------------------------------------
void ofApp::draw(){
    walkerDraw();
    // TODO: headless mode seems like it might not work - look into ofFbos?
    if (record) {
        sketchImg.grabScreen(0, 0, ofGetWidth(), ofGetHeight());
        int framenum = ofGetFrameNum();
        // TODO: fix the buffer here, allow for however many frames
        string loc = std::format("frame{}.png", std::format("{:04d}", framenum));
        std::cout << loc << "\n"; 
        sketchImg.save(loc);
    }
}

//--------------------------------------------------------------
void ofApp::exit(){

}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){

}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y ){

}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseScrolled(int x, int y, float scrollX, float scrollY){

}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y){

}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y){

}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h){

}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg){

}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo){ 

}

void ofApp::walkerUpdate() {
    prev = walker;
    walker.set(walker.x+ofRandom(-10, 10), walker.y+ofRandom(-10,10));
}

void ofApp::walkerDraw() {
    ofSetColor(0,0,0,5);
    ofDrawRectangle(0, 0, ofGetWidth(), ofGetHeight());
    ofSetColor(150, 150,150);
    ofDrawLine(prev.x, prev.y, walker.x, walker.y);
}