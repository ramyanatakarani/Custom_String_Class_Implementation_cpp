#include "String.h"

//default constructor 
String::String()
{
    str=new char[1];
    str[0]='\0';
}

//parametrized constructor
String::String(const char *p)
{
    int len,i;
    for(len=0 ; p[len] ; len++);
    str = new char[len+1];
    for(i=0 ; p[i] ; i++)
        str[i]=p[i];
    str[i]='\0';
}

//copy constructor
String::String(const String &s )
{
    int len,i;
    for(len=0 ; s.str[len] ; len++);
    str = new char[len+1];
    for(i=0 ; s.str[i] ; i++)
        str[i]=s.str[i];
    str[i]='\0';
}

//Destructor
String::~String()
{
    delete [] str;
}

//Assignment operator
String& String::operator=(const String &s)
{
    if(this == &s)
     return *this;
    int len=0,i;
    for(len=0 ; s.str[len] ; len++);
     char *temp = new char[len+1];
     for(i=0 ; i<=len ; i++)
        temp[i]=s.str[i];
    delete []str;
    str=temp;
    return *this;
}

//Addition operator
String String::operator+(const String &s)
{
    int len1,len2;
    for(len1=0 ; this->str[len1] ; len1++);
    for(len2=0 ; s.str[len2] ; len2++);
    String temp;
    delete []temp.str;
    temp.str=new char[len1 + len2 +1];
    int i,j;
    for(i=0 ; this->str[i] ; i++)
        temp.str[i]=this->str[i];
     for(j=0 ; s.str[j] ; j++)
        temp.str[i+j]=s.str[j];
    temp.str[i+j]='\0';
    return temp;
}

//subscript operator
char& String::operator[](int index)
{
    return str[index];
}

//insertion and extraction operators
ostream& operator<<(ostream &out,String &s)
{
    out << s.str;
    return out;
}
istream& operator>>(istream &in,String &s)
{
    char buffer[1000];
    in.width(1000);
    in >> buffer;
    int len;
    for(len=0 ; buffer[len] ; len++);
    delete[] s.str;
    s.str=new char[len+1];
    int i;
    for(i=0 ; buffer[i] ; i++)
        s.str[i]=buffer[i];
    s.str[i]='\0';
    return in;
}

//comparison operators
int String::compare(const String &s)
{
    int i=0;
    while(str[i] && s.str[i])
    {
        if(str[i]!=s.str[i])
            return str[i]-s.str[i];
        i++;
    }
    return str[i]-str[i];
}
bool String::operator==(const String& s)
{
    return compare(s)==0;
}

bool String::operator!=(const String& s)
{
    return compare(s)!=0;
}

bool String::operator>(const String& s)
{
    return compare(s)>0;
}

bool String::operator<(const String& s)
{
    return compare(s)<0;
}

bool String::operator>=(const String& s)
{
    return compare(s)>=0;
}

bool String::operator <= (const String& s)
{
    return compare(s) <= 0;
}


////////////friend functions definitions//////////

void strcpy(String &s1,const String &s2)
{
    int len=0;
    for(len=0 ; s2.str[len] ; len++);
    char *temp=new char[len+1];
    for(int i=0 ; i<=len ; i++)
        temp[i]=s2.str[i];
    delete [] s1.str;
    s1.str=temp;
}

void strncpy(String &s1,const String& s2,int n)
{
    if(n<0)
        return;
    char *temp= new char[n+1];
    int i;
    for(i=0 ; i<n && s2.str[i] ; i++)
        temp[i]=s2.str[i];
    while(i<n)
        temp[i++]='\0';
    temp[n]='\0';
    delete [] s1.str;
    s1.str=temp;
}

int strcmp(const String& s1,const String& s2)
{
    int i=0;
    while(s1.str[i] && s2.str[i])
    {
        if(s1.str[i] != s2.str[i])
            return s1.str[i]-s2.str[i];
        i++;
    }
    return s1.str[i]-s2.str[i];
}

int strncmp(const String& s1,const String& s2,int n)
{
    int i=0;
    for(i=0 ; i<n ; i++)
    {
        if(s1.str[i]!=s2.str[i])
           return s1.str[i]-s2.str[i];
        if(s1.str[i]=='\0')
            return 0;
    }
    return 0;
}

void strcat(String& s1,const String& s2)
{
    int len1,len2;
    for(len1=0 ; s1.str[len1] ; len1++);
    for(len2=0 ; s2.str[len2] ; len2++);
    char *temp = new char[len1+len2+1];
    int i,j;
    for(i=0 ; s1.str[i] ; i++)
        temp[i]=s1.str[i];
    for(j=0 ; s2.str[j] ; j++)
        temp[i+j]=s2.str[j];
    temp[len1+len2]='\0';
    delete [] s1.str;
    s1.str=temp;
}

void strncat(String& s1,const String& s2,int n)
{
    if(n<=0)
        return;
    int len1=0,len2=0;
    for(len1=0 ; s1.str[len1] ; len1++);
    for(len2=0 ; len2<n && s2.str[len2] ; len2++);
    char *temp=new char[len1+len2+1];
    int i,j;
    for(i=0 ; s1.str[i] ; i++)
        temp[i]=s1.str[i];
    for(j=0 ; j<len2 ; j++)
        temp[i+j]=s2.str[j];
    temp[len1+len2]='\0';
    delete []s1.str;
    s1.str=temp; 
}

void strrev(String& s)
{
    int len;
    for(len=0 ; s.str[len] ; len++);
    int i,j;
    char temp;
    for(i=0,j=len-1 ; i<j ; i++,j--)
    {
        temp=s.str[i];
        s.str[i]=s.str[j];
        s.str[j]=temp;
    }
}

void strupr(String & s)
{
    int i;
    for(i=0 ; s.str[i] ; i++)
    {
        if(s.str[i]>='a' && s.str[i]<='z')
            s.str[i]=s.str[i]-32;
    }
}

void strlwr(String &s)
{
    int i;
    for(i=0 ; s.str[i] ; i++)
    {
        if(s.str[i]>='A' && s.str[i]<='Z')
            s.str[i]=s.str[i]+32;
    }
}

char* strchr(String &s,char ch)
{
    int i;
    for(i=0 ; s.str[i] ; i++)
    {
        if(s.str[i] == ch)
            return &s.str[i];
    }
    return NULL;
}

char* strrchr(String &s,char ch)
{
    int len;
    for(len=0 ; s.str[len] ; len++);
    int i;
    for(i=len-1 ; s.str[i] ; i--)
    {
        if(s.str[i] == ch)
            return &s.str[i];
    }
    return NULL;
}

char* strstr(String &s,const char *sub)
{
    int i,j;
    for(i=0 ; s.str[i] ; i++)
    {
        for(j=0 ; sub[j] ; j++)
        {
            if(s.str[i+j] != sub[j])
                break;
        }
        if(sub[j]=='\0')
            return &s.str[i];
    }
    return NULL;
}

int strlen(const String &s)
{
    int len=0;
    for(len=0 ; s.str[len] ; len++);
    return len;
}


