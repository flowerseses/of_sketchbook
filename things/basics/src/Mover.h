#include "ofVec2f.h"

class Mover {
    // the fields could be private w setters and getters but eeh.
    public:
        ofVec2f position;
        ofVec2f velocity;
        ofVec2f accelleration;
        Mover();
        Mover(ofVec2f, ofVec2f);
        Mover(ofVec2f, ofVec2f, ofVec2f);
        // do i want to also apply arbitrary accel here or do i even want to move it out?
        void apply();
        void show();
        // TODO: figure out if I have to pass these in or if mover can just use ofGetHeight()/Width()
        void checkBounds();
};