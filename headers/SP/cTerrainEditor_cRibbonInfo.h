#pragma once
#include "eastl/vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_.h"
#include "EA/RectT_float_.h"
#include "SP/cBrushHeightInfo.h"
#include "SP/cBrushTextureInfo.h"
// Extracted from SP::cTerrainEditor::cRibbonInfo (nested class) to break circular include.
// SP/cTerrainEditor.h includes an eastl container of this type before cTerrainEditor is fully parsed.
// The `using cRibbonInfo = SP::cTerrainEditor_cRibbonInfo;` alias in SP/cTerrainEditor.h preserves the original nested-name spelling.
namespace SP {
    class cTerrainEditor_cRibbonInfo
    {
    public:
        int mFace;  // 0x0
        int mNumPolys;  // 0x4
        SP::cBrushHeightInfo mHInfo;  // 0x8
        SP::cBrushTextureInfo mTexInfo;  // 0x84
        EA::RectT_float_ mBBox;  // 0xfc
        eastl::vector_SP__cRibbonBrushPoly_eastl__sp_vector_allocator_ mPolys;  // 0x10c
        cTerrainEditor_cRibbonInfo(const SP::cTerrainEditor_cRibbonInfo *);
        cTerrainEditor_cRibbonInfo();
        ~cTerrainEditor_cRibbonInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
