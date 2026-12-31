#include "../include/validthing.hpp"
#include <iostream>
#include <random>
#include "../include/abc.hpp"
using namespace std; 
    
    // daughter function of stl_menu()
    static void stl_random() {
        cout << "random stl lesson goes here." << endl;
    }

void stls_menu() {

    while (true) {

        string stl_main_menu = R"(STANDARD TEMPLATE LIBRARY MENU
        SELECT A TOPIC FOR REVIEW
        0 = EXIT TO MAIN
        1 = <random> STL
        2 = reserved
        3 = reserved
        )";

        cout << stl_main_menu << "\n" << ">>> ";

        int dec_selection;

        if (!validthing(dec_selection)) {
               continue;
        }
            // since each menu will have unique ranges, this line will need to be added into each menu selection
            // TODO REMEMBER TO UPDATE AS EACH MENU IS ADDED
            if (dec_selection < 0 || dec_selection > 3) {
                cout << "SELECTION OUT OF RANGE!\n" << endl;
                continue;
            }
            if (dec_selection == 0) {
                return;
            }
            else if (dec_selection == 1) {
                stl_random();
            }
            else if (dec_selection == 2) {
                // add other stl here
            }
            else {}
    }
}