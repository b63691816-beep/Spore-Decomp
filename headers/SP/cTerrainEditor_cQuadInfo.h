#pragma once
#include "EA/RectT_float_.h"
#include "SP/cBrushHeightInfo.h"
#include "SP/cBrushTextureInfo.h"
// Extracted from SP::cTerrainEditor::cQuadInfo (nested class) to break circular include.
// SP/cTerrainEditor.h includes an eastl container of this type before cTerrainEditor is fully parsed.
// The `using cQuadInfo = SP::cTerrainEditor_cQuadInfo;` alias in SP/cTerrainEditor.h preserves the original nested-name spelling.
namespace SP {
    class cTerrainEditor_cQuadInfo
    {
    public:
        SP::cBrushHeightInfo mHInfo;  // 0x0
        int mFace;  // 0x7c
        SP::cBrushTextureInfo mTexInfo;  // 0x80
        int mNumSubdiv;  // 0xf8
        EA::RectT_float_ mBBox;  // 0xfc
        int mNumVertices;  // 0x10c
        cSPVector3 mVertices[192];  // 0x110
        cTerrainEditor_cQuadInfo(const SP::cTerrainEditor_cQuadInfo *);
        cTerrainEditor_cQuadInfo();
        ~cTerrainEditor_cQuadInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
