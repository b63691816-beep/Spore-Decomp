#pragma once
#include "EA/OSGlobalNode.h"
namespace EA { class AutoRefCount_EA__UTFWin__IGraphicsDevice_; }
namespace EA { class OSGlobalNode; }
#include "EA/AutoRefCount_EA__UTFWin__IGraphicsDevice_.h"
// Generated from App1.pdb TPI stream - type_index=0x55838, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_
    {
    public:
        enum NodeAlignment {
            kNodeAlignment = 4,
        };
        class Node : public EA::OSGlobalNode
        {
        public:
            EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ mObject;  // 0x10
            Node(const EA::AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_::Node *);
            Node();
            ~Node();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_(const EA::AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_ *);
        AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_();
        ~AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_();
        operator EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ *();
        EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ * operator*();
        EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ * operator->();
        EA::AutoRefCount_EA__UTFWin__IGraphicsDevice_ * get();
    protected:
        static EA::OSGlobalNode * Create();
        EA::AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_::Node * mpOSGlobal;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_) == 0x4, "EA::AutoOSGlobalPtr_EA__AutoRefCount_EA__UTFWin__IGraphicsDevice__49559470_ size mismatch vs pre-release PDB");
}
