#pragma once
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cMWObject; }
#include "EA/Swarm/cIBone.h"
#include "EA/AutoRefCount_SP__cMWObject_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x20673, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWObjectBone : public EA::Swarm::cIBone, public EA::RefCountVTemplate_int_
    {
    public:
        cMWObjectBone(const SP::cMWObjectBone *);
        cMWObjectBone(SP::cMWObject *);
        virtual bool8 ModifiedGlobalTransform(unsigned int *, EA::Swarm::cTransform *);
        virtual int AddRef();
        virtual int Release();
        EA::AutoRefCount_SP__cMWObject_ mObject;  // 0xc
        virtual ~cMWObjectBone();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWObjectBone) == 0x10, "SP::cMWObjectBone size mismatch vs pre-release PDB");
}
