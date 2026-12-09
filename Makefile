CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

all: robotic_arm

robotic_arm: main.o RoboticArm.o
	$(CXX) $(CXXFLAGS) -o robotic_arm main.o RoboticArm.o

main.o: main.cpp RoboticArm.h
	$(CXX) $(CXXFLAGS) -c main.cpp

RoboticArm.o: RoboticArm.cpp RoboticArm.h
	$(CXX) $(CXXFLAGS) -c RoboticArm.cpp

test: all
	./robotic_arm

clean:
	rm -f *.o robotic_arm

.PHONY: all test clean
