#pragma once
// Structural gap: cSPUIImageAtlasMap's own body is never dumped, but its nested
// AtlasMapInfo is confirmed by-value in
// eastl::pair<EA::ResourceMan::Key const, cSPUIImageAtlasMap::AtlasMapInfo>
// (PDB size 0x30, Key @0x0 size 0xc, AtlasMapInfo @0xc) => exact size 0x24.
// Cross-check: hash_node<pair> size 0x34 with mpNext @0x30 (== pair size).
// cSPUIImageAtlasMap itself is only used as a scope for AtlasMapInfo -
// no by-value site, opaque body not needed.
class cSPUIImageAtlasMap {
public:
    class AtlasMapInfo {
        unsigned char __opaque[0x24];
    };
};
