#ifndef STATUS_H
#define STATUS_H

namespace state {

// Statuts techniques (machine / processus)
enum class MachineStatus {
    Stopped,      // Arrêté
    Idle,         // En attente
    Starting,     // Démarrage
    Filling,      // En remplissage
    Drained,      // En vidange / purge
    Maintenance,  // En maintenance
    Error,        // Erreur / défaut
    Paused        // Pause
};

// Statuts des bouteilles
enum class BottleStatus {
    NotFound,     // Bouteille non détectée
    Empty,         // Vide
    InPosition,    // En position
    Filling,       // En cours de remplissage
    Filled,        // Remplie
    Capped,        // Fermée / bouchonnée
    ReadyToShip,   // Prête à expédier
    Rejected       // Rejetée
};



inline String to_string(MachineStatus s) {
    switch (s) {
        case MachineStatus::Stopped:     return "Stopped";
        case MachineStatus::Idle:        return "Idle";
        case MachineStatus::Starting:    return "Starting";
        case MachineStatus::Filling:     return "Filling";
        case MachineStatus::Drained:     return "Drained";
        case MachineStatus::Maintenance: return "Maintenance";
        case MachineStatus::Error:       return "Error";
        case MachineStatus::Paused:      return "Paused";
        default:                         return "UnknownMachineStatus";
    }
}

inline String to_string(BottleStatus s) {
    switch (s) {
        case BottleStatus::Empty:        return "Empty";
        case BottleStatus::InPosition:   return "InPosition";
        case BottleStatus::Filling:      return "Filling";
        case BottleStatus::Filled:       return "Filled";
        case BottleStatus::Capped:       return "Capped";
        case BottleStatus::ReadyToShip:  return "ReadyToShip";
        case BottleStatus::Rejected:     return "Rejected";
        default:                         return "UnknownBottleStatus";
    }
}



inline std::ostream& operator<<(std::ostream& os, MachineStatus s) {
    return os << to_string(s);
}
inline std::ostream& operator<<(std::ostream& os, BottleStatus s) {
    return os << to_string(s);
}
class SystemState {
    private :
    MachineStatus d_machine = MachineStatus::Stopped;
    BottleStatus  d_bottle  = BottleStatus::Empty;
    public:
    SystemState();
    MachineStatus machine() const;
    BottleStatus bottle() const;


   

    std::string to_string() const {
        return std::string("{ machine: ") + ::filling::to_string(machine)
             + ", bottle: " + ::filling::to_string(bottle)+" }";
    }
};

} 
#endif 