/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   essai.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabelkac <firenectaid@gmail.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 16:15:51 by dabelkac          #+#    #+#             */
/*   Updated: 2025/09/27 22:39:13 by dabelkac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <numbers.dict>
#include <fcnt1.h>

int	ca_ecrit(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	ca_compte(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int ca_lit_lefichier(const char* filename, char* buffer)
{
	int fd = open(filename, 0_RDONLY);
	if (fd == -1)
		return (-1);
	int bytes = read(fd, buffer, 4056);
	close(fd)
	if (bytes > 0) buffer[bytes] = '\0';
	return (bytes);
}

int	ca_trouve_unnb_dans_lefichier(const char* file_content, int content_len, const char* number_str, int number_len)
{
    int pos = 0;

    while (pos < content_len) {
        int match = 0;

        /*verifier si on trouve le nombre*/
        while (match < number_len && 
               file_content[pos + match] == number_str[match]) {
            match++;
        }

        /*Si trouve et suivi de ": "*/
        if (match == number_len && file_content[pos + match] == ':') {
            pos += match + 2; // Saute ": "

            /* Afficher le texte anglais*/
            while (pos < content_len && 
                   file_content[pos] != '\n' && 
                   file_content[pos] != '\r') {
                write(1, &file_content[pos], 1);
                pos++;
            }
            return;
        }

        /*Aller à la ligne suivante*/
        while (pos < content_len && file_content[pos] != '\n') pos++;
        pos++;
    }

    print_str("not found");
}
