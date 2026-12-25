 void input() {
        while (_kbhit()) {
            int key = _getch();

            if (key == 0 || key == 224) {
                key = _getch();

                if (key == 75 && valid(pieceX - 1, pieceY, piece))
                    pieceX--;
                else if (key == 77 &&
                         valid(pieceX + 1, pieceY, piece))
                    pieceX++;
                else if (key == 80) {
                    if (valid(pieceX, pieceY + 1, piece))
                        pieceY++;
                    else
                        lockPiece();
                }
                else if (key == 72)
                    rotatePiece();

                continue;
            }

            switch (key) {
                case 'a':
                case 'A':
                    if (valid(pieceX - 1, pieceY, piece))
                        pieceX--;
                    break;

                case 'd':
                case 'D':
                    if (valid(pieceX + 1, pieceY, piece))
                        pieceX++;
                    break;

                case 's':
                case 'S':
                    if (valid(pieceX, pieceY + 1, piece))
                        pieceY++;
                    else
                        lockPiece();
                    break;

                case 'w':
                case 'W':
                    rotatePiece();
                    break;

                case ' ':
                    while (valid(pieceX, pieceY + 1, piece))
                        pieceY++;

                    lockPiece();
                    break;

                case 'x':
                case 'X':
                    gameOver = true;
                    break;
            }
        }
    }

public:
    Tetris() {
        console = GetStdHandle(STD_OUTPUT_HANDLE);
        reset();
    }

    void reset() {
        for (int r = 0; r < HEIGHT; r++)
            for (int c = 0; c < WIDTH; c++)
                board[r][c] = 0;

        score = 0;
        lines = 0;
        speed = 500;
        gameOver = false;

        spawnPiece();
    } 
