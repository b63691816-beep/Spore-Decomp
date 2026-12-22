#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cJob; }
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x582e3, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainSphere;
}

namespace SP {
    class cTerrainMapJobInfo : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        cTerrainMapJobInfo(const SP::cTerrainMapJobInfo *);
        cTerrainMapJobInfo(SP::cTerrainSphere *);
        SP::cTerrainSphere * mpSphere;  // 0xc
        unsigned int mGenerationCount;  // 0x10
        bool8 DoControlMapUpdate(SP::cJob *);
        virtual ~cTerrainMapJobInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainMapJobInfo) == 0x14, "SP::cTerrainMapJobInfo size mismatch vs pre-release PDB");
}
