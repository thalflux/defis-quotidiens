const recup = document.getElementById("valeur");
const messa = document.getElementById("message");
const moins = document.getElementById("moins");
const reset = document.getElementById("reset");
const plus = document.getElementById("plus");

let compteur = 0;

function mettreAJour(){
    recup.textContent = compteur;
    if (compteur >= 10){
        messa.textContent= "Bravo, tu es arrive a 10!";
    }
    else{
        messa.textContent = "";
    }
}

plus.addEventListener("click", () => {
    compteur ++;
    mettreAJour();
});
moins.addEventListener("click", () => {
   if(compteur > 0){
      compteur --;
      mettreAJour();
   } 
});
reset.addEventListener("click", () => {
    compteur = 0;
    mettreAJour();
});