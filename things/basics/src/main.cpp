#include "ofMain.h"
#include "ofApp.h"
#include <argparse/argparse.hpp>
#include <string>

//========================================================================
int main(int argc, char *argv[]){

    // parse arguments before anything, don't create a window if stuff bad.
    // consider moving this to an addon/shared lib alongside other recording stuff later
    argparse::ArgumentParser program("basics");

    bool record;
    int width, height;
    program.add_argument("--record")
          .help("record or not")
          .default_value(false)
          .implicit_value(true)
        .store_into(record);

    program.add_argument("--width")
        .help("window width")
        .default_value(400)
        .store_into(width);

    program.add_argument("--height")
        .help("window height")
        .default_value(800)
        .store_into(height);


    try {
          program.parse_args(argc, argv);
    }
    catch (const std::exception& err) {
          std::cerr << err.what() << std::endl;
          std::cerr << program;
          std::exit(1);
    }

    //Use ofGLFWWindowSettings for more options like multi-monitor fullscreen
    ofGLWindowSettings settings;
    settings.setSize(width, height);
    settings.windowMode = OF_WINDOW; //can also be OF_FULLSCREEN

#if defined(OF_GL_VERSION_MAJOR) && defined(OF_GL_VERSION_MINOR)
    settings.setGLVersion(OF_GL_VERSION_MAJOR, OF_GL_VERSION_MINOR); // set via projectGenerator OpenGL version
#endif

    auto window = ofCreateWindow(settings);

    auto app = std::make_shared<ofApp>();
    app->record = record;
    ofRunApp(window, app);
    ofRunMainLoop();

}
