add_requires("raylib")
add_requires("imgui", {configs = {docking = true}})

target("neochess")
    set_kind("binary")
    add_files("src/*.cpp", "rlImGui/rlImGui.cpp")

    add_headerfiles("include/*.hpp")
    add_includedirs("include")

    add_includedirs("rlImGui")
    add_packages("raylib", "imgui")

