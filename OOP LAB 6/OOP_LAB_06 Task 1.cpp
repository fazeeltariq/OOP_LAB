// Task # 1 By Muhammad Fazeel 24k-0919
#include <iostream>
#include <string>
using namespace std;

class Message
{
    private:
    string textMessage;
    public:
    Message(string message)
    {
        textMessage = message;
    }
    virtual string toString()
    {
        return textMessage;
    }
    void setMessage(string newmessage)
    {
        textMessage = newmessage;
    }
    string getTextMessage() const{
        return textMessage;
    }
};
class SMS : public Message
{
private:
    string recipientContactNo;
public:
    SMS(string msg, string contactno) : Message(msg)
    {
        recipientContactNo = contactno;
    }
    string getrecipientContactNo() { return recipientContactNo; }

    void setContactNo(string newNo)
    {
        recipientContactNo = newNo;
    }

    string toString() override
    {
        return "Recipient: " + recipientContactNo + "\nMessage: " + Message::toString();
    }
};
class Email : public Message
{
private:
    string sender, receiver, subject;

public:
    Email(string msg,string send,string rec,string sub) :Message(msg),sender(send),receiver(rec),subject(sub){}

    string toString() override
    {
        return"\nSender: "+sender+"\nReceiver:"+receiver+"\nSubject:"+subject+"\nMessage:"+getTextMessage();
    }

    void setSender(string sender)
    {
        this->sender = sender;
    }
    void setReciver(string receiver)
    {
        this->receiver = receiver;
    }
    void setSubject(string subject)
    {
        this->subject = subject;
    }

    string getSender() { return sender; }
    string getReceiver() { return receiver; }
    string getSubject() { return subject; }
};

string Messagenecoding(string &message)
{
    int length = message.length();
    for (int i = 0; i < length; i++)
    {
        if (message[i] == 'Z')
        {
            message[i] = 'A';
        }
        else if (message[i] == 'z')
        {
            message[i] = 'a';
        }
        else if (message[i] >= 'A' && message[i] <= 'Z')
        {
            message[i] += 1;
        }

        else if (message[i] >= 'a' && message[i] <= 'z')
        {
            message[i] += 1;
        }
    }
    return message;
}
bool ContainsKeyword(const Message &messageObject, const string &keyword)
{
    int j = 0, found = 0, l = 0;
    string message = messageObject.getTextMessage();
    int length=message.length();
    for (int i = 0; i<length ; i++)
    {
        if (keyword[j] == message[i])
        {
            for (int k = i; k < keyword.length(); k++)
            {
                if (keyword[j] != message[i])
                {
                    found = 1;
                }
                j++;
                i++;
            }
            if (found == 0)
                return true;
            j = 0;
        }
    }
    if (found == 0)
        return false;
}

int main()
{
    SMS s1("Hello my name is Fazeel", "24k-0919");
    Email email("Hello This is Ahmad", "Aiman", "Fazeel", "CodersCup");
    cout << "SMS: " << s1.toString()<< endl;
     cout<<"\n-----------------------------------------\n";
    cout << "Email: " << email.toString() << endl;
    cout<<"\n-----------------------------------------\n";
    // Functionality to check keyword:
    string keyword;
    cout<<"\nEnter the keyword to find in email: ";
    cin>>keyword;
    bool found=ContainsKeyword(email,keyword);
    if(found==true){
        cout<<"\nEmail Contains the keyword: ";
    }
    else cout<<"\nEmail doest not contain the keyword: ";

    string keyword2;
    cout<<"\nEnter the keyword to find in SMS: ";
    cin>>keyword2;
    bool found=ContainsKeyword(s1,keyword2);
    if(found==true){
        cout<<"\nSMS Contains the keyword: ";
    }
    else cout<<"\nSMS doest not contain the keyword: ";
    // Functionality for Encoding test
    string original = "This is Java";
    cout << "\nOriginal Message is : " << original << endl;
     string encoded= Messagenecoding(original);
    cout << "\nEncoded Message is : " << encoded << endl;
    return 0;
}