//ABDELHAMID MOHAMMED
#include <iostream>
#include <vector>
#include <string>
#include "clsString.h"
using namespace std; 

int main()
{
    clsString String1;

    clsString String2("AbdElHamid");

    String1.Value = "Ahmed Osman";

    cout << "String1 = " << String1.Value << endl;
    cout << "String2 = " << String2.Value << endl;

    cout << "\n\nNumber Of Words: " << String1.CountWords() << endl;

    cout << "Number Of Words: " << String1.CountWords("Fadi ahmed rateb omer") << endl;

    cout << "Number Of Words: " << clsString::CountWords("Mohammed Saqr Abu-Hadhoud") << endl;

    //----------------
    clsString String3("Welcome, how are you?");

    cout << "\n\nString 3 = " << String3.Value << endl;

    cout << "Length = " << String3.Length() << "\n\n\n";

    String3.UpperFirstLetterOfEachWord();
    cout << String3.Value << endl;

    //----------------

    String3.LowerFirstLetterOfEachWord();
    cout << String3.Value << endl;

    //----------------

    String3.UpperAllString();
    cout << String3.Value << endl;

    //----------------

    String3.LowerAllString();
    cout << String3.Value << endl;

    //----------------

    cout << "\n\nAfter reversing a : " << clsString::InvertLetterCase('a') << endl;

    //----------------

    String3.Value = "AbCdEfg";

    String3.InvertAllLettersCase();
    cout << String3.Value << endl;

    String3.InvertAllLettersCase();
    cout << String3.Value << endl;

    //----------------

    cout << "Number Of Capital Letters : "
        << clsString::CountLetters("Mohammed Abu-Hadhoud", clsString::CapitalLetters)
        << endl << endl;

    //----------------

    String3.Value = "Welcome to Jordan";
    cout << String3.Value << endl;

    cout << "Number Of Capital Letters : " << String3.CountCapitalLetters() << endl;

    //----------------

    cout << "Number Of Small Letters : " << String3.CountSmallLetters() << endl;

    //----------------

    cout << "Number Of Vowel Letters : " << String3.CountVowels() << endl;

    //----------------

    cout << "Number of times the letter E is repeated : " << String3.CountSpecificLetter('E', false) << endl;

    //----------------

    cout << "Is the letter 'a' a vowel ? "  << clsString::IsVowel('a') << endl;

    //----------------

    cout << "Number Of Words : " << String3.CountWords() << endl;

    //----------------

    vector<string> vString;
    vString = String3.Split(" ");

    cout << "\nTokens = " << vString.size() << endl;

    for (string& s : vString)
    {
        cout << s << endl;
    }

    //----------------

    String3.Value = " AbdElHamid Mohamed ";
    cout << "\nString = " << String3.Value;

    String3.TrimLeft();
    cout << "\nTrim Left = " << String3.Value;

    //----------------

    String3.Value = " AbdElHamid Mohamed ";
    String3.TrimRight();
    cout << "\nTrim Right = " << String3.Value;

    //----------------

    String3.Value = " AbdElHamid Mohamed ";
    String3.Trim();
    cout << "\nTrim = " << String3.Value;

    //----------------

    vector<string> vString1 = { "Omer", "Adel", "Gasem", "Salim" };

    cout << "\n\nJoin Strign : \n";
    cout << clsString::JoinString(vString1, " ");

    string arrString[] = { "Omer", "Adel", "Gasem", "Salim" };

    cout << "\n\nJoin String From Array : \n";
    cout << clsString::JoinString(arrString, 4, " ");

    //----------------

    String3.Value = "AbdElHamid Mohamed AbdElHamid";
    cout << "\n\nString = " << String3.Value;

    String3.ReverseWordsInString();
    cout << "\nReverse Words : " << String3.Value << endl;

    //---------------

    String3.Value = "AbdElHamid Mohamed AbdElHamid";
    cout << "\nreplacing : " << String3.ReplaceWord("AbdElHamid", "Salah") << endl;

    //---------------

    String3.Value = "This is a sample text, with punctuations.";
    cout << "\n\nString = " << String3.Value;

    String3.RemovePunctuations();
    cout << "\nRemove punctuation marks : " << String3.Value << endl;

    //---------------
    system("pause>0");
    return 0; 
}
