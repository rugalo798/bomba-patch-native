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

// Function: sub_001EA730
// Address: 0x1ea730 - 0x1ea790
void sub_001EA730_0x1ea730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA730_0x1ea730");
#endif

    switch (ctx->pc) {
        case 0x1ea75cu: goto label_1ea75c;
        case 0x1ea770u: goto label_1ea770;
        case 0x1ea778u: goto label_1ea778;
        default: break;
    }

    ctx->pc = 0x1ea730u;

    // 0x1ea730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ea734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ea738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea73c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ea73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea740: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EA740u;
    {
        const bool branch_taken_0x1ea740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea740) {
            ctx->pc = 0x1EA778u;
            goto label_1ea778;
        }
    }
    ctx->pc = 0x1EA748u;
    // 0x1ea748: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1ea748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1ea74c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA74Cu;
    {
        const bool branch_taken_0x1ea74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea74c) {
            ctx->pc = 0x1EA75Cu;
            goto label_1ea75c;
        }
    }
    ctx->pc = 0x1EA754u;
    // 0x1ea754: 0xc078ac8  jal         func_1E2B20
    ctx->pc = 0x1EA754u;
    SET_GPR_U32(ctx, 31, 0x1EA75Cu);
    ctx->pc = 0x1E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B20u, 0x1EA754u, 0x1EA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA75Cu;
label_1ea75c:
    // 0x1ea75c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1ea75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1ea760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA760u;
    {
        const bool branch_taken_0x1ea760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea760) {
            ctx->pc = 0x1EA770u;
            goto label_1ea770;
        }
    }
    ctx->pc = 0x1EA768u;
    // 0x1ea768: 0xc07a974  jal         func_1EA5D0
    ctx->pc = 0x1EA768u;
    SET_GPR_U32(ctx, 31, 0x1EA770u);
    ctx->pc = 0x1EA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA768u;
    // 0x1ea76c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA5D0u, 0x1EA768u, 0x1EA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA770u;
label_1ea770:
    // 0x1ea770: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EA770u;
    SET_GPR_U32(ctx, 31, 0x1EA778u);
    ctx->pc = 0x1EA774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA770u;
    // 0x1ea774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EA770u, 0x1EA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA778u;
label_1ea778:
    // 0x1ea778: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ea778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea77c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea780: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA780u;
        // 0x1ea784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA788u;
    // 0x1ea788: 0x0  nop
    ctx->pc = 0x1ea788u;
    // NOP
    // 0x1ea78c: 0x0  nop
    ctx->pc = 0x1ea78cu;
    // NOP
    ctx->pc = 0x1ea790u;
}
