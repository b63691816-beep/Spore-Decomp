#pragma once
#include "SP/eGameState.h"
#include "SP/ePauseType.h"
#include "EA/COM/AutoRefCount_SP__CellSaveGame_.h"
#include "EA/COM/AutoRefCount_SP__cCellBinary_.h"
#include "EA/COM/AutoRefCount_SP__cCollectableItems_.h"
#include "eastl/less_SP__cResourceHandle___.h"
#include "eastl/less_int_.h"
#include "eastl/map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_.h"
#include "eastl/map_int_SP__cCreatureDefinition_eastl__less_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18e95, size=0x5180
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class SAP2;
namespace SP { class cSPCell; }
namespace SP { class cLevelGrid; }
namespace SP { class cCellInteraction; }
namespace SP { class cAttachment; }
namespace SP { class cContact; }
namespace SP {
    class cResourceHandle;
}
namespace SP {
    class cSPFluidParticles;
}
namespace SP {
    class cSPSphereTree;
}
namespace SP {
    enum eGameState;
}
namespace SP {
    enum ePauseType;
}

namespace SP {
    class cCellGame
    {
    public:
        EA::COM::AutoRefCount_SP__cCellBinary_ advectMap;  // 0x0
        float advectMapTilingFactor;  // 0x4
        float advectMapStrength;  // 0x8
        float advectMapStrengthBase;  // 0xc
        float advectMapStrengthVariance;  // 0x10
        float advectMapStrengthPeriod;  // 0x14
        float advectMapStrengthOscilationTimer;  // 0x18
        cSPObjectPoolT<SP::cSPCell,4096> mCells;  // 0x1c
        cSPObjectPoolT<SP::cLevelGrid,512> mGridSquares;  // 0x38
        cSPObjectPoolT<SP::cCellInteraction,512> mInteractions;  // 0x54
        eastl::map_int_SP__cCreatureDefinition_eastl__less_int__eastl__allocator_ mPartsCache;  // 0x70
        cSPObjectPoolT<SP::cAttachment,2048> mAttachments;  // 0x8c
        cSPObjectPoolT<SP::cContact,2048> mContacts;  // 0xa8
        spstl::fixed_vector_map<int,unsigned int,2048,1,eastl::less_int_ > mContactLookup;  // 0xc4
        SP::cSPSphereTree * mpTreeForeground;  // 0x40dc
        SP::cSPSphereTree * mpTreeBackground;  // 0x40e0
        SAP2 * mpSAP;  // 0x40e4
        SP::cSPFluidParticles * mpFluidParticles;  // 0x40e8
        bool8 mRandomMode;  // 0x40ec
        int mRandomModeLevel;  // 0x40f0
        SP::cResourceHandle * mCurrentWorld;  // 0x40f4
        SP::cResourceHandle * mBackgroundWorld;  // 0x40f8
        unsigned int midPlayerCell;  // 0x40fc
        bool8 mEnemyPursuingPlayer;  // 0x4100
        bool8 mCellGameStarted;  // 0x4101
        int mEggTimer;  // 0x4104
        spstl::fixed_vector_map<int,unsigned int,512,1,eastl::less_int_ > mActiveBlocks;  // 0x4108
        int mCurrentSeed;  // 0x5120
        bool8 mZooming;  // 0x5124
        float mZoomLevel;  // 0x5128
        float mTargetZoomLevel;  // 0x512c
        float mZoomSpeed;  // 0x5130
        SP::eGameState mState;  // 0x5134
        SP::ePauseType mPausedState;  // 0x5138
        int mEvolutionPointsSpent;  // 0x513c
        int mFrameCount;  // 0x5140
        int mGameTime;  // 0x5144
        bool8 mNumLockToggle;  // 0x5148
        EA::COM::AutoRefCount_SP__cCollectableItems_ mpCollectibles;  // 0x514c
        bool8 mFirstEditorEntry;  // 0x5150
        bool8 mGoingToEditor;  // 0x5151
        bool8 mIntroPlaying;  // 0x5152
        unsigned int midOnScreenPart;  // 0x5154
        eastl::map_SP__cResourceHandle___EA__ResourceMan__Key_eastl__less_SP__cResourceHandle____eastl__allocator_ mRandomCreatureKeys;  // 0x5158
        bool8 inGoldyCinematic;  // 0x5174
        EA::COM::AutoRefCount_SP__CellSaveGame_ mSaveGame;  // 0x5178
        unsigned int escInteraction;  // 0x517c
        cCellGame(const SP::cCellGame *);
        cCellGame();
        ~cCellGame();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellGame) == 0x5180, "SP::cCellGame size mismatch vs pre-release PDB");
}
