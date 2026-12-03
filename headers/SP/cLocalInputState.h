#pragma once
// Generated from App1.pdb TPI stream - type_index=0x11c78, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalInputState
    {
    public:
        unsigned int mKeys[8];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mModifiers;  // 0x20
        bool8 mMouseButtons[5];  // 0x24
        float mMouseX;  // 0x2c
        float mMouseY;  // 0x30
        unsigned int mDragButton;  // 0x34
        float mMouseStartX;  // 0x38
        float mMouseStartY;  // 0x3c
        unsigned int mMouseDownModifiers;  // 0x40
        unsigned int mMouseWheelDelta;  // 0x44
        cLocalInputState();
        void Reset();
        bool8 IsKeyDown(unsigned int);
        bool8 IsButtonDown(unsigned int);
        void OnFocusChange(bool8);
        void OnKeyDown(unsigned int, unsigned int);
        void OnKeyUp(unsigned int, unsigned int);
        void OnMouseDown(unsigned int, float, float, unsigned int);
        void OnMouseUp(unsigned int, float, float, unsigned int);
        void OnMouseMove(float, float, unsigned int);
        void OnMouseWheel(int, float, float, unsigned int);
    protected:
        void UpdateModifiers();
    };

    static_assert(sizeof(cLocalInputState) == 0x48, "SP::cLocalInputState size mismatch vs pre-release PDB");
}
