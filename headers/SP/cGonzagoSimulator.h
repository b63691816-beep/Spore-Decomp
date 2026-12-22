#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSavedGameHeader; }
#include "SP/cISerializableObject.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xc07c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSimulator : private EA::RefCountVTemplate_int_, public SP::cISerializableObject
    {
    public:
        enum eStatStringType {
            kBriefStatus = 0,
            kDetailedStatus = 1,
            kSimulatorName = 2,
        };
        cGonzagoSimulator(const SP::cGonzagoSimulator *);
        cGonzagoSimulator();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void OnTick(uint64);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int Release();
        virtual int AddRef();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        virtual void PostLoad(SP::cSavedGameHeader *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        bool8 mbPaused;  // 0xc
        bool8 mbTickPaused;  // 0xd
        bool8 mbUnregisterPending;  // 0xe
    protected:
        static void RegisterSingleton(SP::cGonzagoSimulator *);
        static void UnregisterSingleton(SP::cGonzagoSimulator *);
    public:
        static void DestroySingletons();
        virtual ~cGonzagoSimulator();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSimulator) == 0x10, "SP::cGonzagoSimulator size mismatch vs pre-release PDB");
}
