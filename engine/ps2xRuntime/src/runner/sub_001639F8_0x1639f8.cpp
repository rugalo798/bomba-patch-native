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

// Function: sub_001639F8
// Address: 0x1639f8 - 0x163a18
void sub_001639F8_0x1639f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001639F8_0x1639f8");
#endif

    ctx->pc = 0x1639f8u;

    // 0x1639f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1639f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1639fc: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x1639fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
    // 0x163a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163a04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x163a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a08: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x163a08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x163a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163a10: 0x8058e40  j           func_163900
    ctx->pc = 0x163A10u;
    ctx->pc = 0x163A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A10u;
    // 0x163a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163900u;
    sub_00163900_0x163900(rdram, ctx, runtime); return;
    ctx->pc = 0x163A18u;
}
