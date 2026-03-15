#ifndef PROJECTMANAGER_H
#define PROJECTMANAGER_H

#include <iostream>
#include <string>
#include <iomanip>
#include "ProjectArray.h"
#include "defs.h"

using namespace std;

class ProjectManager {

    public:
        //constructor
        ProjectManager();

        //destructor
        ~ProjectManager();

        //other
        bool addProject(const string& name, const string& description, const string& type);
        void deleteProject(int index);
        void cloneProject(int cloneTo, int cloneFrom);
        Project* getProject(int index) const;
        void printProjects() const;
        void printProjectDetails(int index) const;

    private:
        ProjectArray projects;
};

#endif
