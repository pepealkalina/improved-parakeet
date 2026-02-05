/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: preina-g <preina-g@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 10:20:53 by preina-g          #+#    #+#             */
/*   Updated: 2026/02/05 10:47:19 by preina-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_ping.h"

int main(int argc, char const *argv[])
{
    int sockfd;
    struct sockaddr addr_conn;
    int addrlen = sizeof(addr_conn);

    if (argc < 2)
        printf("Error: you need to especify the host");

    struct addrinfo hints = {
        .ai_family = AF_INET,
        .ai_socktype = SOCK_RAW,
        .ai_protocol = IPPROTO_ICMP
    };

    struct addrinfo *tmp;
    
    if (getaddrinfo(argv[2], NULL, &hints, &tmp))
        printf("Host: %s accesible", argv[1]);
    else
        printf("Host no encontrado");
    return 0;
}
