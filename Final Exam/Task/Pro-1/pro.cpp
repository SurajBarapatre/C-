// Create a class representing a `Movie` with attributes like `title`, `genre`, and `releasedYear`. 
// Demonstrate the instantiation of objects using array and accessing their attributes.

#include <iostream>
#include <string>
using namespace std;

class Movie
{
	
public:
	string title,genre;
	int releasedYear;

};

int main()
{
	Movie m[3];
	
	for(int i=0; i<3; i++)
	{	cout <<":--------------------------------------------:"<<endl;
		cout <<"Enter Your Movie" << i+1 <<endl;
		cout <<":--------------------------------------------:"<<endl;
		cout << "The Movie Details :-"<<endl;
		cout <<endl;
		cout <<"Enter Your Movie Title :-";
		cin >> m[i].title;
		cout << endl;
		
		cout << "Enter Your Movie Genre :-";
		cin >> m[i].genre;
		cout << endl;
		
		cout << "Enter Your Movie Released Year :-";
		cin >>m[i].releasedYear;
		cout << endl;
	}
		
		cout <<":-----The Movie Details-----:"<<endl;
		
		for(int i=0; i<3; i++)
    {
        cout << "The Movie" << i + 1 << endl;
        cout << "The Movie's Title is:- " << m[i].title << endl;
        cout << "The Movie's Genre is:- " << m[i].genre << endl;
        cout << "The Movie's Released Year is:- " << m[i].releasedYear << endl;
    }
    
	return 0;
}

