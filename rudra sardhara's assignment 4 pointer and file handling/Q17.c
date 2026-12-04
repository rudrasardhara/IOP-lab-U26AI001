#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main() {
    int choice;
    enum Color selected_color;

    printf("Select a color:\n");
    printf("1. RED\n2. GREEN\n3. BLUE\n4. YELLOW\n5. BLACK\n6. WHITE\n");
    printf("Enter choice (1-6): ");
    scanf("%d", &choice);

    selected_color = (enum Color)choice;

    switch (selected_color) {
        case RED:
            printf("Hex Code for RED: #FF0000\n");
            break;
        case GREEN:
            printf("Hex Code for GREEN: #00FF00\n");
            break;
        case BLUE:
            printf("Hex Code for BLUE: #0000FF\n");
            break;
        case YELLOW:
            printf("Hex Code for YELLOW: #FFFF00\n");
            break;
        case BLACK:
            printf("Hex Code for BLACK: #000000\n");
            break;
        case WHITE:
            printf("Hex Code for WHITE: #FFFFFF\n");
            break;
        default:
            printf("Invalid color selection.\n");
    }

    return 0;
}