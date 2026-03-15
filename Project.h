#ifndef PROJECT_H
#define PROJECT_H

#include <iostream>
#include <string>
#include <iomanip>
#include "AssetArray.h"
#include "defs.h"

using namespace std;

class Project {
		
	public:
		//constructor
		Project(const string& name, const string& description, const string& type);
		
		//destructor
		~Project();

        //getters
        const string& getName() const { return name; }
		
		//other
		bool addAsset(const Asset& asset);
        bool deleteAsset(const string& name);
        void cloneAssetsFrom(const Project& other);
        int numAssets() const;
        void print() const;
        void printAssets() const;

    private:
		string name;
        string description;
        string type;

        AssetArray assets;

};
#endif
