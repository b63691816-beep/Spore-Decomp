#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2eb6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomLinearCongruential
        {
        public:
            RandomLinearCongruential(const EA::Random::RandomLinearCongruential *);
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

        static_assert(sizeof(RandomLinearCongruential) == 0x4, "EA::Random::RandomLinearCongruential size mismatch vs pre-release PDB");
    }
}
