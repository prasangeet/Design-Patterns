from __future__ import annotations
from abc import ABC, abstractmethod

class Creator(ABC):
    """
    The Creator class declares the factory method that is supposed to return an object of a Product class
    The Creator's subclasses usually provide the implementation of this method.
    """

    @abstractmethod
    def factory_method(self):
        """
        The factory method is supposed to return an object of a Product class.
        """
        pass

    def some_operation(self) -> str:
        """
        The Creator's default implementation of the operation uses the Product object returned by the factory method.
        """
        product = self.factory_method()
        return f"Creator: The same creator's code has just worked with {product.operation()}"
    

"""
Concrete Creators override the factory method in order to change the resulting product's type.
"""

class ConcreteCreator1(Creator):
    def factory_method(self) -> ConcreteProduct1:
        return ConcreteProduct1()
    

class ConcreteCreator2(Creator):
    def factory_method(self) -> ConcreteProduct2:
        return ConcreteProduct2()
    
class Product(ABC):
    """
    The Product interface declares the operations that all concrete products must implement.
    """

    @abstractmethod
    def operation(self) -> str:
        pass

class ConcreteProduct1(Product):
    def operation(self) -> str:
        return "Result of ConcreteProduct1"
    

class ConcreteProduct2(Product):
    def operation(self) -> str:
        return "Result of ConcreteProduct2"
    
def client_code(creator: Creator) -> None:
    """
    The client code works with an instance of a concrete creator, albeit through its base interface.
    As long as the client code works with the creator via the base interface, you can pass it any creator's subclass.
    """
    print(f"Client: I'm not aware of the creator's class, but it still works.\n{creator.some_operation()}\n")

if __name__ == "__main__":
    print("App: Launched with the ConcreteCreator1.")
    client_code(ConcreteCreator1())

    print("App: Launched with the ConcreteCreator2.")
    client_code(ConcreteCreator2())