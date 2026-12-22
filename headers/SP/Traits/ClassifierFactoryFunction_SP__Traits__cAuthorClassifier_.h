#pragma once
namespace SP { namespace Traits { class cIClassifier; }}
#include "SP/Traits/IClassifierFactoryFunction.h"
// Generated from App1.pdb TPI stream - type_index=0x3f893, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class ClassifierFactoryFunction_SP__Traits__cAuthorClassifier_ : public SP::Traits::IClassifierFactoryFunction
        {
        public:
        enum __unnamed {
                kClass = 85503773,
            };
            virtual SP::Traits::cIClassifier * Create();
            ClassifierFactoryFunction_SP__Traits__cAuthorClassifier_(const SP::Traits::ClassifierFactoryFunction_SP__Traits__cAuthorClassifier_ *);
            ClassifierFactoryFunction_SP__Traits__cAuthorClassifier_();
        };

        static_assert(sizeof(ClassifierFactoryFunction_SP__Traits__cAuthorClassifier_) == 0x4, "SP::Traits::ClassifierFactoryFunction_SP__Traits__cAuthorClassifier_ size mismatch vs pre-release PDB");
    }
}
