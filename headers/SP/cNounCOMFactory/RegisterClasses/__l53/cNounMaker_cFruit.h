#pragma once
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x3250c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses {
            namespace __l53 {
                class cNounMaker_cFruit
                {
                public:
                    static EA::COM::IUnknown32 * MakeNoun();
                };

                static_assert(sizeof(cNounMaker_cFruit) == 0x1, "SP::cNounCOMFactory::RegisterClasses::__l53::cNounMaker_cFruit size mismatch vs pre-release PDB");
            }
        }
    }
}
