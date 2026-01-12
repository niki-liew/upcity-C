#include <stdio.h>
#include <stdlib.h>

int won = 0;
int lost = 0;

int population = 0;
int money = 0;
int happiness = 0;
int day = 0;
int food = 0;

int mushroomSoup = 0;
int baguetteBakery = 0;
int carrotBoiler = 0;

int park = 0;
int airConditionedPark = 0;
int e18pPlayGround = 0;

int businessBuilding = 0;
int boogle = 0;
int idkBusinessBuildingPt2 = 0;

void cls(){
    system("cls");
}

void initialise(){
    won = 0;
    lost = 0;

    population = 0;
    money = 0;
    happiness = 0;
    day = 0;
    food = 0;

    mushroomSoup = 0;
    baguetteBakery = 0;
    carrotBoiler = 0;

    park = 0;
    airConditionedPark = 0;
    e18pPlayGround = 0;

    businessBuilding = 0;
    boogle = 0;
    idkBusinessBuildingPt2 = 0;
}

void viewBuildings(){
    char bruh;

    cls();

    if(mushroomSoup >= 1){
        printf("Mushroom Soup Stewery:         %d \n", mushroomSoup);
    }
    else if(baguetteBakery >= 1){
        printf("Baguette Bakery:               %d \n", baguetteBakery);
    }
    else if(carrotBoiler >= 1){
        printf("Carrot Boilery:                %d \n", carrotBoiler);
    }
    else if(park >= 1){
        printf("Park:                          %d \n", park);
    }
    else if(airConditionedPark >= 1){
        printf("Air Conditioned Park:          %d \n", airConditionedPark);
    }
    else if(e18pPlayGround >= 1){
        printf("18+ Playground:                %d \n", e18pPlayGround);
    }
    else if(businessBuilding >= 1){
        printf("Business Building:             %d \n", businessBuilding);
    }
    else if(boogle >= 1){
        printf("Boogle:                        %d \n", boogle);
    }
    else if(idkBusinessBuildingPt2 >= 1){
        printf("Idk Another Business Building: %d \n", idkBusinessBuildingPt2);
    }
    else{
        printf("You have no buildings! \n");
    }
    printf("\n");
    printf("[q] exit \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &bruh);

    if(bruh == 'q'){

    }
    else{
        viewBuildings();
    }
}

void buyBuildings(){
    char playerChoice;

    cls();

    printf("Your Money: %d", money);
    printf("\n");
    printf("Food: \n");
    printf("[a] Mushroom Soup Stewery         [50 Money]   [+1 Money +5 Food] \n");
    printf("[b] Baguette Bakery               [150 Money]  [+10 Money +15 Food] \n");
    printf("[c] Carrot Boilery                [300 Money]  [+50 Money +45 Food] \n");
    printf("\n");
    printf("Recreation: \n");
    printf("[d] Park                          [100 Money]  [+10 Happiness] \n");
    printf("[e] Air Conditioned Park          [200 Money]  [+45 Happiness] \n");
    printf("[f] 18+ Playground                [1000 Money] [+30 Money +100 Happiness] \n");
    printf("\n");
    printf("Business: \n");
    printf("[g] Business Building             [100 Money]  [+50 Money -2 Happiness] \n");
    printf("[h] Boogle                        [350 Money]  [+150 Money -10 Happiness] \n");
    printf("[i] Idk Another Business Building [750 Money]  [+350 Money -35 Happiness] \n");
    printf("\n");
    printf("[q] exit");
    printf("\n");
    printf("[] ");
    scanf("%c", &playerChoice);

    if(playerChoice == 'a' && money >= 50){
        money -= 50;
        mushroomSoup ++;
    }
    else if(playerChoice == 'b' && money >= 150){
        money -= 150;
        baguetteBakery ++;
    }
    else if(playerChoice == 'c' && money >= 300){
        money -= 300;
        carrotBoiler ++;
    }
    else if(playerChoice == 'd' && money >= 100){
        money -= 100;
        park ++;
    }
    else if(playerChoice == 'e' && money >= 200){
        money -= 200;
        airConditionedPark ++;
    }
    else if(playerChoice == 'f' && money >= 1000){
        money -= 1000;
        e18pPlayGround ++;
    }
    else if(playerChoice == 'g' && money >= 100){
        money -= 100;
        businessBuilding ++;
    }
    else if(playerChoice == 'h' && money >= 350){
        money -= 350;
        boogle ++;
    }
    else if(playerChoice == 'i' && money >= 750){
        money -= 750;
        idkBusinessBuildingPt2 ++;
    }
    else if(playerChoice == 'q'){
        
    }
    else{
         buyBuildings();
    }
}

void game(){
    char playerChoice;

    if(mushroomSoup > 0){
        money += 1;
        food += 5;
    }
    if(baguetteBakery > 0){
        money += 10;
        food += 15;
    }
    if(carrotBoiler > 0){
        money += 50;
        food += 45;
    }
    if(park > 0){
        happiness += 10;
    }
    if(airConditionedPark > 0){
        happiness += 45;
    }
    if(e18pPlayGround > 0){
        money += 30;
        happiness += 100;
    }
    if(businessBuilding > 0){
        money += 50;
        happiness -= 2;
    }
    if(boogle > 0){
        money += 150;
        happiness -=10;
    }
    if(idkBusinessBuildingPt2 > 0){
        money += 350;
        happiness -= 35;
    }

    if(population > 0){
        food -= 10;
    }
    if(food <= 0){
        happiness -= 10;
    }
    if(happiness >= 200){
        population += happiness - 200;
    }

    if(happiness >= 10000){
        won = 1;
        lost = 0;
    }
    if(happiness <= 0){
        lost = 1;
        won = 0;
    }

    day ++;

    cls();

    printf("Day %d \n", day);
    printf("Population: %d \n", population);
    printf("Money: %d \n", money);
    printf("Happiness: %d \n", happiness);
    printf("Food: %d \n", food);
    printf("\n");
    printf("[a] Buy Buildings \n");
    printf("[b] View Buildings \n");
    printf("[q] Quit the Game \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &playerChoice);

    if(playerChoice == 'a'){
        buyBuildings();
    }
    else if(playerChoice == 'b'){
        viewBuildings();
    }
    else if(playerChoice == 'q'){
        exit(0);
    }
}

void loadWorld(){
    char playerChoice1;

    cls();

    printf(".s    s.  .s5SSSs.            s.  .s5SSSSs. .s5 s.   \n");
    printf("      SS.       SS. .s5SSSs.  SS.    SSS        SS.  \n");
    printf("sS    S#S sS    S#S       SS. S#S    S#S    ssS SSS  \n");
    printf("SS    S#S SS    S#S sS    `:; S#S    S#S    SSS SSS  \n");
    printf("SS    S#S SS .sS::' SS        S#S    S#S     SSSSS   \n");
    printf("SS    S#S SS        SS        S#S    S#S      SSS    \n");
    printf("SS    `:; SS        SS        `:;    `:;      `:;    \n");
    printf("SS    ;,. SS        SS    ;,. ;,.    ;,.      ;,.    \n");
    printf("`:;;;;;:' `:        `:;;;;;:' ;:'    ;:'      ;:'    \n");
    printf("\n");

    printf("[a] Easy Mode \n");
    printf("[b] Normal Mode \n");
    printf("[c] Hard Mode \n");
    printf("[x] I'm Feeling SPICY Mode \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &playerChoice1);

    if(playerChoice1 == 'a'){
        population = 1000;
        money = 1500;
        happiness = 150;
    }
    else if(playerChoice1 == 'b'){
        population = 1000;
        money = 1000;
        happiness = 100;
    }
    else if(playerChoice1 == 'c'){
        population = 1500;
        money = 500;
        happiness = 100;
    }
    else if(playerChoice1 == 'x'){
        population = 2;
        money = 6;
        happiness = 100;
    }
    else{
        loadWorld();
    }
}

void mainMenu(){
    char playerChoice;

    cls();

    printf(".s    s.  .s5SSSs.            s.  .s5SSSSs. .s5 s.   \n");
    printf("      SS.       SS. .s5SSSs.  SS.    SSS        SS.  \n");
    printf("sS    S#S sS    S#S       SS. S#S    S#S    ssS SSS  \n");
    printf("SS    S#S SS    S#S sS    `:; S#S    S#S    SSS SSS  \n");
    printf("SS    S#S SS .sS::' SS        S#S    S#S     SSSSS   \n");
    printf("SS    S#S SS        SS        S#S    S#S      SSS    \n");
    printf("SS    `:; SS        SS        `:;    `:;      `:;    \n");
    printf("SS    ;,. SS        SS    ;,. ;,.    ;,.      ;,.    \n");
    printf("`:;;;;;:' `:        `:;;;;;:' ;:'    ;:'      ;:'    \n");
    printf("\n");
    printf("[a] Play \n");
    printf("[q] Quit \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &playerChoice);
    
    if(playerChoice == 'a'){
        loadWorld();
    }
    else if(playerChoice == 'q'){
        exit(0);
    }
    else{
        mainMenu();
    }
}

void thanksForPlaying(){
    char choice;

    cls();

    printf("Thanks for playing! -aston \n");
    printf("\n");
    printf("[q] Quit \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &choice);
    if(choice == 'q'){
        cls();
        exit(0);
    }
    else{
        thanksForPlaying();
    }
}

void wone(){
    char choice;

    cls();

    printf("You Won! \n");
    printf("Play again? \n");
    printf("\n");
    printf("[y] Yes \n");
    printf("[n] No \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &choice);

    if(choice == 'y'){
        initialise();
    }
    else if(choice == 'n'){
        thanksForPlaying();
    }
    else{
        wone();
    }
}

void loste(){
    char choice;

    cls();

    printf("You Lost! \n");
    printf("Play again? \n");
    printf("\n");
    printf("[y] Yes \n");
    printf("[n] No \n");
    printf("\n");
    printf("[] ");
    scanf("%c", &choice);

    if(choice == 'y'){
        initialise();
    }
    else if(choice == 'n'){
        thanksForPlaying();
    }
    else{
        loste();
    }
}

int main(){
    mainMenu();

    while(won == 0 && lost == 0){
        game();
    }
    
    cls();

    if(won == 1 && lost == 0){
        wone();
    }
    if(won == 0 && lost == 1){
        loste();
    }

    if(won == 0 && lost == 0){
        main();
    }

    return 0;
}