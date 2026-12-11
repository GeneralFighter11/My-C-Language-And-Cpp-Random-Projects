#include <iostream>
#include <string>
using namespace std;

int main() 
{
	string users[3] = 
	{
		"Kenneth",
		"Kenshin",
		"John_Vincent"
	};
	
	string pass[3] = 
	{
		"Nunez123",
		"Nerveza456",
		"Grabador789"
	};
	
	string username, password;
	int i;
	int attempts[3] = {3, 3, 3};
	
	// While loop, loops the entire block of code inside
	while(true)
	{
		// LOGIN PAGE
		cout << "\033[47;30m====== ADMIN PANEL - LOGIN PAGE ======\033[0m" << endl;
		cout << "Enter your Username: ";
		cin >> username;
		cout << "Enter your Password: ";
		cin >> password;
	
		// Username And Password DATABASE Checker
			for (i = 0; i < 3; i++) 
			{
				// If Logging in was Successful
				if(username == users[i] && password == pass[i])
				{
					cout << "\033[1;5;32mLogin Success!\033[0m" << endl << "Welcome \033[36mAdministrator\033[0m!";
					break;
				}
						// Checks if Password is wrong then BREAKS and go back to login again
						else if (username == users[i] && password != pass[i])
						{
							cout << "\033[5;31mLogin Failed.\033[0m";
							attempts[i]--;
							cout << endl << "You Have "<< attempts[i] << " remaining attempts."<< endl;
							break;
						}
				// Checks if User is not found in the Database
					else if (i == 2 && username != users[i])
						{
							cout << "Username not found.";
							break;
						}
			}
			cout << endl << endl << endl;
		
		// If login was successful inside the for loop, "this block of code" will end the while loop of Logingg in
			if(username == users[i] && password == pass[i])
			{
				break;
			}
		
		// Attempts Counter
		if (attempts[i] == 0)  {
			cout << "You have reached your maximum attempt, Please try again later";
			break;
		}
	}
	
	return 0;
}
