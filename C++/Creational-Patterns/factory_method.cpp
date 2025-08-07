#include<bits/stdc++.h>
using namespace std;

/**
 * The Product interface declares the operations that all concrete products must implement.
 */

class Product{
public:
    virtual ~Product() {}
    virtual string Operation() const = 0;
};

/**
 * Concrete products provides various implementations of the Product interface
 */

class ConcreteProduct1 : public Product {
public:
    string Operation() const override {
        return "{Result of the ConcreteProduct1}";
    }
};

class ConcreteProduct2 : public Product {
public:
    string Operation() const override {
        return "{Result of the ConcreteProduct2}";
    }
};

/**
 * The Creator class declares the factory method that is supposed to return an
 * object of the Product class. The Creator's subclasses usually provide the 
 * implementation of this method.
 */

class Creator {
    /**
     * Note that the Creator may also provide some default implementation of the 
     * factory method
     */

public:
    virtual ~Creator() {};
    virtual Product* FactoryMethod() const = 0;

    /**
     * Also note that, despite its name, the Creator's primary responsibility is
     * not creating products. Usually it contains more bussiness logic that relies
     * on Product objects, returned by the factory method. Subclasses can indirectly
     * change that bussiness logic by overiding the factory method and returning a
     * different type of product returning from it.
     */

    string SomeOperation() const {
        // Call the factory method to create a Product object
        Product* product = this->FactoryMethod();
        // now use the product
        string result = "Creator: The same creator's code has just worked with " + product->Operation();
        delete product;
        return result;
    }
};

/**
 * Concrete Creators override the factory method in order to change the
 * resulting product's type
 */

class ConcreteCreator1 : public Creator {
    /**
     * Note that the signature of the method still uses the abstract product type,
     * even though the concrete product is actually returned from the method. This
     * way the creator can stay independent of concrete product classes.
     */
public:
    Product* FactoryMethod() const override {
        return new ConcreteProduct1();
    }
};

class ConcreteCreator2 : public Creator {
public:
    Product* FactoryMethod() const override {
        return new ConcreteProduct2();
    }
};

/**
 * The client code works with an instance of concrete creator, albeit through
 * its base interface. As long as the client keeps working with the creator via
 * the base interface, you can pass it any creator's subclass.
 */

void ClientCode(const Creator& creator){
    cout << "Client: I'm not aware of the creator's class but it still works. \n" << creator.SomeOperation() << endl;
}

int main(){
    cout << "App: Launched with ConcreteCreator1. \n";
    Creator* creator1 = new ConcreteCreator1;
    ClientCode(*creator1);
    cout<<endl;
    cout<< "App: Launched with ConcreteCreator2. \n";
    Creator* creator2 = new ConcreteCreator2;
    ClientCode(*creator2);
    cout<<endl;

    delete creator1;
    delete creator2;
    return 0;
}