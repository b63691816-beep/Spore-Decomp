#pragma once
#include "SP/tFuzzyClassificationMode.h"
#include "SP/tModelSplitterType.h"
#include "SP/tSplitModelKernelType.h"
namespace SP { class cIModelSplitter; }
namespace SP { class cSplitModelKernelPlanar; }
// Generated from App1.pdb TPI stream - type_index=0x4c397, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelSplitterFactory
    {
    public:
        static SP::cIModelSplitter * Create(SP::tModelSplitterType, const SP::cSplitModelKernelPlanar *, SP::tFuzzyClassificationMode);
        static SP::cIModelSplitter * Create(SP::tModelSplitterType, SP::tSplitModelKernelType, const void *, SP::tFuzzyClassificationMode);
    };

    static_assert(sizeof(cModelSplitterFactory) == 0x1, "SP::cModelSplitterFactory size mismatch vs pre-release PDB");
}
