# fractol

A 42 fractal-rendering project built with the MiniLibX graphics library. It renders Mandelbrot and Julia sets in an interactive window.

## Usage

Requirements: Linux, X11 development libraries, `make`, and MiniLibX at `/usr/include/minilibx-linux`.

```bash
make
./fractol mandelbrot
./fractol julia -0.8 0.156
```

The arguments after `julia` are the real and imaginary parts of the Julia constant.

## Controls

- Arrow keys: move the view
- `+` and `-`: zoom
- Mouse wheel: zoom at the pointer
- `Esc`: close the window

## Build

```bash
make clean
make
```
