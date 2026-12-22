#pragma once
#include "cSPBoundingBox.h"
// Extracted from SP::SP::cEditorBaker (nested class) to break circular include.
// SP/cEditorBaker.h includes an eastl container of this type before cEditorBaker is fully parsed.
// The `using cBlockApproxData = SP::cEditorBaker_cBlockApproxData;` alias in SP/cEditorBaker.h preserves the original nested-name spelling.
namespace SP {
    class cEditorBaker_cBlockApproxData
    {
    public:
        cSPVector3 mMin0;  // 0x0
        cSPVector3 mMax0;  // 0xc
        float mStep;  // 0x18
        unsigned char mHandleSamplePoints[8];  // 0x1c
        unsigned char mTable[1];  // 0x24
        cEditorBaker_cBlockApproxData(const SP::cEditorBaker_cBlockApproxData *);
        cEditorBaker_cBlockApproxData();
    };
}
