#ifndef ASSET_H
#define ASSET_H

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Asset {
		
	public:
		//constructor
		Asset(const string &name, const string &description, const string &icon);
		
		//getters
		const string& getName() const { return name; }
		
		//other
		void print() const;
		void printWithIcon() const;

	private:
		//variables
		string name;
		string description;
		string icon;

};
#endif
