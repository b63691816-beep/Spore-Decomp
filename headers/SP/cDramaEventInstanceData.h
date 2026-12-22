#pragma once
#include "cSPVector2.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSavedGameHeader; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_SP__cGameData___.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_EA__AutoRefCount_SP__cGameData__eastl__less_unsigned_int__eastl__a_bca6862e.h"
#include "eastl/vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vec_d1db9e51.h"
// Generated from App1.pdb TPI stream - type_index=0x263d6, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPVector2;

namespace SP {
    class cDramaEventInstanceData : public SP::cISerializableObject, private EA::RefCountVTemplate_int_
    {
    public:
        cDramaEventInstanceData(const SP::cDramaEventInstanceData *);
        cDramaEventInstanceData();
        virtual ~cDramaEventInstanceData();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual void PostLoad(SP::cSavedGameHeader *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void InitFromTuning(bool8);
        virtual void Shutdown();
        virtual void TriggerEvent();
        virtual void ShutdownEvent();
        virtual bool8 ShouldActivate();
        virtual bool8 ShouldDeactivate() = 0;
        virtual void TickEvent(float);
        virtual void TickInactiveEvent(float);
        void SetFloatData(unsigned int, float);
        float GetFloatData(unsigned int);
        void SetUintData(unsigned int, unsigned int);
        unsigned int GetUintData(unsigned int);
        void SetIntData(unsigned int, int);
        int GetIntData(unsigned int);
        void * GetGameData(unsigned int, EA::COM::InterfaceId);
        void SetGameData(unsigned int, SP::cGameData *);
        eastl::basic_string_wchar_t_eastl__allocator_ debugName;  // 0xc
        bool8 mbActive;  // 0x1c
        unsigned int mEventMask;  // 0x20
        unsigned int mType;  // 0x24
        unsigned int mFrequency;  // 0x28
        unsigned int mActivationType;  // 0x2c
        cSPVector2 mActivationThreshold;  // 0x30
        float mCheckTime;  // 0x38
        float mDuration;  // 0x3c
        bool8 mbRequiresAvatar;  // 0x40
        EA::ResourceMan::Key mPropListKey;  // 0x44
        EA::AutoRefCount_SP__cPropertyList_ mpPropList;  // 0x50
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mData;  // 0x54
        eastl::vector_map_unsigned_int_EA__AutoRefCount_SP__cGameData__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_EA__AutoRefCount_SP__cGameData____eastl__allocator___ mGameDataMap;  // 0x68
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDramaEventInstanceData) == 0x7c, "SP::cDramaEventInstanceData size mismatch vs pre-release PDB");
}
