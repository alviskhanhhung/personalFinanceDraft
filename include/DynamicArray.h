#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

template <typename T>
class DynamicArray{
private:
    T* data;
    int size;
    int capacity;
public:
    void init(){
        data = nullptr;
        size = capacity = 0;
    }
    DynamicArray(){
        init();
    }
    int getCapacity(){
        return capacity;
    }
    int getSize(){
        return size;
    }
    T& getData(int id) {
        // chu y la id < size, neu khong se co loi
        return data[id];
    }

    void push_back(const T& value){
        if (size == capacity){
            if (capacity == 0) capacity = 1;
            else capacity *= 2;
            
            T* NewArray = new T[capacity];

            for (int i = 0; i < size; i++){
                NewArray[i] = data[i];
            }

            delete[] data;
            data = NewArray;
            NewArray = nullptr;

        }
        data[size] = value;
        size++;
    }
    void deleteID(int id){
        if (id < 0 || id >= size) return;

        for (int i = id; i < size - 1; i++){
            data[i] = data[i + 1];
        }
        size--;
    }

    const T& getData(int id) const {
        return data[id];
    }

    const int getSize() const {
        return (int)size;
    }
};


#endif