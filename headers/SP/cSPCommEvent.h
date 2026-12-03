#pragma once
namespace SP { class cSPMission; }
#include "EA/COM/ClassId.h"
#include "SP/cSPCommEvent_tDynamicResponse.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eConversationGroupID.h"
#include "SP/eConversationID.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCivilization_.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_SP__cSPConversationAction_eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d277, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eConversationGroupID;
}
namespace SP {
    enum eConversationID;
}

    #include "eastl/vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_.h"
namespace SP {
class cSPCommEvent : public SP::cISerializableObject, private EA::RefCountTemplate_int_
    {
    public:
        enum tEventTypes {
            kCommEventUndefined = -1,
            kCommEventSpace = 0,
            kCommEventCiv = 1,
            kCommEventTypeCount = 2,
        };
        typedef SP::cSPCommEvent_tDynamicResponse tDynamicResponse;
        cSPCommEvent(const SP::cSPCommEvent *);
        cSPCommEvent();
        virtual ~cSPCommEvent();
        virtual int AddRef();
        virtual int Release();
        const SP::cSPCommEvent::tDynamicResponse * GetDynamicResponseFromIndex(int);
        static SP::cDataSerializerGeneric smDataSerializerListCommEvent_ReadWrite[0];  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 RequiresCommReopen(SP::cSPCommEvent *);
        unsigned int GetSource();
        void SetEmpire(SP::cEmpire *);
        SP::cEmpire * GetEmpire();
        void SetSourceCivilization(SP::cCivilization *);
        SP::cCivilization * GetSourceCivilization();
        void SetSourceCity(SP::cCity *);
        SP::cCity * GetSourceCity();
        SP::cCivilization * GetTargetCivilization();
        void SetTargetCity(SP::cCity *);
        SP::cCity * GetTargetCity();
        void SetVisibleInGalaxy(bool8);
        bool8 GetVisibleInGalaxy();
        int mEventType;  // 0xc
        unsigned int mStarEffectID;  // 0x10
        unsigned int mEventLogID;  // 0x14
    private:
        unsigned int mSource;  // 0x18
        unsigned int mTarget;  // 0x1c
        EA::AutoRefCount_SP__cCity_ mpSourceCity;  // 0x20
        EA::AutoRefCount_SP__cCity_ mpTargetCity;  // 0x24
        EA::AutoRefCount_SP__cCivilization_ mpSourceCivilization;  // 0x28
        EA::AutoRefCount_SP__cCivilization_ mpTargetCivilization;  // 0x2c
        bool8 mbVisibleInGalaxy;  // 0x30
    public:
        unsigned int mPlanetKey;  // 0x34
        SP::eConversationID mFileID;  // 0x38
        SP::eConversationGroupID mDialogID;  // 0x3c
        EA::AutoRefCount_SP__cSPMission_ mpMission;  // 0x40
        int mPriority;  // 0x44
        eastl::vector_SP__cSPCommEvent__tDynamicResponse_eastl__sp_vector_allocator_ mDynamicResponses;  // 0x48
        eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ mStaticResponseActions;  // 0x58
        eastl::vector_SP__cSPConversationAction_eastl__sp_vector_allocator_ mDynamicResponseActions;  // 0x68
        eastl::vector_bool_eastl__sp_vector_allocator_ mEnabledResponses;  // 0x78
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPCommEvent) == 0x88, "SP::cSPCommEvent size mismatch vs pre-release PDB");
}
