#pragma once
// Extracted from SP::Achievements::SP::Achievements::Controller (nested class) to break circular include.
// SP/Achievements/Controller.h includes an eastl container of this type before Controller is fully parsed.
// The `using AccumulatorRecord = SP::Achievements::Controller_AccumulatorRecord;` alias in SP/Achievements/Controller.h preserves the original nested-name spelling.
namespace SP { namespace Achievements {
    class Controller_AccumulatorRecord
        {
        public:
            Controller_AccumulatorRecord();
            unsigned int mnOptions : 8;  // 0x0
            unsigned int mnOperator : 3;  // 0x0
            unsigned int mnValue;  // 0x4
            unsigned int mnTriggerValue;  // 0x8
        };
} }
