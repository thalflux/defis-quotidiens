total = 0
echecs = 0
succes = 0
echecs_par_ip = {}

with open("connexions.log", "r", encoding="utf-8") as fichier:
    for ligne in fichier:
        elements = ligne.strip().split(";")
        if len(elements) < 3:
            continue

        ip = elements[1]
        statut = elements[2]

        total += 1
        if statut == "SUCCES":
            succes += 1
        elif statut == "ECHEC":
            echecs += 1
            echecs_par_ip[ip] = echecs_par_ip.get(ip, 0) + 1

resultats_tries = sorted(echecs_par_ip.items(), key=lambda item: item[1], reverse=True)

print(f"Total : {total} tentatives")
print(f"Echecs : {echecs}")
print(f"Succes : {succes}")
print()
print("Echecs par IP :")

for ip, nb in resultats_tries:
    if nb >= 3:
        print(f"{ip} : {nb}  ALERTE")
    else:
        print(f"{ip} : {nb}")