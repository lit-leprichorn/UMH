#include <iostream>
# include <string>
int main(int argc, char *argv[]){
	char* Memory; //this is a pointer yeah
	int Ammount, MemSize;
	if(argc < 5){//argc is the ammount of arguments (intiger)
	    std::cout << "Missing Args! (-m number, -a number)";
	    return 0;
	}
	if(std::string(argv[1]) == "-m" and std::string(argv[3]) == "-a"){
	    //std::cout << argv[2];
	    MemSize = std::stoi(argv[2]);
	}
	   else{
	       std::cout << "You need -m for memory value and -a for loop ammount! (-m number, -a number)";
	       return 0;
	   }
	   std::cout <<"Welcome to the Universal Memory Hogger (UMH) \n";
	   if(std::string(argv[3]) == "-a"){
	       //std::cout << argv[3];
	       Ammount = std::stoi(argv[4]);
	   }
	   for(int i = 0; i < Ammount; i++){// literaly an for i in range loop lol
	       Memory = new char[MemSize];
	       std::cout << "Memory Block " << (void*)Memory << " Block size: " << MemSize << "\n"; //i will forget so read dis, we do void pointer (void*) so it prints Memory's HEX address (0xblah blah)instead of Memory's CONTENTS!
	   }
}