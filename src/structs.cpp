#include <iostream>
#include <string>
#include "../include/abc.hpp"
#include "../include/validthing.hpp"
#include <format>
using namespace std;

    // global struct used for classtype lessons
     struct DinosaurPark{

        string name;
        bool utilityPowerOn;
        bool securityOn;
        bool gallinminusPaddockOnline;
        bool reservePaddockOnline;
        bool BrachiosaurusPaddockOnline;
        bool TricertopsPaddockOnline;
        bool TyrannosaursPaddockOnline;

        // declare a method 
        void welcomeTo(){
            cout << "Welcome to " << name << "\n";
        }
    }; // don't forget the closing ; after

    /*
    used to demonstrate declaring a pointer and that structs are
    PUBLIC by default.
    */
   static void white_rbt_obj(DinosaurPark* hack_park){
        hack_park->utilityPowerOn = false;
        hack_park->securityOn = false;
        hack_park->gallinminusPaddockOnline = false;
        hack_park->reservePaddockOnline = false;
        hack_park->BrachiosaurusPaddockOnline = false;
        hack_park->TricertopsPaddockOnline = false;
        hack_park-> TyrannosaursPaddockOnline = false;
        
    }
       
    // helper function of structs_menu()
   static void dec_struct(){
        string class_t = R"(  
        CLASS TYPE OVERVIEW
        
        The two most commonly used class types are STRUCT, and CLASS.

        Both are declared in PascalCase, members of these structures are
        declared in camelCase.

        STRUCTS are public by default, meaning other code can manipulate
        the attributes of a struct from outside of the STRUCT.

        CLASSES are private by default meaning attributes cannot be manipulated by 
        code outside of the CLASS, attempted manipulation will result in a 
        compile time error. 

        However, with the 'public' and 'private' keywords, this can modify the behavior of
        accessibility in both STRUCTS and CLASSES. 

        CLASS TYPE attributes and methods can be accessed with the dot operator.

        SYNTAX: 

        class or struct NamePascalCase {
            datatype varName;
            datatype2 varName2 = 2; 
            void methodName(){
             } 
        }; //DON'T FORGET CLOSING ;

        //declare an object

        NamePascalCase NewObject;
        NewObject.varName = 3
        NewObject.varName2 = 3

         )";
         cout << class_t << "\n";

        cout << "THIS CONCLUDES THIS MODULE" << "\n";
        abc();
    }
    // helper function of structs_menu()
   static void struct_lesson(){

        string struct_l = R"(
        STRUCTS

        DinosaurPark will be the class we use for this lesson with the object 
        JurassicPark:

        struct DinosaurPark{

            string name;
            bool utilityPowerOn;
            bool securityOn;
            bool gallinminusPaddockOnline;
            bool reservePaddockOnline;
            bool BrachiosaurusPaddockOnline;
            bool TricertopsPaddockOnline;
            bool TyrannosaursPaddockOnline;

            // METHOD
            void welcomeTo(){
                cout << "Welcome to " << name << "\n";
            }
        }; // DO NOT FORGET TRAILING ; IN CLASS TYPES

        ACCESS ATTRIBUTES IN A CLASS WITH . OPERATOR
        SUCH AS:

        JurassicPark.name; 
        
        couts "Welcome to Jurassic Park"

       
            Let's report Jurassic Park's status!
        )";

        // instantiate JurassicPark object 
        DinosaurPark JurassicPark;
        JurassicPark.name = "Jurassic Park";
        JurassicPark.utilityPowerOn = true;
        JurassicPark.securityOn = true;
        JurassicPark.gallinminusPaddockOnline = true;
        JurassicPark.reservePaddockOnline = true;
        JurassicPark.BrachiosaurusPaddockOnline = true;
        JurassicPark.TricertopsPaddockOnline = true;
        JurassicPark.TyrannosaursPaddockOnline = true;

        string jp_status = format(R"(
            Welcome to {}!
            Utility Power On: {}
            Security Systems On: {}
            Gallinminus Paddock Online: {}
            Perimeter Fence Online: {}
            Brachiosaurus Paddock Online: {}
            Tricertops Paddock Online: {}
            T-Rex Paddock Online: {}
            
            )", JurassicPark.name, JurassicPark.utilityPowerOn, JurassicPark.securityOn, 
            JurassicPark.gallinminusPaddockOnline, JurassicPark.reservePaddockOnline,
            JurassicPark.BrachiosaurusPaddockOnline, JurassicPark.TricertopsPaddockOnline,
            JurassicPark.TyrannosaursPaddockOnline);

        // report "Jurassic Park Status"
        cout << struct_l << "\n";
        abc();
        cout << jp_status << "\n";
        
        string struct_l2 = R"(
        But Remember, STRUCTS are PUBLIC BY DEFAULT, attributes can
        be changed by code outside the STRUCT!

        void white_rbt_obj(DinosaurPark* hack_park){
        hack_park->utilityPowerOn = false;
        hack_park->securityOn = false;
        hack_park->gallinminusPaddockOnline = false;
        hack_park->reservePaddockOnline = false;
        hack_park->BrachiosaurusPaddockOnline = false;
        hack_park->TricertopsPaddockOnline = false;
        hack_park-> TricertopsPaddockOnline = false;

        white_rbt_obj(&JurassicPark);
        
        Let's hack the system and steal dino embryos!)";

        abc();
        cout << struct_l2 << "\n";

        abc();
    

    /*
    Hack park!

    Declares a pointer to a DinosaurPark object
    called hack_park.

    Dereferences the pointer and modifies the
    original object's data members using the
    arrow operator (->).

    JurassicPark is an instance of DinosaurPark.
    When its memory address is passed to this
    function, its systems are turned off!

        auto white_rbt_obj(DinosaurPark* hack_park){
        hack_park->utilityPowerOn = false;
        hack_park->securityOn = false;
        hack_park->gallinminusPaddockOnline = false;
        hack_park->reservePaddockOnline = false;
        hack_park->BrachiosaurusPaddockOnline = false;
        hack_park->TricertopsPaddockOnline = false;
        hack_park-> TyrannosaursPaddockOnline = false;
    }
    */ 
        white_rbt_obj(&JurassicPark);

            // formats are snapshots in time, they do not change if values change.
        // therfore jp_status2 was declared.
        string jp_status2 = format(R"(
        Welcome to {}!
        Utility Power On: {}
        Security Systems On: {}
        Gallinminus Paddock Online: {}
        Perimeter Fence Online: {}
        Brachiosaurus Paddock Online: {}
        Tricertops Paddock Online: {}
        T-Rex Paddock Online: {}
            
        )", JurassicPark.name, JurassicPark.utilityPowerOn, JurassicPark.securityOn, 
            JurassicPark.gallinminusPaddockOnline, JurassicPark.reservePaddockOnline,
            JurassicPark.BrachiosaurusPaddockOnline, JurassicPark.TricertopsPaddockOnline,
            JurassicPark.TyrannosaursPaddockOnline);
        
        cout << jp_status2 << "\n";

        abc();

        cout << "THIS CONCLUDES THIS LESSON." << "\n";

    }
    // helper function of structs_menu()
    static void cpp_oop(){
        string b_d_lesson = R"(
        BASE AND DERIVED CLASS TYPES

        I find C++ OOP far more intuitive than Python OOP, declaration and instantiation are far
        less verbose, and execute orders of maginitude faster. 
        
        In C++:
        Python SuperClass = Base Class 
        Python SubClass = Derived Class inherits attributes from Base Class

        SYNTAX
        classType DerivedClassName: BaseClassName{
        
        private: // IF NEEDED
            datatype var1;
            datatype var2;
        
            public: // IF NEEDED
            datatype method1(){
            }
        };// DON'T FORGET CLOSING ;
        )";

        cout << b_d_lesson << "\n";

        abc();

        string b_d_lesson2 = R"(
        PUBLIC AND PRIVATE ATTRIBUTES
        
        In any class type declaration, attributes can be set to 'public:' or 'private'.
        public attributes can be accessed by code outside of the class type, but private attribute
        access cause compile time errors. The usecase for private attributes is to prevent class attributes from being
        modified later in program developmanent process.

        We will use this code as our example for this lesson.

         struct ModernDinosaurPark: DinosaurPark{

            // private, cannot be accessed by code outside the struct. if accessed compile time error.
            // once "private:" is declared it cascades down, all attributes below will be private until "public:" is declared

            private: 
                bool raptorTrainingCenterOnline = true;

            // "public:" cascades downwards as well"
            public:
                bool thermalSensorsOnline;
                bool WiFiOnline;
                //can access private values, denies there is a raptorTrainingFacility
                bool publicKnowledge(){
                if (raptorTrainingCenterOnline == true){
                    return false;
                }
                else {return false;}
            }    
        };

        Let's get Jurassic World's status and InGen's plausible deniability of the Raptor Training Center! 

        )";

        cout << b_d_lesson2 << endl; 

        abc();

        // inherits all public members for DinosaurPark
        struct ModernDinosaurPark: DinosaurPark{

            // private, cannot be accessed by code outside the struct. if accessed compile time error.
            // once "private:" is declared it cascades down, all attributes below will be private until "public:" is declared 
            private: 
                bool raptorTrainingCenterOnline = true;
            // "public:" cascades downwards as well"
            public:
                bool thermalSensorsOnline;
                bool WiFiOnline;
                //can access private values, denies there is a raptorTrainingFacility
                bool publicKnowledge(){
                if (raptorTrainingCenterOnline == true){
                    return false;
                }
                else {return false;}
            }
               
        };
        // instantiate JurassicWorld object
        ModernDinosaurPark JurassicWorld;
        //base attributes DinosaurPark
        JurassicWorld.name = "Jurassic World";
        JurassicWorld.utilityPowerOn = true;
        JurassicWorld.securityOn = true;
        JurassicWorld.gallinminusPaddockOnline = true;
        JurassicWorld.reservePaddockOnline = true;
        JurassicWorld.BrachiosaurusPaddockOnline = true;
        JurassicWorld.TricertopsPaddockOnline = true;
        JurassicWorld.TyrannosaursPaddockOnline = true;

        //derived attributes ModernDinosaurPArk
        JurassicWorld.thermalSensorsOnline = true;
        JurassicWorld.WiFiOnline = true;

        cout << "Below attributes are from Base Class DinosaurPark" << "\n";
        cout << "Welcome to " << JurassicWorld.name << "!" << endl;
        cout << "Utility Power Online: " << JurassicWorld.utilityPowerOn << endl;
        cout << "Security Online: " << JurassicWorld.securityOn << endl;
        cout << "Galinminus PAddock Online: " << JurassicWorld.gallinminusPaddockOnline << endl;
        cout << "Premiter Fence Online: " << JurassicWorld.reservePaddockOnline << endl;
        cout << "Brachiosaurus Paddock Online: " << JurassicWorld.BrachiosaurusPaddockOnline << endl;
        cout << "Trike Paddock Online: " << JurassicWorld.TricertopsPaddockOnline << endl;
        cout << "T-Rex PAddock Online: " << JurassicWorld.TyrannosaursPaddockOnline << "\n";
        cout << "Below attributes are from Derived Class ModernDinosaurPark" << "\n";
        cout << "Thermal Imaging Online: " << JurassicWorld.thermalSensorsOnline << endl;
        cout << "Wi-Fi Online: " << JurassicWorld.WiFiOnline << "\n";
        cout << "Private value accessed by public function below" << "\n";
        cout << "Of course it is " << JurassicWorld.publicKnowledge() << " that we train Velociraptors at "
            << JurassicWorld.name << "!" << "\n";

        abc();  
    }

void structs_menu(){

    while(true) {
       
      string struct_main_menu =  R"(CLASS TYPE MENU
        SELECT A TOPIC FOR REVIEW
        0 = EXIT TO MAIN
        1 = CLASS TYPE OVERVIEW
        2 = STRUCTS AND CLASSES
        3 = CLASS TYPE OOP: PUBLIC, PRIVATE, INHERITANCE
        )";
        
        cout << struct_main_menu << "\n" << ">>> ";
        
        int dec_selection;

        if(!validthing(dec_selection)) {
            continue;
        }
        // since each menu will have unique ranges, this line will need to be added into each menu selection
        // TODO REMEMBER TO UPDATE AS EACH MENU IS ADDED
        if (dec_selection < 0 || dec_selection > 3){
            cout << "SELECTION OUT OF RANGE!\n" << endl;
            continue;
        }
        if (dec_selection == 0){
            return;
        }
        else if (dec_selection == 1 ){
            dec_struct();
        }
        else if (dec_selection == 2){
            struct_lesson();
        }
        else if (dec_selection ==3){
            cpp_oop();
        }
        else { 
            cout << "AN UNEXPECTED ERROR WAS HANDLED" << "\n";
            continue; 
        }

    }  
}