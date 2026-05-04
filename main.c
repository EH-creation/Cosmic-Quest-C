#include <stdio.h>

int main() {
    
    int health;
    health = 100;
    char playername[50];
    int choice;

    printf("--- Welcome to Cosmic Quest: The Ancient Kingdom ---\n");
    printf("Enter your Commander name: ");
    scanf("%s", playername);

    printf("\n Greetings, Commander %s. Your spaceship has landed on an unkown planet.\n", playername);
    printf("1. Explore the glowing ancient ruins.\n");
    printf("2. Stay in the spaceship and scan for life forms.\n");

    printf("What is your move? (1 or 2): ");
    scanf("%d",&choice);

    if(choice == 1){
        printf("\n You found a magical artifact! Energy is surging throught your suit...\n");
        health = health-10;
    }
    else if(choice == 2){
        printf("\n The scanner detect an army of aliens approaching the ship!\n");
        health = health-10;
    }
    else{
        printf("\n Invalid choice! The void of space consumes you. \n");
    }

    printf("\n [STATUS] Commander %s, your current health is: %d \n", playername,health);
    
    return 0;
}
