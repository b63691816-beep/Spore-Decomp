#pragma once
#include "cSPColorRGBA.h"
#include "SP/cSPPlayModePhotoBrowser.h"
#include "SP/cSPPlayModeSubModePhoto.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "SP/cIModelWorld.h"
#include "SP/cAnimationData.h"
#include "SP/tMWAnimAction.h"
#include "SP/tMWWorldType.h"
#include "SP/cCreatureCameraBase.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cPlayModePath.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cSPPlayMode.h"
namespace SP { class cPlayModePath; }
#include "EA/AutoRefCount_SP__cPlayModePath_.h"
#include "EA/AutoRefCount_SP__cSPCasual_Path_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlayModePath__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1ea91, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimatingCreature;
}
namespace SP {
    class cAppModeEditorBase;
}
namespace SP {
    class cSPEditorAnimatedCreatureData;
}
namespace SP {
    class cSPPlayMode;
}

namespace SP {
    class cSPPlayMode_Creature : public EA::RefCountVTemplate_int_
    {
    public:
        cSPPlayMode_Creature(const SP::cSPPlayMode_Creature *);
        cSPPlayMode_Creature();
        virtual ~cSPPlayMode_Creature();
        virtual int AddRef();
        virtual int Release();
        bool8 HandleCollision(cSPVector3 *, float, bool8, bool8);
        void SetObstacles();
        void ClearPathList();
        unsigned int GetPathSize();
        SP::cPlayModePath * CreatePathNode(cSPVector3 *, float, unsigned int, float);
        void AddPathTarget(SP::cPlayModePath *, bool8);
        bool8 IsSameTargetPos(cSPVector3 *);
        void SetMovementTarget(cSPVector3 *, bool8);
        void UpdateMovementTarget(cSPVector3 *, bool8);
        void StopWalking();
        void UpdateMovement(unsigned int);
        SP::cAnimatingCreature * mAnimCreature;  // 0x8
        SP::cAppModeEditorBase * mEditorBaseMode;  // 0xc
        SP::cSPEditorAnimatedCreatureData * mAnimatedCreatureData;  // 0x10
        SP::cSPPlayMode * mPlayMode;  // 0x14
        EA::AutoRefCount_SP__cSPCasual_Path_ mPath;  // 0x18
        unsigned int mCreatureID;  // 0x1c
        float mCollisionRadius;  // 0x20
        bool8 mCollision;  // 0x24
        float mPathWaitTime;  // 0x28
        float mSaveSpeed;  // 0x2c
        float mSaveRot;  // 0x30
        float mWaitAfterGettingOutofTheWay;  // 0x34
        EA::AutoRefCount_SP__cPlayModePath_ mPathInWaiting;  // 0x38
        eastl::vector_EA__AutoRefCount_SP__cPlayModePath__eastl__sp_vector_allocator_ mPathList;  // 0x3c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayMode_Creature) == 0x4c, "SP::cSPPlayMode_Creature size mismatch vs pre-release PDB");
}
