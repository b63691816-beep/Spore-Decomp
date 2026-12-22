// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSPUISettings.h>
#include <SP/cSettingsTab.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/cAudioTab.h>
#include <SP/cCreditsTab.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_EA__UTFWinControls__IWinSpinner_.h>
#include <EA/AutoRefCount_SP__cSPUISettings_.h>
#include <SP/cOnlineTab.h>
