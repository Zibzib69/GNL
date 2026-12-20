<<<<<<< HEAD
*This project has been created as part of the 42 curriculum by sqadwimi.*

# Description

**Get Next Line** est un projet en C qui consiste à créer une fonction capable de lire un fichier ou une entrée standard ligne par ligne.

À chaque appel, `get_next_line()` renvoie la prochaine ligne lue. Le caractère `\n` est inclus lorsqu'il est présent. La fonction renvoie `NULL` lorsqu'il n'y a plus rien à lire ou qu'une erreur se produit.

Ce projet permet notamment de comprendre l'utilisation des variables `static`, des descripteurs de fichiers et de l'allocation dynamique de mémoire.

# Instructions

Pour compiler les fichiers du projet :

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -c get_next_line.c get_next_line_utils.c
```

La valeur de `BUFFER_SIZE` peut être modifiée pour tester différentes tailles de lecture. Le projet doit également pouvoir être compilé sans définir cette macro, en utilisant la valeur par défaut prévue dans le code.

Pour tester la fonction, compilez les fichiers du projet avec votre propre fichier contenant `main()` :

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c -o gnl
./gnl
```

Remplacez `main.c` par le nom de votre fichier de test.

# Resources

- Documentation de `read()` : https://man7.org/linux/man-pages/man2/read.2.html
- Documentation de `malloc()` et `free()` : https://man7.org/linux/man-pages/man3/malloc.3.html
- Échanges et apprentissage entre étudiants (peer-to-peer learning).
- Documentation et tutoriels en ligne pour approfondir le C, les descripteurs de fichiers, les variables statiques et la gestion de la mémoire.
- L'IA a été utilisée comme aide à l'apprentissage pour clarifier certaines notions et mieux comprendre le fonctionnement du projet. Elle ne remplace pas le raisonnement personnel ni la compréhension du code.

# Algorithme

La fonction lit les données par blocs de taille `BUFFER_SIZE` jusqu'à trouver un retour à la ligne ou atteindre la fin du fichier. Une variable `static` conserve les données déjà lues qui n'ont pas encore été renvoyées. La fonction extrait la première ligne, la retourne, puis garde le reste pour l'appel suivant.
=======
# GNL
>>>>>>> github/main
