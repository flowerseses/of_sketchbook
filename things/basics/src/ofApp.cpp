#include "ofApp.h"
#include "ofAppRunner.h"
#include "ofColor.h"
#include "ofEvents.h"
#include "ofGraphics.h"
#include "ofMath.h"
#include "ofVec2f.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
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
    mover = Mover(ofVec2f(ofRandomWidth(), ofRandomHeight()), ofVec2f(ofRandom(-5, 5), ofRandom(-5, 5)));
    displayNum = 0;
}

//--------------------------------------------------------------
void ofApp::update(){
    switch (displayNum) {
        case 0:
            walkerUpdate();
            break;
        case 1:
            moverRandomUpdate();
            break;
        case 2:
            moverMouseFollowUpdate();
            break;
        default:
            break;
    }
}

//--------------------------------------------------------------
void ofApp::draw(){
    switch (displayNum) {
        case 0:
            walkerDraw();
            break;
        case 1:
            moverRandomDraw();
            break;
        case 2:
            moverMouseFollowDraw();
            break;
        default:
            break;
    }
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
	if(key == OF_KEY_SPACE){
        displayNum = (displayNum + 1) % 3;
        ofClear(0, 0, 0);
        // TODO: clear state of all sketches here
    }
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

// just a really naive impl of a random walker. not looking for sophistication, just getting comfortable with oF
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

// same as above, just REALLY basic implementations of bouncing balls and velocity/acceleration from nature of code ch1
// to build comfort with oF elements
void ofApp::moverRandomUpdate() {
    mover.apply();
    mover.checkBounds();
}
void ofApp::moverRandomDraw() {
    ofClear(0, 0, 0);
    mover.show();
}
void ofApp::moverMouseFollowUpdate() {
    ofVec2f mousePos = ofVec2f(mouseX, mouseY);
    ofVec2f dir = mousePos - mover.position;
    float scale = sqrt(dir.length()); // iunno, do a square root. should be good enough
    dir.normalize().scale(scale); // scale this/do gravity
    mover.accelleration = dir;
    mover.apply(); // no need to check bounds, let it fall out.
}
void ofApp::moverMouseFollowDraw() {
    ofClear(0, 0, 0);
    mover.show();
}