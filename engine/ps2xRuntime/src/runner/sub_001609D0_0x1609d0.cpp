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

// Function: sub_001609D0
// Address: 0x1609d0 - 0x1609e8
void sub_001609D0_0x1609d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001609D0_0x1609d0");
#endif

    ctx->pc = 0x1609d0u;

    // 0x1609d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1609d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1609d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1609d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1609d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1609d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1609dc: 0x8058252  j           func_160948
    ctx->pc = 0x1609DCu;
    ctx->pc = 0x1609E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1609DCu;
    // 0x1609e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160948u;
    sub_00160948_0x160948(rdram, ctx, runtime); return;
    ctx->pc = 0x1609E4u;
    // 0x1609e4: 0x0  nop
    ctx->pc = 0x1609e4u;
    // NOP
    ctx->pc = 0x1609e8u;
}
