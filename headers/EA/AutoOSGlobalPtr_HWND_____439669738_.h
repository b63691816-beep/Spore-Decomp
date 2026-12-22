#pragma once
#include "EA/OSGlobalNode.h"
namespace EA { class OSGlobalNode; }
// Generated from App1.pdb TPI stream - type_index=0x50100, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoOSGlobalPtr_HWND_____439669738_
    {
    public:
        enum NodeAlignment {
            kNodeAlignment = 4,
        };
        class Node : public EA::OSGlobalNode
        {
        public:
            HWND__ * mObject;  // 0x10
            Node();
            ~Node();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        AutoOSGlobalPtr_HWND_____439669738_(const EA::AutoOSGlobalPtr_HWND_____439669738_ *);
        AutoOSGlobalPtr_HWND_____439669738_();
        ~AutoOSGlobalPtr_HWND_____439669738_();
        operator HWND__ **();
        HWND__ * * operator*();
        HWND__ * * operator->();
        HWND__ * * get();
    protected:
        static EA::OSGlobalNode * Create();
        EA::AutoOSGlobalPtr_HWND_____439669738_::Node * mpOSGlobal;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoOSGlobalPtr_HWND_____439669738_) == 0x4, "EA::AutoOSGlobalPtr_HWND_____439669738_ size mismatch vs pre-release PDB");
}
