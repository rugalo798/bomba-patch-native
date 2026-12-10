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

// Function: sub_002528C0
// Address: 0x2528c0 - 0x252960
void sub_002528C0_0x2528c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002528C0_0x2528c0");
#endif

    switch (ctx->pc) {
        case 0x2528dcu: goto label_2528dc;
        case 0x2528e4u: goto label_2528e4;
        case 0x252904u: goto label_252904;
        case 0x25290cu: goto label_25290c;
        case 0x25292cu: goto label_25292c;
        case 0x252938u: goto label_252938;
        case 0x25294cu: goto label_25294c;
        default: break;
    }

    ctx->pc = 0x2528c0u;

    // 0x2528c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2528c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2528c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2528c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2528c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2528c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2528cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2528ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2528d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2528d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2528d4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2528d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2528d8: 0x2610c9e0  addiu       $s0, $s0, -0x3620
    ctx->pc = 0x2528d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953440));
label_2528dc:
    // 0x2528dc: 0xc077100  jal         func_1DC400
    ctx->pc = 0x2528DCu;
    SET_GPR_U32(ctx, 31, 0x2528E4u);
    ctx->pc = 0x2528E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2528DCu;
    // 0x2528e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x2528DCu, 0x2528E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2528E4u;
label_2528e4:
    // 0x2528e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2528e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2528e8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2528e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2528ec: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x2528ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2528f0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2528F0u;
    {
        const bool branch_taken_0x2528f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2528f0) {
            ctx->pc = 0x2528DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2528dc;
        }
    }
    ctx->pc = 0x2528F8u;
    // 0x2528f8: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2528f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2528fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2528fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252900: 0x2631c9e0  addiu       $s1, $s1, -0x3620
    ctx->pc = 0x252900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953440));
label_252904:
    // 0x252904: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x252904u;
    SET_GPR_U32(ctx, 31, 0x25290Cu);
    ctx->pc = 0x252908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252904u;
    // 0x252908: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x252904u, 0x25290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25290Cu;
label_25290c:
    // 0x25290c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25290cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x252910: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x252910u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x252914: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x252914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x252918: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x252918u;
    {
        const bool branch_taken_0x252918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252918) {
            ctx->pc = 0x252904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252904;
        }
    }
    ctx->pc = 0x252920u;
    // 0x252920: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252924: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x252924u;
    SET_GPR_U32(ctx, 31, 0x25292Cu);
    ctx->pc = 0x252928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252924u;
    // 0x252928: 0x8c44cb2c  lw          $a0, -0x34D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x252924u, 0x25292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25292Cu;
label_25292c:
    // 0x25292c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25292cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252930: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x252930u;
    SET_GPR_U32(ctx, 31, 0x252938u);
    ctx->pc = 0x252934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252930u;
    // 0x252934: 0x8c44cb30  lw          $a0, -0x34D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x252930u, 0x252938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252938u;
label_252938:
    // 0x252938: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25293c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25293cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252940: 0x2484c9e0  addiu       $a0, $a0, -0x3620
    ctx->pc = 0x252940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953440));
    // 0x252944: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x252944u;
    SET_GPR_U32(ctx, 31, 0x25294Cu);
    ctx->pc = 0x252948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252944u;
    // 0x252948: 0x2406016c  addiu       $a2, $zero, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x252944u, 0x25294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25294Cu;
label_25294c:
    // 0x25294c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25294cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x252950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252954: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x252954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252958: 0x3e00008  jr          $ra
    ctx->pc = 0x252958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252958u;
        // 0x25295c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252960u;
}
