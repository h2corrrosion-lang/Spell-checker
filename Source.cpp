
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int main()
{
	ifstream dictfile("dictfile.txt"); 
	if (!dictfile)
	{
		cerr << "Unable to open dictionary file\n";
		return 1;
	}

	vector<string> words;
	string word;

	while (dictfile >> word)
		{
		words.push_back(word);
	}	
	
	dictfile.close();

	string filename;	
	cout << "Enter the name of the file to search: ";
	cin >> filename;

	ifstream inputfile(filename);
	if (!inputfile)
	{
		cerr << "Unable to open input file\n";
		return 1;
	}

	while (inputfile >> word)
	{
		if (find(words.begin(), words.end(), word) == words.end())
		{
			cout << "Misspelled word: " << word << endl;
		}

	}

	inputfile.close();

	return 0;


}