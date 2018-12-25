# Client / Server TCP program

* to compile client : `clang -Wall client.c -o client`
* to compile server : `clang -Wall server.c -o server`

* to run : `./server` and then in another terminal but the same directory `./client`

I am not sure where this code came from honestly. I remember writing it but i think that i was following a guide or something. If i was i really wish
that i could get my hands on that again. 


All the program does is wait for a connection to server and when a connection is made the server sends a message that connection was successful 
and then closes the program.
