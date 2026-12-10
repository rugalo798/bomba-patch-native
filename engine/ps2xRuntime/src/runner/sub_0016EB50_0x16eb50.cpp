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

// Function: sub_0016EB50
// Address: 0x16eb50 - 0x16eb80
void sub_0016EB50_0x16eb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EB50_0x16eb50");
#endif

    switch (ctx->pc) {
        case 0x16eb64u: goto label_16eb64;
        case 0x16eb6cu: goto label_16eb6c;
        default: break;
    }

    ctx->pc = 0x16eb50u;

    // 0x16eb50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16eb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16eb54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16eb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16eb58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16eb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16eb5c: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16EB5Cu;
    SET_GPR_U32(ctx, 31, 0x16EB64u);
    ctx->pc = 0x16EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EB5Cu;
    // 0x16eb60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16EB5Cu, 0x16EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB64u;
label_16eb64:
    // 0x16eb64: 0xc05bae0  jal         func_16EB80
    ctx->pc = 0x16EB64u;
    SET_GPR_U32(ctx, 31, 0x16EB6Cu);
    ctx->pc = 0x16EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EB64u;
    // 0x16eb68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB80u, 0x16EB64u, 0x16EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB6Cu;
label_16eb6c:
    // 0x16eb6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16eb6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16eb70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16eb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16eb74: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16EB74u;
    ctx->pc = 0x16EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EB74u;
    // 0x16eb78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16EB7Cu;
    // 0x16eb7c: 0x0  nop
    ctx->pc = 0x16eb7cu;
    // NOP
    ctx->pc = 0x16eb80u;
}
