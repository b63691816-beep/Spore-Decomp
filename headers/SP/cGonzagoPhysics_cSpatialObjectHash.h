#pragma once
namespace SP { class cSpatialObject; }
// Extracted from SP::SP::cGonzagoPhysics (nested class) to break circular include.
// SP/cGonzagoPhysics.h includes an eastl container of this type before cGonzagoPhysics is fully parsed.
// The `using cSpatialObjectHash = SP::cGonzagoPhysics_cSpatialObjectHash;` alias in SP/cGonzagoPhysics.h preserves the original nested-name spelling.
namespace SP {
    class cGonzagoPhysics_cSpatialObjectHash
    {
    public:
        bool8 operator()(const SP::cSpatialObject *, const SP::cSpatialObject *);
        unsigned int operator()(const SP::cSpatialObject *);
    };
}
