#pragma once
#include "EA/OSGlobalNode.h"
namespace EA { namespace Clipboard { class Clipboard; }}
namespace EA { class OSGlobalNode; }
// Generated from App1.pdb TPI stream - type_index=0x547e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_
    {
    public:
        enum NodeAlignment {
            kNodeAlignment = 4,
        };
        class Node : public EA::OSGlobalNode
        {
        public:
            EA::Clipboard::Clipboard * mObject;  // 0x10
            Node();
            ~Node();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_(const EA::AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_ *);
        AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_();
        ~AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_();
        operator EA::Clipboard::Clipboard **();
        EA::Clipboard::Clipboard * * operator*();
        EA::Clipboard::Clipboard * * operator->();
        EA::Clipboard::Clipboard * * get();
    protected:
        static EA::OSGlobalNode * Create();
        EA::AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_::Node * mpOSGlobal;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_) == 0x4, "EA::AutoOSGlobalPtr_EA__Clipboard__Clipboard___56220494_ size mismatch vs pre-release PDB");
}
