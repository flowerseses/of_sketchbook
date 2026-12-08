#pragma once

#include "ofImage.h"
#include "ofMain.h"
#include "ofVec2f.h"
#include "Mover.h"

class ofApp : public ofBaseApp{

    public:

        bool record = false;
        int width = 400;
        int height = 800;
        int displayNum = 0;

        void setup() override;
        void update() override;
        void draw() override;
        void exit() override;

        void keyPressed(int key) override;
        void keyReleased(int key) override;
        void mouseMoved(int x, int y ) override;
        void mouseDragged(int x, int y, int button) override;
        void mousePressed(int x, int y, int button) override;
        void mouseReleased(int x, int y, int button) override;
        void mouseScrolled(int x, int y, float scrollX, float scrollY) override;
        void mouseEntered(int x, int y) override;
        void mouseExited(int x, int y) override;
        void windowResized(int w, int h) override;
        void dragEvent(ofDragInfo dragInfo) override;
        void gotMessage(ofMessage msg) override;

        void walkerDraw();
        void walkerUpdate();
        void moverRandomUpdate();
        void moverRandomDraw();
        void moverMouseFollowUpdate();
        void moverMouseFollowDraw();

        ofVec2f walker;
        ofVec2f prev;
        Mover mover;
        ofImage sketchImg;
};