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

// Function: sub_00126110
// Address: 0x126110 - 0x126190
void sub_00126110_0x126110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126110_0x126110");
#endif

    switch (ctx->pc) {
        case 0x126134u: goto label_126134;
        case 0x126144u: goto label_126144;
        case 0x12614cu: goto label_12614c;
        case 0x126154u: goto label_126154;
        case 0x12615cu: goto label_12615c;
        case 0x126164u: goto label_126164;
        case 0x126178u: goto label_126178;
        default: break;
    }

    ctx->pc = 0x126110u;

    // 0x126110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x126110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x126114: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x126114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x126118: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x126118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12611c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x126120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126124: 0x8c5182a8  lw          $s1, -0x7D58($v0)
    ctx->pc = 0x126124u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x3582A8u));
    // 0x126128: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x126128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12612c: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12612Cu;
    {
        const bool branch_taken_0x12612c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x126130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12612Cu;
        // 0x126130: 0x8c5082ac  lw          $s0, -0x7D54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12612c) {
            ctx->pc = 0x126144u;
            goto label_126144;
        }
    }
    ctx->pc = 0x126134u;
label_126134:
    // 0x126134: 0xf  sync
    ctx->pc = 0x126134u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x126138: 0x42000038  ei
    ctx->pc = 0x126138u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x12613c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x12613Cu;
    {
        const bool branch_taken_0x12613c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12613Cu;
        // 0x126140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12613c) {
            ctx->pc = 0x126178u;
            goto label_126178;
        }
    }
    ctx->pc = 0x126144u;
label_126144:
    // 0x126144: 0xc0414f0  jal         func_1053C0
    ctx->pc = 0x126144u;
    SET_GPR_U32(ctx, 31, 0x12614Cu);
    ctx->pc = 0x126148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126144u;
    // 0x126148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053C0u, 0x126144u, 0x12614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12614Cu;
label_12614c:
    // 0x12614c: 0x1622fff9  bne         $s1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12614Cu;
    {
        const bool branch_taken_0x12614c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x12614c) {
            ctx->pc = 0x126134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126134;
        }
    }
    ctx->pc = 0x126154u;
label_126154:
    // 0x126154: 0xc0414e4  jal         func_105390
    ctx->pc = 0x126154u;
    SET_GPR_U32(ctx, 31, 0x12615Cu);
    ctx->pc = 0x126158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126154u;
    // 0x126158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x126154u, 0x12615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12615Cu;
label_12615c:
    // 0x12615c: 0xc0414f0  jal         func_1053C0
    ctx->pc = 0x12615Cu;
    SET_GPR_U32(ctx, 31, 0x126164u);
    ctx->pc = 0x126160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12615Cu;
    // 0x126160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053C0u, 0x12615Cu, 0x126164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126164u;
label_126164:
    // 0x126164: 0x0  nop
    ctx->pc = 0x126164u;
    // NOP
    // 0x126168: 0x1222fffa  beq         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x126168u;
    {
        const bool branch_taken_0x126168 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x126168) {
            ctx->pc = 0x126154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126154;
        }
    }
    ctx->pc = 0x126170u;
    // 0x126170: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x126170u;
    {
        const bool branch_taken_0x126170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126170) {
            ctx->pc = 0x126134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126134;
        }
    }
    ctx->pc = 0x126178u;
label_126178:
    // 0x126178: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x126178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12617c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12617cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126184: 0x3e00008  jr          $ra
    ctx->pc = 0x126184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126184u;
        // 0x126188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12618Cu;
    // 0x12618c: 0x0  nop
    ctx->pc = 0x12618cu;
    // NOP
    ctx->pc = 0x126190u;
}
