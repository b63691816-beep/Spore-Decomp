#pragma once
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0xf344, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetBrowserCallback
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *) = 0;
        cSPUIAssetBrowserCallback(const SP::cSPUIAssetBrowserCallback *);
        cSPUIAssetBrowserCallback();
    };

    static_assert(sizeof(cSPUIAssetBrowserCallback) == 0x4, "SP::cSPUIAssetBrowserCallback size mismatch vs pre-release PDB");
}
