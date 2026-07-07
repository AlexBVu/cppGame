/**
 * 
 * Name: game.cpp
 * Author: Alex Vu
 * Date: 7/6/26
 * 
 */

#include "game.h"

#include <iostream>
#include <ncurses.h>

using namespace std;

void startGame() {
    initscr();
    raw();
    noecho();
    keypad(stdscr, TRUE);

    printw("Welcome to the game!\n");
    printw("You find yourself home from college for the summer. How do you want to spend your first day home?\n");
    
    int ch = getch();
    /* 
    TODO: How do I get it to actually work?? 
    */
    while (ch != KEY_F(1)) {
        printw("the pressed key is ");
        attron(A_BOLD);
        printw("%c", ch);
        attroff(A_BOLD);
        ch = getch();
    }
    

    // if (ch == 1) {
    //     printw("you chose 1\n");
    // } else if (ch == 2) {
    //     printw("you chose 2\n");
    // } else {
    //     printw("you chose something else\n");
    // }

    refresh();
    getch();

    endwin();

    return;
}