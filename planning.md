# A plan for oF work

and some thoughts, reasons, ideas, paths?

## Artist/development statement of some sort?
I have spent a lot of time (SO much time) just thinking, daydreaming about making art (though, here, I just want to talk about generative art, physical things go a different path) and just not finding a way to make space for it. Now, it is finally urgent, and it has me thinking about... dreams and daydreams, paths and obsessions, and where things meet.
What do I care about? What are these things that I keep coming to back, and back again, in art, in music, in film, in everyday observation? I feel weird making a list here but maybe that makes the most sense.
- birds. it's always birds, I always come back to them. yes, yes, starlings and their murmurations, but just flocks in general; pigeons, ducks, sparrows, swallows, anything. the movement, coordination and communication, the shapes and sounds and swells and falls. there is SO much I want to do here - math- and physics-based sims, agents and fragment shaders, density distributions, 2d and 3d spaces and mappings. but all of it is movement, movement, movement.
- moss, lichen, things that grow and change. (yes, plants too, but that, I feel, drags me away from a more interesting core). a slower, more minimal approach, and yet connected
- water - ripples, caustics (oh caustics) and anything and everything. I'm a bit afraid of the complexity of physics here, but there should be less intimidating avenues of entry, esp caustics (see <insert link to caustics notes>)
- erosion. I think about this, like with birds, so much. it's another slowing down time and process, and smaller, gradual change in contrast with what water forces on us. This can be as simple and basic as possible, but then get needlessly complex.
- noise and loss. loss of signal, packet loss, and how systems change/recover/mutate/fall apart when loss of signal enters into the equation. This has, I think, been a driving throughline to all my thoughts on future projects. Like, yes, modelling a cool starling murmuration is exciting and would bring joy. but. what then happens when the nearest-neighbor communication gets unstable, or breaks down? are there shapes where entirely new flocks split off because of noise and signal loss? what shapes does this make? I think this slides SO neatly into my other points above that it almost ties a neat bow on top. (feels, almost too neat. and yet, not really too too explored, though I need to read SO MANY papers and books, if I want to tackle this in the way that seems coherent and exciting)
There's also other things in that group, but this has, so far, kind of crystallized together. To be kinda thorough/have some record for when I am flailing:
- dance. I thought dance would be in the upper bit, but I am not sure I know what to do with it yet
- explicitly sharp, mathematical, geometric play. there's so much here, and I just don't know where I'd like to go. I think these might be fun sketches sometimes, when an idea strikes
- music. however obsessed with music I am, I don't think I want to do it in a generative art/code kind of way. it should either be deliberate, or physical/analogue. I do think, tho, that there will be place for working with music (and generative sound) alongside a lot of the pieces above, and that could be very cool
- glitch stuff. It is an aesthetic I like, but it is, atm, just an aesthetic, I don't really have anything I want to dive deep into. it could be an interesting aesthetics layer on some projects
- CV and interactivity. again, not a through-line, but an interesting addition to others?

## Starting from scratch: tooling, setup and deliberate practice
I've made so many forays into generative art over the last (fuck, 2 decades?) and kept falling off of the train. And while I could do the familiar and work with processing or p5.js, or dive into python, I think the core here needs to be interesting enough to keep me challenged while I build the scaffolding/get comfortable (so, something new), be approachable enough, with a decent community, so that when I struggle with obscure technical details, there's places to look and people to ask, be stable and performant enough for the kind of overly ambitious simulationey stuff I am thinking about.
I've, in the past months, experimented with a number of things. I was really hopeful for Haskell, but I just could not find a comfortable enough way to do everything I was interested in. Quill/Clojure was kind of the same, I just could never find a place where I was comfortable or excited enough to do it.
The final two choices ended up being Rust/Nannou and openFrameworks. Even though rust was a much more exciting option, after almost two months of messing around, I just do not think nannou is in a place that will be fun for me, setting up things really ended up being like pulling teeth.
so. openFrameworks it is.

### an aside: how does a piece of generative art look? how do I share and display it?
While still images can be incredibly good and exciting, the thing I care about is animation and video. I want pieces that live, breathe, move, make noise (and maybe even react. more on that in the explorations). This means I have to either make a decision or build towards both of the possible paths:
1) sketch/project video in "real" time is preview-only, and every piece, once finished, gets actually rendered (per-frame screenshots -> ffmpeg cobbling it together into a video). this is ideal for posting/sharing, for websites or instagram or discord or whathaveyou. For showing in a meatspace too, tbh.
2) actually rendering video in real time. There is a path towards both live performance and reactive art here that I really, really like. I don't think this should be a priority, but it should be an exploration during early exercises
I think the current plan is to just stick to 1) as a primary thing, and make small small inroads towards 2)
(additionally, 2) gets kind of complicated with my choice of linux (and wayland specifically) as my only dev environment. Wayland and openFrameworks have some issues, and it might be smart to just go from sway to i3 and X11 for this, if it becomes a thing. Also, this brings up a question of gpus, drivers and, if working on reactive stuff, actual environments to reproduce it (do I need to look at NixOs again?). This set of thoughts goes maybe into the media art conservation bucket, not here.)

### another aside: randomness, seeds and reproducibility/determinism
A thing I always think about when setting up projects, but never end up doing. I think I want a part of this initial scaffolding to take this into account.
Same seed giving same frames is not as straightforward. So, ensuring that the same seed always produces the same distribution (I think I need to refresh my theory here) is one of the steps, and then I also need to be careful not to rely on any kind of timing from the code - ensure all videos (and images) are generated based on explicit frame numbers (see 1) above). Finally, since I do want to play with fragment shaders this time around, I need to be careful about, and learn more about GPU operations, and what is and is not guaranteed to be ordered.
A thing to also look at is how various noise generators interact with seeds and how deterministic their results are, whenever I use one.

But also. This might be a trap? If I find myself spending days on this,I should drop it and figure it out when I DO need it.

### oF quirks, building a scaffold
Going back to a compiled language will be interesting, and I have not done *real* C++ in a very long time. I will fall into traps, lose time on dumb issues and just struggle a bit more. This is fine. However, I think that I can reduce some of that struggle by starting a bit smart.
Step 0: make a plan (this document). brainstorm things, talk to people, do a bit of reading
step 1: build a sketch runner/scaffold - I don't think I want to have a separate, separately compiled sketch for each one of my small ideas, especially not during the early bits. This lets me do the important utilities once, and then separate stuff out into a library once I start making bigger, in-depth things
step 2: exercises. brainstorm/plan a list of really, really small sketches to do. nothing too original, look at others' work, build myself, make some simple ideas or really small elements of one of the bigger projects. use this to just get into the groove of making something, often.
steps 3-infinity: research, read the papers linked below. Make notes. make experiments from these notes. hell, make blogposts. start picking at the sides of these bigger ideas, until something coalesces. (maybe also join some active generative/digital art communities, post and share, work with others?) 

### exercises: small elements to build as I read theory
another sidenote: find a genuary community, build up to stuff and then make a sketch a day for all of january.
I don't think I can do what I have been doing before, with p5 or python, and just have throwaway projects, or one folder per idea, and keep doing that, esp not with oF and compilation and packages and imports and and and and
so, as I mentioned above: what if I make just a runner/scaffold/base? At first I thought of it as a copyable template but, I mean. Why not just make a thing that will pull in any sketch I prepare and let me apply the same parameters/rendering to it? This might also be a MISTAKE, but I am willing to try and see, I think it might make prototyping really fast at the cost of an initial few days of development. Though, first, make a very simple sketch that works, THEN build this and try and reuse/remake that sketch's loops there.
Real projects might start as sketch prototypes here, but should likely be moved to a proper, separate, compiled app. (also, at some point, take the time and take the important elements from here (argparses, rendering and render modes, color palettes, whatever else is broadly useful) and move to a utility library)
Runner structure/things it needs:
- Window management - doing the rendering is likely best done headless with video buffers, so have the ability to make this easy
- arguments, timers (frame, not clock-based), rng/seed elements, maybe ui/kb+m interaction
- scene/sketch registry, base scene/sketch class (figure out naming)
- renderer, readback, encoder, writer. All the elements for showing and recording/exporting frames.
- maybe a small (python? bash? bash.) script to automate ffmpeg (and maybe imagemagick) pipeline for exporting video/gif
An important note here - figure out, in advance, how much state a sketch/project needs. Some of these really need complex state and history, leading to long render and rerender times, if I want any specific sub-section of the pattern (and this likely messes with reproducibility. I think this is fine), but there might be things that do not need that complex state, which makes it very possible to just use any specific frame/time as a starting point. Also, what if I make ways to serialize state at specific points (maybe, when running interactively, I can flag interesting points via keypresses? or do automatic snapshots?) as a way to simplify getting more interesting output.
Additional thought - while interactive dev is nice to see that it works, it might be nice to also make the headless rendering repeat the animation process with different seeds (maybe in parallel) to just have more visual interest. Do I also need to think about something like a "interesting/useful seeds" db/registry?

some sketch/project ideas for this early funtime
- go back to nature of code, do some of the really basic stuff from there and around (basic circle packing, dithering, truchet tiles, basic basic agents, recursive sudivision, mazes/graphs and graph traversal, all that jazz)
- value noise from scratch: 1D then 2D, integer/fractional split, hash, mix vs cubic interpolation, a bunch more. kinda going back to the noise/thread project from 2018/19. images as output, have as base to see if anything is useable later. (do I want to restart the noise/thread? have something to do while I am not screens and not work?)
- vector fields in 2d and 3d. just build, show, maybe figure out a way to store, these could be useful later. reuse some of the noise above? images.
- particle/agent + vector field. just one little guy, let it wander. image of path, video of movement, vector field visible/not. then add children and following behaviors (expand on the nature of code bit above)
- go fucking BIG on flow fields. static images and animations, 100k (or more?) particles. mess with optimization, find oF-specific traps, see how fragment shaders work.
- as a bonus to the above, repeat 100+ headless loops, varying seeds and colors, and curate results. small number of outputs, maybe fuck around with video editing and splice some together.
- try and make clouds/rocks/marble/textures from the value noise using fractal brownian motion, domain warp and ridged multifractals (maybe a small fractal digression before this?). parametrized all the way, images
- Worley/Voronoi: F1, F2−F1, cell id, make variants. still images. More book of shaders work. Maybe the big flow fields are after this?
- build on brownian stuff from above, maybe marching squares? again, go big or detailed?
- video-specific, work on seamless, parametrized loops for select sketches. 5-10s, period-locked params
- play with subframe accumulation, build motion blur/temporal aa
- repeat all vector/flow field stuff in 3d, with actual camera positioning and rotation/moviement.
- get/film a short video, pull it into oF, animate over it, reexport. do this live also. any sketch will do.


I think this is where the basics kind of stop. should be time to start looking at things specific to actual future projects might be. these are more vague, but will definitely come to a point of clarity as time goes:
One of the things I've seen even in a small look at the collected literature below is that it's laplace all the way down. Maybe build a solver? Jacobi, Gauss–Seidel, SOR, Dirichlet + Neumann. this will need more research and maybe a small math refresher on these. I am not sure what good/useful outputs of this look like, but should be interesting.
Also also. look at flux concentration (just laplace, but around a disc, integrate around rim?), this seems really useful in some of the lichen modelling that is based on CO2 concentrations around lichen and it's effect on growth. Maybe read up a bit on laws of diffusion?
Another big thread seems to be Jacobians. Find resources, read, make sketches.
Look at basic, basic caustics: one-wave models, sinusiod surfaces, projections.
Read up on diffusion-limited aggregation, make some models?
fuck around with some cellular automata, but don't make it basic? (these both build into some interesting lichen modelling)
look at boids for flocking, mess with separation/alignment/cohesion, make 'em move. BIG flocks, push this to see where performance starts being bleh. (1k? 10k? more?)
the most hateful bit. go back to nearest neghbors in 2d and 3d space. wheeeeee -.-. Reuse the above, topological knn, parametrized and/or adaptive radiuseses. (maybe also look at/think about density here, I am really curious about that one paper that models murmurations as density distributions instead of through nearest neighbor modelling)
Even though there's some integration on the laplace/flux concentration, I think I also need to just, seriously refresh that math base. Maybe a paper-based sidequest. And then bring it back with the approximations (euler, rk, whatever else is there, I do not remember this well, but seems necessary). find a nice way to visualize/show (probably with one of the above lines?)
Kinda interested in figuring out soft body stuff, not sure if it has room here. might be useful eventually?
core stuff to erosion things: minimal droplet w/o drainage area, then add flow accumulation, finish in per-pixel erosion filter (paper link here)
work throught the inconvergent stuff <https://inconvergent.net/>?


### Notes on building the runner (as it happens)

### Sketches/exercises and notes
VERY WIP below, will be adding links as I comb through my overstuffed bookmarks from several years. Just putting it in now because I want to have *something*
reading material for this early stuff
<https://thebookofshaders.com/> (figure out how to get webgl behaving nice in librewolf for this), and for noise:
<https://thebookofshaders.com/11/> and <https://thebookofshaders.com/12/>. (I should have a longer explore of the book of shaders again as well).
<https://thecodingtrain.com/challenges/24-perlin-noise-flow-field> (though, I shouldn't NEED a tutorial for this. but good for just in case)
<https://www.programmingdesignsystems.com/> - esp want to look at the randomization and grid systems, and maybe think about systematic variation, make some notes or sketches about it.


## Research and reading material, people to follow and look at, general
Add all the bookmarks here and below

## Reading material, per topic

## Projects and goals (permanently in progress, I guess)
I'm not going to rush here, exercises first, then.


## Additional side-explorations
- music in oF, and sound
- projection mapping
anything else goes here, w notes
