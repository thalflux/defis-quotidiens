# strip supprime les espaces
# upper met tout en majuscules

add_mac = input("Veuillez entrer l adresse MAC (AA:BB:CC:DD:EE:FF) : ").strip().upper()

# Accepte aussi le format avec tirets AA-BB-CC-DD-EE-FF
add_mac = add_mac.replace("-", ":")

octets = add_mac.split(":")

carac_valide = "0123456789ABCDEF"
valide = True


if len(octets) != 6:
    valide = False
else:
    for groupe in octets:
        if len(groupe) != 2:
            valide = False
        elif groupe[0] not in carac_valide or groupe[1] not in carac_valide:
            valide = False

if not valide:
    print("Erreur : Format invalide")
else:
    # OUI : Organizationally Unique Identifier
    print(f"OUI : {octets[0]}:{octets[1]}:{octets[2]}")

    for groupe in octets:
        nombre = int(groupe, 16)
        # zfill(8) : complete avec des zeros devant jusqu a 8 caracteres
        binaire = bin(nombre)[2:].zfill(8)
        print(f"{groupe}: {binaire}")

    if add_mac == "FF:FF:FF:FF:FF:FF":
        print("Type : Broadcast")
    elif int(octets[0], 16) % 2 == 0:
        print("Type : Unicast")
    else:
        print("Type : Multicast")