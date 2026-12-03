#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace SP { class cTribe; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPCreatureMission.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13165, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPIdentity;
}

namespace SP {
    class cSPTribeToTribeMission : public SP::cSPCreatureMission
    {
    public:
        cSPTribeToTribeMission(const SP::cSPTribeToTribeMission *);
        cSPTribeToTribeMission();
        virtual ~cSPTribeToTribeMission();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPTribeToTribeMission_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 PostDataLoad(unsigned int);
        void Init(SP::cTribe *);
        virtual float GetPriority();
        virtual void ForceUpdate();
        virtual void FillInTokens();
        virtual void ResetTokens();
        virtual void GetTitleText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        float GetRelationship();
        SP::cTribe * GetAssociatedTribe();
        unsigned int GetIdentityColor();
        virtual bool8 Complete();
    protected:
        virtual SP::cPropertyList * GetPropListToUse();
    private:
        void RefreshCurrentMissionProps();
        EA::AutoRefCount_SP__cTribe_ mpAssociatedTribe;  // 0x58
        EA::AutoRefCount_SP__cPropertyList_ mpSocialMissionProps;  // 0x5c
        EA::AutoRefCount_SP__cPropertyList_ mpCombatMissionProps;  // 0x60
        SP::cSPIdentity * mpOldPlayerEntity;  // 0x64
        SP::cSPIdentity * mpOldNPCEntity;  // 0x68
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTribeToTribeMission) == 0x70, "SP::cSPTribeToTribeMission size mismatch vs pre-release PDB");
}
