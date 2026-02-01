#include <stdlib.h>
#include <stdio.h>
#include "ppm.h"

void make_horizontal_line(ppm *img, int y_level, int thickness);
void make_vertical_line_color(ppm *img, int x_level, int thickness);



int main(void) {

  int thickness = 1;

  ppm *img = make_image(500, 500, make_pixel(255U, 255U, 255U));

  make_horizontal_line(img, 250, 20);
  make_vertical_line_color(img, 250, 50);


  write_image(img, "img2.pnm");

  release_image(img);

  return 0;
}


void make_horizontal_line(ppm *img, int y_level, int thickness) {
  pixel black_pixel = make_pixel(0U, 0U, 0U);

  int counter = 0;

  for(int j = 0; j < thickness; j++) {
    for(int i = 0; i < 500; i++){
      set_pixel(img, i, y_level+counter, black_pixel);
    }
    counter++;
  }
}

void make_vertical_line_color(ppm *img, int x_level, int thickness) {
  pixel pixel_color = make_pixel(0U, 0U, 255U);

  int counter = 0;

  for(int j = 0; j < thickness; j++) {
    for(int i = 0; i < 500; i++){
      set_pixel(img, x_level+counter, i, pixel_color);
    }
    counter++;
  }
}