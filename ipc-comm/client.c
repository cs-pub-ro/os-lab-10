/* SPDX-License-Identifier: BSD-3-Clause */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/socket.h>
#include <netinet/in.h>

#include "utils.h"

unsigned short remote_port = 4242;

static void send_receive(int fd)
{
	static char buffer[BUFSIZ];
	int rc;

	strcpy(buffer, "gogogo");
	printf("Sending message \"%s\"\n", buffer);

	/* Send message to server via socket. */
	rc = send(fd, buffer, BUFSIZ, 0);
	DIE(rc < 0, "send");

	/* Read message back from server via socket. */
	rc = recv(fd, buffer, BUFSIZ, 0);
	DIE(rc < 0, "recv");

	printf("Received message \"%s\"\n", buffer);
}

int main(void)
{
	int rc;
	int sockfd;

	return 0;
}
