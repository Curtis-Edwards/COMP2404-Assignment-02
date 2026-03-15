#include "ProjectManager.h"

//constructor
ProjectManager::ProjectManager() {}

//destructor
ProjectManager::~ProjectManager() {
    while (projects.size() > 0) {
        Project* p = projects.remove(0);
        delete p;
    }
}

//other
bool ProjectManager::addProject(const string& name, const string& description, const string& type) {

    if (projects.isFull()) {
        cout << "Error: Project list is full." << endl;
        return false;
    }

    Project* p = new Project(name, description, type);
    return projects.add(p);
}

void ProjectManager::deleteProject(int index) {

    Project* removed = projects.remove(index);

    if (removed == nullptr) {
        cout << "Error: Invalid project index." << endl;
        return;
    }

    delete removed;
}

void ProjectManager::cloneProject(int cloneTo, int cloneFrom) {

    Project* to = projects.get(cloneTo);
    Project* from = projects.get(cloneFrom);

    if (to == nullptr || from == nullptr) {
        cout << "Error: Invalid project index for cloning." << endl;
        return;
    }

    to->cloneAssetsFrom(*from);
}

Project* ProjectManager::getProject(int index) const {
    return projects.get(index);
}

void ProjectManager::printProjects() const {

    if (projects.size() == 0) {
        cout << "No projects available." << endl;
        return;
    }

    for (int i = 0; i < projects.size(); ++i) {
        cout << "Index: " << i << endl;
        projects.get(i)->print();
        cout << endl;
    }
}

void ProjectManager::printProjectDetails(int index) const {

    Project* p = projects.get(index);

    if (p == nullptr) {
        cout << "Error: Invalid project index." << endl;
        return;
    }

    p->printAssets();
}
