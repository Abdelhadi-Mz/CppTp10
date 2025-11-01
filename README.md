### Exercice 1 : Création dynamique d’un tableau d'entiers

**Description :**  
Ce programme permet à l’utilisateur de créer dynamiquement un tableau d’entiers, de saisir les valeurs et de les afficher. La mémoire est libérée à la fin du programme.

**Fonctionnalités :**  
- Allocation dynamique d’un tableau avec `new[]`.  
- Saisie des valeurs par l’utilisateur.  
- Affichage des valeurs du tableau.  
- Libération de la mémoire avec `delete[]`.

**Résultat :**  
Après saisie, le programme affiche les valeurs dans l’ordre saisi.  
![Screenshot](./screenshots/resEx1.jpg)

---

### Exercice 2 : Gestion dynamique d’un objet

**Description :**  
Ce programme crée dynamiquement un objet `Personne` avec un nom et un âge. Il affiche ensuite les informations et libère la mémoire.

**Fonctionnalités :**  
- Création dynamique d’un objet avec `new`.  
- Initialisation via un constructeur.  
- Affichage des informations.  
- Libération de l’objet avec `delete`.

**Résultat :**  
Le programme affiche correctement le nom et l’âge de la personne.  
![Screenshot](./screenshots/resEx2.jpg)

---

### Exercice 3 : Tableau dynamique d’objets

**Description :**  
Ce programme crée dynamiquement un tableau de livres, permet la saisie des informations pour chaque livre et affiche tous les livres saisis.

**Fonctionnalités :**  
- Allocation dynamique d’un tableau d’objets.  
- Saisie des informations de chaque livre par l’utilisateur.  
- Affichage des livres.  
- Libération de la mémoire à la fin.

**Résultat :**  
Tous les livres saisis sont affichés avec leur titre et prix.  
![Screenshot](./screenshots/resEx3.jpg)

---

### Exercice 4 : Gestion d’un carnet d’adresses (niveau avancé)

**Description :**  
Ce programme gère dynamiquement un carnet d’adresses avec un tableau de pointeurs vers des objets `Contact`. Il permet d’ajouter, afficher et supprimer des contacts.

**Fonctionnalités :**  
- Tableau dynamique de pointeurs (`Contact**`).  
- Ajout de contacts un par un.  
- Affichage de tous les contacts.  
- Suppression d’un contact par nom avec réorganisation du tableau.  
- Libération complète de la mémoire utilisée.

**Résultat :**  
Affiche tous les contacts saisis et met à jour l’affichage après suppression.  
![Screenshot](./screenshots/resEx4.jpg)
