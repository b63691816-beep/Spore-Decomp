#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPCreatureMission.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1314a, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureTutorialMission : public SP::cSPCreatureMission
    {
    public:
        cSPCreatureTutorialMission(const SP::cSPCreatureTutorialMission *);
        cSPCreatureTutorialMission();
        virtual ~cSPCreatureTutorialMission();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPCreatureTutorialMission_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 PostDataLoad(unsigned int);
        void Init(unsigned int);
        virtual float GetPriority();
        float GetTutorialPriority();
        unsigned int GetNextMission();
        virtual bool8 Complete();
        virtual void FillInTokens();
        virtual int GetRewardValue();
    protected:
        virtual void AwardEvoPoints();
        virtual SP::cPropertyList * GetPropListToUse();
    private:
        EA::AutoRefCount_SP__cPropertyList_ mpMissionProps;  // 0x58
        int mEvoPointReward;  // 0x5c
        float mTutorialPriority;  // 0x60
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureTutorialMission) == 0x68, "SP::cSPCreatureTutorialMission size mismatch vs pre-release PDB");
}
