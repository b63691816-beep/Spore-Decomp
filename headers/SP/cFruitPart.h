#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cFruitGroup; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cFruitGroup_.h"
#include "EA/AutoRefCount_SP__cFruit_.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x1a37b, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace SP {
    class cFruitPart : public SP::cGameData
    {
    public:
        enum eFruitState {
            kInTree = 0,
            kFalling = 1,
            kOnGround = 2,
            kHeld = 3,
            kRotten = 4,
            kRegrowing = 5,
            kUnavailable = 6,
        };
        cFruitPart(const SP::cFruitPart *);
        cFruitPart(unsigned int, SP::cFruitPart::eFruitState, const cSPTransform *, SP::cFruitGroup *, EA::Swarm::cIVisualEffect *, unsigned int);
        cFruitPart();
        virtual ~cFruitPart();
        void Init();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        static SP::cDataSerializerGeneric smDataSerializerListFruitPart_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual int AddRef();
        virtual int Release();
        void SetState(SP::cFruitPart::eFruitState, bool8);
        SP::cFruitPart::eFruitState GetState();
        void GetPosition(cSPVector3 *);
        bool8 UpdateEffectView();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mFruitEffect;  // 0x2c
        unsigned int mFruitEffectIdx;  // 0x30
        unsigned int mFruitLinkKey;  // 0x34
        EA::AutoRefCount_SP__cFruit_ mFruitNoun;  // 0x38
        EA::AutoRefCount_SP__cFruitGroup_ mFruitGroup;  // 0x3c
        unsigned int mFruitIdx;  // 0x40
        cSPTransform mFruitTransform;  // 0x44
        unsigned int mElapsedFallingTime;  // 0x7c
        unsigned int mElapsedOnGroundTime;  // 0x80
        unsigned int mElapsedRegrowingTime;  // 0x84
        float mElapsedHangingTime;  // 0x88
        EA::AutoRefCount_SP__cSPCreatureBase_ mpWhoIsInteractingWithMe;  // 0x8c
    private:
        float SetFruitDropRate();
        void SetEffectAlpha(float);
        SP::cFruitPart::eFruitState mState;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFruitPart) == 0x94, "SP::cFruitPart size mismatch vs pre-release PDB");
}
