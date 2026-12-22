#pragma once
namespace EA { namespace ArgScript { class cIMetaCommand; } }

namespace EA {
    namespace ArgScript {
        class cParser_cMetaEntry
        {
        public:
            EA::ArgScript::cIMetaCommand * mCommand;  // 0x0
            const char * mEndToken;  // 0x4
        };
    }
}
