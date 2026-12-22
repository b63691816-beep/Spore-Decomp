// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cImageData1.h>
#include <SP/cImageData32.h>
#include <SP/cImageData48.h>
#include <SP/cImageData8.h>
#include <SP/cImageDataCube1.h>
#include <SP/cImageDataCube8.h>
#include <SP/cImageDataRaw.h>
#include <SP/cPNGImageData.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cImageDataEmbed.h>
#include <SP/cImageDataVectorRC.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cIImageData.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cPNGImageData_.h>
