void run() {
        CONSOLE_CURSOR_INFO info;
        GetConsoleCursorInfo(console, &info);
        info.bVisible = false;
        SetConsoleCursorInfo(console, &info);

        while (true) {
            DWORD start = GetTickCount();

            while (!gameOver) {
                draw();
                input();

                if (gameOver)
                    break;

                DWORD elapsed = GetTickCount() - start;

                if (elapsed >= (DWORD)speed) {
                    if (valid(pieceX, pieceY + 1, piece))
                        pieceY++;
                    else
                        lockPiece();

                    start = GetTickCount();
                }

                Sleep(10);
            }

            draw();

            setCursor(0, HEIGHT + 5);
            cout << "\nGAME OVER!\n";
            cout << "Final Score: " << score << "\n";
            cout << "Press R to restart or X to quit.\n";
            cout << flush;

            while (true) {
                int key = _getch();

                if (key == 'r' || key == 'R') {
                    reset();
                    break;
                }

                if (key == 'x' || key == 'X') {
                    info.bVisible = true;
                    SetConsoleCursorInfo(console, &info);
                    return;
                }
            }
        }
    }
};

int main() {
    srand((unsigned int)time(NULL));

    Tetris game;

    cout << "Welcome to Tetris!\n";
    cout << "Press any key to start...";
    _getch();

    system("cls");
    game.run();

    system("cls");
    cout << "Thanks for playing!\n";

    return 0;
} 
