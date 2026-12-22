#pragma once
namespace EA { namespace Input {
    class TriggerMap_Group
    {
    public:
        unsigned int mTriggerCode;  // 0x0
        unsigned int mTriggers[16];  // 0x4
    };
} }
