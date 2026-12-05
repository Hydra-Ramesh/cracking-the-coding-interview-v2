/*
 * We have the following method used in a chess game: boolean canMoveTo(int x, int y). 
 * This method is part of the Piece class and returns whether or not the piece can move to position (x, y). 
 * Explain how you would test this method.
 */

 /*
 *  To test the `canMoveTo(int x, int y)` method in the Piece class, I would follow a systematic approach to ensure that the method behaves correctly under various scenarios. Here’s how I would go about it:
 * 1. Test with valid positions: Call the method with valid coordinates that should return true.
 * 2. Test with invalid positions: Call the method with coordinates that should return false.
 * 3. Test edge cases: Call the method with coordinates at the edges of the board.
 * 4. Test for different piece types: Ensure that each type of piece (pawn, rook, knight, etc.) has its own specific movement rules and that the method correctly implements these rules.
 * 5. Test for special moves: If applicable, test for special moves like castling or en passant.
 */

  #include <stdio.h>
 int main(){
    printf("Hello World\n");
    return 0;
 }