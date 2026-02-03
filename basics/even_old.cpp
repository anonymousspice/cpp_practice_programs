
#include <iostream>
#include <string> // Looks like we need this for string operations funny

using namespace std;
int main()
{
	while (true)

	{
		int RandomNumber;

		cout << "Enter  any random number\n";

		// new code add to validate input
		while (!(cin >> RandomNumber)) {
			cout << "Invalid, Please enter a number: ";
			cin.clear();
			cin.ignore(10000, '\n');
		}


		if (RandomNumber % 2 == 0) {
			cout << "The number is an even number\n";
		}
		else {
			cout << "the number is an Odd number \n";
		}

		// new code added to allow user to exit program
		string programEnd;

		cout << "Type 'exit' to end the program or press 1 to continue: ";
		cin >> programEnd;
		if (programEnd == "exit" || programEnd == "EXIT") {
			break;
		}
	}

	cout << "End of even/odd Program\n";

	return 0;

}