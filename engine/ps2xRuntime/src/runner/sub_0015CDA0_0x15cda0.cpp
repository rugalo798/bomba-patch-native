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

// Function: sub_0015CDA0
// Address: 0x15cda0 - 0x15cdd0
void sub_0015CDA0_0x15cda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CDA0_0x15cda0");
#endif

    switch (ctx->pc) {
        case 0x15cdb8u: goto label_15cdb8;
        default: break;
    }

    ctx->pc = 0x15cda0u;

    // 0x15cda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15cda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15cda4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15cda8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15cda8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cdac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15cdb0: 0xc0546b4  jal         func_151AD0
    ctx->pc = 0x15CDB0u;
    SET_GPR_U32(ctx, 31, 0x15CDB8u);
    ctx->pc = 0x15CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CDB0u;
    // 0x15cdb4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151AD0u, 0x15CDB0u, 0x15CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CDB8u;
label_15cdb8:
    // 0x15cdb8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15cdbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15cdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15cdc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15cdc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cdc4: 0x805461e  j           func_151878
    ctx->pc = 0x15CDC4u;
    ctx->pc = 0x15CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CDC4u;
    // 0x15cdc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151878u, 0x15CDC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15CDCCu;
    // 0x15cdcc: 0x0  nop
    ctx->pc = 0x15cdccu;
    // NOP
    ctx->pc = 0x15cdd0u;
}
