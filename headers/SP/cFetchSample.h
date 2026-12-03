#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x1d0dc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cFetchSample
    {
    public:
        bool8 mIsAnimal;  // 0x0
        EA::ResourceMan::Key mSpeciesKey;  // 0x4
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcFetchSample_ReadWrite[0];  // static const/member (value not captured)
        cFetchSample();
    };

    static_assert(sizeof(cFetchSample) == 0x10, "SP::cFetchSample size mismatch vs pre-release PDB");
}
