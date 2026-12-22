#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa5c3, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Envelope
        {
        public:
        enum __unnamed {
                kPhaseNone = 0,
                kPhaseAttack = 1,
                kPhaseHold = 2,
                kPhaseDecay = 3,
                kPhaseSustain = 4,
                kPhaseRelease = 5,
                kPhaseComplete = 6,
            };
            Envelope(float, float, float, float, float);
            Envelope();
            float Value();
            void Update(float);
            void Start();
            void Stop();
            bool8 IsComplete();
            void SetAttackTime(float);
            void SetReleaseTime(float);
            void SetEnvelope(float, float, float, float, float);
        protected:
            float L2DB(float);
            float DB2L(float);
            void SetPhase(int);
            float mEnvelope[6];  // 0x0  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
            int mPhase;  // 0x18
            bool8 mbStarted;  // 0x1c
            float mElapsedTime;  // 0x20
            float mSustainLevel;  // 0x24
            float mLevel;  // 0x28
            float mDecayStart;  // 0x2c
            float mReleaseStart;  // 0x30
        };

        static_assert(sizeof(Envelope) == 0x34, "EA::Audio::Envelope size mismatch vs pre-release PDB");
    }
}
