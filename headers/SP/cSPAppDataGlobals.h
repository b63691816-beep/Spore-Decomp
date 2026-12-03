#pragma once
#include "SP/cSPAssetParseState.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__less_eastl__basic_strin_1f2a3e0d.h"
#include "eastl/vector_void___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19da8, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIParser;
    }
}
namespace EA {
    namespace IO {
        class FileChangeNotification;
    }
}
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
    class cSPAssetParseState;
}

namespace SP {
    class cSPAppDataGlobals
    {
    public:
        EA::ResourceMan::Factory * pFactoryAssets;  // 0x0
        EA::ResourceMan::Database * pAssetDB;  // 0x4
        EA::IO::FileChangeNotification * pDirWatcher;  // 0x8
        EA::ArgScript::cIParser * pParser;  // 0xc
        SP::cSPAssetParseState parseState;  // 0x10
        eastl::map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_ mCatalog;  // 0x18
        eastl::vector_void___eastl__sp_vector_allocator_ mParseAllocations;  // 0x34
        cSPAppDataGlobals(const SP::cSPAppDataGlobals *);
        cSPAppDataGlobals();
        ~cSPAppDataGlobals();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAppDataGlobals) == 0x44, "SP::cSPAppDataGlobals size mismatch vs pre-release PDB");
}
