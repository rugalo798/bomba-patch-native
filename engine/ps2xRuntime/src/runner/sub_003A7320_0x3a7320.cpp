#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_003A7320
// Address: 0x3a7320 - 0x3a7340
void sub_003A7320_0x3a7320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7320_0x3a7320");
#endif

    ctx->pc = 0x3a7320u;

    // 0x3a7320: 0x4d656373  .word       0x4D656373                   # INVALID     $t3, $a1, 0x6373 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3a7320u;
    throw std::runtime_error("Unhandled opcode: 0x13 at 0x3A7320 raw=0x4D656373");
    // 0x3a7324: 0x43645563  .word       0x43645563                   # INVALID     $k1, $a0, 0x5563 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a7324u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A7324 raw=0x43645563");
    // 0x3a7328: 0x6b636568  ldl         $v1, 0x6568($k1)
    ctx->pc = 0x3a7328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 25960); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3a732c: 0x4377654e  .word       0x4377654E                   # INVALID     $k1, $s7, 0x654E # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x3a732cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x3A732C raw=0x4377654E");
    // 0x3a7330: 0x20647261  addi        $a0, $v1, 0x7261
    ctx->pc = 0x3a7330u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)29281, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x3a7334: 0x20435052  addi        $v1, $v0, 0x5052
    ctx->pc = 0x3a7334u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)20562, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x3a7338: 0x6c696166  ldr         $t1, 0x6166($v1)
    ctx->pc = 0x3a7338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24934); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3a733c: 0xa64  .word       0x00000A64                   # and         $at, $zero, $zero # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3a733cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) & GPR_U64(ctx, 0));
    ctx->pc = 0x3a7340u;
}
