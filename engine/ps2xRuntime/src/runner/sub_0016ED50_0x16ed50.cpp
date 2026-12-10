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

// Function: sub_0016ED50
// Address: 0x16ed50 - 0x16ed80
void sub_0016ED50_0x16ed50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016ED50_0x16ed50");
#endif

    switch (ctx->pc) {
        case 0x16ed64u: goto label_16ed64;
        case 0x16ed6cu: goto label_16ed6c;
        default: break;
    }

    ctx->pc = 0x16ed50u;

    // 0x16ed50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ed50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ed54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ed54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ed58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16ed58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16ed5c: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16ED5Cu;
    SET_GPR_U32(ctx, 31, 0x16ED64u);
    ctx->pc = 0x16ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED5Cu;
    // 0x16ed60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16ED5Cu, 0x16ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED64u;
label_16ed64:
    // 0x16ed64: 0xc05bb60  jal         func_16ED80
    ctx->pc = 0x16ED64u;
    SET_GPR_U32(ctx, 31, 0x16ED6Cu);
    ctx->pc = 0x16ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED64u;
    // 0x16ed68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ED80u, 0x16ED64u, 0x16ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED6Cu;
label_16ed6c:
    // 0x16ed6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ed6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ed70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16ed70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ed74: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16ED74u;
    ctx->pc = 0x16ED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED74u;
    // 0x16ed78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16ED7Cu;
    // 0x16ed7c: 0x0  nop
    ctx->pc = 0x16ed7cu;
    // NOP
    ctx->pc = 0x16ed80u;
}
