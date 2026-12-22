#pragma once
namespace EA { namespace Input {
    class TriggerMap_Entry
    {
    public:
        TriggerMap_Entry(unsigned int, unsigned int, unsigned short, unsigned short, unsigned int);
        unsigned int mInputCode;  // 0x0
        unsigned int mTriggerCode;  // 0x4
        unsigned short mModifiers;  // 0x8
        unsigned short mModifierMask;  // 0xa
        unsigned int mGroupCode;  // 0xc
        void __dflt_ctor_closure();
    };
} }
