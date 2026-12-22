#pragma once
namespace SP { namespace Traits { class cIClassifier; }}
#include "SP/Traits/IClassifierFactoryFunction.h"
// Generated from App1.pdb TPI stream - type_index=0x3f8ba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class ClassifierFactoryFunction_SP__Traits__cTallnessClassifier_ : public SP::Traits::IClassifierFactoryFunction
        {
        public:
        enum __unnamed {
                kClass = 36172181,
            };
            virtual SP::Traits::cIClassifier * Create();
            ClassifierFactoryFunction_SP__Traits__cTallnessClassifier_(const SP::Traits::ClassifierFactoryFunction_SP__Traits__cTallnessClassifier_ *);
            ClassifierFactoryFunction_SP__Traits__cTallnessClassifier_();
        };

        static_assert(sizeof(ClassifierFactoryFunction_SP__Traits__cTallnessClassifier_) == 0x4, "SP::Traits::ClassifierFactoryFunction_SP__Traits__cTallnessClassifier_ size mismatch vs pre-release PDB");
    }
}
