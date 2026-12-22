// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/Text/TextStyleReader.h>
#include <EA/Text/TextStyleReader_NameStringHash.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <EA/Text/TextState.h>
#include <EA/Text/TextStyle.h>
#include <EA/Text/TextStyleHash.h>
#include <EA/Text/TextStylePropertyID.h>
#include <EA/Text/TextStyleResultCode.h>
#include <EA/Text/TextStyleToken.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Text/Analysis.h>
#include <EA/Text/FontStyle.h>
#include <EA/Text/Orientation.h>
#include <SP/cTextRenderer_RenderWare.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Text/DigitSubstitution.h>
#include <EA/Text/EmphasisPosition.h>
#include <EA/Text/EmphasisStyle.h>
#include <EA/Text/Justify.h>
#include <EA/Text/PasswordMode.h>
