#include <iostream>
#include <string>
#include "../include/declarations_menu.hpp"
#include "../include/selections_menu.hpp"
#include "../include/validthing.hpp"
#include "../include/loops_menu.hpp"
#include "../include/structs.hpp"
#include "../include/stls.hpp"
using namespace std; 

/*VERSION: Alpha

Program Description: c++Cartographer is a learning application that teaches users C++ by examples. 

FEATURES: difficulty

Proudly Engineered by Zachary Roberts 14 NOV 2026

"Were it so easy." - The Arbiter HALO 3"*/

/*TODO
 1. add stl <format> lesson
 2. CONTINUE RANDOM LESSON add stl <random> lesson
 3. add type conversion lesson
 4. add pointer lesson 
*/

int main () {

    while(true) {

        cout <<"WELCOME TO cppCartographer!\n" << endl;

        // main navigation menu for user

        string main_menu = R"(MAIN MENU
        SELECT LEARNING OBJECTIVE
        0 = EXIT PROGRAM
        1 = DECLARATIONS MENU
        2 = SELECTIONS MENU
        3 = LOOPS MENU
        4 = CLASS TYPES MENU
        5 = STANDARD TEMPLATE LIBRARIES MENU)"; 

        // print main navigation menu
        cout << main_menu << "\n" << ">>> ";

        // route navigation request
        int user_selection; 
        
        // ! NOT 
        if (!validthing(user_selection)) {
            continue;
        }
        // since each menu will have unique ranges, this line will need to be added into each menu selection
        // TODO REMEMBER TO UPDATE AS EACH MENU IS ADDED
        if (user_selection < 0 || user_selection > 5){
            cout << "SELECTION OUT OF RANGE!\n" << endl;
            continue;
        }
        if (user_selection == 0) {
            cout << "PROGRAM EXITED!" << endl;
            break;
        }
        else if (user_selection == 1) {
            cout << "NAVIGATING TO DECLARATIONS MENU\n" << endl;
            declarations_menu();
        }
        else if (user_selection == 2) {
            cout << "NAVIGATING TO SELECTIONS MENU\n" << endl;
            selections_menu();
        }
        else if (user_selection == 3) {
            cout << "NAVIGATING TO LOOPS MENU\n" << endl;
            loops_menu();
        }
        else if (user_selection == 4) {
            cout << "NAVIGATING TO STRUCTS MENU\n" << endl;
            structs_menu();
        }
        else if (user_selection == 5) {
            cout << "NAVIGATING TO STL MENU\n" << endl;
            stls_menu();
        }
        else {
            cout << "AN UNEXPECTED ERROR WAS HANDLED" << "\n";
            continue;
        }
        
    }
    return 0;    
}


