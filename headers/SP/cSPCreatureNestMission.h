#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPCreatureMission.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x13131, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureNestMission : public SP::cSPCreatureMission
    {
    public:
        cSPCreatureNestMission(const SP::cSPCreatureNestMission *);
        cSPCreatureNestMission();
        virtual ~cSPCreatureNestMission();
        virtual float GetPriority();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPCreatureNestMission_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 PostDataLoad(unsigned int);
        void Init();
        virtual void ForceUpdate();
        virtual void FillInTokens();
        virtual int GetRewardValue();
        virtual void GetProgressText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual unsigned int GetCurrentProgress();
        virtual unsigned int GetCurrentGoal();
        unsigned int GetCurrentNestMissionID();
    protected:
        virtual SP::cPropertyList * GetPropListToUse();
    private:
        EA::AutoRefCount_SP__cPropertyList_ mpMissionProps;  // 0x58
        unsigned int mCurrentProgress;  // 0x5c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureNestMission) == 0x60, "SP::cSPCreatureNestMission size mismatch vs pre-release PDB");
}
