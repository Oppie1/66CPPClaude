#include <iostream>
#include<fstream>
using namespace std;

//File I/O vaisics: This program demonstrates how to write structured data to a text file
//We're simulating a simple game save system where player information is persisted to disk
//Key concepts: ofstream (output file stream), formatted I/O, EOF (end of file) handling

int main() {
	
	//Create an ofstream object to handle file output operations
	//If "players.txt" doesnt exist, it will be created in the project directory
	//If it does exist, its contents will be overwritten (truncated by default

	ofstream theFile("players.txt");
	

	cout << "Enter players ID, Name, and money " << endl;
	cout << "press ctrl+Z to quit\n" << endl;//Ctrl+Z (windows) or Ctrl+D unix/mac sends EOF signal

	//Declare variables to temporarily hold each player's data before writing to file
	int idNumber;//Unique identifier for each player
	string name;//Player's name (no spaces allowed with >>operator
	double money;//Players's currency (supprts decimal values)

	//Stream extraction:The >> operator extracts formatted data from cin
	//This loop continues as long as input is successfully read
	//When EOF is encoutered (ctrl+Z), cin fails and the loop terminates

	while (cin >> idNumber >> name >> money) {

		//Stream insertion: Write data to file using << operator
		//Format: "ID NAME MONEY" on each line (space-deliminated for easy parsing later)
		//endl flushes the buffer and adds a newline character
		theFile << idNumber << " " << name << " " << money << endl;
	}

	//RAII (Resource Aquisition is initialization)
	//The file is automatically closed when theFile goes out of scope at the end of main()
	//This ensures proper resource cleanup even if exceptions occur
}

//WorkFlow summary:
// Create/open outpuit file using ofstream
// Prompt user for input and explain how to terminate input
// Declare variables to stroe each record's fields
// Loop: read input -> validate-> write to file - >repeat until EOF
// File automatically closes when program ends (RAII principle)
//
//Limitations to consider:
//Names with spaces wont work correctly (use getline() for multi-word strings
//No error checking if file creation fails
//DAta is overwritten each time the program runs (consider append mode with ios::app)


