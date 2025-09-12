#include "jugador.h"

Jugador::Jugador(Cuarto *c){
  cuarto=c;
}

void Jugador::setup()
{
  m_x = 60;
  m_y = 20;
  
  m_energia = 3;
  m_vidas = 3;

  m_explotar = false;

  cambiar_cuarto=cuarto->get_id();
}

int Jugador::update()
{
  if (m_energia <= 0)
	{
    m_explotar = true;
    m_vidas--;
    m_energia = 3;
  }
  return cambiar_cuarto;
}

void Jugador::draw()
{
  if (!m_explotar)
  {
    mvaddch(m_y, m_x, '*');
    mvaddch(m_y+1, m_x, '7');
  }
  if(mostrar_texto){
    int y_aux= 0;
    for (int y = 0; y < buffer_texto.size(); y++) {
      int ch = 0;
      erase();
      mvaddstr(texto_y+y_aux, texto_x, buffer_texto[y].c_str());
      y_aux++;
      if((y+1)%texto_max==0){
        noecho();
        while (ch!='e')
        {
          ch=getch();
        }
        erase();
        timeout(1000);
        y_aux=0;
        
      }
      while (ch!='e')
      {
        ch=getch();
      }
    }
    mostrar_texto=false;
  }
  
}

void Jugador::mover(int dir){
  int new_x=m_x;
  int new_y=m_y;
  switch (dir)
  {
    case arriba:
    new_y--;
    break;
  
  case abajo:
      new_y++;
    break;

  case izq:
     new_x--;
    break;

  case der:
    new_x++;
    break;
    
    default:
    break;
  }
  
  if(!colision(new_x, new_y)){
    m_x=new_x;
    m_y=new_y;
  }
}

bool Jugador::colision(int x, int y){
  vector<Objeto> limites = cuarto->get_objetos();
  bool colision = false;
  for(int i=0;i<limites.size();i++){
    if((y>=limites[i].y && y<(limites[i].layout.size()+limites[i].y))){
      if(x>=limites[i].x && x<(limites[i].layout[0].size()+limites[i].x)){
        //interaccion
        if(limites[i].tipo==obj_puerta){
          cambiar_cuarto=limites[i].id_cuarto;
        }

        if(limites[i].tipo==obj_texto){
          buffer_texto=limites[i].texto;
          mostrar_texto=true;
        }
        
        if(limites[i].tipo!=obj_nulo) colision=true;
      }
    }
  }
  return colision;
}

///////////////////////////////////////////////////////////////////////////
void Jugador::setX(int x) { m_x = x; }
void Jugador::setY(int y) { m_y = y; }
int Jugador::getX() { return m_x; }
int Jugador::getY() { return m_y; }
void Jugador::setEnergia(int energia) { m_energia = energia; }
int Jugador::getEnergia() { return m_energia; }
void Jugador::setVidas(int vidas) { m_vidas = vidas; }
int Jugador::getVidas() { return m_vidas; }
void Jugador::set_cuarto(Cuarto *c){cuarto=c;}
Cuarto *Jugador::get_cuarto(){return cuarto;}