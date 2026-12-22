// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSPEditorModel.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cSPEditorModelValidity.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/eEditorModelTranslation.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cSPEditorPhysicsWorld_.h>
