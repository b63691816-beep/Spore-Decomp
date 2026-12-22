#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21978, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class ALERT_memory_block
    {
    public:
        float timer;  // 0x0
        float moveTimer;  // 0x4
        cSPVector3 lastHeardPosition;  // 0x8
        EA::AutoRefCount_SP__cSPCreatureBase_ pStartler;  // 0x14
        ALERT_memory_block(const SP::ALERT_memory_block *);
        ALERT_memory_block();
        ~ALERT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ALERT_memory_block) == 0x18, "SP::ALERT_memory_block size mismatch vs pre-release PDB");
}
