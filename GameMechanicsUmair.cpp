// CLEAR LINES
void clearLines() {
    int cleared = 0;

    for (int r = HEIGHT - 1; r >= 0; r--) {
        bool full = true;

        for (int c = 0; c < WIDTH; c++) {
            if (board[r][c] == 0) {
                full = false;
                break;
            }
        }

        if (full) {
            cleared++;

            for (int row = r; row > 0; row--) {
                for (int c = 0; c < WIDTH; c++)
                    board[row][c] = board[row - 1][c];
            }

            for (int c = 0; c < WIDTH; c++)
                board[0][c] = 0;

            r++;
        }
    }
}

// ROTATE PIECE
void rotatePiece() {
    int rotated[4][4] = {};

    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            rotated[c][3 - r] = piece[r][c];
        }
    }

    if (valid(pieceX, pieceY, rotated)) {
        for (int r = 0; r < 4; r++)
            for (int c = 0; c < 4; c++)
                piece[r][c] = rotated[r][c];
    }
}

// DRAW GAME
void draw() {
    setCursor(0, 0);

    cout << "========== TETRIS ==========\n";

    for (int r = 0; r < HEIGHT; r++) {
        cout << "|";

        for (int c = 0; c < WIDTH; c++) {
            bool filled = board[r][c] != 0;

            for (int pr = 0; pr < 4; pr++) {
                for (int pc = 0; pc < 4; pc++) {
                    if (piece[pr][pc] != 0 &&
                        pieceY + pr == r &&
                        pieceX + pc == c) {
                        filled = true;
                    }
                }
            }

            cout << (filled ? "[]" : " .");
        }

        cout << "|\n";
    }

    cout << "+--------------------+\n";
    cout << "Score: " << score
         << "   Lines: " << lines << "\n";

    cout << "Controls: A/D Move | W Rotate\n";
    cout << "S Down | Space Drop | X Quit\n";
    cout << flush;
}
