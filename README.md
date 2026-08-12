### Overview
- raylib recursion tree implementation, uses the geometry (with rotation &rarr; absolut optional) by lodev

### Install & run
```bash
brew install raylib
```
### Compile & run it
```bash
git clone https://github.com/fivawyr/tiny_fractualtree.git
cd in your folder
g++ -Wall -o game main.cpp $(lraylib-config --cflags --libs)
# Run it
./frac_tree
```
![Demo](resources/screenshot.png)
> Screenshot from the application 
### Resources 
- [Canopy Wikipedia](https://en.wikipedia.org/wiki/Fractal_canopy)
- [Lodev Fractal_Trees](https://lodev.org/cgtutor/recursiontrees.html)
