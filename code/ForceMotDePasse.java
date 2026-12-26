import java.util.Scanner;

public class ForceMotDePasse {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Veuillez entrer le mot de passe pour verifier sa force : ");
        String mdp = scanner.nextLine();
        scanner.close();

        int score = calculerScore(mdp);
        System.out.println("Score final : " + score + "/5");

        if (score <= 2) {
            System.out.println("Niveau : Faible");
        } else if (score == 3) {
            System.out.println("Niveau : Moyen");
        } else if (score == 4) {
            System.out.println("Niveau : Fort");
        } else {
            System.out.println("Niveau : Tres fort");
        }
    }

    public static int calculerScore(String mdp) {
        int score = 0;

        int nbr = mdp.length();
        if (nbr >= 12) {
            score += 1;
        }

        boolean majuscules = false;
        boolean minuscules = false;
        boolean chiffres = false;
        boolean speciaux = false;

        for (int i = 0; i < nbr; i++) {
            char position = mdp.charAt(i);

            if (Character.isUpperCase(position)) {
                majuscules = true;
            } else if (Character.isLowerCase(position)) {
                minuscules = true;
            } else if (Character.isDigit(position)) {
                chiffres = true;
            } else if (position != ' ') {
                speciaux = true;
            }
        }

        if (majuscules) {
            score += 1;
        }
        if (minuscules) {
            score += 1;
        }
        if (chiffres) {
            score += 1;
        }
        if (speciaux) {
            score += 1;
        }

        if (nbr < 12) {
            System.out.println("Conseil : utilisez au moins 12 caracteres.");
        }
        if (!majuscules) {
            System.out.println("Conseil : ajoutez au moins une majuscule.");
        }
        if (!minuscules) {
            System.out.println("Conseil : ajoutez au moins une minuscule.");
        }
        if (!chiffres) {
            System.out.println("Conseil : ajoutez au moins un chiffre.");
        }
        if (!speciaux) {
            System.out.println("Conseil : ajoutez au moins un caractere special (hors espace).");
        }

        return score;
    }
}