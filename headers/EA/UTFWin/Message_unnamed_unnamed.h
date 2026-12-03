#pragma once
// Восстановлено из EA/UTFWin/Message/__unnamed/__unnamed.h - PDB-имя
// EA::UTFWin::Message::__unnamed::__unnamed конфликтовало с классом
// EA::UTFWin::Message (namespace/class name collision), переименовано
// в плоское safe-имя.

namespace EA {
    namespace UTFWin {
        class Message_unnamed_unnamed
        {
        public:
            unsigned int mCommandId;  // 0x0
            int mValueType;  // 0x4
        };

        static_assert(sizeof(Message_unnamed_unnamed) == 0x8, "EA::UTFWin::Message::__unnamed::__unnamed size mismatch vs pre-release PDB");
    }
}
