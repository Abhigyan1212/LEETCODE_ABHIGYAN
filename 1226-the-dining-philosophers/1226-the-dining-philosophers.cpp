class DiningPhilosophers {
public:
    mutex forks[5];
    DiningPhilosophers() {
        
    }

    void wantsToEat(int phil,
                    function<void()> pickLeftFork,
                    function<void()> pickRightFork,
                    function<void()> eat,
                    function<void()> putLeftFork,
                    function<void()> putRightFork) {
                        int left=phil;
                        int right=(phil+1)%5;
                        lock(forks[left],forks[right]);
                        pickLeftFork();
                        pickRightFork();
                        eat();
                        putLeftFork();
                        putRightFork();
                        forks[left].unlock();
                        forks[right].unlock();
		
    }
};