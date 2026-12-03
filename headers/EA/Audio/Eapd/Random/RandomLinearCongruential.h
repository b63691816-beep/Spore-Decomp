#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cd62, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            namespace Random {
                class RandomLinearCongruential
                {
                public:
                    RandomLinearCongruential(const EA::Audio::Eapd::Random::RandomLinearCongruential *);
                    RandomLinearCongruential(unsigned int);
                    unsigned int GetSeed();
                    void SetSeed(unsigned int);
                    unsigned int operator()(unsigned int);
                    unsigned int RandomUint32Uniform(unsigned int);
                    unsigned int RandomUint32Uniform();
                    double RandomDoubleUniform(double);
                    double RandomDoubleUniform();
                protected:
                    unsigned int mnSeed;  // 0x0
                public:
                    void __dflt_ctor_closure();
                };

                static_assert(sizeof(RandomLinearCongruential) == 0x4, "EA::Audio::Eapd::Random::RandomLinearCongruential size mismatch vs pre-release PDB");
            }
        }
    }
}
