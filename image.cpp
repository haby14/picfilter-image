/*
  Copyright (c) 2025
  Swarthmore College Computer Science Department, Swarthmore PA
  J. Brody, A. Danner, L. Fontes, L. Meeden, Z. Palmer, A. Soni
  Distributed as course material for Fall 2025
  CPSC 035: Data Structures and Algorithms
  https://tinyurl.com/ycxcbtnb
*/

#include "image.h"

#include <iostream>
using namespace std;

// Note: see image.h for documentation on functions.

int pixelToIndex(int width, int x, int y) {
  int idx = 3 * (y * width + x);
  return idx;
}

void noRed(int width, int height, int* ppm) {
 
  for(int y=0; y < height; y++){
    for(int x=0; x < width; x++){
      int idx = pixelToIndex(width,x,y);
      ppm[idx] = 0; // set red to 0 
    }
  }
}
// TODO: write your other image transformation functions here
void noGreen(int width, int height, int* ppm){
  for(int y=0; y< height; y++){
    for(int x=0; x< width; x++){
      int idx = pixelToIndex(width,x,y);
      ppm[idx + 1] = 0; // set green to 0 
    }
  }
}
void noBlue(int width, int height, int* ppm){
  for(int y=0; y< height; y++){
    for(int x=0; x< width; x++){
      int idx = pixelToIndex(width,x,y);
      ppm[idx + 2] = 0; // set blue to zero
    }
  }
}
void invert(int width, int height, int* ppm){
  for(int y=0; y< height; y++){
    for(int x=0; x< width; x++){
      int idx = pixelToIndex(width, x, y);
      ppm[idx] = 255- ppm[idx];      // invert red
      ppm[idx+1] = 255- ppm[idx+1];  // invert green
      ppm[idx+2] = 255- ppm[idx+2];   // invert blue
    }
  }
}

void grayscale(int width, int height, int* ppm){
  for(int y=0; y< height; y++){
    for(int x=0; x< width; x++){
      int idx = pixelToIndex(width,x ,y);
      int average = (ppm[idx]+ppm[idx+1]+ppm[idx+2])/3; // calculate average
      ppm[idx] = average;     //set colors to average value
      ppm[idx+1] = average;  
      ppm[idx+2] = average;  
    }
  }
}
void flipHorizontally(int width, int height, int* ppm){
  for(int y=0; y< height; y++){
    for(int x=0; x< width/2; x++){
      int left = pixelToIndex(width, x, y);
      int right = pixelToIndex(width, width - 1 - x, y);
      for (int c = 0; c < 3; c++) {   //swap RGB values
        int temp = ppm[left + c];
        ppm[left + c] = ppm[right + c];
        ppm[right + c] = temp;
      }

    }
  }
}
void flipVertically(int width, int height, int* ppm){
  for (int y=0; y <height/2; y++) { 
    for (int x = 0; x< width; x++) {
      int top = pixelToIndex(width, x, y);
      int bottom = pixelToIndex(width, x, height - 1 - y);
      for (int c=0; c<3; c++) { //swap RGB values
        int temp = ppm[top + c];
        ppm[top + c] = ppm[bottom + c];
        ppm[bottom + c] = temp;
      }
    }
  }
}

