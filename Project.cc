#include "Project.h"

//constructor
Project::Project(const string& name, const string& description, const string& type): name(name), description(description), type(type) {}

//destructor
Project::~Project() {
    while (assets.size() > 0) {
        Asset* a = assets.remove(0);
        delete a;
    }
}

//other
bool Project::addAsset(const Asset& asset) {
    if (assets.isFull()) {
        return false;
    }

    Asset* copy = new Asset(asset);
    return assets.add(copy);
}

bool Project::deleteAsset(const string& name) {
    Asset* removed = assets.remove(name);

    if (removed == nullptr) {
        return false;
    }

    delete removed;
    return true;
}

void Project::cloneAssetsFrom(const Project& other) {

    // First delete current assets
    while (assets.size() > 0) {
        Asset* a = assets.remove(0);
        delete a;
    }

    // Now deep copy from other
    for (int i = 0; i < other.assets.size(); ++i) {
        Asset* original = other.assets.get(i);
        Asset* copy = new Asset(*original);
        assets.add(copy);
    }
}

int Project::numAssets() const {
    return assets.size();
}

void Project::print() const {
    cout << "Name:        " << name << endl;
    cout << "Description: " << description << endl;
    cout << "Type:        " << type << endl;
    cout << "Assets:      " << assets.size() << endl;
}

void Project::printAssets() const {
    print();

    for (int i = 0; i < assets.size(); ++i) {
        assets.get(i)->printWithIcon();
    }
}
