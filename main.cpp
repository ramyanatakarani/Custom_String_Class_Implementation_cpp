#include "String.h"
int main()
{
    //default constructor
    String s1;
    cout << "Default string: " << s1 << endl;

    //parametrized constructor
    String s2("Hello");
    cout << "parameterized string: " << s2 << endl;

    //Copy constructor
    String s3(s2);
    cout << "Copied string: " << s3 << endl;

    //Extraction operator(Input)
    String s4;
    cout << "Enter a string: ";
    cin >> s4;

    //Insertion operator(output)
    cout << "Entered string: " << s4 << endl;

    cout<< "--------Assignment operator(=)---------" << endl;
    String s5;
    s5=s2;
    cout << "original string: " << s2 << endl;
    cout << "Assigned string: " << s5 << endl;
    cout << endl;

    cout<< "--------Addition operator(+)---------" << endl;
    String s6("Hello");
    String s7("World");
    String s8=s6+s7;
    cout << "First string: " << s6 << endl;
    cout << "Second string: " << s7 << endl;
    cout << "Concateneted string: " << s8 << endl;   
    cout << endl;

   cout<< "--------Subscript operator([])---------" << endl; 
   String s9("Hello");
   cout << "Original string: " << s9 << endl;
   cout << " character at index 1: " << s9[1] << endl;
   s9[0]='Y';
   cout << "After modification: " << s9 << endl;
   cout << endl;
   
   cout<< "--------Comparsion operators---------" << endl;
   String str1("Apple");
   String str2("Banana");
   cout << "First string: " << str1 << endl; 
   cout << "Second string: " << str2 << endl; 
   cout << "str1 == str2: " << (str1 == str2) << endl;
   cout << "str1 != str2: " << (str1 != str2) << endl;
   cout << "str1 > str2: " << (str1 > str2) << endl;
   cout << "str1 < str2: " << (str1 < str2) << endl;
   cout << "str1 >= str2: " << (str1 >= str2) << endl;
   cout << "str1 <= str2: " << (str1 <= str2) << endl;
   cout << endl;
  
   cout<< "--------strcpy() & strncpy()---------" << endl;
   String st1("Hello");
   String st2;
   strcpy(st2,st1);
   cout << "Source string: " << st1 << endl;
   cout << "Copied string: " << st2 << endl;
   String str3("programming");
   String str4;
   strncpy(str4,str3,4);
   cout << "Source string: " << str3 << endl;
   cout <<"Copied first 4 characters: " << str4 << endl;
   cout << endl;

   cout<< "--------strcmp() & strncmp()---------" << endl;
   String s10("hihello");
   String s11("hibye");
   cout << "strcmp: " << strcmp(s10,s11) << endl;
   cout << "strncmp: " << strncmp(s10,s11,2) << endl;
   cout << endl;

   cout<< "--------strcat() & strncat()---------" << endl;
   String s12("hello");
   String s13("banglore");
   strcat(s12,s13);
   cout << "strcat: " << s12 << endl;
   String s14("hi");
   strncat(s14,s13,4);
   cout << "strncat: " << s14 << endl;
   cout << endl;

   cout<< "--------strrev()---------" << endl;
   String s15("vector");
   cout << "Original string: " << s15 << endl;
   strrev(s15);
   cout << "Reversed string: " << s15 << endl;
   cout << endl;

   cout<< "--------strupr()---------" << endl;
   String s16("India");
   cout << "Original string: " << s16 << endl;
   strupr(s16);
   cout << "Upper case: " << s16 << endl;
   cout << endl;

   cout<< "--------strlwr()---------" << endl;
   String s17("India");
   cout << "Original string: " << s17 << endl;
   strlwr(s17);
   cout << "Lower case: " << s17 << endl;
   cout << endl;

   cout<< "--------strchr() & strrchr()---------" << endl;
   String s18("programming");
   cout << "String is: " << s18 << endl;
   char *p1=strchr(s18,'m');
   if(p1!=NULL)
    cout<< "First occurance: " << p1 << endl;
   else
    cout<< "Character not found" << endl;

   char *p2=strrchr(s18,'m');
   if(p2!=NULL)
    cout<< "Last occurance: " << p2 << endl;
   else
    cout<< "Character not found" << endl;
   cout << endl;

   cout<< "--------strstr()---------" << endl;
   String s19("vectorIndia");
   cout << "Original String: "<<s19 << endl;
   cout << "Substring : tor" << endl;
   char *p3=strstr(s19,"tor");
   if(p3 != NULL)
    cout << "Substring found: " << p3 << endl;
   else
    cout << "Substring not found" << endl;
   cout << endl;

   cout<< "--------strlen()---------" << endl;
   String s20("Tirupathi");
   cout << "String: " << s20 << endl;
   cout << "Length: " <<strlen(s20) << endl;
   cout << endl;
}