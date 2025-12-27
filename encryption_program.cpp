#include <iostream>
#include <vector>
#include <string>

using namespace std;

string encript() // Funcion "encriptadora" de mensajes
{
    // Key Encriptacion
    // vector<char> key = {'a','!','e','#','i','%','o','H','&','u','?','l','~','b','|','y','+','x','*','z','^',' '};
    vector<char> key = {'A','a','B','b','C','c','D','d','E','e','F','f','G','g','H','h','I','i','J','j','K','k','L','l','M','m','N','n','O','o','P','p','Q','q','R','r','S','s','T','t','U','u','V','v','W','w','X','x','Y','y','Z','z',' ','!','"','#','$','%','&','/','(',')','=','?','+','*','}',']','{','[',',',';','.',':','-','_'};

    string originalMessage{}; // Mensaje original
    string encriptMessage; // Mensaje encriptado

    cout << "Escriba su mensaje: " << '\n';
    getline(cin, originalMessage);

    // int e;
    
    for(auto& e : originalMessage)
    {
        for (size_t i = 0; i < key.size(); i++)
        {
            if (key[i] == e)
            {
                encriptMessage += key[(i + 5) % key.size()];
                break;
            }
        }
    }

    cout << encriptMessage << endl;
    return encriptMessage;
}

void desencript(string encriptMessage) // Funcion "desencriptadora" de mensajes
{
    // Key Desencriptacion
    // vector<char> key = {'a','!','e','#','i','%','o','H','&','u','?','l','~','b','|','y','+','x','*','z','^',' '};
    vector<char> key = {'A','a','B','b','C','c','D','d','E','e','F','f','G','g','H','h','I','i','J','j','K','k','L','l','M','m','N','n','O','o','P','p','Q','q','R','r','S','s','T','t','U','u','V','v','W','w','X','x','Y','y','Z','z',' ','!','"','#','$','%','&','/','(',')','=','?','+','*','}',']','{','[',',',';','.',':','-','_'};

    string desencriptMessage; // Mensaje desencriptado

    cout << encriptMessage << endl;

    for(auto& e : encriptMessage)
    {
        for (size_t i = 0; i < key.size(); i++)
        {
            if (key[i] == e)
            {
                desencriptMessage += key[((i - 5) + key.size()) % key.size()];
                break;
            }
        }
    }

    cout << desencriptMessage << endl;
}

int main(){

    string r_encriptMessage = encript();
    desencript(r_encriptMessage);

}