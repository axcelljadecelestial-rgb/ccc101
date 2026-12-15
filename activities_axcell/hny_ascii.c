#include "stdio.h"
#include "stdlib.h"
#include "windows.h"
#include "conio.h"

#define SCREEN_WIDTH 150
#define SCREEN_HEIGHT 80

const char *myPortrait[] = {
    "                                                                                ",
    "                                                                                ",
    "                                                                                ",
    "                                                                                ",
    "                                         ======                                  ",
    "                               =====--  =--=+                                    ",
    "                            ====----==-------------===                           ",
    "                         ===----:-------:::--------==-=                          ",
    "                       ==--::-:---:::::::::-:----:----====                       ",
    "                      ---:::..:---::::..::::------::-----=--                     ",
    "                     =-::::::-::-::.:.:.:::::::::---:-------:-                   ",
    "                    =-:::::::::::.::::.:.::::::::::::-----:----                  ",
    "                   =-:::::::::::::...:...:::::::::::::::--:::::-                 ",
    "                   ---::::::::::..:.....:::::::.::::::.:::::::::-                ",
    "                  =--:::::::......::...:::::...:.:.........::::::-               ",
    "                  ---:::..............::===--:..............::..:-               ",
    "                  -:.:::::...:::.....:-==+==::::.............::.::               ",
    "                  ::.:::::=======--==--=+++=========---::......:::               ",
    "                   -::::+**+**+++=====+++++======+++=====-.....:                 ",
    "                    :::********+=====+*##*+===+++**+++=====...:                  ",
    "                    -::***+=-:...-:=***##*++==:-::..--==+++...                   ",
    "                   **==##*++====-=+***###*+++++==-:-:-==+++.:                    ",
    "                   ==+*#####*****####*###*+++**++++++++*+++==-=                  ",
    "                   ==+*############***####*++************++==-=                  ",
    "                    ++*###########*#######***+******#****++===                   ",
    "                     ++**###########*****+++++*+*###****++++=+                    ",
    "                     ++****#######+=:-===-::==*******+++++==                     ",
    "                       *****#######*+++++====+******++++++=                       ",
    "                       ******######*******++********+++++=                        ",
    "                       **************++*+==+++++++*++++++=                        ",
    "                        ++****+++=-=========-=+===++++++=                         ",
    "                        +++**+==-=+++++==+++==-:-==+++===                         ",
    "                         +++++++*++********++===+======                           ",
    "                       :::-+++***++========--=========:                           ",
    "                -----:::::.+++++***+++========++====-..:::                       ",
    "          ---=-------::::..++=+++*****++++++++++====-....::::::                  ",
    "      -======---:--:::::..+*+++=++++++++++++++===-==--......:::::-               ",
    "    ==-===-----::::::..:.-**++++===++==========-===--=.......:--------          ",
    "   =-----=----:::::::...:***+++++++==----------====-==:......::::--------       ",
    "  =--:------::::::::::.:-###++++++=======-----=====++---.....::::.:---------    ",
    "==---:---:::::::::::::::##%+-++++++====------======**-++......:::...::::--::---  ",
    "==------:::::::::::-:::-#=+#-:=++++===-----=======+#*=#*.....:::::.....:::::-----",
    "-------::.:::::::::--::-==+#-..-=========--======-##**%*......:::::::::::::------",
    "----::::...::::.:::--::===*#=....-==------====-:.+###%%+.....::::::::::::::------"
};

#define PORTRAIT_LINES (sizeof(myPortrait) / sizeof(myPortrait[0]))

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), (WORD)color);
}

void moveCursor(int x, int y) {
    COORD p;
    p.X = (SHORT)x;
    p.Y = (SHORT)y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), p);
}

void hideCursor(void) {
    CONSOLE_CURSOR_INFO info;
    info.dwSize = 1;
    info.bVisible = FALSE;
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info);
}

void prepareConsole(void) {
    HANDLE out = GetStdHandle(STD_OUTPUT_HANDLE);
    SMALL_RECT window = {0, 0, SCREEN_WIDTH - 1, SCREEN_HEIGHT - 1};
    COORD size = {SCREEN_WIDTH, SCREEN_HEIGHT};
    SetConsoleScreenBufferSize(out, size);
    SetConsoleWindowInfo(out, TRUE, &window);
    hideCursor();
    system("cls");
}

void drawPortrait(int visible, int color) {
    int i;
    int startX = 10;
    int startY = 5;

    if (!visible) {
        for (i = 0; i < PORTRAIT_LINES; i++) {
            moveCursor(startX, startY + i);
            printf("%105s", "");
        }
        return;
    }

    setColor(color);
    for (i = 0; i < PORTRAIT_LINES; i++) {
        moveCursor(startX, startY + i);
        printf("%s", myPortrait[i]);
    }
}

void drawFirework(int centerX, int centerY, int frame) {
    const char symbols[] = "*+x.o";
    int r;

    setColor(9 + (frame % 7));
    for (r = 1; r <= 4; r++) {
        moveCursor(centerX, centerY - r);
        printf("%c", symbols[(frame + r) % 5]);
        moveCursor(centerX, centerY + r);
        printf("%c", symbols[(frame + r + 1) % 5]);
        moveCursor(centerX - r * 2, centerY);
        printf("%c", symbols[(frame + r + 2) % 5]);
        moveCursor(centerX + r * 2, centerY);
        printf("%c", symbols[(frame + r + 3) % 5]);
        moveCursor(centerX - r, centerY - r);
        printf("%c", symbols[(frame + r + 4) % 5]);
        moveCursor(centerX + r, centerY + r);
        printf("%c", symbols[(frame + r + 2) % 5]);
    }
}

void countdown(void) {
    int n;
    for (n = 10; n >= 1; n--) {
        system("cls");
        setColor(11);
        moveCursor(55, 18);
        printf("%2d", n);
        moveCursor(40, 23);
        printf("LET'S START COUNTING PIPS!!!");
        Sleep(700);
    }
}

void celebration(void) {
    int frame, blink, star;

    for (frame = 0; frame < 35; frame++) {
        system("cls");

        setColor(14);
        moveCursor(48, 1);
        printf("HAPPY NEW YEAR EVERYONEEE!!!");

        blink = ((frame / 2) % 2 == 0);
        drawPortrait(blink, 10 + (frame % 6));

        drawFirework(5, 10, frame);
        drawFirework(112, 10, frame + 2);
        drawFirework(6, 45, frame + 3);
        drawFirework(111, 45, frame + 1);

        setColor(11);
        for (star = 0; star < 12; star++) {
            moveCursor(4 + star * 10, 3);
            printf(((star + frame) % 2) ? "." : "*");
        }

        setColor(14);
        moveCursor(39, 56);
        printf("PRAISE THE LORD FOR A NEW BEGINNING!");
        Sleep(300);
    }
}

int main(void) {
    prepareConsole();
    countdown();
    celebration();
    return 0;
}
