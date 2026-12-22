#pragma once
#include "eastl/vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c3d9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStatusDisplay
    {
    public:
        cStatusDisplay(const SP::cStatusDisplay *);
        cStatusDisplay();
        ~cStatusDisplay();
        void SetVisible(bool8);
        bool8 IsVisible();
        void SetBackgroundAlpha(unsigned char);
        void AddLine(const wchar_t *, const float *, const wchar_t *);
        void AddLine(const wchar_t *, const int *, const wchar_t *);
        void AddLine(const wchar_t *, wchar_t * (__near_c *)(void), const wchar_t *);
        void RemoveLine(const wchar_t *);
        void ClearLines();
        void OutputToLog(const char *, int);
        static SP::cStatusDisplay * Create();
    protected:
        eastl::vector_SP__cStatusDisplayVar_eastl__sp_vector_allocator_ mVars;  // 0x0
        void * mData;  // 0x10
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStatusDisplay) == 0x14, "SP::cStatusDisplay size mismatch vs pre-release PDB");
}
