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
        string rand_less1 = R"(
    GENERATING A RANDOM RANGE
    
    Generating a random range has some tricky syntax but it is not too bad.
    remember distributions are start and end inclusive unlike Python.

    SYNTAX:
    1. Declare a random seed device.
        random_device seedName;
    2. Declare a mt19937 object, invoke the random seed var inside.
        mt19937 generatorName(seedName());
    3. Declare uniform_int_distribution 
        uniform_int_distribution <int> distribObjectName(intXStart, intYStop);
    4. Store result in int var, invoke distribution object with generator inside
        int result = distribObjectName(generatorName());

        random_device seed;
        mt19937 generate_seed(seed());
        uniform_int_distribution <int> one_a_cent(1, 100);
        int result_int = one_a_cent(generate_seed)

    This will produce a number between 1 and 100!
    
    Let's run it!
        
    )";

        cout << rand_less1;
     
        while (true) {
            cout << "ENTER 'c' TO GENRERATE OR 'x' TO EXIT." << "\n" << ">>>";
            string string_cont;
            getline(cin, string_cont);
            char cont = string_cont[0];

            if (cont == 'c') {
                random_device seed;
                mt19937 generate_seed(seed());
                uniform_int_distribution <int> one_a_cent(1, 100);
                int result_int = one_a_cent(generate_seed);
                cout << "Random int between 1 and 100 is: " << result_int << endl << "\n";
            }
            else if (cont == 'x') {
                break;
            }
            else { 
                cout << "ENTER 'c' OR 'x'!" << endl << "\n";
                continue;
            }
        }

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