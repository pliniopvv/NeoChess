#include <iostream>
#include <string>
#include "raylib.h"
#include "rlImGui.h"
#include "imgui.h"
#include <vector>

#include "functions.hpp"

const Color MARROM_DESERTO = { 184, 158, 146, 255 };

int main(int argc, char **argv) {
    const int W = 800;
    const int H = W - W*0.3;

    InitWindow(W, H, "NeoChess 1.0");
    rlImGuiSetup(true);
    SetTargetFPS(60);

    // Camera2D camera = { 0 };
    // camera.offset = { W / 2.0f, H / 2.0f };
    // camera.zoom = 1.0f;

    while (!WindowShouldClose()) {
        BeginDrawing();
        // BeginMode2D(camera);

            ClearBackground(MARROM_DESERTO);

            std::string game_version = "NeoChess v1.0";
            DrawText(game_version.c_str(), W - (MeasureText(game_version.c_str(), 15)+5), H - 20, 15, RED);

            ShowMessageDialog("Bom dia", "Teste de tela!");

        // EndMode2D();
        EndDrawing();
    }

    rlImGuiShutdown();
    CloseWindow();
    return 0;
}
