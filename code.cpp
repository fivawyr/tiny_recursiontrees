#include <raylib.h>
#include <cmath>
#include <cstdint>

typedef int32_t i32;
typedef float f32;
typedef double f64;

const i32 MAX_DEPTH = 10;

void RecursionTree(f64 posX, f64 posY, f64 dirX, f64 dirY, f64 size, i32 n, f64 angle) {
    if (n >= MAX_DEPTH || size < 2.0) return; 
    Vector2 startPos = {(f32)posX, (f32)posY};
    Vector2 endPos = {(f32)(posX + size * dirX), (f32)(posY + size * dirY)}; 
    Color branchColor = ColorFromHSV((f32)(n * 30), 0.8f, 0.9f);
    DrawLineEx(startPos, endPos, (f32)(MAX_DEPTH - n), branchColor);
    f64 posX2 = posX + size * dirX;
    f64 posY2 = posY + size * dirY;
    f64 shrink = 1.4;
    f64 size2 = size / shrink; 
    i32 n2 = n + 1;
    bool enable1 = true, enable2 = true, enable3 = true, enable4 = true;
    f64 a1 = 1.0, c1 = 0.2;
    f64 a2 = -1.0, c2 = -0.2;
    f64 a3 = 0.5, c3 = 0.0;
    f64 a4 = -0.5, c4 = 0.5;
    f64 dirX2, dirY2;
    if (enable1) // got the geometry formulas from lodev <3 
    {
        double rot = a1 * angle + c1;
        dirX2 = cos(rot) * dirX + sin(rot) * dirY;
        dirY2 = -sin(rot) * dirX + cos(rot) * dirY;
        RecursionTree(posX2, posY2, dirX2, dirY2, size2, n2, angle);
    }
    if (enable2)
    {
        double rot = a2 * angle + c2;
        dirX2 = cos(rot) * dirX + sin(rot) * dirY;
        dirY2 = -sin(rot) * dirX + cos(rot) * dirY;
        RecursionTree(posX2, posY2, dirX2, dirY2, size2, n2, angle);
    }
    if (enable3)
    {
        double rot = a3 * angle + c3;
        dirX2 = cos(rot) * dirX + sin(rot) * dirY;
        dirY2 = -sin(rot) * dirX + cos(rot) * dirY;
        RecursionTree(posX2, posY2, dirX2, dirY2, size2, n2, angle);
    }
    if (enable4)
    {
        double rot = a4 * angle + c4;
        dirX2 = cos(rot) * dirX + sin(rot) * dirY;
        dirY2 = -sin(rot) * dirX + cos(rot) * dirY;
        RecursionTree(posX2, posY2, dirX2, dirY2, size2, n2, angle);
    }
}

int main() {
    const i32 sWIDTH = 800;
    const i32 sHEIGHT = 600;
    InitWindow(sWIDTH, sHEIGHT, "Raylib Recursion Trees");
    SetTargetFPS(60);
    f64 angle{0.0};
    while (!WindowShouldClose()) {
        angle += GetFrameTime() * 0.5;
        BeginDrawing();
        ClearBackground(RAYWHITE);
        f64 startX = sWIDTH / 2.0;
        f64 startY = sHEIGHT - 80;
        f64 startDirX = 0.0;
        f64 startDirY = -1.0;
        f64 initalSize = 120.0;
        RecursionTree(startX, startY, startDirX, startDirY, initalSize, 0, angle);
        DrawText("Frac. Trees", 10, 10, 20, DARKGRAY);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
