### C++ LRU Cache (O(1) Implementation)
Eine einfache, effiziente Implementierung eines LRU (Least Recently Used) Cache in C++17.

#### Übersicht
Dieser Cache speichert Schlüssel-Wert-Paare bis zu einer festgelegten Kapazität. Wenn die Kapazität überschritten wird, verdrängt der Cache automatisch das Element, auf das am längsten nicht zugegriffen wurde (den "Least Recently Used"-Eintrag).

#### Highlights:

Performance: Sowohl get als auch put Operationen haben eine Zeitkomplexität von O(1).

Datenstrukturen: Realisiert durch eine Kombination aus std::unordered_map für schnellen Zugriff und einer doppelt verketteten Liste (std::list) zur Verwaltung der Zugriffsreihenfolge.

Standard: Verwendet  C++17 Code.

Projektstruktur
Nach der Anpassung der Verzeichnisse sieht die Struktur wie folgt aus:

src/: Enthält die Implementierung (lru_cache.cpp) und die Header-Datei (lru_cache.h).

CMakeLists.txt: Die Konfigurationsdatei für das Build-System.

Installation & Kompilierung
Das Projekt verwendet CMake. Um die Bibliothek zu bauen, kannst du die folgenden Befehle im Terminal nutzen:

`Bash`

`mkdir build`

`cd build`

`cmake ..`

`make`

#### Benutzung
Hier ist ein einfaches Beispiel, wie du den Cache in deinem Code einbindest:

    #include "src/lru_cache.h"
    #include <iostream>

    int main() {

    lru_cache cache(2);

    cache.put(1, 10);
    cache.put(2, 20);

    std::cout << cache.get(1) << std::endl; // Gibt 10 zurück

    cache.put(3, 30);

    std::cout << cache.get(2) << std::endl; // Gibt -1 zurück (nicht gefunden)
    return 0;
}

#### Funktionsweise
Die O(1) Effizienz wird durch zwei kooperierende Datenstrukturen erreicht:

`std::list<int>`: Speichert die Schlüssel in der Reihenfolge ihrer Verwendung. Das neueste Element steht immer vorne.

`std::unordered_map`: Speichert den eigentlichen Wert sowie einen Iterator auf die Position des Schlüssels in der Liste.

Dadurch können Elemente in konstanter Zeit gefunden, verschoben oder gelöscht werden.
