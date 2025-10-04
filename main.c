#include <fstream>
#include <stdio>
#include <stdlib.h>
#include <string>
void store();
void process();
char* storeCMD = "register";
char* input;
int main(){

  input = (char *) malloc(20 * sizeof(char))
 input = getline(&input,20,stdin);
for (int i = 0; i <20; i++){
if (input[i] != storeCMD){

}

}

void store(){

  process();
fstream file(input);
char* fbuffer = (char *)malloc(file.tellg());
  u_int64_t sum;
  for (int i = 0; i < sizeof(fbuffer); i++){
    sum = fbuffer[i] + sum;
  }

FILE *fptr;
fptr = fopen("archive.ar", "w");
  fprintf(fptr, sum);
}


void process(){
input = input + strln(storeCMD);
}
