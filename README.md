*This project has been created as part of the 42 curriculum by sqadwimi.*

# Description

Get Next Line est un projet de 42 qui consiste à créer une fonction capable de lire un fichier ligne par ligne.
La fonction `get_next_line()` retourne une ligne à chaque appel, jusqu'à la fin du fichier.
Le projet utilise un buffer pour lire les données progressivement. Une variable `static` permet de conserver les caractères restants entre deux appels.
L'algorithme recherche le caractère `\n`, ajoute les caractères lus à la ligne et recommence jusqu'à trouver une ligne complète ou atteindre la fin du fichier.

# Instructions

**Compilation sans BUFFER_SIZE :**

```bash
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c main.c
```

**Compilation avec BUFFER_SIZE :**

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c
```

`main.c` est utilisé uniquement pour les tests.

# Resources

- `man read` : documentation de la fonction read().
- `man malloc` : documentation de malloc().
- `man free` : documentation de free().
- Documentation du langage C.

L'IA a été utilisée pour comprendre certaines notions du langage C, notamment les variables static, les buffers et la gestion de la mémoire, ainsi que pour obtenir de l'aide dans la recherche et la correction d'erreurs.