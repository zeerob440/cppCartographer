#include <iostream>
#include <string>
#include "../include/abc.hpp"
#include "../include/validthing.hpp"
using namespace std;

    // helper function of selections_menu()
    static void if_if(){

        string if_ifl = R"(
        IF_IF BLOCK AND POINTER LESSON

        Selection structures in C++ are intuitive they follow C++'s elegant
        (condition) {execute logic}, so we will introduce pointers along with it. 

        A pointer is the & operator. It can be used to point to a var storage space
        in memory, it returns a hex memory address. such that:

        varName is VALUE stored at an Address
    
        &varNAME is the memory address of a var's value.

        string in_mem = "in_mem VALUE";

    
        char user_choice = get_char(); 
    
        if (user_choice == 'A' || user_choice == 'B') {
            cout << "Memory Address is: " << &in_mem << endl;
    
        }
        if (user_choice == 'A' || user_choice == 'B')
            cout << "Value stored at address " << &in_mem << " is: "
            << in_mem << endl; 

        Just to review since the condition is in an IF/IF block, it will return
        ANY true statement! 

        Let's run it!

        )";

        cout << if_ifl << "\n";

        string in_mem = "in_mem VALUE";

        // invoke function save return, this function contains input validation.
        char user_choice = get_char(); 
        // sends memory address because &in_mem is used
        if (user_choice == 'A' || user_choice == 'B') {
            cout << "Memory Address is: " << &in_mem << endl;
    
        }
        // since this is in an if/if, ANY true condition is returned
        if (user_choice == 'A' || user_choice == 'B')
            cout << "Value stored at address " << &in_mem << " is: "
            << in_mem << endl; 

        abc();
    }
    // helper function of selections_menu()
    static void if_else(){
        string if_elsel = R"(
        IF_ELSE LESSON
        
        Just to review if/else blocks will execute the if statement if true
        otherwise it will execute the else statement.
        
        char if_else_choice = get_char();
        
        string if_else_var = "THIS IS THE VALUE";

        if (if_else_choice == 'A') {

            cout << "The value stored in if_else_choice is: " << if_else_choice 
            << "\n"; 
        }
        else {
            cout << "The memory address of if_else_choice is: " << &if_else_choice <<
            "\n"; 
        }
        
        In the example we are about to use, the if branch returns the value if
        the user enters 'A' else: if the user enters 'B' the else branch 
        will execute. Since input validation is active in the background, 
        only 'B' can be input to execute the else branch.

        )";

        cout << if_elsel << endl;

        // here the function is invoked with a diffent var.
        char if_else_choice = get_char();
        
        string if_else_var = "THIS IS THE VALUE";
        // cout value
        if (if_else_choice == 'A') {

            cout << "The value stored in if_else_choice is: " << if_else_var 
            << "\n"; 
        }
        // cout memory address
        else {
            cout << "The memory address of if_else_choice is: " << &if_else_var <<
            "\n"; 
        }

        abc();
    }
    // helper function of selections_menu()
    static void if_elif_else() {

        string if_elif_elsel = R"(
        IF ELSE IF ELSE WITH DEREFERENCE OPERATOR INTRO

        For review an IF/ELSE IF/ELSE block only executes the first true condition. We will use the below
        code for the lesson.

        string dog = "Rico";
        string *dog_pointer = &dog; 
        string &memory_dog = dog;
        
          
            REFERENCE OPERATOR & syntax: &varname

            returns a memory address of a var in hexidecimal.
            
            DEREFERENCE OPERATOR * syntax *pointerVarName = &varname

            NOTE: pointers should always be declared as dataType *ptrName = nullptr;
            pointers should be initialized on declaration.
            an uninitialized pointer can cause undefined behavior

            returns a value stored in a referenced var memory address, works a bit like a cursor.

             while (true){
            cout << "Enter 'a' to view dog value " << "Enter 'b to view dog value via pointer. "
            << "Enter 'c' to view dog memory address by reference. " << "Or press 'x' key to exit." << "\n";
            string string_in; 
            getline(cin, string_in);

            if (string_in.size() == 1){
                char in = string_in[0];
                if (in == 'a') {
                cout << "cout string dog = \"RICO\"" << " is: " << dog << "\n";
                }
                else if (in == 'b') {
                
                cout << "*dog_pointer: " << *dog_pointer << "\n";
                }
                else if (in == 'c'){
                cout << "Memory address of &dog: " << &memory_dog << "\n";
                }
                else if (in == 'x'){
                    cout << "EXITING LESSON" << "\n";
                    break;
                }
                else {cout << "ENTER 'a', 'b' OR 'c'" << "\n";
                continue;}
            }
            else {cout << "ENTER 'a', 'b' OR 'c'" << "\n";}
        }

        )";

        cout << if_elif_elsel<< "\n";

        // dog
        string dog = "Rico";
        // dereference operator that point to the memory address 'Rico' is stored, uses address to output value 'Rico'
        string *dog_pointer = &dog; 
        // out puts memory address of dog
        string &memory_dog = dog;

        while (true){
            cout << "Enter 'a' to view dog value " << "Enter 'b to view dog value via pointer. "
            << "Enter 'c' to view dog memory address by reference. " << "Or press 'x' key to exit." << "\n";
            string string_in; 
            getline(cin, string_in);

            if (string_in.size() == 1){
                char in = string_in[0];
                if (in == 'a') {
                // cout value of dog, "Rico"
                cout << "cout string dog = \"RICO\"" << " is: " << dog << endl << "\n";
                }
                else if (in == 'b') {
                //cout "Rico" via pointer and dereference operator.
                cout << "*dog_pointer: " << *dog_pointer << endl << "\n";
                }
                else if (in == 'c'){
                // cout hex memory address of where var dog is stored with reference operator
                cout << "Memory address of &dog: " << &memory_dog << endl << "\n";
                }
                else if (in == 'x'){
                    // exits loop
                    cout << "EXITING LESSON" << "\n";
                    break;
                }
                else { cout << "INVALID INPUT!" << endl << "\n";
                    continue;}
            }
            else {cout << "ENTER 'a', 'b' OR 'c'" << "\n";}
        }
        cout << "THIS CONCLUDES THIS MODULE" << endl << "\n";
    }

    // helper function of selections_menu()
    static void case_lessons(){

        string casel = R"(
        CASE STRUCTURES SWITCH/CASE
        
        Case structures are useful selections that function similar to if/elif/else
        blocks. That is, only the true condition executes.

        SWITCH/CASE CAN NOT ACCEPT String, float, or double args.

        case structures must have a 'break' in them to exit, otherwise the
        program will enter what is know as "FALLTHROUGH". 

        FALLTHROUGH is: WHEN 'break' IS NOT ADDED TO THE CASES, ALL CASES 
        AFTER A MATCH WILL EXECUTE.
        
        A "default" case should be added to the block, 
        treat it as a else statement such that "do this if all else fails".
        
        NOTE: The switch condition can be a runtime var, however, cases and default must be 
        a compile time constants.
        
        SYNTAX:
        
        switch (anyVarNotStringFloatDouble){
        case valueAssociatedWithAnyVarNotStringFloatDouble:
            doSomething();
            break;
        case valueAssociatedWithAnyVarNotStringFloatDouble:
            break;
        default:
            worksLikeElse();
            break; 
        }
   
        Let's try it! 
        })";

        // cout first half of lesson.
        cout << casel << "\n";
        abc();

        string casel2 = R"(
        We will be working with this code:

        while (true){

        cout << "Enter 'a' to execute case 'a', 'b' to execute case 'b', 'c' to exit," <<
        " or anything else to exit lesson";
        string case_sel; 
        getline(cin, case_sel);

        if (case_sel.size() == 1){
            char case_char = case_sel[0];

            switch (case_char){
                case 'a':
                    cout << "You selected case 'a'" << endl << "\n";
                    break;
                case 'b':
                    cout << "You selected case 'b'" << endl << "\n";
                    break;
                default:{cout << "DEFAULT CASE EXECUTED. " << "EXITING CASE STRUCTURE!" 
                    << endl << "\n";
                        return;
                        }
            }
        }
        else {cout << "ENTER ONE CHARACTER!" << endl << "\n";}
        }
        }
        )";
        
        cout << casel2 << "\n";
        abc();

        while (true){

        cout << "Enter 'a' to execute case 'a', 'b' to execute case 'b', 'c' to exit," <<
        " or anything else to exit lesson" << "\n";
        string case_sel; 
        getline(cin, case_sel);

        if (case_sel.size() == 1){
            char case_char = case_sel[0];

            switch (case_char){
                case 'a':
                    cout << "You selected case 'a'" << endl << "\n";
                    // inside a switch, does not break while loop
                    // instead break in this context prevents fallthrough.
                    // cases should always have a break to prevent fallthrough.
                    break;
                case 'b':
                    cout << "You selected case 'b'" << endl << "\n";
                    break;
                default:{cout << "DEFAULT CASE EXECUTED. " << "EXITING CASE STRUCTURE!" 
                    << endl << "\n";
                        return;
                        }
            }
        }
        else {cout << "ENTER ONE CHARACTER!" << endl << "\n";}
        }
    }

// submenu for selections
void selections_menu() {

    while(true) {

        cout << "WELCOME TO SELECTIONS!\n" << endl;

        string s_main_menu =  R"(SELECTIONS MENU
        SELECT A TOPIC FOR REVIEW
        0 = EXIT TO MAIN
        1 = IF/IF LESSON
        2 = IF/ELSE IF LESSON
        3 = IF/ELSE IF/ELSE LESSON
        4 = CASE STRUCTURE LESSON)";

        cout << s_main_menu << endl;
        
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
        if (dec_selection == 0) {
            return;
        }
        else if (dec_selection == 1) {
            if_if();
        }
        else if (dec_selection == 2) {
            if_else();
        }
        else if (dec_selection == 3) {
            if_elif_else();
        }
        else if (dec_selection == 4) {
            case_lessons();
        }
        else {
            cout << "AN UNEXPECTED ERROR WAS HANDLED" << "\n";
                continue;
        }
    }  
}