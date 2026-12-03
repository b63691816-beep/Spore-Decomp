#pragma once
// Extracted from SP::SP::cStaticBuffer (nested class) to break circular include.
// SP/cStaticBuffer.h includes an eastl container of this type before cStaticBuffer is fully parsed.
// The `using DrawCall = SP::cStaticBuffer_DrawCall;` alias in SP/cStaticBuffer.h preserves the original nested-name spelling.
namespace SP {
    class cStaticBuffer_DrawCall
    {
    public:
        int mVertexBuffer;  // 0x0
        int mVertexStart;  // 0x4
        int mVertexNum;  // 0x8
        int mIndexBuffer;  // 0xc
        int mIndexStart;  // 0x10
        int mIndexNum;  // 0x14
    };
}
