// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/Audio/cNote.h>
#include <SP/Audio/cPlayerCityMusic.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/Audio/cPlayerCityMusicConfig.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/Audio/eMusicSection.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/Audio/eNoteState.h>
