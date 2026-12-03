#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x42c29, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Layout;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}
namespace SP {
    class cTextRenderer_RenderWare;
}

namespace SP {
    class cTextRenderer
    {
    public:
        cTextRenderer();
        ~cTextRenderer();
        void Init();
        void Shutdown();
        void SetFont(const char *);
        void SetFont(const wchar_t *);
        void SetFontSize(float);
        void SetColor(float, float, float);
        void SetColor(const cSPColorRGB *);
        void SetAlpha(float);
        void GetTextSize(const char *, float *, float *);
        void GetTextSize(const wchar_t *, float *, float *);
        void DrawTextAt(float, float, const char *);
        void DrawTextAt(float, float, const wchar_t *);
    protected:
        bool8 mInitialized;  // 0x0
        SP::cTextRenderer_RenderWare * mTextRender;  // 0x4
        EA::Text::Layout * mLayout;  // 0x8
        EA::Text::TextStyle * mTextStyle;  // 0xc
        bool8 mStyleChanged;  // 0x10
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTextRenderer) == 0x14, "SP::cTextRenderer size mismatch vs pre-release PDB");
}
