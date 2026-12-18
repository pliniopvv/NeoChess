#include "rlImGui.h"
#include "imgui.h"
#include <string>

void ShowMessageDialog(const char* title, const char* msg) {
    rlImGuiBegin();
        if (ImGui::Begin(title))
        {
            ImGui::Text(msg);
        }
        ImGui::End();
    rlImGuiEnd();
}