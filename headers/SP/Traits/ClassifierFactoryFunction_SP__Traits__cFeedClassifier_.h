#pragma once
namespace SP { namespace Traits { class cIClassifier; }}
#include "SP/Traits/IClassifierFactoryFunction.h"
// Generated from App1.pdb TPI stream - type_index=0x3f886, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class ClassifierFactoryFunction_SP__Traits__cFeedClassifier_ : public SP::Traits::IClassifierFactoryFunction
        {
        public:
        enum __unnamed {
                kClass = 85506179,
            };
            virtual SP::Traits::cIClassifier * Create();
            ClassifierFactoryFunction_SP__Traits__cFeedClassifier_(const SP::Traits::ClassifierFactoryFunction_SP__Traits__cFeedClassifier_ *);
            ClassifierFactoryFunction_SP__Traits__cFeedClassifier_();
        };

        static_assert(sizeof(ClassifierFactoryFunction_SP__Traits__cFeedClassifier_) == 0x4, "SP::Traits::ClassifierFactoryFunction_SP__Traits__cFeedClassifier_ size mismatch vs pre-release PDB");
    }
}
