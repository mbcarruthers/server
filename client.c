#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <zlib.h>

int main(void)
{
    //create socket
    int network_socket;
    network_socket = socket(AF_INET, SOCK_STREAM, 6);
    //specify address
    struct sockaddr_in server_address;
    server_address.sin_family = AF_INET;
    server_address.sin_port = htons(9002);
    server_address.sin_addr.s_addr = INADDR_ANY;
    //attempt connection
    int connection_status = connect(network_socket, (struct sockaddr*) &server_address, sizeof(server_address));
    //test connection
    if(connection_status == -1)
    {
        fprintf(stderr , "There is something wrong with the connection \n");
	return 1;
    }
    char server_response[256];

    //receive data from server
    recv(network_socket, &server_response,sizeof(server_response), 0);
    //print data received
    printf("The server has sent: %s\n", server_response);

    //close the socket
    close(network_socket); //may be incorrect, uses zlib.h. original has just `close(sock)`, while there was no `sock` variable present.
                            // so there could be a few issues here.
    return 0;
}
