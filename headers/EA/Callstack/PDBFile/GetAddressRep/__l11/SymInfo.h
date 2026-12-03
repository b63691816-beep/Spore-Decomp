#pragma once
// Generated from App1.pdb TPI stream - type_index=0x540c7, size=0x820
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _IMAGEHLP_SYMBOL64;

namespace EA {
    namespace Callstack {
        namespace PDBFile {
            namespace GetAddressRep {
                namespace __l11 {
                    class SymInfo
                    {
                    public:
                        _IMAGEHLP_SYMBOL64 sym;  // 0x0
                        char namebuf[2048];  // 0x20
                    };

                    static_assert(sizeof(SymInfo) == 0x820, "EA::Callstack::PDBFile::GetAddressRep::__l11::SymInfo size mismatch vs pre-release PDB");
                }
            }
        }
    }
}
