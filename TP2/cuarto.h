#pragma once
#include <ncurses.h>
#include <cstdlib>
#include <vector>
#include <string>
#include <map>

#define obj_nulo -1
#define obj_normal 0
#define obj_puerta 1
#define obj_texto 2

using namespace std;

struct Objeto {
    int tipo;
    int x;
    int y;
    vector<string> layout;
    vector<string> texto;
    int id_cuarto;
};

class Cuarto
{
public:
    Cuarto(int id);

    void connect(char puerta, Cuarto* destino);
    void draw();
    void update();
    
    ////////////////////////
    void set_id(int id);
    int get_id();
    void add_puerta(int x, int y, int id, vector<string> l);
    void set_puerta(int i, int x, int y, int id, vector<string> l);
    Objeto get_puerta(int i);
    void add_objeto(int x, int y, bool colision, vector<string> l);
    void set_objeto(int i, int x, int y, vector<string> l);
    vector<Objeto> get_objetos();
    void add_texto(int x, int y, vector<string> l, vector<string>texto);

private:
    vector<Objeto> objetos;
    int id_cuarto;
};