#ifndef ASSETSTORE_H
#define ASSETSTORE_H

#include <iostream>
#include <string>
#include <iomanip>
#include "AssetArray.h"

using namespace std;

class AssetStore {

    public:
        //constructor
        AssetStore();

        //destructor
        ~AssetStore();

        //other
        bool addAsset(const string& name, const string& description, const string& icon);
        void deleteAsset(int index);
        Asset* getAsset(int index) const;
        void printAssets() const;
        void printAssetDetails(int index) const;

    private:
        AssetArray assets;
};
#endif
