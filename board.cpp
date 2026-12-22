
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

  
