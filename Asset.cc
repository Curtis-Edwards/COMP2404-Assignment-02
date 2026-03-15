#include "Asset.h"

Asset::Asset(const string& name, const string& description, const string& icon): name(name), description(description), icon(icon) {}

void Asset::print() const {
    cout<<"Name:        "<<name<<endl;
    cout<<"Description: "<<description<<endl;
}

void Asset::printWithIcon() const {
    cout<<"Name:        "<<name<<endl;
    cout<<"Description: "<<description<<endl;
    cout<<"Icon: "<<endl<<icon<<endl;
}