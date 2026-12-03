#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cILayer.h"
#include "SP/cRTTCapture.h"
// Generated from App1.pdb TPI stream - type_index=0x456ee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cRTTCapture__cSnapshotJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRTTCapture::cSnapshotJob * mpObject;  // 0x0
        AutoRefCount_SP__cRTTCapture__cSnapshotJob_(SP::cRTTCapture::cSnapshotJob *, EA::AutoRefCount_SP__cRTTCapture__cSnapshotJob_::NoAddRef);
        AutoRefCount_SP__cRTTCapture__cSnapshotJob_(const EA::AutoRefCount_SP__cRTTCapture__cSnapshotJob_ *);
        AutoRefCount_SP__cRTTCapture__cSnapshotJob_(SP::cRTTCapture::cSnapshotJob *);
        AutoRefCount_SP__cRTTCapture__cSnapshotJob_();
        ~AutoRefCount_SP__cRTTCapture__cSnapshotJob_();
        EA::AutoRefCount_SP__cRTTCapture__cSnapshotJob_ * operator=(SP::cRTTCapture::cSnapshotJob *);
        SP::cRTTCapture::cSnapshotJob * operator*();
        SP::cRTTCapture::cSnapshotJob * operator->();
        operator SP::cRTTCapture::cSnapshotJob *();
        void Reset();
        void Attach(SP::cRTTCapture::cSnapshotJob *);
        SP::cRTTCapture::cSnapshotJob * Detach();
        void * * AsPPVoidParam();
        SP::cRTTCapture::cSnapshotJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRTTCapture__cSnapshotJob_) == 0x4, "EA::AutoRefCount_SP__cRTTCapture__cSnapshotJob_ size mismatch vs pre-release PDB");
}
