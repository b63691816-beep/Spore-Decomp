#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cSPEditortLimbTry.h"
#include "SP/kSPEditorLimbManipType.h"
namespace SP { class cSPEditorHandle; }
namespace SP { class cSPEditorLimbJoint; }
#include "SP/cSPEditorManipulationObject.h"
#include "EA/AutoRefCount_SP__cISPEditorBadnessCalculator_.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab70, size=0x32f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorLimbStructure;
}
namespace SP {
    class cSPEditorSkinManager;
}
namespace SP {
    class cSPEditortLimbTry;
}
namespace SP {
    enum kSPEditorLimbManipType;
}
class cSPVector3;

namespace SP {
    class cSPEditorManipulationLimb : public SP::cSPEditorManipulationObject, public EA::RefCountVTemplate_int_
    {
    public:
        enum __unnamed {
            kNumTries = 400,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorManipulationLimb(const SP::cSPEditorManipulationLimb *);
        cSPEditorManipulationLimb();
        virtual ~cSPEditorManipulationLimb();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 DoOnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 DoOnMouseMove(float, float, unsigned int);
        virtual void Update(float);
        virtual SP::cSPEditorBlock * GetManipulatedBlock();
        virtual void Shutdown();
        void Init(SP::cSPEditorHandle *, SP::cSPEditorBlock *, SP::cSPEditorSkinManager *, cSPVector3, unsigned int);
        virtual eastl::vector_EA__AutoRefCount_SP__cSPEditorBlock__eastl__sp_vector_allocator_ GetPileList();
        SP::kSPEditorLimbManipType GetManipulationType();
    private:
        SP::cSPEditorSkinManager * mSkin;  // 0x1c
        SP::cSPEditorLimbStructure * mLimbStructure;  // 0x20
        eastl::vector_SP__cSPEditorLimbJoint___eastl__sp_vector_allocator_ mManipulatingJoints;  // 0x24
        SP::cSPEditorBlock * mBlock;  // 0x34
        SP::cSPEditorBlock * mOriginalParent;  // 0x38
        float mX;  // 0x3c
        float mY;  // 0x40
        float mOldX;  // 0x44
        float mOldY;  // 0x48
        unsigned int mModifiers;  // 0x4c
        cSPVector3 mMouseOffset;  // 0x50
        cSPVector3 mOriginalMouseOffset;  // 0x5c
        cSPVector3 mOriginalBlockPosition;  // 0x68
        SP::kSPEditorLimbManipType mManipType;  // 0x74
        SP::kSPEditorLimbManipType mOriginalManipType;  // 0x78
        bool8 mIsOutsideBounds;  // 0x7c
        bool8 mIsStacking;  // 0x7d
        EA::AutoRefCount_SP__cISPEditorBadnessCalculator_ mBadnessCalculator;  // 0x80
        cSPVector3 mMissPlanePosition;  // 0x84
        cSPVector3 mMissPlaneNormal;  // 0x90
        cSPVector3 mLimbMissPlanePosition;  // 0x9c
        cSPVector3 mLimbMissPlaneNormal;  // 0xa8
        int mBestIndex;  // 0xb4
        SP::cSPEditortLimbTry mBestTry;  // 0xb8
        SP::cSPEditortLimbTry mWorstTry;  // 0xd8
        SP::cSPEditortLimbTry mTries[400];  // 0xf8  (was [12800] in PDB dump: dim was bytes, sizeof(SP::cSPEditortLimbTry)=32)
        SP::cSPEditortLimbTry PickOptimalPointOnLine(SP::cSPEditorLimbJoint *, cSPVector3, cSPVector3, int, SP::cSPEditortLimbTry *, SP::cSPEditortLimbTry *, int *);
        void DrawBadness();
        void RecalculateLimbMissPlane();
        float GetMaxLimbPlacementHeight();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationLimb) == 0x32f8, "SP::cSPEditorManipulationLimb size mismatch vs pre-release PDB");
}
