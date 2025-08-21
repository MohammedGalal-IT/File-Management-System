/*Name : Mohammed Galal Ahmed
 Department : IT (Information Technology)
 Email: MohammedGalal7777@hotmail.com*/

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
using namespace std;

class Node
{
public:
    int index;
    string word;
    Node *next;
    Node *previous;
    int Num_char;

    Node()
    {
        next = NULL;
        previous = NULL;
        index = 0;
    }

    Node(string s)
    {
        word = s;
        next = NULL;
        previous = NULL;
        index = 0;
    }
};

class Linkedlist
{
public:
    Node *head;
    int counter_word;

    Linkedlist()
    {
        head = NULL;
        counter_word = 0;
    }

    bool isEmpty() { return head == NULL; }

    void addfirst(Node *n)
    {
        n->next = head;
        head = n;
        n->previous = NULL;
        counter_word++;
        n->index = 0;
        for (Node *i = n; i != NULL; i = i->next)
        {
            i->index++;
        }
    }

    void addfirst(string s)
    {
        Node *n = new Node(s);
        n->Num_char = s.length();
        addfirst(n);
    }

    void addlast(Node *n)
    {
        if (isEmpty())
        {
            addfirst(n);
            return;
        }
        Node *ptr;
        ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = n;
        n->previous = ptr;
        n->next = NULL;
        counter_word++;
        n->index = counter_word;
    }

    void addlast(string s)
    {
        Node *n = new Node(s);
        n->Num_char = s.length();
        addlast(n);
    }

    void delete_word_last()
    {
        if (isEmpty())
        {
            return;
        }

        Node *ptr = head;
        if (ptr->next == NULL)
        {
            head = NULL;
            delete (ptr);
            return;
        }
        while (ptr->next->next != NULL)
        {
            ptr = ptr->next;
        }
        Node *temp = ptr->next;
        ptr->next = NULL;
        temp->previous = NULL;
        delete (temp);
        counter_word--;
    }

    void delete_word_first()
    {
        if (isEmpty())
        {
            return;
        }

        for (Node *i = head; i != NULL; i = i->next)
        {
            i->index--;
        }

        Node *ptr = head;
        head = ptr->next;
        ptr->next = NULL;
        delete ptr;
        counter_word--;
    }

    void delete_word(string s)
    {
        Node *ptr = search(s);
        shift_Node(ptr);
    }

    void delete_word(int word_order)
    {
        Node *ptr = search(word_order);
        shift_Node(ptr);
    }

    void shift_Node(Node *n)
    {
        if (n == NULL)
        {
            return;
        }

        if (n->previous == NULL)
        {
            delete_word_first();
            return;
        }

        if (n->next == NULL)
        {
            delete_word_last();
            return;
        }

        for (Node *i = n; i != NULL; i = i->next)
        {
            i->index--;
        }
        Node *temp1, *temp2;
        temp1 = n->previous;
        temp2 = n->next;
        temp1->next = n->next;
        temp2->previous = n->previous;
        n->next = NULL;
        n->previous = NULL;
        delete (n);
        counter_word--;
    }

    void delete_word_all(string s)
    {
        Node *ptr = search(s);
        if (ptr == NULL)
        {
            return;
        }

        shift_Node(ptr);
        delete_word_all(s);
    }

    void print()
    {
        for (Node *i = head; i != NULL; i = i->next)
        {
            cout << i->word << " ";
        }
        cout << endl;
    }

    void print_colour(string s)
    {
        for (Node *i = head; i != NULL; i = i->next)
        {
            if (i->word == s)
            {
                cout << "\033[31m" << i->word << "\033[0m" << " ";
                continue;
            }
            cout << i->word << " ";
        }
        cout << endl;
    }

    void print_colour(int order)
    {
        for (Node *i = head; i != NULL; i = i->next)
        {
            if (i->index == order)
            {
                cout << "\033[31m" << i->word << "\033[0m" << " ";
                continue;
            }
            cout << i->word << " ";
        }
        cout << endl;
    }

    void print_reverse()
    {
        Node *ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        while (ptr != NULL)
        {
            cout << ptr->word << " ";
            ptr = ptr->previous;
        }
        cout << endl;
    }

    int Num_word()
    {
        return counter_word;
    }

    int Num_letter()
    {
        int sum = 0;
        for (Node *i = head; i != NULL; i = i->next)
        {
            sum += i->Num_char;
        }
        return sum;
    }

    Node *search(int word_order)
    {
        for (Node *i = head; i != NULL; i = i->next)
        {
            if (i->index == word_order)
            {
                return i;
            }
        }
        return NULL;
    }

    Node *search(string word)
    {

        Node *ptr = head;
        while (ptr != NULL)
        {
            if (ptr->word == word)
            {
                break;
            }
            ptr = ptr->next;
        }
        return ptr;
    }

    Linkedlist *high_search(string s)
    {
        Linkedlist *ptr = new Linkedlist();
        for (Node *i = head; i != NULL; i = i->next)
        {
            if (i->word == s)
            {
                Node *n = new Node(s);
                n->index = i->index;
                n->Num_char = i->Num_char;
                ptr->add_Node(n);
            }
        }
        return ptr;
    }

    void add_Node(Node *n)
    {
        if (isEmpty())
        {
            n->next = head;
            head = n;
        }
        Node *ptr;
        ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = n;
        n->previous = ptr;
        n->next = NULL;
        counter_word++;
        n->index = counter_word;
    }

    Linkedlist *copy_Linkedlist()
    {
        Linkedlist *temp = new Linkedlist();
        Node *ptr = head;
        while (ptr != NULL)
        {
            Node *ptr2 = new Node(ptr->word);
            ptr2->index = ptr->index;
            ptr2->Num_char = ptr->Num_char;
            temp->add_Node(ptr2);
            ptr = ptr->next;
        }
        return temp;
    }
};

class List_Node
{
public:
    int index;
    Linkedlist *Line;
    List_Node *next;
    List_Node *previous;

    List_Node()
    {
        index = 0;
        next = NULL;
        previous = NULL;
    }

    List_Node(Linkedlist *line)
    {
        index = 0;
        Line = line;
        next = NULL;
        previous = NULL;
    }
};

class List
{
public:
    List_Node *head;
    int counter_line;
    string file_Name;

    List()
    {
        head = NULL;
        counter_line = 0;
    }

    bool isEmpty() { return head == NULL; }

    void addfirst(List_Node *n)
    {
        n->next = head;
        head = n;
        counter_line++;
        n->index = 0;
        for (List_Node *i = n; i != NULL; i = i->next)
        {
            i->index++;
        }
    }

    void addfirst(Linkedlist *line)
    {
        List_Node *n = new List_Node(line);
        addfirst(n);
    }

    void addlast(List_Node *n)
    {
        if (isEmpty())
        {
            addfirst(n);
            return;
        }

        List_Node *ptr;
        ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = n;
        n->previous = ptr;
        counter_line++;
        n->index = counter_line;
    }

    void addlast(Linkedlist *line)
    {
        List_Node *n = new List_Node(line);
        addlast(n);
    }

    void add_string(string line)
    {
        Linkedlist *pt = new Linkedlist();
        stringstream parts(line);
        string x;
        while (parts >> x)
        {
            pt->addlast(x);
        }
        addlast(pt);
    }

    void delete_line_first()
    {
        if (isEmpty())
        {
            return;
        }
        for (List_Node *i = head; i != NULL; i = i->next)
        {
            i->index--;
        }
        List_Node *ptr = head;
        head = ptr->next;
        ptr->next = NULL;
        delete (ptr);
        counter_line--;
    }

    void delete_line_last()
    {
        if (isEmpty())
        {
            cout << " sorry Empty file\n";
            return;
        }
        List_Node *ptr = head;
        if (ptr->next == NULL)
        {
            head = NULL;
            delete (ptr);
            return;
        }
        while (ptr->next->next != NULL)
        {
            ptr = ptr->next;
        }
        List_Node *temp = ptr->next;
        ptr->next = NULL;
        temp->previous = NULL;
        delete (temp);
        counter_line--;
    }

    void delete_line(int line_index)
    {
        List_Node *n = search_line_index(line_index);
        shift_Node(n);
    }

    void shift_Node(List_Node *n)
    {
        if (n == NULL)
        {
            return;
        }

        if (n->previous == NULL)
        {
            delete_line_first();
            return;
        }

        if (n->next == NULL)
        {
            delete_line_last();
            return;
        }

        for (List_Node *i = n; i != NULL; i = i->next)
        {
            i->index--;
        }
        List_Node *temp1, *temp2;
        temp1 = n->previous;
        temp2 = n->next;
        temp1->next = n->next;
        temp2->previous = n->previous;
        n->next = NULL;
        n->previous = NULL;
        delete (n);
        counter_line--;
    }

    void delete_word(string s)
    {
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            int temp = ptr->Line->counter_word;
            ptr->Line->delete_word(s);

            if (ptr->Line->counter_word == temp - 1)
            {
                if (ptr->Line->isEmpty())
                { // if the node is empty
                    shift_Node(ptr);
                }
                return;
            }
            ptr = ptr->next;
        }
    }

    void delete_word_all(string s)
    {
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            ptr->Line->delete_word_all(s);
            if (ptr->Line->isEmpty())
            {
                List_Node *temp_ptr;
                temp_ptr = ptr;
                ptr = ptr->next;
                shift_Node(temp_ptr);
                continue;
            }
            ptr = ptr->next;
        }
    }

    void delete_word_last()
    {
        List_Node *ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->Line->delete_word_last();
        if (ptr->Line->isEmpty())
        {
            shift_Node(ptr);
        }
    }

    void print()
    {
        for (List_Node *i = head; i != NULL; i = i->next)
        {
            i->Line->print();
        }
    }

    void print_indces()
    {
        for (List_Node *i = head; i != NULL; i = i->next)
        {
            cout << i->index << " ";
            i->Line->print();
        }
    }

    void print_colour(string s)
    {
        for (List_Node *i = head; i != NULL; i = i->next)
        {
            i->Line->print_colour(s);
        }
    }

    void print_reverse()
    {
        List_Node *ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        while (ptr != NULL)
        {
            Linkedlist *temp = ptr->Line;
            temp->print_reverse();
            ptr = ptr->previous;
        }
    }

    void print_info(string s)
    {
        List_Node *ptr = head;
        int counter = 0;
        while (ptr != NULL)
        {
            Node *ptr2 = ptr->Line->head;
            while (ptr2 != NULL)
            {
                if (ptr2->word == s)
                {
                    cout << "Found in Line: " << ptr->index << " Order: " << ptr2->index << endl;
                    counter++;
                }
                ptr2 = ptr2->next;
            }
            ptr = ptr->next;
        }
        cout << "\n Total Found : " << counter << endl;
    }

    List_Node *search_line_word(string word)
    {
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            Node *n = ptr->Line->search(word);
            if (n != NULL)
            {
                return ptr;
            }
            ptr = ptr->next;
        }
        return NULL;
    }

    Node *search_word_in_Node(List_Node *n, string s)
    {
        Node *ptr = n->Line->search(s);
        return ptr;
    }

    List_Node *search_line_index(int line_index)
    {
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            if (ptr->index == line_index)
            {
                return ptr;
            }
            ptr = ptr->next;
        }
        return NULL;
    }

    Node *search_word_index(int line_index, int word_index)
    {
        List_Node *ptr = search_line_index(line_index);
        Node *n = ptr->Line->search(word_index);
        return n;
    }

    int Num_line()
    {
        return counter_line;
    }

    int Num_word()
    {
        int sum = 0;
        for (List_Node *i = head; i != NULL; i = i->next)
        {
            sum += i->Line->counter_word;
        }
        return sum;
    }

    int Num_letter()
    {
        int sum = 0;
        for (List_Node *i = head; i != NULL; i = i->next)
        {
            sum += i->Line->Num_letter();
        }
        return sum;
    }

    List *high_search(string s)
    {
        List *n = new List();
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            Linkedlist *temp1;
            temp1 = ptr->Line->high_search(s);
            if (temp1 != NULL || temp1->counter_word != 0 || temp1->isEmpty() == true)
            {
                List_Node *temp2 = new List_Node(temp1);
                temp2->index = ptr->index;
                n->add_Node(temp2);
            }
            ptr = ptr->next;
        }
        return n;
    }

    List *copy_List()
    {
        List *n = new List();
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            List_Node *temp2 = new List_Node(ptr->Line->copy_Linkedlist());
            temp2->index = ptr->index;
            n->add_Node(temp2);
            ptr = ptr->next;
        }
        return n;
    }

    void add_Node(List_Node *n)
    {
        if (isEmpty())
        {
            n->next = head;
            head = n;
            return;
        }

        List_Node *ptr;
        ptr = head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = n;
        n->previous = ptr;
        counter_line++;
    }

    bool Read(string fileName)
    {
        file_Name = fileName;
        fstream file(fileName, ios::in);
        if (file.fail())
        {
            cout << "\033[31m" << "Error with this file !!!!!" << "\033[0m" << endl;
            return true;
        }

        while (!file.eof())
        {
            string temp;
            getline(file, temp);

            if (temp.length() == 0)
            {
                continue;
            }

            add_string(temp);
        }
        return false;
    }

    void save_file()
    {
        fstream file(file_Name, ios::out);
        List_Node *ptr = head;
        while (ptr != NULL)
        {
            for (Node *i = ptr->Line->head; i != NULL; i = i->next)
            {
                file << i->word << " ";
            }
            file << "\n";
            ptr = ptr->next;
        }
        file.close();
    }

    bool start_operations()
    {
        if (isEmpty())
        {
            cout << "Sorry Empty File !!!\n";
            return false;
        }

        int x;
        do
        {
            cout << "select the operation :\n1.print the file.\n2.delete from the file.\n3.search.\n4.file info.\n5.open another file.\n6.save.\n7.exit.\nEnter :";
            cin >> x;
            system("cls");

            switch (x)
            {
            case 1:
            {
            one:
                cout << "1.print.\n2.reverse print.\n3.back\nEnter:";
                int y;
                cin >> y;
                switch (y)
                {
                case 1:
                {
                    cout << endl;
                    print();
                    cout << endl;
                    system("pause");
                    system("cls");
                    goto one;
                }

                case 2:
                {
                    cout << endl;
                    print_reverse();
                    cout << endl;
                    system("pause");
                    system("cls");
                    goto one;
                }

                case 3:
                {
                    system("cls");
                    break;
                }

                default:
                {
                    cout << "Sorry you have entered an invaild number\n\n";
                    goto one;
                }
                }
            }
            break;

            case 2:
            {
            two:
                print_indces();
                cout << "\n\n1.delete the last word.\n2.delete a seleted word(x1).\n3.delete a seleted word(all).\n4.delete the last line.\n5.delete a specific line (with the number of it).\n6.back\n";
                int y;
                cin >> y;
                switch (y)
                {
                case 1:
                {
                    delete_word_last();
                    print();
                    system("pause");
                    system("cls");
                    goto two;
                }

                case 2:
                {
                    cout << "Enter the word that you want to delete : ";
                    string temp;
                    cin >> temp;
                    cout << "\n\n";
                    delete_word(temp);
                    print();
                    system("pause");
                    system("cls");
                    goto two;
                }

                case 3:
                {
                    cout << "Enter the word that you want to delete : ";
                    string temp;
                    cin >> temp;
                    cout << "\n\n";
                    delete_word_all(temp);
                    print();
                    system("pause");
                    system("cls");
                    goto two;
                }

                case 4:
                {
                    delete_line_last();
                    print();
                    system("pause");
                    system("cls");
                    goto two;
                }

                case 5:
                {
                    cout << "Enter the Number of line : ";
                    int temp;
                    cin >> temp;
                    cout << "\n\n";
                    delete_line(temp);
                    print();
                    system("pause");
                    system("cls");
                    goto two;
                }

                case 6:
                {
                    system("cls");
                    break;
                }

                default:
                {
                    cout << "Sorry you have entered an invaild number\n\n";
                    goto two;
                }
                }
            }
            break;

            case 3:
            {
            three:
                cout << "1.search for a word.\n2.search for word(No.line & No.word).\n3.search for a line.\n4.back\n";
                int y;
                cin >> y;
                switch (y)
                {
                case 1:
                {
                    cout << "Enter the word you want to search : ";
                    string temp;
                    cin >> temp;
                    system("cls");
                    print_colour(temp);
                    cout << "\n";
                    print_info(temp);
                    system("pause");
                    system("cls");
                    goto three;
                }

                case 2:
                {
                    cout << "Enter the number of the line and the word :\nNumber of Line:";
                    string num1;
                    cin >> num1;
                    cout << "Number of word:";
                    string num2;
                    cin >> num2;

                    stringstream buff1;
                    buff1 << num1;
                    int Num1 = 0;
                    buff1 >> Num1;

                    stringstream buff2;
                    buff2 << num2;
                    int Num2 = 0;
                    buff2 >> Num2;

                    if (Num1 <= 0 || Num1 > Num_line())
                    {
                        system("cls");
                        cout << " Sorry you have entered an invaild value \n...............................................\n";

                        goto three;
                    }

                    List_Node *temp1 = search_line_index(Num1);
                    if (Num2 <= 0 || Num2 > temp1->Line->Num_word())
                    {
                        system("cls");
                        cout << " Sorry you have entered an invaild value \n...............................................\n";

                        goto three;
                    }
                    system("cls");
                    temp1->Line->print_colour(Num2);
                    Node *temp2 = temp1->Line->search(Num2);
                    cout << "\n The word : " << temp2->word << endl;
                    system("pause");
                    system("cls");
                    goto three;
                }

                case 3:
                {
                    cout << "Enter the number of the line:\nNumber of Line:";
                    string num1;
                    cin >> num1;

                    stringstream buff1;
                    buff1 << num1;
                    int Num1 = 0;
                    buff1 >> Num1;

                    if (Num1 <= 0 || Num1 > Num_line())
                    {
                        system("cls");
                        cout << " Sorry you have entered an invaild value \n...............................................\n";
                        goto three;
                    }

                    List_Node *temp1 = search_line_index(Num1);
                    system("cls");
                    temp1->Line->print();
                    cout << endl;
                    system("pause");
                    system("cls");
                    goto three;
                }

                case 4:
                {
                    system("cls");
                    break;
                }

                default:
                {
                    system("cls");
                    cout << "Sorry you have entered an invaild number\n\n";
                    goto three;
                }
                }
            }
            break;

            case 4:
            {
            four:
                cout << "1.Number of Lines.\n2.Number of words.\n3.Number of letters.\n4.show all info\n5.info of a line.\n6.back\n\n";
                int y;
                cin >> y;
                switch (y)
                {
                case 1:
                {
                    cout << "Number of Lines : " << Num_line() << endl;
                    system("pause");
                    system("cls");
                    goto four;
                }

                case 2:
                {
                    cout << "Number of words : " << Num_word() << endl;
                    system("pause");
                    system("cls");
                    goto four;
                }

                case 3:
                {
                    cout << "Number of letters : " << Num_letter() << endl;
                    system("pause");
                    system("cls");
                    goto four;
                }

                case 4:
                {
                    cout << "Number of Lines : " << Num_line() << endl;
                    cout << "Number of words : " << Num_word() << endl;
                    cout << "Number of letters : " << Num_letter() << endl;
                    system("pause");
                    system("cls");
                    goto four;
                }

                case 5:
                {
                    cout << "Enter the number of the line:\nNumber of Line:";
                    string num1;
                    cin >> num1;

                    stringstream buff1;
                    buff1 << num1;
                    int Num1 = 0;
                    buff1 >> Num1;

                    if (Num1 <= 0 || Num1 > Num_line())
                    {
                        system("cls");
                        cout << " Sorry you have entered an invaild value \n...............................................\n";
                        goto four;
                    }

                    List_Node *temp1 = search_line_index(Num1);
                    system("cls");
                    temp1->Line->print();
                    cout << endl;
                    cout << "Number of words : " << temp1->Line->Num_word() << endl;
                    cout << "Number of letters : " << temp1->Line->Num_letter() << endl;

                    cout << endl;
                    system("pause");
                    system("cls");
                    goto four;
                }

                case 6:
                {
                    system("cls");
                    break;
                }

                default:
                {
                    system("cls");
                    cout << "Sorry you have entered an invaild number\n\n";
                    goto four;
                }
                }
            }
            break;

            case 5:
            {
                // five:
                List *file = new List();
            start:
                system("cls");
                cout << "Enter the Name of the new file\n File Name : ";
                string s;
                cin >> s;
                if (file->Read(s))
                {
                    goto start;
                }
                system("cls");
                file->start_operations();
                system("cls");
                cout << "You are in the previous file\n";
            }
            break;

            case 6:
            {
                system("cls");
                save_file();
                cout << "File Saved !!!\n\n";
                system("pause");
                system("cls");
            }
            break;

            case 7:
            {
                cout << "Do you want to save the changes for this file enter [Y] \n";
                char temp;
                cin >> temp;
                if (toupper(temp) == 'Y')
                {
                    save_file();
                }
                system("cls");
            }
            break;

            default:
            {
                cout << "Sorry you have entered an invaild number\n\n";
                break;
            }
            }
        } while (x != 7);
        return true;
    }
};

int main()
{

    List *file = new List();
start:
    system("cls");
    cout << "Enter the File Name or path(\\\\ not\\)\n File Name : ";
    string s;
    cin >> s;
    if (file->Read(s))
    {
        goto start;
    }

    system("cls");
    file->start_operations();
    system("cls");
    cout << "Made by Eng.Mohammed Galal Ahmed\nIT Department\n";

    return 0;
}