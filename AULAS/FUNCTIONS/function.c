#include "fusion-c/header/msx_fusion.h"

void ImprimeOiMUndo(void);
int SomaDoisNumeros(int a, int b);
void Troca(int a, int b);

int main(void) 
{
  /* variaveis no escopo da main */
  int a = 3;
  int b = 5;

  ImprimeOiMUndo();
  PrintString("A soma: ");
  PrintNumber(SomaDoisNumeros(a, b));
  PrintString("\n");
  PrintString("Antes da troca : ");
  PrintNumber(a);PrintString(" ");PrintNumber(b);
  PrintString("\n");
  Troca(a,b);
  PrintString("Depois da troca : ");
  PrintNumber(a);PrintString(" ");PrintNumber(b);
  PrintString("\n");
  return 0;
}

void ImprimeOiMUndo(void)
{
  Print("Oi Mundo!\n\r");
  return;
}

int SomaDoisNumeros(int a, int b)
{
  return a + b;
} 

void Troca(int x, int y)
{
  int temp;

  temp = x; /* salva o valor de x */
  x = y;    /* bota y em x */
  y = temp; /* bota temp em y */
  return;
}

