class FizzBuzz {
public:
    int n,i=1;
    mutex m;
    condition_variable cv;
    FizzBuzz(int n) {
        this->n = n;
    }
    // printNumber(x) outputs "x", where x is an integer.
    void number(function<void(int)> printNumber) {
        while(true){
            unique_lock<mutex> lock(m);
            cv.wait(lock,[&](){
                return i>n || (i%3!=0 && i%5!=0);
            });
            if(i>n) 
            return;
            printNumber(i);
            i++;
            cv.notify_all();
        }
    }

    // printFizz() outputs "fizz".
    void fizz(function<void()> printFizz) {
        while(true){
            unique_lock<mutex> lock(m);
            cv.wait(lock,[&](){
                return i > n || (i % 3 == 0 && i % 5 != 0);
            });
            if (i > n) return;
            printFizz();
            i++;
            cv.notify_all();
        }
    }

    // printBuzz() outputs "buzz".
    void buzz(function<void()> printBuzz) {
        while (true) {
            unique_lock<mutex> lock(m);
            cv.wait(lock, [&]() {
                return i > n || (i % 3 != 0 && i % 5 == 0);
            });
            if (i > n) return;
            printBuzz();
            i++;
            cv.notify_all();
        }
    }

    // printFizzBuzz() outputs "fizzbuzz".
    void fizzbuzz(function<void()> printFizzBuzz) {
        while (true) {
            unique_lock<mutex> lock(m);
            cv.wait(lock, [&]() {
                return i > n || i % 15 == 0;
            });
            if (i > n) return;
            printFizzBuzz();
            i++;
            cv.notify_all();
        }
        
    }
};