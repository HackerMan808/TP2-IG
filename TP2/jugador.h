#pragma once
#include <ncurses.h>
#include "cuarto.h"

#define arriba 1
#define abajo 2
#define izq 3
#define der 4

class Jugador
{
public:
  void setup();
  void draw();
  void update();

  void mover(int dir);

  void setX(int x);
  void setY(int y);

  int getX();
  int getY();

  void setEnergia(int energia);
  int getEnergia();

  void setVidas(int vidas);
  int getVidas();

  void set_limites(vector<Objeto> l);


private:
  int m_x, m_y;
  int m_energia;
  int m_vidas;
  bool m_explotar;
  vector<Objeto> limites;

  bool colision(int x, int y);
};