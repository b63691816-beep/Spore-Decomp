#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGonzagoSimulatorSingletonT_SP__cCombatSimulator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25913, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCombatSimulator : public SP::cGonzagoSimulatorSingletonT_SP__cCombatSimulator_
    {
    public:
        void Init();
        void Shutdown();
        cCombatSimulator(const SP::cCombatSimulator *);
        cCombatSimulator();
        virtual ~cCombatSimulator();
        virtual void OnTick(uint64);
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCombatSimulator) == 0x10, "SP::cCombatSimulator size mismatch vs pre-release PDB");
}
