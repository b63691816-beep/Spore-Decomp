// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCameraManager.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cCameraData.h>
#include <SP/cCameraQuaternionMessage.h>
#include <SP/cCameraRealMessage.h>
#include <SP/cCameraVector3Message.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cNullCameraController.h>
