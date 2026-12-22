// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSPUIAssetBrowser.h>
#include <SP/cSPUIAssetBrowserConfigMessage.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cSPUIAssetBrowserCallback.h>
#include <SP/cSPUIAssetBrowserLaunch.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cSPAssetDataList_.h>
#include <EA/AutoRefCount_SP__cSPUIAssetGrid_.h>
#include <EA/AutoRefCount_SP__cSPUIAssetWebBrowser_.h>
#include <EA/AutoRefCount_SP__cSPUIFeedEdit_.h>
#include <EA/AutoRefCount_SP__cSPUIFeedList_.h>
#include <EA/AutoRefCount_SP__cSPUISporeGuidePage_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__cISPLargeAssetView_.h>
#include <EA/AutoRefCount_SP__cSPUIAssetVerbs_.h>
#include <EA/AutoRefCount_SP__cSPUILargeAssetView_.h>
