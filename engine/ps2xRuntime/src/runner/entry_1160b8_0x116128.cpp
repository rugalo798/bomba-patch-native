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

// Function: entry_1160b8
// Address: 0x1160b8 - 0x116128
void entry_1160b8_0x116128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1160b8_0x116128");
#endif

    switch (ctx->pc) {
        case 0x1160fcu: goto label_1160fc;
        case 0x11610cu: goto label_11610c;
        case 0x116114u: goto label_116114;
        default: break;
    }

    ctx->pc = 0x1160b8u;

    // 0x1160b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1160b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1160bc: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1160bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1160c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1160c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1160c4: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x1160c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x1160c8: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x1160c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x1160cc: 0x3c0b0011  lui         $t3, 0x11
    ctx->pc = 0x1160ccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17 << 16));
    // 0x1160d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1160d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1160d4: 0x24843380  addiu       $a0, $a0, 0x3380
    ctx->pc = 0x1160d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13184));
    // 0x1160d8: 0x24e73400  addiu       $a3, $a3, 0x3400
    ctx->pc = 0x1160d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13312));
    // 0x1160dc: 0x256b5648  addiu       $t3, $t3, 0x5648
    ctx->pc = 0x1160dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 22088));
    // 0x1160e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1160e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1160e4: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x1160e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1160e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1160e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1160ec: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1160ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1160f0: 0x26094940  addiu       $t1, $s0, 0x4940
    ctx->pc = 0x1160f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 18752));
    // 0x1160f4: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1160F4u;
    SET_GPR_U32(ctx, 31, 0x1160FCu);
    ctx->pc = 0x1160F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1160F4u;
    // 0x1160f8: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1160F4u, 0x1160FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1160FCu;
label_1160fc:
    // 0x1160fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1160FCu;
    {
        const bool branch_taken_0x1160fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1160FCu;
        // 0x116100: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1160fc) {
            ctx->pc = 0x116114u;
            goto label_116114;
        }
    }
    ctx->pc = 0x116104u;
    // 0x116104: 0xc042012  jal         func_108048
    ctx->pc = 0x116104u;
    SET_GPR_U32(ctx, 31, 0x11610Cu);
    ctx->pc = 0x116108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116104u;
    // 0x116108: 0x24847320  addiu       $a0, $a0, 0x7320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x116104u, 0x11610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11610Cu;
label_11610c:
    // 0x11610c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11610Cu;
    {
        const bool branch_taken_0x11610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11610Cu;
        // 0x116110: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11610c) {
            ctx->pc = 0x116118u;
            goto label_116118;
        }
    }
    ctx->pc = 0x116114u;
label_116114:
    // 0x116114: 0x8e024940  lw          $v0, 0x4940($s0)
    ctx->pc = 0x116114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 18752)));
label_116118:
    // 0x116118: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x116118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11611c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x11611cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116120: 0x3e00008  jr          $ra
    ctx->pc = 0x116120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116120u;
        // 0x116124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116128u;
}
