FLAGS=$(mysql_config --cflags --libs)
g++ src/*.cpp $FLAGS -o main
./main

rm -f *.o