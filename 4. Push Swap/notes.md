# PUSH_SWAP — NOTES DE COURS

## 1. Objectif du projet

- Trier des nombres dans l'ordre croissant.
- Utiliser uniquement deux piles : A et B.
- Utiliser uniquement les 11 mouvements autorisés.
- Effectuer le moins de mouvements possible.
- Afficher les instructions de tri, et non les nombres triés.

Au départ : A contient tous les nombres, B est vide.

À la fin : A est triée, B est vide.

## 2. Les piles (Stack)

Une pile fonctionne comme une pile de cartes.

- Sommet : premier élément.
- Fond : dernier élément.
- La pile B sert à stocker temporairement des nombres.

On peut représenter une pile avec un tableau ou une liste chaînée.

## 3. Les listes chaînées

Une liste chaînée est un ensemble de maillons reliés entre eux.

Chaque maillon contient :
- Une valeur (int).
- Un pointeur vers le maillon suivant (next).

Exemple :

A → [4] → [2] → [1] → NULL

NULL indique la fin de la liste.

On utilise des structures pour créer les maillons, malloc pour les allouer et free pour les libérer.

## 4. Les 11 mouvements

SWAP : échanger les deux premiers éléments.

- sa : échange dans A.
- sb : échange dans B.
- ss : échange dans les deux piles.

PUSH : transférer le premier élément vers l'autre pile.

- pa : de B vers A.
- pb : de A vers B.

ROTATE : mettre le premier élément tout en bas.

- ra : rotation de A.
- rb : rotation de B.
- rr : rotation des deux piles.

REVERSE ROTATE : mettre le dernier élément tout en haut.

- rra : rotation inverse de A.
- rrb : rotation inverse de B.
- rrr : rotation inverse des deux piles.

Une instruction combinée (ss, rr, rrr) compte comme un seul mouvement.

## 5. Les arguments (argc et argv)

Exemple : ./push_swap 4 2 1

argc = nombre d'arguments, programme compris.

argv = tableau contenant les arguments sous forme de chaînes de caractères.

- argv[0] = "./push_swap"
- argv[1] = "4"
- argv[2] = "2"
- argv[3] = "1"

Il faut convertir les chaînes en nombres entiers.

## 6. Le parsing

Le parsing consiste à analyser et vérifier les arguments avant de les utiliser.

Il faut vérifier :
- Que chaque argument est un entier.
- Qu'il n'y a pas de lettres.
- Qu'il n'y a pas de doublons.
- Que les nombres ne dépassent pas les limites d'un int.
- Que les options reçues sont valides.

INT_MIN = -2147483648

INT_MAX = 2147483647

Fonctions utiles de Libft : ft_atoi, ft_isdigit, ft_split, ft_strncmp.

Attention : ft_atoi seul ne suffit pas pour sécuriser la conversion.

En cas d'erreur : afficher "Error\n" sur stderr.

## 7. Les descripteurs (fd)

- 0 : stdin (entrée standard).
- 1 : stdout (sortie standard).
- 2 : stderr (sortie d'erreur).

Les mouvements doivent être affichés sur stdout.

Les erreurs et le benchmark doivent être affichés sur stderr.

## 8. Les algorithmes

Un algorithme est une suite d'étapes permettant de résoudre un problème.

C'est comme une recette de cuisine : on suit plusieurs instructions pour obtenir un résultat.

Un algorithme de tri permet de ranger des nombres dans le bon ordre.

## 9. La complexité (Big-O)

La complexité indique comment la quantité de travail augmente selon le nombre d'éléments.

n = nombre d'éléments.

- O(1) : travail constant.
- O(n) : travail proportionnel au nombre d'éléments.
- O(n log n) : croissance relativement faible.
- O(n√n) : croissance intermédiaire.
- O(n²) : croissance importante.

Exemple pour 100 éléments (ordres de grandeur) :

- n = 100
- n log₂ n ≈ 664
- n√n = 1 000
- n² = 10 000

Dans Push_swap, on mesure surtout la complexité en nombre de mouvements générés.

La complexité spatiale correspond à la quantité de mémoire utilisée.

## 10. Le Disorder (désordre) ✅

Le disorder mesure à quel point une pile est mal triée.

- 0 % : parfaitement triée.
- 100 % : complètement inversée.

On compare chaque nombre avec tous les nombres situés après lui.

Une inversion = un grand nombre placé avant un plus petit.

Exemple : 3 1 2

- 3 > 1 : erreur.
- 3 > 2 : erreur.
- 1 > 2 : non.

2 erreurs sur 3 comparaisons.

Disorder = 2 / 3 = 66,67 %.

Formule :

disorder = nombre d'inversions / nombre de paires

Attention :
- Calculer le désordre avant tout mouvement.
- Éviter la division entière.
- Retourner 0 si moins de deux nombres.

## 11. L'indexation ✅

Donner un rang à chaque nombre selon sa position dans l'ordre croissant.

Exemple :

- 500 → index 2
- -42 → index 0
- 8 → index 1

Pile originale : 500 -42 8

Index associés : 2 0 1

Le plus petit nombre possède l'index 0.

Cela permet de travailler avec des petits nombres positifs ou nuls, tout en conservant les valeurs originales.

Utile pour le Chunk Sort et le Radix Sort.

## 12. Algorithme SIMPLE — O(n²)

Solution envisagée : extraction du minimum (Min Extraction).

Principe :

1. Chercher le plus petit nombre de A.
2. Le faire remonter au sommet.
3. Le transférer dans B.
4. Recommencer.
5. Tout remettre dans A.

Exemple (étapes intermédiaires) :

A : 3 1 2 | B : vide

A : 2 3 | B : 1

A : 3 | B : 2 1

A : vide | B : 3 2 1

A : 1 2 3 | B : vide

Autres solutions possibles :
- Selection Sort : rechercher le minimum.
- Insertion Sort : insérer à la bonne place.
- Bubble Sort : échanger les voisins mal rangés.
- Min/Max Extraction : extraire les extrêmes.

## 13. Algorithme MEDIUM — O(n√n)

Solution envisagée : Chunk Sort.

Chunk = groupe ou morceau.

Principe :

1. Attribuer un index à chaque nombre.
2. Diviser les index en groupes.
3. Transférer les groupes vers B.
4. Récupérer les nombres du plus grand au plus petit.
5. Reconstruire A dans le bon ordre.

Exemple avec 9 nombres :

- Groupe 1 : 0 1 2
- Groupe 2 : 3 4 5
- Groupe 3 : 6 7 8

On utilise environ √n groupes de √n éléments.

L'objectif est de limiter les déplacements inutiles.

Autres solutions possibles : Block Sort, Bucket Sort, tri par plages de valeurs.

Attention : il faut organiser les rotations correctement pour respecter la complexité demandée.

## 14. Algorithme COMPLEX — O(n log n)

Solution envisagée : Radix Sort.

Principe : trier les nombres en étudiant leurs bits un par un.

On utilise les index plutôt que les valeurs originales.

Pour chaque bit :

- Si le bit vaut 0 : pb.
- Si le bit vaut 1 : ra.
- Lorsque tous les éléments ont été examinés : remettre B dans A.
- Recommencer avec le bit suivant.

On commence par le bit le plus à droite.

Autres solutions proposées par le sujet :
- Merge Sort : diviser puis fusionner.
- Quick Sort : séparer autour d'une valeur pivot.
- Heap Sort : utiliser une structure appelée tas.
- Binary Indexed Tree : utiliser une structure arborescente pour faciliter certains calculs.

Ces autres méthodes sont plus complexes à adapter aux piles.

## 15. Le binaire

Le binaire est une manière de représenter les nombres uniquement avec des 0 et des 1.

Un bit = un 0 ou un 1.

Décimal → Binaire

- 0 → 0000
- 1 → 0001
- 2 → 0010
- 3 → 0011
- 4 → 0100
- 5 → 0101
- 6 → 0110
- 7 → 0111
- 8 → 1000

Chaque position représente une puissance de 2.

Exemple : 0101 = 4 + 1 = 5.

Opérateurs utiles en C :

- >> : décaler les bits vers la droite.
- & : comparer les bits.

(index >> i) & 1

Cette expression permet de récupérer le bit numéro i.

## 16. Algorithme ADAPTIVE

Choisir automatiquement une méthode selon le désordre initial.

- Disorder inférieur à 20 % : Simple.
- Disorder de 20 % à moins de 50 % : Medium.
- Disorder supérieur ou égal à 50 % : Complex.

Si la pile est déjà triée, aucun mouvement nécessaire.

Les seuils sont imposés par le sujet.

Les méthodes précises sont à choisir et à justifier.

## 17. Les flags (options)

Les flags permettent de choisir la stratégie utilisée.

- --simple : force Simple.
- --medium : force Medium.
- --complex : force Complex.
- --adaptive : choisit selon le désordre.
- --bench : affiche les statistiques.

Sans flag : Adaptive par défaut.

Chaque stratégie doit fonctionner avec toutes les entrées valides.

## 18. Le Benchmark

Le benchmark est un bilan des performances du programme.

Il affiche :
- Le pourcentage de désordre (deux décimales).
- La stratégie utilisée.
- Sa complexité.
- Le nombre total de mouvements.
- Le nombre d'utilisations de chaque instruction.

Il apparaît uniquement avec --bench.

Il doit être affiché sur stderr après le tri.

## 19. Le Checker

Programme fourni par 42 permettant de vérifier notre tri.

Il reçoit les nombres et applique les mouvements générés par Push_swap.

- OK : tri réussi.
- KO : tri incorrect.

Il vérifie que A est triée et B est vide.

Pas besoin de coder notre propre checker dans cette version du sujet.

## 20. Commandes utiles

./push_swap 3 2 1

Lancer le programme.

./push_swap --simple 3 2 1

Forcer une stratégie.

./push_swap 3 2 1 | wc -l

Compter les mouvements.

./push_swap 3 2 1 | ./checker_linux 3 2 1

Vérifier le tri.

shuf -i 0-9999 -n 100

Générer 100 nombres distincts aléatoires.

| : transmettre la sortie d'un programme à un autre.

\> : rediriger stdout vers un fichier.

2> : rediriger stderr vers un fichier.

## 21. Performances attendues

Pour 100 nombres :
- Minimum : moins de 2 000 mouvements.
- Bon : moins de 1 500.
- Excellent : moins de 700.

Pour 500 nombres :
- Minimum : moins de 12 000 mouvements.
- Bon : moins de 8 000.
- Excellent : moins de 5 500.


## 22. Ordre de développement envisagé

1. Créer les structures.
2. Apprendre à manipuler les listes chaînées.
3. Créer les piles A et B.
4. Parser les arguments.
5. Gérer les erreurs.
6. Coder les 11 mouvements.
7. Vérifier si une pile est triée.
8. Coder Simple.
9. Calculer le disorder.
10. Attribuer les index.
11. Coder Medium.
12. Coder Complex.
13. Coder Adaptive.
14. Gérer les flags.
15. Créer le Benchmark.
16. Optimiser les algorithmes.
17. Tester la mémoire.
18. Vérifier la Norminette.
19. Finaliser le Makefile et le README.

## 25. Logique générale du programme

Récupérer les arguments
↓
Vérifier les arguments
↓
Créer les piles
↓
Calculer le désordre
↓
Attribuer les index
↓
Choisir une stratégie
↓
Trier avec les mouvements autorisés
↓
Afficher les statistiques si demandées
↓
Libérer toute la mémoire