#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cd83, size=0x9c8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            namespace Random {
                class RandomMersenneTwister
                {
                public:
        enum SeedArray {
                        kSeedArrayCount = 624,
                    };
                    RandomMersenneTwister(const EA::Audio::Eapd::Random::RandomMersenneTwister *);
                    RandomMersenneTwister(const unsigned int *, unsigned int);
                    RandomMersenneTwister(unsigned int);
                    void GetSeed(unsigned int *, unsigned int);
                    void SetSeed(unsigned int);
                    void SetSeed(const unsigned int *, unsigned int);
                    unsigned int operator()(unsigned int);
                    unsigned int RandomUint32Uniform(unsigned int);
                    unsigned int RandomUint32Uniform();
                    double RandomDoubleUniform(double);
                    double RandomDoubleUniform();
                protected:
                    void Reload();
                    unsigned int Hash(int, int);
                    unsigned int mState[624];  // 0x0  (was [2496] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
                    unsigned int * mpNextState;  // 0x9c0
                    int mnCountRemaining;  // 0x9c4
                public:
                    void __dflt_ctor_closure();
                };

                static_assert(sizeof(RandomMersenneTwister) == 0x9c8, "EA::Audio::Eapd::Random::RandomMersenneTwister size mismatch vs pre-release PDB");
            }
        }
    }
}
