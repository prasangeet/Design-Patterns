#include<bits/stdc++.h>

using namespace std;

/**
 * Problem statement:
 * Imagine you are creating a furniture shop simulator. Your Code consists of classes that represent:
 * 1. A family of related products, say: Chair + Sofa + CoffeeTable
 * 2. Several variants of this family. e.g. products Chair + Sofa + CoffeeTable are available in these variants:
 * Modern, Victorian, ArtDeco.
 * 
 * You need a way to create individual furniture objects so that they match other objects
 * of the same family. Customers get quite mad when they recieve non-matching furniture.
 */

class FurnitureFactory {
public:
    virtual ~FurnitureFactory() = default;

    virtual string createChair() const = 0;
    virtual string createSofa() const = 0;
    virtual string createCoffeeTable() const = 0;
};

class ModernFurnitureFactory : public FurnitureFactory {
public:
    string createChair() const override {
        return "Modern Chair";
    }

    string createSofa() const override {
        return "Modern Sofa";
    }

    string createCoffeeTable() const override {
        return "Modern Coffee Table";
    }
};

class VictorianFurnitureFactory : public FurnitureFactory {
public:
    string createChair() const override {
        return "Victorian Chair";
    }
    string createSofa() const override {
        return "Victorian Sofa";
    }
    string createCoffeeTable() const override {
        return "Victorian Coffee Table";
    }
};

class ArtDecoFurnitureFactory : public FurnitureFactory {
public:
    string createChair() const override {
        return "Art Deco Chair";
    }
    string createSofa() const override {
        return "Art Deco Sofa";
    }
    string createCoffeeTable() const override {
        return "Art Deco Coffee Table";
    }
};

class Chair {
    string type;
public:
    explicit Chair(const string& type) : type(type) {}
    string getType() const {
        return type;
    }
};

class Sofa {
    string type;
public:
    explicit Sofa(const string& type) : type(type) {}
    string getType() const {
        return type;
    }
};

class CoffeeTable {
    string type;
public:
    explicit CoffeeTable(const string& type) : type(type) {}
    string getType() const {
        return type;
    }
};

void createFurniture(const FurnitureFactory& factory) {
    Chair chair(factory.createChair());
    Sofa sofa(factory.createSofa());
    CoffeeTable coffeeTable(factory.createCoffeeTable());

    cout << "Created: " << chair.getType() << ", "
         << sofa.getType() << ", "
         << coffeeTable.getType() << endl;
}

int main() {
    ModernFurnitureFactory modernFactory;
    createFurniture(modernFactory);

    VictorianFurnitureFactory victorianFactory;
    createFurniture(victorianFactory);

    ArtDecoFurnitureFactory artDecoFactory;
    createFurniture(artDecoFactory);

    return 0;
}