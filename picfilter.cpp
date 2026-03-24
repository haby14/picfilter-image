/*
  Copyright (c) 2025
  Swarthmore College Computer Science Department, Swarthmore PA
  J. Brody, A. Danner, L. Fontes, L. Meeden, Z. Palmer, A. Soni
  Distributed as course material for Fall 2025
  CPSC 035: Data Structures and Algorithms
  https://tinyurl.com/ycxcbtnb
*/

#include <iostream>
#include <string>

#include "image.h"
#include "ppmio.h"

using namespace std;


int main(int argc, char** argv) {
    // TODO: write your main program here
    // Remember:
    //   * The first command-line argument in argv is always the name of the
    //     program.
    //   * You can convert from char* to string just by assignment:
    //         string infile = argv[1];
    //   * You should have code that deals with the case that your
    //     user gave you too few or too many command-line arguments.
    // Good luck!  Remember to ask for help!
  
  // check  the number of arguments the user provided.
  if (argc != 4){
    cout << "incorrect number of arguments" << endl;
    return 1;
  }
  //get command line arguments 
  string infile = argv[1];
  string transform = argv[2];
  string newfile = argv[3];

  //read image informations 
  int width = ppm_width(infile);
  int height = ppm_height(infile);
  int *pixels = read_ppm(infile);

  //check if the transformation exist 
  //apply the transformation 
  if(transform == "noRed"){
    noRed(width, height, pixels);
  }else if(transform == "noGreen"){
    noGreen(width, height, pixels);
  }else if (transform == "noBlue"){
    noBlue(width, height, pixels);
  }else if (transform == "invert"){
    invert(width, height, pixels);
  }else if(transform == "grayscale"){
    grayscale(width, height, pixels);
  }else if(transform == "flipHorizontally"){
    flipHorizontally(width, height, pixels);
  }else if (transform == "flipVertically"){
    flipVertically(width, height, pixels);
  }else{
    cout <<"Unknown transformation: " <<transform << endl;
    delete[] pixels; //free the memory 
    return 1;
  }
    
  //write the new image to the output file 
  write_ppm(newfile, width, height, pixels);
  //free memory
  delete[] pixels;
    
  return 0;
}
