#pragma once
namespace SP { class cIObjectDatabase; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cIObjectDatabaseOStream_.h"
#include "EA/AutoRefCount_SP__cIObjectDatabase_.h"
// Generated from App1.pdb TPI stream - type_index=0x1530, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPrivateObjectDatabaseOStream
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cPrivateObjectDatabaseOStream(const SP::cPrivateObjectDatabaseOStream *);
        cPrivateObjectDatabaseOStream(SP::cIObjectDatabaseOStream *, unsigned int, unsigned int, unsigned int);
        cPrivateObjectDatabaseOStream(SP::cIObjectDatabase *, unsigned int, unsigned int, unsigned int);
        virtual ~cPrivateObjectDatabaseOStream();
        operator SP::cIObjectDatabaseOStream &();
        operator const class SP::cIObjectDatabaseOStream &();
        bool8 IsOpen();
        bool8 IsGood();
        EA::AutoRefCount_SP__cIObjectDatabase_ mpDatabase;  // 0x4
        EA::AutoRefCount_SP__cIObjectDatabaseOStream_ mpOStream;  // 0x8
    protected:
        bool8 openStream(SP::cIObjectDatabase *, unsigned int, unsigned int, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPrivateObjectDatabaseOStream) == 0xc, "SP::cPrivateObjectDatabaseOStream size mismatch vs pre-release PDB");
}
