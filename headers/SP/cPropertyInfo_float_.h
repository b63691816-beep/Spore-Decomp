#pragma once
#include "SP/cPropertyList.h"
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x29423, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPropertyInfo_float_
    {
    public:
        cPropertyInfo_float_(const SP::cPropertyInfo_float_ *);
        cPropertyInfo_float_();
        cPropertyInfo_float_(SP::cPropertyList *, unsigned int, float);
        cPropertyInfo_float_(unsigned int, unsigned int, float);
        cPropertyInfo_float_(unsigned int, unsigned int, unsigned int, float);
        const float * GetValue();
        bool8 Update();
        float mValue;  // 0x0
    protected:
        void Set(SP::cPropertyList *);
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x4
        unsigned int mPropertyID;  // 0x8
        unsigned int mModCount;  // 0xc
    public:
        ~cPropertyInfo_float_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPropertyInfo_float_) == 0x10, "SP::cPropertyInfo_float_ size mismatch vs pre-release PDB");
}
