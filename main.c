
#include <raylib.h>
#include <stdio.h>
int main() {

  InitWindow(256, 256, "game");
  printf("test");
  while (true){
  BeginDrawing();
  DrawCircle( 0, 0, 100, GREEN);

  EndDrawing();
  }

  return 0;
}
