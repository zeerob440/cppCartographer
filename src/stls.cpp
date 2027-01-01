#include "../include/validthing.hpp"
#include <iostream>
#include <random>
#include "../include/abc.hpp"
#include <string>
using namespace std; 
    
    // helper function of stl_menu()
    static void stl_random() {
        string rand_less = R"(
    RANDOM STL
    
    It is a foundational function in any programming language to generate
    random integers and floats. The <random> stl provides this infrastructure 
    for C++. Unlike Python, C++ random generation creates a random unsigned integer
    instead of a float. 
    
    GENERATING RANDOM NUMBERS
    1. Declare a random seed device.
    2. Declare a mt19937 object, invoke the random seed var inside.
    3. Invoke the mt19937 object.

    SYNTAX
        random_device rand;
        
        mt19937 gen(rand());
        
        cout << gen() << "\n";
    
    Let's try it. 
    )";
        cout << rand_less << "\n";

        abc();

        // declare random device to obtain a seed value from.
        random_device rand;
        // use data from rand to generate random unsigned integer
        mt19937 gen(rand());
        // invoke the object to output a random int. 
        cout << gen() << "\n";

        abc();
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