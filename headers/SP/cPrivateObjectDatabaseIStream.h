#pragma once
namespace SP { class cIObjectDatabase; }
namespace SP { class cIObjectDatabaseIStream; }
#include "EA/AutoRefCount_SP__cIObjectDatabaseIStream_.h"
#include "EA/AutoRefCount_SP__cIObjectDatabase_.h"
// Generated from App1.pdb TPI stream - type_index=0x1504, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPrivateObjectDatabaseIStream
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cPrivateObjectDatabaseIStream(const SP::cPrivateObjectDatabaseIStream *);
        cPrivateObjectDatabaseIStream(SP::cIObjectDatabaseIStream *, unsigned int, unsigned int, unsigned int);
        cPrivateObjectDatabaseIStream(SP::cIObjectDatabase *, unsigned int, unsigned int, unsigned int);
        virtual ~cPrivateObjectDatabaseIStream();
        operator SP::cIObjectDatabaseIStream &();
        operator const class SP::cIObjectDatabaseIStream &();
        bool8 IsOpen();
        bool8 IsGood();
        void SetGameSerializationVersion(unsigned int);
        unsigned int GetGameSerializationVersion();
        EA::AutoRefCount_SP__cIObjectDatabase_ mpDatabase;  // 0x4
        EA::AutoRefCount_SP__cIObjectDatabaseIStream_ mpIStream;  // 0x8
    protected:
        bool8 openStream(SP::cIObjectDatabase *, unsigned int, unsigned int, unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPrivateObjectDatabaseIStream) == 0xc, "SP::cPrivateObjectDatabaseIStream size mismatch vs pre-release PDB");
}
