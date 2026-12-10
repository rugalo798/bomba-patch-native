#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

void sub_00104CD8_0x104cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);

// Extra dispatch slots discovered at runtime (vtable/callback entries that the
// analyzer did not classify as function starts). Keeping them out of the
// generated register_functions.cpp avoids recompiling that huge translation
// unit every time a new entry is found.
namespace {
struct CustomEntryOverrides {
    CustomEntryOverrides() {
        // BEGIN AUTO-GENERATED ENTRIES
        g_ps2RecompiledFunctionTable[117040] = sub_001723F8_0x1723f8; // 0x1724c8 (mid-function entry)
        g_ps2RecompiledFunctionTable[108826] = sub_0016A1E8_0x16a1e8; // 0x16a470 (mid-function entry)
        g_ps2RecompiledFunctionTable[108672] = sub_0016A1E8_0x16a1e8; // 0x16a208 (mid-function entry)
        g_ps2RecompiledFunctionTable[109118] = sub_0016A8E8_0x16a8e8; // 0x16a900 (mid-function entry)
        g_ps2RecompiledFunctionTable[188866] = sub_001B85A0_0x1b85a0; // 0x1b8710
        g_ps2RecompiledFunctionTable[188882] = sub_001B85A0_0x1b85a0; // 0x1b8750
        g_ps2RecompiledFunctionTable[33742] = sub_00120D80_0x120d80; // 0x120f40
        g_ps2RecompiledFunctionTable[452678] = sub_002BA040_0x2ba040; // 0x2ba120 (mid-function entry)
        g_ps2RecompiledFunctionTable[452682] = sub_002BA040_0x2ba040; // 0x2ba130 (mid-function entry)
        g_ps2RecompiledFunctionTable[127562] = sub_0017C920_0x17c920; // 0x17c930 (alternate entry)
        g_ps2RecompiledFunctionTable[179762] = sub_001AF8A0_0x1af8a0; // 0x001af8d0 (mid-function entry)
        g_ps2RecompiledFunctionTable[188942] = sub_001B85A0_0x1b85a0; // 0x001b8840 (mid-function entry)
        g_ps2RecompiledFunctionTable[236118] = sub_001E67F0_0x1e67f0; // 0x001e6960 (mid-function entry)
        g_ps2RecompiledFunctionTable[363566] = sub_002630B0_0x2630b0; // 0x002630c0 (mid-function entry)
        g_ps2RecompiledFunctionTable[489390] = sub_002DDE30_0x2dde30; // 0x002ddec0 (mid-function entry)
        g_ps2RecompiledFunctionTable[489414] = sub_002DDE30_0x2dde30; // 0x002ddf20 (mid-function entry)
        g_ps2RecompiledFunctionTable[489506] = sub_002DDFE0_0x2ddfe0; // 0x002de090 (mid-function entry)
        g_ps2RecompiledFunctionTable[489610] = sub_002DE1F0_0x2de1f0; // 0x002de230 (mid-function entry)
        g_ps2RecompiledFunctionTable[489742] = sub_002DE1F0_0x2de1f0; // 0x002de440 (mid-function entry)
        g_ps2RecompiledFunctionTable[489806] = sub_002DE1F0_0x2de1f0; // 0x002de540 (mid-function entry)
        g_ps2RecompiledFunctionTable[286310] = sub_00217930_0x217930; // 0x2179a0 (mid-function entry)
        g_ps2RecompiledFunctionTable[478682] = sub_002D3760_0x2d3760; // 0x002d3770 (mid-function entry)
        g_ps2RecompiledFunctionTable[285794] = sub_002170C0_0x2170c0; // 0x00217190 (mid-function entry)
        g_ps2RecompiledFunctionTable[286290] = sub_00217930_0x217930; // 0x00217950 (mid-function entry)
        g_ps2RecompiledFunctionTable[286294] = sub_00217930_0x217930; // 0x00217960 (mid-function entry)
        g_ps2RecompiledFunctionTable[286298] = sub_00217930_0x217930; // 0x00217970 (mid-function entry)
        g_ps2RecompiledFunctionTable[286302] = sub_00217930_0x217930; // 0x00217980 (mid-function entry)
        g_ps2RecompiledFunctionTable[286306] = sub_00217930_0x217930; // 0x00217990 (mid-function entry)
        g_ps2RecompiledFunctionTable[286774] = sub_00217C60_0x217c60; // 0x002180e0 (mid-function entry)
        g_ps2RecompiledFunctionTable[322922] = sub_0023B550_0x23b550; // 0x0023b5b0 (mid-function entry)
        g_ps2RecompiledFunctionTable[493778] = sub_002E2220_0x2e2220; // 0x002e2350 (mid-function entry)
        g_ps2RecompiledFunctionTable[451638] = sub_002B9010_0x2b9010; // 0x002b90e0 (mid-function entry)
        g_ps2RecompiledFunctionTable[50386] = sub_00130D00_0x130d00; // 0x00131350 (mid-function entry)
        g_ps2RecompiledFunctionTable[451610] = sub_002B9010_0x2b9010; // 0x002b9070 (mid-function entry)
        g_ps2RecompiledFunctionTable[61054] = sub_0013B9E0_0x13b9e0; // 0x0013ba00 (mid-function entry)
        g_ps2RecompiledFunctionTable[50238] = sub_00130D00_0x130d00; // 0x00131100 (mid-function entry)
        g_ps2RecompiledFunctionTable[50334] = sub_00130D00_0x130d00; // 0x00131280 (mid-function entry)
        g_ps2RecompiledFunctionTable[50342] = sub_00130D00_0x130d00; // 0x001312a0 (mid-function entry)
        g_ps2RecompiledFunctionTable[50358] = sub_00130D00_0x130d00; // 0x001312e0 (mid-function entry)
        g_ps2RecompiledFunctionTable[50366] = sub_00130D00_0x130d00; // 0x00131300 (mid-function entry)
        g_ps2RecompiledFunctionTable[50374] = sub_00130D00_0x130d00; // 0x00131320 (mid-function entry)
        g_ps2RecompiledFunctionTable[4916] = sub_00104CD8_0x104cd8; // 0x00104cd8 (sceIpuInit stub)
        // END AUTO-GENERATED ENTRIES
    }
};
CustomEntryOverrides g_customEntryOverrides;
}
