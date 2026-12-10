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

// Function: sub_00310860
// Address: 0x310860 - 0x3108b0
void sub_00310860_0x310860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310860_0x310860");
#endif

    switch (ctx->pc) {
        case 0x310878u: goto label_310878;
        case 0x310888u: goto label_310888;
        default: break;
    }

    ctx->pc = 0x310860u;

    // 0x310860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x310860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x310864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x310864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x310868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31086c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31086cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310870: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x310870u;
    SET_GPR_U32(ctx, 31, 0x310878u);
    ctx->pc = 0x310874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310870u;
    // 0x310874: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x310870u, 0x310878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310878u;
label_310878:
    // 0x310878: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x310878u;
    {
        const bool branch_taken_0x310878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310878) {
            ctx->pc = 0x31087Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310878u;
            // 0x31087c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310888u;
            goto label_310888;
        }
    }
    ctx->pc = 0x310880u;
    // 0x310880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x310880u;
    {
        const bool branch_taken_0x310880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310880u;
        // 0x310884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310880) {
            ctx->pc = 0x310894u;
            goto label_310894;
        }
    }
    ctx->pc = 0x310888u;
label_310888:
    // 0x310888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31088c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x31088cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x310890: 0xac620060  sw          $v0, 0x60($v1)
    ctx->pc = 0x310890u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 2));
label_310894:
    // 0x310894: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x310894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31089c: 0x3e00008  jr          $ra
    ctx->pc = 0x31089Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3108A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31089Cu;
        // 0x3108a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31089Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3108A4u;
    // 0x3108a4: 0x0  nop
    ctx->pc = 0x3108a4u;
    // NOP
    // 0x3108a8: 0x0  nop
    ctx->pc = 0x3108a8u;
    // NOP
    // 0x3108ac: 0x0  nop
    ctx->pc = 0x3108acu;
    // NOP
    ctx->pc = 0x3108b0u;
}
