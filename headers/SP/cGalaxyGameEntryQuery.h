#pragma once
#include "EA/RectT_float_.h"
namespace EA { class RectT_float_; }
namespace SP { class cGameInfo; }
// Generated from App1.pdb TPI stream - type_index=0x1f2e6, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGalaxyGameEntryQuery
    {
    public:
        class cGalaxyRegionNormalized : public EA::RectT_float_
        {
        public:
            float * mXMin;  // 0x10
            float * mXMax;  // 0x14
            float * mYMin;  // 0x18
            float * mYMax;  // 0x1c
            cGalaxyRegionNormalized(const SP::cGalaxyGameEntryQuery::cGalaxyRegionNormalized *);
            cGalaxyRegionNormalized(float, float, float, float);
            void operator=(const EA::RectT_float_ *);
            void __dflt_ctor_closure();
        };
        cGalaxyGameEntryQuery();
        ~cGalaxyGameEntryQuery();
        bool8 Init();
        bool8 Shutdown();
        int GetSavedGameCount(const SP::cGalaxyGameEntryQuery::cGalaxyRegionNormalized *);
        int GetSavedGames(const SP::cGalaxyGameEntryQuery::cGalaxyRegionNormalized *, SP::cGameInfo *, int);
        int GetNewGameCount(const SP::cGalaxyGameEntryQuery::cGalaxyRegionNormalized *);
        int GetNewGames(const SP::cGalaxyGameEntryQuery::cGalaxyRegionNormalized *, SP::cGameInfo *, int);
        void ReleaseGame(SP::cGameInfo *);
        void StartNewGame(const SP::cGameInfo *);
        void LoadGame(const SP::cGameInfo *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGalaxyGameEntryQuery) == 0x1, "SP::cGalaxyGameEntryQuery size mismatch vs pre-release PDB");
}
