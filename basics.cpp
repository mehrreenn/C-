/*
Two Employee of hp , Alexander and MengLi, they put together the components and made a library for further use.
STL---Standard template library.
It is a library of generic classes and functions.

STL is used because it is a good idea not to reinvent the wheel. 

We use STL as,
    Reuse:we reuse the well tested components (class and functions).
    Time:saves our time

Components of STL:
    Containers---an object which stores data, using template classes (eg., vector).
    Algorithms---set of procedure (OR procedure to process data) to which we use to manipulate the data and get result, using template functions (eg., sorting, searching).
    Iterators---an object which points to an element in a container. Handled just like pointers. Connects algorithms with containers.
All these works together in coordination.
*/

/*
CONTAINERS:An object which stores data, using template classes (eg., vector).
    Conatiners are of 3 types:
        1.Sequence Containers---stores data in linear fashion (eg., vector, list, dequeue).
            Vector---fast random access, middle insertion and deletion is slow, insertion at the end is fast.
            List---slow random access, middle insertion is fast , insertion and deletion at the end is fast.
        2.Associative Containers---designed in a way to get a faster access of elements and stores data in tree like structure (eg., map, multi map, set, multi set).
            All opearions are fast except random access.
        3.Derived Containers---derived from sequence and associative containers and provides us methods. It is used for real-world modelling (eg., stack, queue, priority queue).
            Speed of operations depends.
     


*/