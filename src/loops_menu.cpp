#include <string>
#include <iostream>
#include "../include/validthing.hpp"
#include "../include/abc.hpp"
using namespace std; 



    // child function of loops_menu()
    void rude_loop() {

        string r_loopl = R"(RUDIMENTARY LOOPS
        rudimentary loops are C++ simplistic while loops. They allow the code to be parsed 
        backward from a certain point. However, 'rude loops' should be used sparingly.
        
        SYNTAX:

        labelName:

            something you need to repeat.

            goto labelName;

        Start:

        cout << jp_interface; 
        string prompt;
        getline(cin, prompt);

        if (prompt != "quit"){
            cout << "YOU DIDN'T SAY THE MAGIC WORD!";
            goto Start;
        }
    
        cout << "All systems offline..." << "\n";

         Let's try it!)";

        cout << r_loopl << "\n";
        abc();
        
        string jp_interface = R"(
        InGen Corp, 1993
        Jurassic Park, System Security Interface
        Input 'quit' to exit.
        Ready
        >>>)";

        Start: // called a 'Label', can be named anything. 

        cout << jp_interface; 
        string prompt;
        getline(cin, prompt);

        if (prompt != "quit"){
            cout << "YOU DIDN'T SAY THE MAGIC WORD!";
            // goto keyword returns to the label. 
            goto Start;
        }
    
        cout << "All systems offline..." << "\n";

        abc();

        return;
    }

void loops_menu() {    
    while (true) {

        cout << "WELCOME TO LOOPS!\n" << endl;

        string l_main_menu =  R"(SELECTIONS MENU
        SELECT A TOPIC FOR REVIEW
        0 = EXIT TO MAIN
        1 = RUDIMENTARY LOOP (goto)
        2 = DO WHILE LOOP
        3 = FOR LOOP
        4 = CASE STRUCTURE LESSON)";

        cout << l_main_menu << endl;
        
        // user selection integer
        int dec_selection;

        if(!validthing(dec_selection)) {
            continue;
        }
        // since each menu will have unique ranges, this line will need to be added into each menu selection
        // TODO REMEMBER TO UPDATE AS EACH MENU IS ADDED
        if (dec_selection < 0 || dec_selection > 4){
            cout << "SELECTION OUT OF RANGE!\n" << endl;
            continue;
        }
        if (dec_selection == 0){
            return;
        }
        if (dec_selection == 1 ){
            rude_loop();
        }
        if (dec_selection == 2) {
            //do_while();
        }
        if (dec_selection == 3) {
            //for_loop();
        }    
        if (dec_selection == 4){
        //range_for_loop();
        }
    } 
}

