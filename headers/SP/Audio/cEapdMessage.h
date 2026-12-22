#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9538, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Command;
    }
}

namespace SP {
    namespace Audio {
        class cEapdMessage
        {
        public:
        enum eAtomType {
                kAtomFloat = 0,
                kAtomSymbol = 1,
            };
        enum __unnamed {
                kId = 68565194,
            };
        class Atom
            {
            public:
                SP::Audio::cEapdMessage::eAtomType type;  // 0x0
                float fValue;  // 0x4
                unsigned int uValue;  // 0x4
            };
            cEapdMessage();
            bool8 Init(const EA::Audio::Command *);
            unsigned int GetMessageId();
            bool8 GetNextFloat(float *);
            bool8 GetNextSymbol(unsigned int *);
            bool8 GetNextAtom(SP::Audio::cEapdMessage::Atom *);
            void Reset();
        private:
            const EA::Audio::Command * mpCommand;  // 0x0
            unsigned int mMessageId;  // 0x4
            unsigned int mStartOffset;  // 0x8
            unsigned int mCurrentOffset;  // 0xc
        };

        static_assert(sizeof(cEapdMessage) == 0x10, "SP::Audio::cEapdMessage size mismatch vs pre-release PDB");
    }
}
