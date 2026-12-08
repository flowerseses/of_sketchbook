#include "Mover.h"
#include "ofAppRunner.h"
#include "ofGraphics.h"

//--------------//
// mover implementations 
Mover::Mover() {
    position.set(0, 0);
    velocity.set(0, 0);
    accelleration.set(0, 0);
}

Mover::Mover(ofVec2f pos, ofVec2f vel){
    position.set(pos.x, pos.y);
    velocity.set(vel.x, vel.y);
    accelleration.set(0, 0);
}

Mover::Mover(ofVec2f pos, ofVec2f vel, ofVec2f accel) {
    position.set(pos.x, pos.y);
    velocity.set(vel.x, vel.y);
    accelleration.set(accel.x, accel.y);
}

void Mover::apply() {
    velocity = velocity + accelleration;
    velocity.limit(10);
    position = position + velocity;
}

void Mover::show() {
    // yea the color and radius could be a part of the class. eh.
    ofSetColor(150, 150, 150);
    ofDrawCircle(position.x, position.y, 10);
}

// this could be so much less dumb. but. no optimizing now
void Mover::checkBounds() {
    if (position.x < 0 || position.x > ofGetWidth()) {
        velocity.set(velocity.x * -1, velocity.y);
    }
    if (position.y < 0 || position.y > ofGetHeight()) {
        velocity.set(velocity.x-1, velocity.y * -1);
    }

}