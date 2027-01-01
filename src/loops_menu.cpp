#include <string>
#include <iostream>
#include <vector>
#include "../include/validthing.hpp"
#include "../include/abc.hpp"
using namespace std;
    // helper fucntion for selections_menu()
    static void for_loop_sans_it_expression() {
        string flsi = R"(FOR LOOP SANS ITERATOR EXPRESSION
        
        FOR LOOPS do not require all three statements to be used. This can be useful for
        filtering values in a collection in place. 

        SYNTAX: for (datType iteration_var.begin(); iteration_var !=.end();){
        doSomething}


        vector <double> my_doubles = {2.2, 10.0, 4.5, 6.2, 3.14, 7.7};

        for (auto iterator_var = my_doubles.begin(); iterator_var != my_doubles.end();) {
            if (*iterator_var < 5.0){
                iterator_var = my_doubles.erase(iterator_var);
            }
            else {++iterator_var;
            }

        }
        /*cout
        2.2
        4.5 
        3.14
        */
        for (auto element : my_doubles){
            cout << element << "\n";
        Let's try it!
        )";

        cout << flsi << "\n"; 

        abc();

        vector <double> my_doubles = {2.2, 10.0, 4.5, 6.2, 3.14, 7.7};

        // set and iterator var in the loop header, iterate through collection
        for (auto iterator_var = my_doubles.begin(); iterator_var != my_doubles.end();) {
            // check if element is less than 5.0 by dereferencing iterator_var
            if (*iterator_var < 5.0){
                // if less than 5.0 erase the iterator var.
                iterator_var = my_doubles.erase(iterator_var);
            }
            // otherwise advance one element
            else {++iterator_var;
            }
        }
        /*cout
        2.2
        4.5 
        3.14
        */
        for (auto element : my_doubles){
            cout << element << "\n";
        }
    }

    // helper fucntion for selections_menu()
    static void for_loop() {
        string fll = R"(
        FOR LOOPS

        FOR LOOPS execute for a set number of iterations. They are useful for
        iterating through collections. 
        
        SYNTAX:
        for (int counterStart; loop_condition_here; +=counterVar){
            doThing();
        }
        EXAMPLE:
        for (int iteration = 0 ; iteration <= 3; ++iteration){
            cout << iteration << endl;
        }
        This will output 0 - 3 on new lines

        })";

        cout << fll;
        abc();
        // cout 0 1 2 3 on new lines.
        // incrementors are best expressed a prefixes and such that ++varName.
        for (int iteration = 0 ; iteration <= 3; ++iteration){
            cout << iteration << "\n";
        }
        abc();

        string fll1 = R"(
        ITERATING OVER A COLLECTION WITH FOR LOOP

        FOR LOOPS are useful for iterating over collections such as maps, arrays, and vectors.

        SYNTAX:

        for (datatypeInCollection elementVar : collection name){
            doStuff()}


         string my_dogs[4] = {"Orion", "Buster", "Rico", "Mia"};
        /*Cout
        Orion
        Buster
        Rico
        Mia*/
        for (string dog : my_dogs){
            cout << dog << "\n";
        }

        Let's run it.
        )";

        cout << fll1; 

        abc();

        string my_dogs[4] = {"Orion", "Buster", "Rico", "Mia"};
        /*Cout
        Orion
        Buster
        Rico
        Mia*/
        for (string dog : my_dogs){
            cout << dog << "\n";
        }

        cout << "THIS CONCLUDES THIS LESSON" << "\n";
    }

    // helper fucntion for selections_menu()
    static void do_while() {
        string dowhile = R"(DO WHILE LOOP

        The DO WHILE Loop is a special C++ loop intended for use cases such that:
        EXACTLY 1 ITERATION OF THE LOOP MUST EXECUTE BEFORE TERMINATING.

        DO WHILE loops are great for status indicators, fault detectors etc.

        SYNTAX: 
        do
        {conditionStructure 
        //executes at least once
        // outputs etc goes in this block
        
        } while(loopCondition); // note ';' 

        EXAMPLE:
        bool generator_on = false;
        int generator_prime = 0;
        do
        {
        // outputs for the loop go in the do block.
        string prime_string;
        cout << "ENTER 'P' TO PRIME GENERATOR, OTHERWISE PRESS ANY KEY." << "\n";
        getline(cin, prime_string);
        char prime_char = prime_string[0];
        if (prime_char == 'P') {
            generator_prime += 25;
            cout << "GENERATOR PRIME POWER: " << generator_prime << "%" << "\n"; 
            continue;
        }
        else {
            break;
        }
        } while (generator_prime < 100);

        if (generator_prime == 100){
            generator_on = true;
            cout << " PRIMED AT: " << generator_prime << "% " 
            << " GENERATOR ON:" << generator_on  << "\n";
        }
        else {
            cout << " PRIMED AT: " << generator_prime << "% " 
            << " GENERATOR ON:" << generator_on  << "\n";
        }
        cout << "THIS CONCLUDES THIS MODULE" << "\n";
       
        
        This code will prime the generator 4 times before activating the generator.
        Let's try it!
        )";
        cout << dowhile << "\n";
    
        bool generator_on = false;
        int generator_prime = 0;
        do
        {
        // outputs for the loop go in the do block.
        string prime_string;
        cout << "ENTER 'P' TO PRIME GENERATOR, OTHERWISE PRESS ANY KEY." << "\n";
        getline(cin, prime_string);
        char prime_char = prime_string[0];
        if (prime_char == 'P') {
            // increments by 25 each time generator is primed.
            generator_prime += 25;
            cout << "GENERATOR PRIME POWER: " << generator_prime << "%" << "\n"; 
            continue;
        }
        else {
            // break and continue work in do/while loops
            break;
        }
        // interestingly the ';' goes at the end of the while condition.
        } while (generator_prime < 100);

        // if generator is primed and on
        if (generator_prime == 100){
            generator_on = true;
            cout << "PRIMED AT: " << generator_prime << "% " 
            << " GENERATOR ON:" << generator_on  << "\n";
        }
        // if generator is not primed.
        else {
            cout << "PRIMED AT: " << generator_prime << "% " 
            << " GENERATOR ON:" << generator_on  << "\n";
        }
        cout << "THIS CONCLUDES THIS MODULE" << "\n";
        abc();
    }

    // helper fucntion for selections_menu()
    static void rude_loop() {

        string r_loopl = R"(RUDIMENTARY LOOPS
        Rudimentary loops are C++ simplistic while loops. They allow the code to be parsed 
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
        >>> )";

        // enter loop here
        Start: // called a 'Label', can be named anything. 

        cout << jp_interface; 
        string prompt;
        getline(cin, prompt);

        if (prompt != "quit"){
            cout << "YOU DIDN'T SAY THE MAGIC WORD!" << "\n";
            // goto keyword returns to the label. 
            goto Start;
        }
    
        cout << "All systems offline..." << "\n";

        abc();

        return;
    }
// submenu for loops lessons
void loops_menu() {    
    while (true) {

        cout << "WELCOME TO LOOPS!\n" << endl;

        string l_main_menu =  R"(SELECTIONS MENU
        SELECT A TOPIC FOR REVIEW
        0 = EXIT TO MAIN
        1 = RUDIMENTARY LOOP (goto)
        2 = DO WHILE LOOP
        3 = FOR LOOP
        4 = FOR LOOP: FILTER (sans iterator statement))";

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
        else if (dec_selection == 1 ){
            rude_loop();
        }
        else if (dec_selection == 2) {
            do_while();
        }
        else if (dec_selection == 3) {
            for_loop();
        }    
        else if (dec_selection == 4){
            for_loop_sans_it_expression();
        }
        else { cout << "AN UNEXPECTED ERROR WAS HANDLED" << "\n";
            continue;
        }
    } 
}

