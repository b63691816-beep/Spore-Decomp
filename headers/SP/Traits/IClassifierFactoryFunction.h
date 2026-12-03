#pragma once
namespace SP { namespace Traits { class cIClassifier; }}
// Generated from App1.pdb TPI stream - type_index=0x3f374, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class IClassifierFactoryFunction
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual SP::Traits::cIClassifier * Create() = 0;
            IClassifierFactoryFunction(const SP::Traits::IClassifierFactoryFunction *);
            IClassifierFactoryFunction();
        };

        static_assert(sizeof(IClassifierFactoryFunction) == 0x4, "SP::Traits::IClassifierFactoryFunction size mismatch vs pre-release PDB");
    }
}
