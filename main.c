#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

const size_t NUMBER_COUNT = 5;

int user_won = 0;
int computer_won = 0;

int main() {
  printf("Welcome to 🎲 ✂️ 🗒️ 🖖 🦎!\n");
  printf("(s) Single player\n");
  printf("(e) Exit\n");
  printf("Select an item: ");

  char input;

  scanf("%s", &input);

  if (strcmp("s", &input) == 0) {
    printf("Starting game 🎉\n");
  } else if (strcmp("e", &input) == 0) {
    exit(EXIT_SUCCESS);
  } else {
    printf("Oh no, not a valid option");
  }
  int choice;
  while (user_won < 5 && computer_won < 5) {
    printf("Select a shape:\n");
    printf("0🎲  || 1🦎  || 2✂️  || 3🗒️  || 4🖖 : ");
    scanf("%d", &choice);
    if (!(choice < 5) && !(choice > -1)) {
      printf("Oh no, not a valid option");
    }
    srand(time(NULL));
    int computer_choice = rand() % 5;

    int results[5][5] = {/* user\cpu   0    1    2    3    4  */
                         /* 0 rock   */ {0, 1, -1, 1, -1},
                         /* 1 lizard */ {-1, 0, -1, 1, 1},
                         /* 2 scissors*/ {1, 1, 0, -1, -1},
                         /* 3 paper  */ {-1, -1, 1, 0, 1},
                         /* 4 spock  */ {1, -1, 1, -1, 0}};

    int outcome = results[choice][computer_choice];

    if (outcome == 1) {
      user_won++;
      printf("You win! 👨 %d : 🤖 %d\n", user_won, computer_won);
    } else if (outcome == -1) {
      computer_won++;
      printf("Computer wins! 👨 %d : 🤖 %d\n", user_won, computer_won);
    } else {
      printf("It's a tie! 👨 %d : 🤖 %d\n", user_won, computer_won);
    }
  }
  if (user_won == 5) {
    printf("YOU WON!");
  } else {
    printf("Agent won!");
  }
}
//final