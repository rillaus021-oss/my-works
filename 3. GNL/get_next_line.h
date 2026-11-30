#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE = 42;
#endif

# include <stdlib.h>
# include <unistd.h>

size_t	ft_strlen(const char *str);
char	*ft_substr(char const *s, unsigned int start, size_t len);
void	*ft_memcpy(void *dest, const void *src, size_t n);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strchr(const char *s, int c);
char	*ft_extract_line(char *buffer, int len);
char	*ft_extract_rest(char *buffer);
char	*ft_append_buffer(char *tab, char *buffer);
char	*ft_read_line(int fd, char *tab);
char    *get_next_line(int fd);

#endif