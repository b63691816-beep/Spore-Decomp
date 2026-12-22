#pragma once
#include "EA/UTFWin/Message_unnamed_unnamed.h"
// Generated from App1.pdb TPI stream - type_index=0x1e6d, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}

namespace EA {
    namespace UTFWin {
        class Message
        {
        public:
        enum ValueType {
                kValueTypeInt32 = 0,
                kValueTypeFloat32 = 1,
                kValueTypeString = 2,
            };
        enum Type {
                kTypeNone = 0,
                kTypeKeyDown = 1,
                kTypeKeyUp = 2,
                kTypePreKeyDown = 3,
                kTypePreKeyUp = 4,
                kTypeChar = 5,
                kTypeMouseDown = 6,
                kTypeMouseUp = 7,
                kTypeMouseMove = 8,
                kTypeMouseWheel = 9,
                kTypeFocusChange = 10,
                kTypeCaptureChange = 11,
                kTypeTick = 12,
                kTypeRebuild = 13,
                kTypeStateChange = 14,
                kTypeAreaChanged = 15,
                kTypeAttach = 16,
                kTypeDetach = 17,
                kTypeValueChange = 18,
                kTypeHitTest = 19,
                kTypeUpdateTransform = 20,
                kTypeCalcSizeQuery = 21,
                kTypeCtrlActivated = 22,
                kTypeCtrlValueChanged = 23,
                kTypeTriggerDown = 24,
                kTypeTriggerUp = 25,
                kTypeFocusAcquired = 26,
                kTypeFocusLost = 27,
                kTypeStandardCount = 28,
                kTypeCustomStart = 65536,
                kTypeTestEffect = 65537,
                kTypeMax = -1,
            };
        enum Modifier {
                kModifierShift = 1,
                kModifierCtrl = 2,
                kModifierAlt = 4,
                kModifierLMB = 8,
                kModifierMMB = 16,
                kModifierRMB = 32,
                kModifierRepeat = 64,
            };
        enum Mask {
                kMaskNone = 0,
                kMaskInput = 1,
                kMaskTick = 2,
                kMaskPaint = 4,
                kMaskState = 8,
                kMaskValue = 16,
                kMaskQuery = 32,
                kMaskFocus = 64,
                kMaskCustom = 128,
                kMaskLayout = 256,
                kMaskTransform = 512,
                kMaskAttach = 1024,
                kMaskAll = -1,
            };
            EA::UTFWin::IWindow * mSrc;  // 0x0
            EA::UTFWin::IWindow * mDst;  // 0x4
            unsigned int mType;  // 0x8
            EA::UTFWin::Message_unnamed_unnamed mArgs;  // 0xc
            EA::UTFWin::Message_unnamed_unnamed mKeyEvent;  // 0xc
            // view (C++03: ctor type in union): EA::UTFWin::Message_unnamed_unnamed mTriggerEvent;  // 0xc
            // view (C++03: ctor type in union): EA::UTFWin::Message_unnamed_unnamed mMouseEvent;  // 0xc
            // view (C++03: ctor type in union): EA::UTFWin::Message_unnamed_unnamed mFocusEvent;  // 0xc
            // view (C++03: ctor type in union): EA::UTFWin::Message_unnamed_unnamed mRebuildEvent;  // 0xc
            // view (C++03: ctor type in union): EA::UTFWin::Message_unnamed_unnamed mHitTestEvent;  // 0xc
            // view (C++03: ctor type in union): EA::UTFWin::Message_unnamed_unnamed mValueChange;  // 0xc
            Message(unsigned int);
            Message();
        };

        static_assert(sizeof(Message) == 0x1c, "EA::UTFWin::Message size mismatch vs pre-release PDB");
    }
}
