# of_sketchbook
home for a bunch of openFrameworks experiments

working off of nightly 0.12.2, on cmake. first build after projectGenerator needs a cli:
```cmake -S . -B build-cmake -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build-cmake --parallel 2```

additonally, this very explicitly lives outside of oF install, so for running locally, make sure that you re-run `projectGenerator` and point to the correct oF install location:
`projectGenerator -o"$PWD" -plinux64 -tcmake apps/myApps/mySketch`

## sketches
all sketches are in ./things because why not make things more confusing

### basics
just basic experiments to get the hang of it and start working on recording addons

## addons
not yet, but should house video/gif recording, shader tools n the like.
