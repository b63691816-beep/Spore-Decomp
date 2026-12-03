#pragma once
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x324be, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace cNounCOMFactory {
        namespace RegisterClasses {
            namespace __l26 {
                class cNounMaker_cPlayer
                {
                public:
                    static EA::COM::IUnknown32 * MakeNoun();
                };

                static_assert(sizeof(cNounMaker_cPlayer) == 0x1, "SP::cNounCOMFactory::RegisterClasses::__l26::cNounMaker_cPlayer size mismatch vs pre-release PDB");
            }
        }
    }
}
