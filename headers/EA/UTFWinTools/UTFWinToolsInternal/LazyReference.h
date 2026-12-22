#pragma once
#include "EA/UTFWin/SerItem.h"
#include "eastl/intrusive_list_node.h"
#include "eastl/intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_.h"
// Generated from App1.pdb TPI stream - type_index=0x57033, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class SerItem;
    }
}
namespace EA {
    namespace UTFWin {
        class SerPropertyInfo;
    }
}

namespace EA {
    namespace UTFWinTools {
        namespace UTFWinToolsInternal {
            class LazyReference : public eastl::intrusive_list_node
            {
            public:
                eastl::intrusive_list_EA__UTFWinTools__UTFWinToolsInternal__LazyReference_ mChildren;  // 0x8
                EA::UTFWin::SerItem mBaseObject;  // 0x10
                EA::UTFWin::SerItem mPropValue;  // 0x1c
                const EA::UTFWin::SerPropertyInfo * mpProperty;  // 0x28
                unsigned int * mpObjectIDs;  // 0x2c
                unsigned int mObjectCount;  // 0x30
                LazyReference(const EA::UTFWinTools::UTFWinToolsInternal::LazyReference *);
                LazyReference();
                ~LazyReference();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(LazyReference) == 0x34, "EA::UTFWinTools::UTFWinToolsInternal::LazyReference size mismatch vs pre-release PDB");
        }
    }
}
