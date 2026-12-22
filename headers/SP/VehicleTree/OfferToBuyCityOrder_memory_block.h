#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fcba, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace VehicleTree {
        class OfferToBuyCityOrder_memory_block
        {
        public:
        enum eOfferToBuyCityState {
                kMovingToOfferPoint = 0,
                kInitiatingOffer = 1,
            };
            SP::VehicleTree::OfferToBuyCityOrder_memory_block::eOfferToBuyCityState state;  // 0x0
            float stateTimer;  // 0x4
            float cityCost;  // 0x8
            int captureType;  // 0xc
            OfferToBuyCityOrder_memory_block();
        };

        static_assert(sizeof(OfferToBuyCityOrder_memory_block) == 0x10, "SP::VehicleTree::OfferToBuyCityOrder_memory_block size mismatch vs pre-release PDB");
    }
}
