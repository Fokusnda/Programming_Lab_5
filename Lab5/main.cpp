#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main(int argc, const char * argv[])
{
    setlocale(LC_ALL, "ru");
    
    cout<<"ЗАДАНИЕ №1"<<endl;
    
    string str = "g[asdvad", result;
    cout<<"Изначальная строка: "<<str<<endl;
    for (int i=0; i<str.length(); i++)
    {
        if (str[i] != 'g' && str[i] != 'v')
        {
            result += str[i];
        }
    }
    cout<<"Итоговая строка: "<<result<<endl;
    
    cout<<"\nЗАДАНИЕ №2"<<endl;
    
    ifstream fs;
    fs.open("/Users/fokus/Documents/TUSUR/Программирование/Lab5/Lab5/Text.txt");

    str = "";
    if (fs.is_open())
    {
        while (!fs.eof())
        {
            getline(fs, str);
        }
    }
    else
    {
        cout<<"Error"<<endl;
    }
    cout<<"Изначальная строка: "<<str<<endl;
    for (int i = 0; i < str.length(); i++)
    {
        if (i != str.length()-1)
        {
            if (str[i] == '.' && str[i+1] != ' ')
            {
                str.insert(i+1, " ");
            }
        }
        
    }
    cout<<"Итоговая строка: "<<str<<endl;
    fs.close();
    
    return 0;
}
