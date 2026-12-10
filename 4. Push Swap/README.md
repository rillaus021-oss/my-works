# Push_swap — WIP commun

Base de travail pédagogique pour le binôme, à partir de `wip/` et
`wip/schymane/` du commit `fac08143571cf45c3e9882eeb3e07c0b6e4e3535`
du dépôt `rillaus021-oss/my-works`.

**Ce n'est pas le programme final.** Le code compile, mais des défauts de
logique sont volontairement conservés pour les exercices. Il ne trie pas
encore. N'utilisez pas cette version comme rendu ou comme validateur fiable.

## Démarrage

```sh
make
make unit
make inspect
./tests/inspect 42 -5 12
make test
```

- `make` construit `push_swap`, avec `-Wall -Wextra -Werror`.
- `make unit` vérifie les utilitaires isolés (20 contrôles à la création).
- `make inspect` construit un outil de développement affichant stratégie,
  benchmark, indice du premier nombre, taille, état trié, désordre et rangs.
- `make test` vérifie 39 cas d'intégration et les tests unitaires. Les échecs
  initiaux sont attendus. Python 3 est requis pour cette commande uniquement.
- `make fclean` retire les binaires et objets.

Les tests sont conçus pour les fondations, avant les opérations de tri. Ils
attendent donc que le binaire principal n'affiche rien sur une entrée valide.
Ils devront être adaptés dès que le tri et le benchmark seront branchés.
Les fichiers dans `tests/` ne font pas partie du rendu final et peuvent utiliser
`printf` et d'autres fonctions de test. Le programme principal ne les utilise pas.

## Origine et décisions de fusion

| Fichier | Origine / décision |
|---|---|
| `push_swap.h` | Une seule structure, celle de `wip/`, et les prototypes utilisés. |
| `main.c` | Point d'entrée unique provisoire : options, construction, indexation, libération. |
| `options.c` | Boucle et reconnaissance de `schymane/options.c`, `ft_strcmp` de `wip/ft_strcmp.c` (cast des caractères ajusté). |
| `parsing.c` | `is_valid_number` et `ft_atol` de `schymane/parsing.c`. |
| `create_stack.c` | `ft_lstnew`, `ft_lstadd_back`, `create_lst` et `make_stack` de `wip/`. |
| `stack_utils.c` | `ft_lstlast`, `ft_lstadd_front`, `ft_lstdelone`, `ft_lstclear` de `wip/`. |
| `push_swap_utils.c` | Les quatre fonctions de `schymane/push_swap_utils.c` (logique conservée). |
| `Makefile` | Règles existantes reprises, sources explicites, dépendance au header et cibles de tests. |
| `swap.c`, `push.c`, `rotate.c`, `reverse_rotate.c` | Réservés aux 11 opérations, vides volontairement. |
| `simple.c`, `medium.c`, `complex.c`, `adaptive.c`, `bench.c` | Réservés au tri et au benchmark, vides volontairement. |

Les versions redondantes ne sont pas incluses (deux autres `main`, deux headers,
`choose_strat`, l'ancien `is_in_range`, l'autre conversion `ft_atoi`, etc.).
Elles restent accessibles dans votre commit d'origine, qui n'a pas été modifié.
Les casts de `make_stack` ont été retirés : `char **` convient à l'appel avec
`argv + i`. Le retour d'erreur des options a été harmonisé à `-1`, et le parcours
emploie `argc` pour éviter un paramètre inutilisé. Le tri incomplet n'est pas
inclus dans le binaire : les nouveaux fichiers sont de simples emplacements.
Aucun header `ft_printf.h` externe ni Libft n'est requis pour cette base.
Si vous ajoutez votre Libft, attention aux noms `ft_lst*` et aux signatures de
`t_list` qui peuvent entrer en conflit avec vos fonctions `t_stack`.
Les headers 42 nominatifs ne sont pas recréés ici : ajoutez les vôtres avant rendu.

## Contrats de travail

- `parse_options(argc, argv, &strategy, &bench)` : `-1` en cas d'erreur,
  sinon indice du premier nombre. Stratégies 1=Simple, 2=Medium, 3=Complex,
  4=Adaptive (par défaut). Benchmark 0 ou 1. Options avant les nombres.
- `is_valid_number(str)` : 1 si syntaxe valide, sinon 0. Un signe facultatif
  suivi d'au moins un chiffre. Cette fonction ne garantit pas la plage d'un int.
- `make_stack(argv + i)` : construit la liste dans l'ordre des arguments;
  retourne NULL en cas d'erreur, sans conserver d'allocation. Pour cette base,
  les arguments sont des entiers séparés, un par élément de argv.
- `ft_lstclear(&a)` : libère tous les nœuds et met a à NULL.
- `compute_disorder(a)` : fraction des paires inversées (0 à 1).
- `index_stack(a)` : rangs 0 à n-1 pour des valeurs distinctes.
- `main` : aucun argument => silence; erreur => exactement `Error\n` sur stderr
  et sortie non nulle. stdout réservé aux opérations (encore absentes).

La politique choisie pour cette base est de refuser les options répétées ou
contradictoires et les options seules. Les arguments groupés dans une chaîne
(`"1 2 3"`) ne sont pas pris en charge à ce stade. À décider ensemble selon
votre interprétation du sujet et les exigences d'évaluation.

## Parcours des exercices (sans solutions)

### 1 — Structure et utilitaires

Fichiers : `push_swap.h`, `create_stack.c`, `stack_utils.c`, `push_swap_utils.c`.
Vérifier l'initialisation de chaque champ du nœud, y compris index. Comprendre
qui possède chaque allocation, l'ordre des nœuds, et le comportement de la
libération sur une pile vide. Lancer `make unit`. Le test ne lit pas un index
non initialisé : il faudra ajouter ce contrôle une fois le champ initialisé.

### 2 — Parsing numérique

Fichier : `parsing.c`. Séparer la syntaxe de la plage de valeurs. Expliquer
pourquoi un type plus large ne protège pas contre une chaîne arbitrairement
longue. Revoir la conversion et ses appels avant de la considérer sûre.
Tester INT_MIN, INT_MAX, les valeurs voisines, les signes et les zéros initiaux.

### 3 — Création et libération des piles

Fichier : `create_stack.c`. Comprendre pourquoi une fonction void ne permet
pas ici de propager une erreur. Faire en sorte qu'un doublon, un dépassement ou
un échec d'allocation interrompe la construction sans fuite ni pile partielle.
Décider qui est responsable de chaque free. Mettre à jour le prototype si besoin.

### 4 — Gestion des options

Fichier : `options.c`. Revoir le retour de succès, la stratégie par défaut et
le cas où seuls des flags sont présents. Tester les deux ordres des options,
les flags inconnus, les répétitions et les nombres négatifs.

### 5 — Intégration

Fichier : `main.c`. Vérifier les contrats et les appels : un seul main,
indice du premier nombre, erreurs sur stderr, ordre de la pile, libération.
Prévoir la pile B vide pour la suite et les données de désordre avant les moves.
Le point d'entrée fourni est provisoire et ne fait aucun tri.

### 6 — Désordre et indexation

Fichier : `push_swap_utils.c`. Justifier la formule des inversions, le cas
0/1 élément et les rangs. Tester les listes triées, inversées, mélangées et les
valeurs limites. Le modèle de complexité du sujet compte les opérations de
Push_swap, pas directement le coût CPU de ce prétraitement.

## Validation de départ (état volontairement incomplet)

- Compilation du binaire : réussie avec `-Wall -Wextra -Werror`.
- Tests unitaires : réussis (voir `make unit`).
- Intégration : 18/39 réussis sur cette version initiale ; 21 échecs attendus.
- Aucun tri, aucune opération, aucun benchmark réel.
- Norminette, checker et simulation systématique d'échecs malloc : pas encore validés.

Pour vérifier l'overflow et les accès mémoire après correction, sur un système
qui dispose des sanitizers :

```sh
make fclean
make test CFLAGS='-Wall -Wextra -Werror -g -fsanitize=undefined -fno-sanitize-recover=all'
make fclean
make test CFLAGS='-Wall -Wextra -Werror -g -fsanitize=address,undefined -fno-sanitize-recover=all'
```

Le premier état contient volontairement une conversion susceptible de déclencher
un comportement indéfini. Les tests de grandes chaînes sont donc à exécuter de
préférence avec UBSan. N'utilisez pas ce code pour traiter des données réelles.
Les tests ne prouvent pas à eux seuls l'absence de tout bug. Après correction,
compléter par une revue des contrats, des chemins d'erreur et des allocations,
la Norminette et des tests de mémoire.

## Après les fondations (hors objectif de la séance)

Les 11 opérations, Simple, Medium, Complex, Adaptive, le comptage et l'affichage
benchmark, les performances avec le checker et le README de rendu. Le README
final doit inclure les deux logins, les contributions, les instructions, les
ressources, l'utilisation de l'IA et la justification des algorithmes.
