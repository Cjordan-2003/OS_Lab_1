// OS_Lab_Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;

void Read_from_File(string& Read_file);
void Write_to_File(string& Written_file);
vector<string> file_info;

int main()
{
    cout << "---------------- File Copier ----------------\n";
    string Read_file;
    string Written_file;

    cout << "\nEnter file you want to copy from(include file format: .txt, .pdf, etc): ";
    cin >> Read_file;

    cout << "\nEnter file you want to copy to(include file format: .txt, .pdf, etc): ";
    cin >> Written_file;

    Read_from_File(Read_file);
    Write_to_File(Written_file);

    cout << "\nRemember to check your files afterwards...\n\n";

    return 0;
}

void Read_from_File(string& Read_file)
{
    ifstream input_file(Read_file);
    string line;
    stringstream ss;
    string temp_string;

    if (!input_file)
    {
        cout << "Error: File being copied from not found";
    }

    while (getline(input_file, line))
    {
        ss.str(line);
        ss.clear();

        getline(ss, temp_string);
        file_info.push_back(temp_string);
    }
    input_file.close();
}

void Write_to_File(string& Written_file)
{
    ofstream output_file(Written_file);
    string line;
    string temp_string;

    if (!output_file)
    {
        cout << "\nError: File being copied to not found";
    }

    cin.ignore();

    for (int i = 0; i < file_info.size(); i++)
    {
        output_file << file_info[i] << endl;
    }
    output_file.close();
}