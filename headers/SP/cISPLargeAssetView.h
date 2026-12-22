#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cSPAssetData; }
// Generated from App1.pdb TPI stream - type_index=0xfefb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPLargeAssetView
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Show(EA::UTFWin::IWindow *, SP::cSPAssetData *, unsigned int, bool8) = 0;
        virtual void Hide() = 0;
        virtual bool8 IsVisible() = 0;
        virtual void Update(unsigned int) = 0;
        cISPLargeAssetView(const SP::cISPLargeAssetView *);
        cISPLargeAssetView();
    };

    static_assert(sizeof(cISPLargeAssetView) == 0x4, "SP::cISPLargeAssetView size mismatch vs pre-release PDB");
}
