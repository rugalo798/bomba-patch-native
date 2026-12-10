#include "ps2_runtime.h"
#include "ps2_memorycard_functions.h"

// memorycard.ovl is loaded at 0x5fa000; its text starts at 0x5fa040 and the
// first real function is at 0x5fa080. The dense table covers the text range
// 0x5fa080..0x62ed80. Only the two probe entries are populated until the
// overlay is fully recompiled.
extern const uint32_t g_ps2MemoryCardFunctionTableBase = 0x5fa080u;
extern const uint32_t g_ps2MemoryCardFunctionTableEnd = 0x62ed80u;
extern const uint32_t g_ps2MemoryCardFunctionTableSlotCount = 54080u;
PS2Runtime::RecompiledFunction g_ps2MemoryCardFunctionTable[54080u] = {};

namespace {
struct MemoryCardGeneratedFunctionTableInitializer {
    MemoryCardGeneratedFunctionTableInitializer() {
        g_ps2MemoryCardFunctionTable[32608] = sub_00619E00_0x619e00; // 0x619e00
        g_ps2MemoryCardFunctionTable[32984] = sub_0061A3E0_0x61a3e0; // 0x61a3e0
    }
};
static const MemoryCardGeneratedFunctionTableInitializer g_memoryCardGeneratedFunctionTableInitializer;
}
