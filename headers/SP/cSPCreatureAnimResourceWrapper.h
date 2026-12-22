#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace IO { class IStream; }}
#include "SP/cResourceBase.h"
// Generated from App1.pdb TPI stream - type_index=0x59eb8, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class gait_record_static_data;
}

namespace SP {
    class cSPCreatureAnimResourceWrapper : public SP::cResourceBase
    {
    public:
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Read(EA::IO::IStream *, unsigned int);
        bool8 Write(EA::IO::IStream *, unsigned int);
        nSPCreatureAnim::gait_record_static_data * mGaitRecordStaticData;  // 0x18
        cSPCreatureAnimResourceWrapper(const SP::cSPCreatureAnimResourceWrapper *);
        cSPCreatureAnimResourceWrapper();
        virtual ~cSPCreatureAnimResourceWrapper();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureAnimResourceWrapper) == 0x1c, "SP::cSPCreatureAnimResourceWrapper size mismatch vs pre-release PDB");
}
