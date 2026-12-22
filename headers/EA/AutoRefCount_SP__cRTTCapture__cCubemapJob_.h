#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cILayer.h"
#include "SP/cRTTCapture.h"
// Generated from App1.pdb TPI stream - type_index=0x45724, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cRTTCapture__cCubemapJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRTTCapture::cCubemapJob * mpObject;  // 0x0
        AutoRefCount_SP__cRTTCapture__cCubemapJob_(SP::cRTTCapture::cCubemapJob *, EA::AutoRefCount_SP__cRTTCapture__cCubemapJob_::NoAddRef);
        AutoRefCount_SP__cRTTCapture__cCubemapJob_(const EA::AutoRefCount_SP__cRTTCapture__cCubemapJob_ *);
        AutoRefCount_SP__cRTTCapture__cCubemapJob_(SP::cRTTCapture::cCubemapJob *);
        AutoRefCount_SP__cRTTCapture__cCubemapJob_();
        ~AutoRefCount_SP__cRTTCapture__cCubemapJob_();
        EA::AutoRefCount_SP__cRTTCapture__cCubemapJob_ * operator=(SP::cRTTCapture::cCubemapJob *);
        SP::cRTTCapture::cCubemapJob * operator*();
        SP::cRTTCapture::cCubemapJob * operator->();
        operator SP::cRTTCapture::cCubemapJob *();
        void Reset();
        void Attach(SP::cRTTCapture::cCubemapJob *);
        SP::cRTTCapture::cCubemapJob * Detach();
        void * * AsPPVoidParam();
        SP::cRTTCapture::cCubemapJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRTTCapture__cCubemapJob_) == 0x4, "EA::AutoRefCount_SP__cRTTCapture__cCubemapJob_ size mismatch vs pre-release PDB");
}
