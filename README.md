# PF GUI Assignment: Pixel Art Gallery Card

**Name:** Meesam Taimar
**Roll No:** 260201027
**Section:** CS-7b

## Artwork
"kolfi khoye wali": a three-scoop ice cream cone (strawberry, vanilla, chocolate)
on a waffle cone, with 6 candy sprinkles on top.
Grid: 24x24 cells, 9 colors (including the background).

## GUI Library
Raylib (C++)

## How to Build

**Requirements:** MinGW-w64 (UCRT64) and Raylib 6.2.

Open the terminal in the project directory and execute:

```bash
g++ PF_GUI_Card.cpp -o PF_GUI_Card.exe -IC:/msys64/ucrt64/include -LC:/msys64/ucrt64/lib -lraylib -lopengl32 -lgdi32 -lwinmm
```

*Note: Adjust the include and library paths according to your local Raylib installation.*

## How to Run

Execute the following command:

```powershell
.\PF_GUI_Card.exe
```

**Note:** Keep all required runtime DLL files in the same directory as the executable. Raylib and its required runtime dependencies must be available to run the program.

## Files
- `PF_GUI_Card.cpp`: source code
- `PF_GUI_Card.exe`: compiled program
- `output.png`: screenshot of the running window
- `README.md`: this file
