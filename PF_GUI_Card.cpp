
//  PF GUI Assignment  - ICE CREAM
//  Library : Raylib
//  Build   : g++ PF_GUI_Card.cpp -o PF_GUI_Card.exe -I<raylib include>
//            -L<raylib lib> -lraylib -lopengl32 -lgdi32 -lwinmm -static
//  Rules   : only variables, strings, arrays, loops, if/else, switch and
//            simple functions. No classes, structs, pointers, recursion,
//            vector or map.
// ============================================================================

#include "raylib.h"
#include <string>
using namespace std;

// ---------------------------------------------------------------------------
//  STEP 2 + 3 : ARTWORK DATA
//  Each number is a color code. 0 = background. 24x24 grid, 9 colors.
//  CHANGE THIS ARRAY (and the colors/names below) to make the art your own.
// ---------------------------------------------------------------------------
const int ROWS = 24;
const int COLS = 24;
const int NUM_COLORS = 9;

int art[ROWS][COLS] = {
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,1,2,7,2,2,2,2,1,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,1,2,8,2,2,2,2,2,7,2,2,1,0,0,0,0,0,0},
    {0,0,0,0,0,1,2,2,2,2,2,2,2,8,2,2,2,2,1,0,0,0,0,0},
    {0,0,0,0,1,2,2,2,7,2,2,2,2,2,2,8,2,2,2,1,0,0,0,0},
    {0,0,0,0,0,1,3,3,3,3,3,3,3,3,3,3,3,3,1,0,0,0,0,0},
    {0,0,0,0,1,3,3,3,3,3,3,3,3,3,3,3,3,3,3,1,0,0,0,0},
    {0,0,0,1,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,1,0,0,0},
    {0,0,0,0,1,4,4,4,4,4,4,4,4,4,4,4,4,4,4,1,0,0,0,0},
    {0,0,0,1,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,1,0,0,0},
    {0,0,1,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,1,0,0},
    {0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0},
    {0,0,0,1,5,6,5,6,5,6,5,6,5,6,5,6,5,6,5,6,1,0,0,0},
    {0,0,0,0,1,5,6,5,5,5,6,5,5,5,6,5,5,5,6,1,0,0,0,0},
    {0,0,0,0,0,1,5,6,5,6,5,6,5,6,5,6,5,6,1,0,0,0,0,0},
    {0,0,0,0,0,1,5,5,6,5,5,5,6,5,5,5,6,5,1,0,0,0,0,0},
    {0,0,0,0,0,0,1,6,5,6,5,6,5,6,5,6,5,1,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,1,5,5,6,5,5,5,6,5,1,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,1,6,5,6,5,6,5,1,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,1,5,5,6,5,1,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,1,6,5,1,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0}
};

// Color names, in the same order as the color codes 0..8
string colorNames[NUM_COLORS] = {
    "Background",         // 0
    "Outline",            // 1
    "Strawberry Pink",    // 2  top scoop
    "Vanilla Cream",      // 3  middle scoop
    "Chocolate Brown",    // 4  bottom scoop
    "Cone Gold",          // 5
    "Cone Waffle Lines",  // 6
    "Candy Yellow",       // 7  sprinkles
    "Candy Blue"          // 8  sprinkles
};
// Information about me and About Art
// Text shown on the card
string cardTitle   = "Kolfi khoye wali";
string cardTheme   = "Garmi di Ronaq";
string studentName = "Meesam Taimar";
string rollNo      = "260201027";
string section     = "CS-7b";
string cardLabel   = "Programming Faundamentals";

// ---------------------------------------------------------------------------
//  STEP 5 : turn a color code into a real color using a switch
// ---------------------------------------------------------------------------
Color getColor(int code) {
    switch (code) {
        case 0: return Color{ 228, 218, 248, 255 };  // Background (soft lavender)
        case 1: return Color{  60,  35,  30, 255 };  // Outline
        case 2: return Color{ 255, 150, 180, 255 };  // Strawberry Pink
        case 3: return Color{ 255, 243, 205, 255 };  // Vanilla Cream
        case 4: return Color{ 125,  75,  45, 255 };  // Chocolate Brown
        case 5: return Color{ 235, 185, 100, 255 };  // Cone Gold
        case 6: return Color{ 190, 135,  60, 255 };  // Cone Waffle Lines
        case 7: return Color{ 255, 225,  50, 255 };  // Candy Yellow
        case 8: return Color{  70, 150, 255, 255 };  // Candy Blue
        default: return MAGENTA;                     // unknown code
    }
}

// Draws a rectangle border with the given thickness (simple helper function)
void drawBox(int x, int y, int w, int h, int thickness, Color color) {
    for (int t = 0; t < thickness; t++) {
        DrawRectangleLines(x + t, y + t, w - 2 * t, h - 2 * t, color);
    }
}

int main() {
    // ------------------------------------------------------------------
    //  STEP 6 : COUNT PIXELS BY SCANNING THE ARRAY (never typed by hand)
    // ------------------------------------------------------------------
    int counts[NUM_COLORS] = { 0 };
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            int code = art[r][c];
            if (code >= 0 && code < NUM_COLORS) {
                counts[code]++;
            }
        }
    }

    int totalCells    = ROWS * COLS;
    int artworkPixels = totalCells - counts[0];   // everything except background
    int colorsUsed    = 0;                        // colors that appear (incl. background)
    for (int i = 0; i < NUM_COLORS; i++) {
        if (counts[i] > 0) {
            colorsUsed++;
        }
    }

    // ------------------------------------------------------------------
    //  STEP 4 : LAYOUT NUMBERS (every box is calculated from variables)
    // ------------------------------------------------------------------
    const int WIN_W    = 900;
    const int WIN_H    = 720;
    const int OUTER    = 20;    // gap between window edge and outer frame
    const int PAD      = 15;    // padding inside frame and gap between boxes
    const int CELL     = 18;    // size of one pixel-art cell
    const int HEADER_H = 80;
    const int FOOTER_H = 70;

    // Box 1: outer frame
    int outerX = OUTER;
    int outerY = OUTER;
    int outerW = WIN_W - 2 * OUTER;
    int outerH = WIN_H - 2 * OUTER;

    // Area inside the outer frame
    int innerX = outerX + PAD;
    int innerY = outerY + PAD;
    int innerW = outerW - 2 * PAD;
    int innerH = outerH - 2 * PAD;

    // Box 2: header (top)
    int headerX = innerX;
    int headerY = innerY;
    int headerW = innerW;
    int headerH = HEADER_H;

    // Box 5: footer (bottom)
    int footerX = innerX;
    int footerW = innerW;
    int footerH = FOOTER_H;
    int footerY = innerY + innerH - footerH;

    // Middle row (between header and footer)
    int midY = headerY + headerH + PAD;
    int midH = footerY - PAD - midY;

    // Box 3: canvas (left)
    int gridW   = COLS * CELL;
    int gridH   = ROWS * CELL;
    int canvasX = innerX;
    int canvasY = midY;
    int canvasW = gridW + 2 * PAD;
    int canvasH = midH;
    int gridX   = canvasX + (canvasW - gridW) / 2;   // center the grid
    int gridY   = canvasY + (canvasH - gridH) / 2;

    // Box 4: legend and stats (right)
    int legendX = canvasX + canvasW + PAD;
    int legendY = midY;
    int legendW = (innerX + innerW) - legendX;
    int legendH = midH;
    const int LEGEND_ROW_H = 28;

    Color ink   = Color{ 40, 40, 60, 255 };
    Color paper = Color{ 250, 246, 236, 255 };

    InitWindow(WIN_W, WIN_H, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        // Press S to save a screenshot (handy for output.png)
        if (IsKeyPressed(KEY_S)) {
            TakeScreenshot("output.png");
        }

        BeginDrawing();
        ClearBackground(paper);

        // ---------------- Box 1: outer frame ----------------
        drawBox(outerX, outerY, outerW, outerH, 4, ink);

        // ---------------- Box 2: header ----------------
        DrawRectangle(headerX, headerY, headerW, headerH, Color{ 255, 236, 200, 255 });
        drawBox(headerX, headerY, headerW, headerH, 2, ink);
        DrawText(cardTitle.c_str(), headerX + 20, headerY + 10, 34, ink);
        DrawText(cardTheme.c_str(), headerX + 20, headerY + 50, 20, DARKGRAY);

        // ---------------- Box 3: canvas ----------------
        DrawRectangle(canvasX, canvasY, canvasW, canvasH, WHITE);
        drawBox(canvasX, canvasY, canvasW, canvasH, 2, ink);

        // STEP 5: nested loops draw every cell with its border
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                int x = gridX + c * CELL;
                int y = gridY + r * CELL;
                DrawRectangle(x, y, CELL, CELL, getColor(art[r][c]));
                DrawRectangleLines(x, y, CELL, CELL, Fade(BLACK, 0.35f));
            }
        }
        drawBox(gridX - 1, gridY - 1, gridW + 2, gridH + 2, 2, ink);

        // ---------------- Box 4: legend and stats ----------------
        DrawRectangle(legendX, legendY, legendW, legendH, Color{ 235, 245, 255, 255 });
        drawBox(legendX, legendY, legendW, legendH, 2, ink);
        DrawText("LEGEND", legendX + 15, legendY + 12, 24, ink);
        DrawLine(legendX + 15, legendY + 42, legendX + legendW - 15, legendY + 42, ink);

        // STEP 7: one row per color: swatch, name, pixel count
        for (int i = 0; i < NUM_COLORS; i++) {
            int rowY = legendY + 52 + i * LEGEND_ROW_H;
            DrawRectangle(legendX + 15, rowY, 20, 20, getColor(i));
            DrawRectangleLines(legendX + 15, rowY, 20, 20, ink);
            DrawText(colorNames[i].c_str(), legendX + 45, rowY + 1, 20, ink);

            string countText = to_string(counts[i]);
            int countW = MeasureText(countText.c_str(), 20);
            DrawText(countText.c_str(), legendX + legendW - 15 - countW, rowY + 1, 20, ink);
        }

        // Summary stats under the legend
        int statsY = legendY + 52 + NUM_COLORS * LEGEND_ROW_H + 8;
        DrawLine(legendX + 15, statsY, legendX + legendW - 15, statsY, ink);
        DrawText(TextFormat("Total Cells: %d",    totalCells),    legendX + 15, statsY + 12, 20, ink);
        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels), legendX + 15, statsY + 40, 20, ink);
        DrawText(TextFormat("Colors Used: %d",    colorsUsed),    legendX + 15, statsY + 68, 20, ink);

        // ---------------- Box 5: footer ----------------
        DrawRectangle(footerX, footerY, footerW, footerH, Color{ 255, 236, 200, 255 });
        drawBox(footerX, footerY, footerW, footerH, 2, ink);
        DrawText(TextFormat("Name: %s",    studentName.c_str()), footerX + 20, footerY + 10, 20, ink);
        DrawText(TextFormat("Roll No: %s", rollNo.c_str()),      footerX + 20, footerY + 38, 20, ink);
        DrawText(TextFormat("Section: %s", section.c_str()),     footerX + footerW / 2, footerY + 10, 20, ink);
        DrawText(cardLabel.c_str(),                              footerX + footerW / 2, footerY + 38, 20, ink);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
