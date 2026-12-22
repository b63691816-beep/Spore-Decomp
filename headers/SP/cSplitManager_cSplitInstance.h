#pragma once
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream (extracted nested type, see Fix#41)
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSplitManager_cSplitInstance
    {
    public:
        cSplitManager_cSplitInstance(const SP::cSplitManager_cSplitInstance *);
        cSplitManager_cSplitInstance(const cSPTransform *, const cSPTransform *, unsigned char);
        cSplitManager_cSplitInstance();
        void Update(const cSPTransform *);
        void Update(const cSPTransform *, const cSPTransform *);
        const cSPTransform * FinalTransform();
        unsigned char mFlags;  // 0x0
    private:
        cSPTransform mInstanceTransform;  // 0x4
        cSPTransform mFinalTransform;  // 0x3c
    };
}
