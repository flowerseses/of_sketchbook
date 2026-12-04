#!/bin/bash

# rrreal basic script to take all frames in one folder and output a video
# only params are folder for images, output filename and framerate.
# in the future, maybe allow for tweaking of ffmpeg params too?

path=$1
outname=$2
framerate=$3

ffmpeg -framerate "$3" -i "$1/frame%04d.png" -c:v libx264 -crf 15 -preset veryslow -pix_fmt yuv420p -movflags +faststart "$2"
