#ifndef __TYPES_HPP__
#define __TYPES_HPP__

#include "raylib.h"
#include <string>

struct Circle {
    Vector2 pos;
    int r;
};

struct Town {
    std::string name;
    Circle sprite;

    Town(Circle c, std::string n) : sprite(c) , name(n) {}
};

enum class Authority {
    MY,
    OTHER
};

struct Player {
    std::string name;
    Circle sprite;
    int vel;
    Authority auth;

    Player(std::string n, Circle c, int v) : name(n), sprite(c), vel(v) {}
    Player(std::string n, Circle c, int v, Authority a) : name(n), sprite(c), vel(v), auth(a) {}
};

#endif