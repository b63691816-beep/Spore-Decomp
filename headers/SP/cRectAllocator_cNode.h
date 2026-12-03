#pragma once
#include "EA/RectT_int_.h"
// Extracted from SP::cRectAllocator::cNode (nested class) to break circular include.
// SP/cRectAllocator.h includes an eastl container of this type before cRectAllocator is fully parsed.
// The `using cNode = SP::cRectAllocator_cNode;` alias in SP/cRectAllocator.h preserves the original nested-name spelling.
namespace SP {
    class cRectAllocator_cNode
    {
    public:
        EA::RectT_int_ mRect;  // 0x0
        int mParent;  // 0x10
        int mLeft;  // 0x14
        int mRight;  // 0x18
        bool8 mAllocated;  // 0x1c
        cRectAllocator_cNode();
        cRectAllocator_cNode(int, int, int, int, int);
        cRectAllocator_cNode(const SP::cRectAllocator_cNode *);
    };
}
