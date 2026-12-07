#include <iostream>
#include <string>
#include <cctype>

using namespace std;

struct Node
{
    string key;
    string defination;
    Node* pLeft;
    Node* pRight;
};

string lowerCase(string word)
{
    for(int i=0; i < word.length(); i++)
    {
        word[i] = tolower(word[i]);
    }
    return word;
}

Node* search(Node* pRoot, string word)
{
    word = lowerCase(word);

    while(pRoot != nullptr)
    {
        if(word == pRoot->key)
        {
            return pRoot;
        }
        else if(word < pRoot->key)//before the curr node?
        {
            pRoot = pRoot->pLeft;//move to the left
        }
        else
        {
            pRoot = pRoot->pRight;//move to the right
        }
    }
    return nullptr;
}

Node* insert(Node* pRoot, string word, string defination)
{
    //if empty
    if(pRoot == nullptr)
    {
        Node* pNewNode = new Node;
        pNewNode->key = lowerCase(word);
        pNewNode->defination = defination;
        pNewNode->pLeft = nullptr;
        pNewNode->pRight = nullptr;

        return pNewNode;
    }

    //before current node and enter in left
    if(lowerCase(word) < pRoot->key)
    {
        pRoot->pLeft = insert(pRoot->pLeft, word, defination);
    }// check if after current node and enter in the right
    else if(lowerCase(word) > pRoot->key)
    {
        pRoot->pRight= insert(pRoot->pRight, word, defination);
    }

    return pRoot;

}

//deletes the bst
void clear(Node* pRoot)
{
    if(pRoot != nullptr)
    {
        clear(pRoot->pLeft);
        clear(pRoot->pRight);
        delete pRoot;
    }
}

int main()
{

    Node* pRoot = nullptr;

    //we shall insert
    pRoot = insert(pRoot, "Apple","the usually round, red or yellow, edible fruit of a small tree, Malus sylvestris, of the rosefamily.");
    pRoot = insert(pRoot, "Buffalo"," any of several large wild oxen of the family Bovidae.");
    pRoot = insert(pRoot, "Computer","a programmable electronic device designed to accept data, perform prescribedmathematical and logical operations at high speed, and display the results of these operations.");
    pRoot = insert(pRoot, "Dance","to move one's feet or body, or both, rhythmically in a pattern of steps, especially to theaccompaniment of music.");
    pRoot = insert(pRoot, "Elephant"," a very large herbivorous mammal of the family Elephantidae, the only extant family of proboscideans and comprising the genera Loxodonta (African elephants) and Elephus (Asian elephants)");
    pRoot = insert(pRoot, "Friend","a person attached to another by feelings of affection or personal regard.");
    pRoot = insert(pRoot, "Goat","any of numerous agile, hollow-horned ruminants of the genus Capra, of the family Bovidae, closely related to the sheep, found native in rocky and mountainous regions of the Old World, and widely distributed in domesticated varieties.");

    string words[8] = {"Apple", "Buffalo", "Computer", "DAnce", "Elephant", "test", "Friend", "Goat"};

    for(int i=0; i<8; i++)
    {
        Node* pResult = search(pRoot, words[i]);
        cout << "Word: " << words[i] << endl;

        if(pResult != nullptr)
        {
            cout << "Definition: " << pResult->defination << endl;
        }
        else
        {
            cout << "Word not in the list" << endl;
        }
    }
    clear(pRoot);

    return 0;
}