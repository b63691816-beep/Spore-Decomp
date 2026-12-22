#pragma once
namespace SP { namespace Traits { class cIClassifier; }}
#include "SP/Traits/IClassifierFactoryFunction.h"
// Generated from App1.pdb TPI stream - type_index=0x3f8c7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class ClassifierFactoryFunction_SP__Traits__cBaseColorClassifier_ : public SP::Traits::IClassifierFactoryFunction
        {
        public:
        enum __unnamed {
                kClass = 86802730,
            };
            virtual SP::Traits::cIClassifier * Create();
            ClassifierFactoryFunction_SP__Traits__cBaseColorClassifier_(const SP::Traits::ClassifierFactoryFunction_SP__Traits__cBaseColorClassifier_ *);
            ClassifierFactoryFunction_SP__Traits__cBaseColorClassifier_();
        };

        static_assert(sizeof(ClassifierFactoryFunction_SP__Traits__cBaseColorClassifier_) == 0x4, "SP::Traits::ClassifierFactoryFunction_SP__Traits__cBaseColorClassifier_ size mismatch vs pre-release PDB");
    }
}
