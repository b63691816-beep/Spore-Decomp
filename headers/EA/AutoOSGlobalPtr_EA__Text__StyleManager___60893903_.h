#pragma once
#include "EA/OSGlobalNode.h"
namespace EA { class OSGlobalNode; }
namespace EA { namespace Text { class StyleManager; }}
// Generated from App1.pdb TPI stream - type_index=0x4ea1b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoOSGlobalPtr_EA__Text__StyleManager___60893903_
    {
    public:
        enum NodeAlignment {
            kNodeAlignment = 4,
        };
        class Node : public EA::OSGlobalNode
        {
        public:
            EA::Text::StyleManager * mObject;  // 0x10
            Node();
            ~Node();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        AutoOSGlobalPtr_EA__Text__StyleManager___60893903_(const EA::AutoOSGlobalPtr_EA__Text__StyleManager___60893903_ *);
        AutoOSGlobalPtr_EA__Text__StyleManager___60893903_();
        ~AutoOSGlobalPtr_EA__Text__StyleManager___60893903_();
        operator EA::Text::StyleManager **();
        EA::Text::StyleManager * * operator*();
        EA::Text::StyleManager * * operator->();
        EA::Text::StyleManager * * get();
    protected:
        static EA::OSGlobalNode * Create();
        EA::AutoOSGlobalPtr_EA__Text__StyleManager___60893903_::Node * mpOSGlobal;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoOSGlobalPtr_EA__Text__StyleManager___60893903_) == 0x4, "EA::AutoOSGlobalPtr_EA__Text__StyleManager___60893903_ size mismatch vs pre-release PDB");
}
