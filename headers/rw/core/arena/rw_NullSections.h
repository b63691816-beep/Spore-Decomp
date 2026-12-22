#pragma once
#include "rw/core/arena/ArenaSectionAtoms.h"
#include "rw/core/arena/ArenaSectionExternalArenas.h"
#include "rw/core/arena/ArenaSectionManifest.h"
#include "rw/core/arena/ArenaSectionSubreferences.h"
#include "rw/core/arena/ArenaSectionTypes.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x5f5c0, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSection;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionAtoms;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionExternalArenas;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionManifest;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionSubreferences;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionTypes;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaTypeReg;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class rw_NullSections
            {
            public:
                rw::core::arena::ArenaSectionManifest manifest;  // 0x0
                rw::core::arena::ArenaSection * additionalSectionPtrs[4];  // 0xc  (was [16] in PDB dump: dim was bytes, sizeof(rw::core::arena::ArenaSection *)=4)
                rw::core::arena::ArenaSectionTypes types;  // 0x1c
                rw::core::arena::ArenaTypeReg * typesPtrs[5];  // 0x28  (was [20] in PDB dump: dim was bytes, sizeof(rw::core::arena::ArenaTypeReg *)=4)
                rw::core::arena::ArenaSectionExternalArenas extArenas;  // 0x3c
                rw::core::arena::Arena * extArenaRecord[3];  // 0x48  (was [12] in PDB dump: dim was bytes, sizeof(rw::core::arena::Arena *)=4)
                rw::core::arena::Arena * extArenaPtrs[3];  // 0x54  (was [12] in PDB dump: dim was bytes, sizeof(rw::core::arena::Arena *)=4)
                rw::core::arena::ArenaSectionSubreferences subrefs;  // 0x60
                rw::core::arena::ArenaSectionAtoms atoms;  // 0x7c
                static rw::core::arena::rw_NullSections * Initialize(const rw::Resource *);
            };

            static_assert(sizeof(rw_NullSections) == 0x88, "rw::core::arena::rw_NullSections size mismatch vs pre-release PDB");
        }
    }
}
