#include <cs50.h>
#include <stdio.h>

int main(void) {
    int dollars = 1;
    while (true) {
        char c = get_char("Here is $%i. Do you want to double it and give that to the next person? ", dollars);
        if (c == 'y' || c == 'Y') {
            dollars *= 2;
        } else {
            break;
        }
    }
}
