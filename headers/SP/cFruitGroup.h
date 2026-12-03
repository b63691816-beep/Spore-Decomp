#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eSpeciesBracket.h"
namespace SP { class cFruitPart; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTreeData; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cFruitPart_.h"
#include "eastl/bitset_3_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x31966, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eSpeciesBracket;
}
class cSPTransform;

namespace SP {
    class cFruitGroup : public SP::cGameData, public SP::cInteractionTarget
    {
    public:
        enum tFruitGroupFlags {
            kFlagRegrowingFruit = 0,
            kFlagFruitCanDrop = 1,
            kFlagCreatureTreeLastFrame = 2,
            kMaxFruitGroupFlags = 3,
        };
        enum eSelectionState {
            kNotSelected = 0,
            kSelectedActive = 1,
            kSelectedQueued = 2,
            kMaxSelectedStates = 3,
        };
        cFruitGroup(const SP::cFruitGroup *);
        cFruitGroup();
        virtual ~cFruitGroup();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        static SP::cDataSerializerGeneric smDataSerializerListcFruitGroup_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        virtual void Init();
        virtual void Shutdown();
        int GetNumFruit(bool8);
        const cSPVector3 * GetPosition();
        float GetObstacleRadius();
        SP::cFruitPart * DetachFruit(SP::cFruitPart *, bool8);
        void GetFruit(spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruitPart_,8> *, bool8);
        SP::cTreeData * GetAssociatedTreeData();
        void UpdateFruitForCreatureTree();
        void SetSelectionState(SP::cFruitGroup::eSelectionState, bool8);
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cFruitPart_,8> mFruitPieces;  // 0x40
        unsigned int mDistEffectId;  // 0x74
        unsigned int mDistSequenceIdx;  // 0x78
        unsigned int mSeqID;  // 0x7c
        SP::eSpeciesBracket mSpeciesBracket;  // 0x80
        cSPTransform mTransform;  // 0x84
        eastl::bitset_3_ mFlags;  // 0xbc
        EA::ResourceMan::Key mSpeciesKey;  // 0xc0
        unsigned int mCreaturesInteracting;  // 0xcc
        SP::cFruitGroup::eSelectionState mSelectionState;  // 0xd0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0xd4
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFruitGroup) == 0xd8, "SP::cFruitGroup size mismatch vs pre-release PDB");
}
