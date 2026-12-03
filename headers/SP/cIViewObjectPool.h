#pragma once
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x31654, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIViewObjectPool : public EA::RefCountVTemplate_int_
    {
    public:
        virtual ~cIViewObjectPool();
        virtual SP::cGameDataView * AddView(SP::cGameData *) = 0;
        virtual void RemoveView(SP::cGameData *) = 0;
        virtual void HandleUpdate(unsigned int) = 0;
        virtual SP::cGameDataView * GetViewForGameData(SP::cGameData *) = 0;
        cIViewObjectPool(const SP::cIViewObjectPool *);
        cIViewObjectPool();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIViewObjectPool) == 0x8, "SP::cIViewObjectPool size mismatch vs pre-release PDB");
}
