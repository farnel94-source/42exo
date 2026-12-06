#include <stdio.h>
#include <string.h> // Pour la vraie strlcpy et strcmp
#include "libft.h"  // Ton header

void test_case(const char *test_name, const char *src, size_t size)
{
    char dst_std[20];
    char dst_ft[20];
    size_t ret_std;
    size_t ret_ft;

    // On remplit les buffers avec des 'X' pour bien voir où le '\0' est posé
    memset(dst_std, 'X', 20);
    memset(dst_ft, 'X', 20);

    ret_std = strlcpy(dst_std, src, size);
    ret_ft = ft_strlcpy(dst_ft, src, size);

    printf("=== %s (size = %zu) ===\n", test_name, size);
    printf("Retour : std = %zu | ft = %zu\n", ret_std, ret_ft);
    if (size > 0)
        printf("Chaine : std = \"%s\" | ft = \"%s\"\n", dst_std, dst_ft);

    // Vérification automatique
    if (ret_std == ret_ft && ((size == 0 && dst_ft[0] == 'X') || strcmp(dst_std, dst_ft) == 0))
        printf("-> OK !\n\n");
    else
        printf("-> ERREUR !\n\n");
}

int main(void)
{
    test_case("1. Copie normale", "Salut", 10);
    test_case("2. Taille exacte (5 lettres + \\0)", "Salut", 6);
    test_case("3. Chaine coupee (troncature)", "Bonjour le monde", 8);
    test_case("4. Size vaut 1 (juste le \\0)", "Salut", 1);
    test_case("5. Size vaut 0 (rien copie)", "Salut", 0);
    test_case("6. Source vide", "", 5);
    return (0);
}

