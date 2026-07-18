# include <iostream>
# include <string>
int main(int argc, char* argv[]){
    std::string Value;
    int* flood;
    int MemorySize;
    bool Running;
    Running = true;
    while(Running){
        flood = new int(62728);
        std::cout << "\n Stop?";
        std::getline(std::cin, Value);
        if(Value == "yes"){
            Running = false;
        }
        else if(Value == "no"){
            Running = true;
        }
        else{
            std::cout << "Fuck off";
            return 0;
        }
        std::cout << Running << "\n" << flood << "\n" << *flood;
        delete flood;
    }
    //delete flood;
}