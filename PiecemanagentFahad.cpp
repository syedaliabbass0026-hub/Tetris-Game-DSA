// Tetris functions in the requested sequence:
// 1. valid()
// 2. spawnPiece()
// 3. lockPiece()
//
// These functions are intended to be placed inside the Tetris class
// (or adapted to match the variable declarations in your project).

bool valid(int x, int y, int shape[4][4]) {
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {

            if (shape[r][c] == 0)
                continue;

            int bx = x + c;
            int by = y + r;

            if (bx < 0 || bx >= WIDTH || by >= HEIGHT)
                return false;

            if (by >= 0 && board[by][bx] != 0)
                return false;
        }
    }

    return true;
}

void spawnPiece() {
    pieceType = rand() % 7;

    for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++)
            piece[r][c] = shapes[pieceType][r][c];

    pieceX = WIDTH / 2 - 2;
    pieceY = 0;

    if (!valid(pieceX, pieceY, piece))
        gameOver = true;
}

void lockPiece() {
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {

            if (piece[r][c] == 0)
                continue;

            int bx = pieceX + c;
            int by = pieceY + r;

            if (by >= 0 && by < HEIGHT &&
                bx >= 0 && bx < WIDTH) {

                board[by][bx] = pieceType + 1;
            }
        }
    }

    clearLines();

    if (!gameOver)
        spawnPiece();
}
