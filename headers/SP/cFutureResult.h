#pragma once
namespace EA { namespace IO { class MemoryStream; }}
namespace SP { class cJob; }
// Generated from App1.pdb TPI stream - type_index=0x59f7e, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFutureResult
    {
    public:
        static bool8 RefPtr(SP::cJob *, EA::IO::MemoryStream *);
    protected:
        static void CleanupRef(void *);
    };

    static_assert(sizeof(cFutureResult) == 0x1, "SP::cFutureResult size mismatch vs pre-release PDB");
}
