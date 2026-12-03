#pragma once
#include "EA/OSGlobalNode.h"
namespace EA { class OSGlobalNode; }
// Generated from App1.pdb TPI stream - type_index=0x54637, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
//
// *** UNVERIFIED STUB ***: EATracerPtr's own body was never dumped anywhere in the
// App1.pdb TPI stream / decompile tree (zero other reference sites in the whole
// ~15346-file headers tree). No independent data point exists to triangulate its
// real size or layout. The 4-byte size below is a NAME-BASED GUESS (the type name
// suggests a plain pointer-to-tracer, and this is a 32-bit build) purely to satisfy
// the compiler's need for a complete type at the Node::mObject field - it is NOT
// backed by any PDB record, decompile evidence, or size triangulation, and may be
// WRONG. Revisit if a second PDB/decompile pass ever becomes available.
struct EATracerPtr { void * __unverified_guess_do_not_trust; };

namespace EA {
    class AutoOSGlobalPtr_EATracerPtr_245663238_
    {
    public:
        enum NodeAlignment {
            kNodeAlignment = 4,
        };
        class Node : public EA::OSGlobalNode
        {
        public:
            EATracerPtr mObject;  // 0x10
            Node(const EA::AutoOSGlobalPtr_EATracerPtr_245663238_::Node *);
            Node();
            ~Node();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        AutoOSGlobalPtr_EATracerPtr_245663238_(const EA::AutoOSGlobalPtr_EATracerPtr_245663238_ *);
        AutoOSGlobalPtr_EATracerPtr_245663238_();
        ~AutoOSGlobalPtr_EATracerPtr_245663238_();
        operator EATracerPtr *();
        EATracerPtr * operator*();
        EATracerPtr * operator->();
        EATracerPtr * get();
    protected:
        static EA::OSGlobalNode * Create();
        EA::AutoOSGlobalPtr_EATracerPtr_245663238_::Node * mpOSGlobal;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoOSGlobalPtr_EATracerPtr_245663238_) == 0x4, "EA::AutoOSGlobalPtr_EATracerPtr_245663238_ size mismatch vs pre-release PDB");
}
