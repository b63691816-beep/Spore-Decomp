#pragma once
#include "EA/XHTML/Style/Units.h"
namespace EA { namespace XHTML { namespace Style { class FontMetrics; }}}
// Generated from App1.pdb TPI stream - type_index=0x3c734, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum Units;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class Length
            {
            public:
                float mValue;  // 0x0
                EA::XHTML::Style::Units mUnits;  // 0x4
                Length(float, EA::XHTML::Style::Units);
                Length();
                void Set(float, EA::XHTML::Style::Units);
                void SetPercentage(float);
                float AsScalar(float, const EA::XHTML::Style::FontMetrics *);
                float AsClampedScalar(float, const EA::XHTML::Style::FontMetrics *);
                bool8 IsNull();
            };

            static_assert(sizeof(Length) == 0x8, "EA::XHTML::Style::Length size mismatch vs pre-release PDB");
        }
    }
}
