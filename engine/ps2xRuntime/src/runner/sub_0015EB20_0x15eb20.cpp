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

// Function: sub_0015EB20
// Address: 0x15eb20 - 0x15eb50
void sub_0015EB20_0x15eb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EB20_0x15eb20");
#endif

    switch (ctx->pc) {
        case 0x15eb34u: goto label_15eb34;
        case 0x15eb3cu: goto label_15eb3c;
        default: break;
    }

    ctx->pc = 0x15eb20u;

    // 0x15eb20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15eb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15eb24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15eb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15eb28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15eb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15eb2c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15EB2Cu;
    SET_GPR_U32(ctx, 31, 0x15EB34u);
    ctx->pc = 0x15EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB2Cu;
    // 0x15eb30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15EB2Cu, 0x15EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB34u;
label_15eb34:
    // 0x15eb34: 0xc057ad4  jal         func_15EB50
    ctx->pc = 0x15EB34u;
    SET_GPR_U32(ctx, 31, 0x15EB3Cu);
    ctx->pc = 0x15EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB34u;
    // 0x15eb38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB50u, 0x15EB34u, 0x15EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB3Cu;
label_15eb3c:
    // 0x15eb3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15eb3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eb40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15eb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15eb44: 0x805784a  j           func_15E128
    ctx->pc = 0x15EB44u;
    ctx->pc = 0x15EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB44u;
    // 0x15eb48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15EB4Cu;
    // 0x15eb4c: 0x0  nop
    ctx->pc = 0x15eb4cu;
    // NOP
    ctx->pc = 0x15eb50u;
}
