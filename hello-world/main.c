#include <stdio.h>

void greeter() {
  char name[20];
  int age;
  printf("Welcome, please enter your name: \n");
  scanf("%s", name);
  printf("Hello, %s.\nNow, please enter your age: \n", name);
  scanf("%i", &age);
  printf("You are %d years old\n", age);
}

int main() {
  greeter();
  return 0;
}
