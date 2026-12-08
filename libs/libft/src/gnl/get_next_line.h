#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>
# define FD_SIZE 4096
# define BUFFER_SIZE 32
# include "../libft.h"

typedef struct s_gnl
{
	int		fd;
	char	*buf;
}	t_gnl;

char	*strjoin(char *s0, char *s2);
char	*ft_strdup_(char *s);
t_gnl	new_gnl(int fd, char *buf);

#endif
