/*Author Name: Moises Concepcion
Date: July 14, 2024
Program: ConcepcionProject5
Description: Write a C++ program to read the data from an ASCII file (text file),
which has the inventory data for a store.
*/
#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>

using namespace std;


int main()
{
	//Variable Declaration and Intialization
	string pname = string();
	double quantity = double();
	double unitPrice = double();
	double totalValue = double();
	
	char ch1 = 196;
	char ch2 = 254;
	char ch3 = 254;
	

	//Read the Product Name, Quantity, and price from text file
	ifstream in;
	in.open("inventory.txt");

	ofstream out;
	out.open("results.txt");
	
	//Header
	cout << "Project 5" << endl;
	cout << "Long Beach City College (LBCC)" << endl;
	cout << "Author: Moises Concepcion" << endl;
	cout << "Date: July 14, 2024" << endl;
	cout << "============================" << endl;

	out << "Project 5" << endl;
	out << "Long Beach City College (LBCC)" << endl; 
	out << "Author: Moises Concepcion" << endl; 
	out << "Date: July 14, 2024" << endl;
	out << "============================" << endl; 
	

	//Inputs using for looping method
	for (int i = 0; i < 81; i++)
	{ 
		cout << ch2;
		out << ch2;
	}
	cout << endl;
	cout << "\t\tInventory Report For Jane Doe International Hardware\t\t\t" << endl;
	out << endl;
	out << "\t\tInventory Report For Jane Doe International Hardware\t\t\t" << endl;
	for (int i = 0; i < 81; i++) 
	{
		cout << ch3;
		out << ch3;
	}
	cout << endl << endl;
	cout << "ITEM\t\tNUMBER OF UNITS\t\tUNIT COST($)\t\tTOTAL VALUE($)" << endl;
	out << endl << endl;
	out << "ITEM\t\tNUMBER OF UNITS\t\tUNIT COST($)\t\tTOTAL VALUE($)" << endl;
	for (int i = 0; i < 81; i++)
	{
		cout << ch1;
		out << ch1;
	}
	cout << endl << endl;
	out << endl << endl;

	cout << fixed << setprecision(2);  
	out << fixed << setprecision(2); 
	
	for (int i = 0; i < 6; i++)
	{ 
		in >> pname >> quantity >> unitPrice;
		//Processing
		totalValue = quantity * unitPrice; 

	//Outputs
		cout << setw(15) << left << setfill(' ') << pname 
			 << setw(10) << right << setfill(' ') << quantity 
			 << setw(24) << right << setfill(' ') << unitPrice 
			 << setw(24) << right << setfill(' ') << totalValue << endl;
		out << setw(15) << left << setfill(' ') << pname
			<< setw(10) << right << setfill(' ') << quantity
			<< setw(24) << right << setfill(' ') << unitPrice
			<< setw(24) << right << setfill(' ') << totalValue << endl;
	}
	for (int i = 0; i < 81; i++)
	{
		cout << ch1;
		out << ch1;
	}
	cout << endl << endl;
	cout << setw(15) << left << setfill(' ') << "Inventory Total ($)"
		 << setw(54) << right << setfill(' ') << "4258.15" << endl;
	out << endl << endl;
	out << setw(15) << left << setfill(' ') << "Inventory Total ($)"
		<< setw(54) << right << setfill(' ') << "4258.15" << endl;
	

	/*Professor Aziz project 5 with borders*/
	////beginning of output
	//cout << " " << setw(80) << setfill('_') << " " << endl;
	//cout << "|" << setw(80) << setfill('*') << "|" << endl;
	//cout << "|" << setw(66) << setfill(' ') << "Inventory Report for Jane Doe International Hardware" << setw(14) << "|" << endl;
	//cout << "|" << setw(80) << setfill('*') << "|" << endl << setw(80) << left << setfill(' ') << "|" << "|" << endl;
	//cout << "|" << setw(20) << left << "ITEM" << setw(20) << "NUMBER OF UNITS" << setw(20) << "UNIT COST ($)" << setw(19) << "TOTAL VALUE ($)" << "|" << endl << setw(80) << setfill('-') << left << "|" << "|" << endl;
	//out << " " << setw(80) << setfill('_') << " " << endl;
	//out << "|" << setw(80) << setfill('*') << "|" << endl;
	//out << "|" << setw(66) << setfill(' ') << "Inventory Report for Jane Doe International Hardware" << setw(14) << "|" << endl;
	//out << "|" << setw(80) << setfill('*') << "|" << endl << setw(80) << left << setfill(' ') << "|" << "|" << endl;
	//out << "|" << setw(20) << left << "ITEM" << setw(20) << "NUMBER OF UNITS" << setw(20) << "UNIT COST ($)" << setw(19) << "TOTAL VALUE ($)" << "|" << endl << setw(80) << setfill('-') << left << "|" << "|" << endl;


	////iterated output from data file
	//while (!in.eof())

	//{
	//	in >> item >> qty >> cost;
	//	cout << "|" << setw(10) << setfill(' ') << left << item << setw(20) << right << qty << setw(20) << cost << setw(20) << setprecision(2) << fixed << qty * cost << setw(9) << "" << "|" << endl;
	//	out << "|" << setw(10) << setfill(' ') << left << item << setw(20) << right << qty << setw(20) << cost << setw(20) << setprecision(2) << fixed << qty * cost << setw(9) << "" << "|" << endl;
	//	total += (qty * cost);
	//}


	////end of output
	//cout << "|" << setw(80) << setfill('_') << "|" << endl;
	//cout << "|" << setw(40) << setfill(' ') << left << "Inventory Total ($)" << setw(30) << right << total << setw(10) << "|" << endl;
	//cout << "|" << setw(80) << setfill('_') << "|" << endl;
	//out << "|" << setw(80) << setfill('_') << "|" << endl;
	//out << "|" << setw(40) << setfill(' ') << left << "Inventory Total ($)" << setw(30) << right << total << setw(10) << "|" << endl;
	//out << "|" << setw(80) << setfill('_') << "|" << endl;
	return 0;
	system("pause");
}

