CXX = g++
CXXFLAGS = -Wall -Wextra
TARGET = starrez
OBJS = main.o Student.o Room.o Reservation.o StudentManager.o RoomManager.o ReservationManager.o UserRole.o StudentRole.o AdminRole.o Application.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Application.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Student.o: Student.cpp Student.h
	$(CXX) $(CXXFLAGS) -c Student.cpp

Room.o: Room.cpp Room.h
	$(CXX) $(CXXFLAGS) -c Room.cpp

Reservation.o: Reservation.cpp Reservation.h
	$(CXX) $(CXXFLAGS) -c Reservation.cpp

StudentManager.o: StudentManager.cpp StudentManager.h Student.h
	$(CXX) $(CXXFLAGS) -c StudentManager.cpp

RoomManager.o: RoomManager.cpp RoomManager.h Room.h
	$(CXX) $(CXXFLAGS) -c RoomManager.cpp

ReservationManager.o: ReservationManager.cpp ReservationManager.h Reservation.h
	$(CXX) $(CXXFLAGS) -c ReservationManager.cpp

UserRole.o: UserRole.cpp UserRole.h
	$(CXX) $(CXXFLAGS) -c UserRole.cpp

StudentRole.o: StudentRole.cpp StudentRole.h UserRole.h Application.h
	$(CXX) $(CXXFLAGS) -c StudentRole.cpp

AdminRole.o: AdminRole.cpp AdminRole.h UserRole.h Application.h
	$(CXX) $(CXXFLAGS) -c AdminRole.cpp

Application.o: Application.cpp Application.h StudentManager.h RoomManager.h ReservationManager.h UserRole.h StudentRole.h AdminRole.h
	$(CXX) $(CXXFLAGS) -c Application.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
