#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "SP/CreatureEffects/eCreatureAge.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureAnimal; }
#include "SP/cGonzagoSimulator.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1546e, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPosseSimulator : public SP::cGonzagoSimulator
    {
    public:
        class cPosseSlot
        {
        public:
            EA::AutoRefCount_SP__cSPCreatureAnimal_ mpOccupant;  // 0x0
            float mAngle;  // 0x4
            float mDifference;  // 0x8
            cPosseSlot(const SP::cPosseSimulator::cPosseSlot *);
            cPosseSlot(float);
            ~cPosseSlot();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        cPosseSimulator(const SP::cPosseSimulator *);
        cPosseSimulator();
        virtual ~cPosseSimulator();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListPosseSimulator_ReadWrite[0];  // static const/member (value not captured)
        virtual void OnTick(uint64);
        virtual void Init();
        virtual void Shutdown();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        void ReloadTuning();
        bool8 AddPosseMember(SP::cSPCreatureAnimal *);
        void RemovePosseMember(SP::cSPCreatureAnimal *, bool8);
        int GetNumPosseMembers();
        int GetMaxPosseMembers();
        void SetPosseAge(SP::CreatureEffects::eCreatureAge);
        void ProcessAvatarStimulus(uint64);
        void ReleasePosseSlot(SP::cSPCreatureAnimal *);
        SP::cPosseSimulator::cPosseSlot * GetPossePosition(SP::cSPCreatureAnimal *, cSPVector3 *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        unsigned int mPosseHealCheckTime;  // 0x10
        float mPosseHealAmount;  // 0x14
        unsigned int mCurrentMaxPosseMembers;  // 0x18
        static SP::cPosseSimulator * Instance();
    private:
        spstl::sp_fixed_vector<SP::cPosseSimulator::cPosseSlot *,8> mPosseSlots;  // 0x1c
        static SP::cPosseSimulator * sInstance;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPosseSimulator) == 0x50, "SP::cPosseSimulator size mismatch vs pre-release PDB");
}
