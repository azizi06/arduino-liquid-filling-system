#ifndef ETATMACHINE_H
#define ETATMACHINE_H
#include<string>//EtatMachine

// Statuts techniques de la machine / du processus
enum class EtatMachine {
    Demarrage,              // Machine en cours de démarrage
    AttenteBouteille,       // En attente d’une bouteille
    Remplissage,            // Phase de remplissage
    Fini,                   // Cycle terminé
    Erreur,                 // Erreur ou défaut
    Pause                   // Mise en pause
};

// Conversion de l’état en texte lisible
inline std::string to_string(EtatMachine status) {
    switch (status) {
        case EtatMachine::Demarrage:        return "Demarrage";
        case EtatMachine::AttenteBouteille: return "AttenteBouteille";
        case EtatMachine::Remplissage:      return "Remplissage";
        case EtatMachine::Fini:              return "Fini";
        case EtatMachine::Erreur:            return "Erreur";
        case EtatMachine::Pause:             return "Pause";
        default:                               return "EtatInconnu";
    }
}



class SystemState {
    private :
    EtatMachine d_machine ;
    public:
    void setMachine(EtatMachine etat);
    bool is(EtatMachine status) const;
    EtatMachine machine() const;
};


#endif 