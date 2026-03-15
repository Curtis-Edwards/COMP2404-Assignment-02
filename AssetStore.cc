#include "AssetStore.h"

//constructor
AssetStore::AssetStore() {}

//destructor
AssetStore::~AssetStore() {
    while (assets.size() > 0) {
        Asset* a = assets.remove(0);
        delete a;
    }
}

//other
bool AssetStore::addAsset(const string& name, const string& description, const string& icon) {

    if (assets.isFull()) {
        cout << "Error: Asset store is full." << endl;
        return false;
    }

    Asset* a = new Asset(name, description, icon);
    return assets.add(a);
}

void AssetStore::deleteAsset(int index) {

    Asset* removed = assets.remove(index);

    if (removed == nullptr) {
        cout << "Error: Invalid asset index." << endl;
        return;
    }

    delete removed;
}

Asset* AssetStore::getAsset(int index) const {
    return assets.get(index);
}

void AssetStore::printAssets() const {

    if (assets.size() == 0) {
        cout << "No assets available." << endl;
        return;
    }

    for (int i = 0; i < assets.size(); ++i) {
        cout << "Index: " << i << endl;
        assets.get(i)->print();
        cout << endl;
    }
}

void AssetStore::printAssetDetails(int index) const {

    Asset* a = assets.get(index);

    if (a == nullptr) {
        cout << "Error: Invalid asset index." << endl;
        return;
    }

    a->printWithIcon();
}
