#include <iostream>

#include "rlImGui.h"
#include "imgui.h"
#include <string>
#include <vector>

#include "types.hpp"

void DrawVersion(const int W, const int H) {
    std::string game_version = "NeoChess v1.0";
    DrawText(game_version.c_str(), W - (MeasureText(game_version.c_str(), 15)+5), H - 20, 15, RED);
}

void ShowMessageDialog(const char* title, const char* msg) {
    rlImGuiBegin();
        if (ImGui::Begin(title))
        {
            ImGui::Text(msg);
        }
        ImGui::End();
    rlImGuiEnd();
}

std::vector<Town> towns;
void MakeTown(Circle c, std::string name) {
    towns.push_back(Town(c,name));
}
std::vector<Town>* getTowns() {
    return &towns;
}
void SystemPlotTown() {
    std::vector<Town>* list = getTowns();
    for (Town& town : *list) {
        DrawCircleLinesEx(town.sprite.pos, town.sprite.r, 2.0f, RAYWHITE);
    }
}


Player player(
    "Player",
    Circle(Vector2(400,280), 20),
    5
);
const int SPEED = 5;
Player* getPlayer() {
    return &player;
}
void SystemPlotPlayer() {
    Player player = *getPlayer();
    DrawCircleV(player.sprite.pos, player.sprite.r, RAYWHITE);
}
void SystemMovimentPlayer() {
    Player& player = *getPlayer();
    if (IsKeyDown(KEY_A)) player.sprite.pos.x -= 1 * SPEED;
    if (IsKeyDown(KEY_D)) player.sprite.pos.x += 1 * SPEED;
    if (IsKeyDown(KEY_W)) player.sprite.pos.y -= 1 * SPEED;
    if (IsKeyDown(KEY_S)) player.sprite.pos.y += 1 * SPEED;
}


std::vector<Player> humans;
void MakeHuman(std::string n, Circle c, int vel, Authority auth) {
    humans.push_back(Player(n,c,vel, auth));
}
std::vector<Player>* getHumans() {
    return &humans;
}
void SystemPlotHumans() {
    std::vector<Player>* list = getHumans();
    for (Player& human : *list) {
        DrawCircleV(human.sprite.pos, human.sprite.r, RAYWHITE);
    }
}
void SystemMovimentHumans() {
    for (Player& player : *getHumans()) {
        if (player.auth != Authority::MY) continue;
        if (IsKeyDown(KEY_A)) player.sprite.pos.x -= 1 * SPEED;
        if (IsKeyDown(KEY_D)) player.sprite.pos.x += 1 * SPEED;
        if (IsKeyDown(KEY_W)) player.sprite.pos.y -= 1 * SPEED;
        if (IsKeyDown(KEY_S)) player.sprite.pos.y += 1 * SPEED;
    }
}