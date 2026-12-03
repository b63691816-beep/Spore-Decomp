#pragma once
#include "SP/cModifier.h"
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x1d142, size=0x230
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModifier;
}

namespace SP {
    class cModifiers
    {
    public:
        enum __unnamed {
            kMaxBaseTables = 3,
            kMaxModifiers = 8,
        };
        cModifiers(const SP::cModifiers *);
        cModifiers(SP::cModifier *);
        ~cModifiers();
        void Update(float);
        void Clear();
        void ClearAndDeactivate();
        void SetBaseTable(unsigned int, SP::cModifier *);
        unsigned int AddModifier(unsigned int, unsigned int, EA::COM::IUnknown32 *, float, SP::cModifier::tModifierData *, EA::COM::IUnknown32 *);
        unsigned int AddModifier(unsigned int, EA::COM::IUnknown32 *, float);
        void RemoveModifier(unsigned int);
        unsigned int HasModifier(unsigned int, unsigned int, EA::COM::IUnknown32 *);
        SP::cModifier * GetModifier(unsigned int);
        SP::cModifier mModifiers[8];  // 0x0  (was [544] in PDB dump: dim was bytes, sizeof(SP::cModifier)=68)
        SP::cModifier * mBaseModfifierTables[3];  // 0x220  (was [12] in PDB dump: dim was bytes, sizeof(SP::cModifier *)=4)
        unsigned int mActiveBits;  // 0x22c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModifiers) == 0x230, "SP::cModifiers size mismatch vs pre-release PDB");
}
