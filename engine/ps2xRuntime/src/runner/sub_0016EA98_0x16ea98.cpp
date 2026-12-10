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

// Function: sub_0016EA98
// Address: 0x16ea98 - 0x16eab0
void sub_0016EA98_0x16ea98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EA98_0x16ea98");
#endif

    ctx->pc = 0x16ea98u;

    // 0x16ea98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ea98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ea9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16ea9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16eaa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16eaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16eaa4: 0x805d264  j           func_174990
    ctx->pc = 0x16EAA4u;
    ctx->pc = 0x16EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EAA4u;
    // 0x16eaa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    sub_00174990_0x174990(rdram, ctx, runtime); return;
    ctx->pc = 0x16EAACu;
    // 0x16eaac: 0x0  nop
    ctx->pc = 0x16eaacu;
    // NOP
    ctx->pc = 0x16eab0u;
}
