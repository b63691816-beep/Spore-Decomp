#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1998c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Database;
    }
}
namespace EA {
    namespace ResourceMan {
        class Factory;
    }
}

namespace SP {
    class cCellDataGlobals
    {
    public:
        EA::ResourceMan::Database * pLayerDB;  // 0x0
        EA::ResourceMan::Factory * pFactoryBinary;  // 0x4
    };

    static_assert(sizeof(cCellDataGlobals) == 0x8, "SP::cCellDataGlobals size mismatch vs pre-release PDB");
}
