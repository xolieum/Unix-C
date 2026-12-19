#include<stdio.h>

void swap_val(int c, int d) {
  int e = c;
  c = d;
  d = e;
  printf("In swap : c=%d, d=%d\n",c,d);
}



int main(int argc, char*argv[]) {

  int a = 3;
  int b = 5;
  swap_val(a,b);
  printf("In main (swap val) : a=%d, b=%d\n",a,b);
  return 0;
}