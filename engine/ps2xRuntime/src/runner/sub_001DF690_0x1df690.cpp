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

// Function: sub_001DF690
// Address: 0x1df690 - 0x1df730
void sub_001DF690_0x1df690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF690_0x1df690");
#endif

    switch (ctx->pc) {
        case 0x1df6b8u: goto label_1df6b8;
        case 0x1df6c8u: goto label_1df6c8;
        case 0x1df6d8u: goto label_1df6d8;
        case 0x1df6e4u: goto label_1df6e4;
        case 0x1df6f0u: goto label_1df6f0;
        case 0x1df700u: goto label_1df700;
        case 0x1df70cu: goto label_1df70c;
        default: break;
    }

    ctx->pc = 0x1df690u;

    // 0x1df690: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1df690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1df694: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1df694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1df698: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1df698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1df69c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1df69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1df6a0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1df6a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df6a8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1df6a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df6b0: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DF6B0u;
    SET_GPR_U32(ctx, 31, 0x1DF6B8u);
    ctx->pc = 0x1DF6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6B0u;
    // 0x1df6b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DF6B0u, 0x1DF6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6B8u;
label_1df6b8:
    // 0x1df6b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1df6b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1df6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6c0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DF6C0u;
    SET_GPR_U32(ctx, 31, 0x1DF6C8u);
    ctx->pc = 0x1DF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6C0u;
    // 0x1df6c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DF6C0u, 0x1DF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6C8u;
label_1df6c8:
    // 0x1df6c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DF6C8u;
    {
        const bool branch_taken_0x1df6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df6c8) {
            ctx->pc = 0x1DF70Cu;
            goto label_1df70c;
        }
    }
    ctx->pc = 0x1DF6D0u;
    // 0x1df6d0: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DF6D0u;
    SET_GPR_U32(ctx, 31, 0x1DF6D8u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DF6D0u, 0x1DF6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6D8u;
label_1df6d8:
    // 0x1df6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1df6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6dc: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DF6DCu;
    SET_GPR_U32(ctx, 31, 0x1DF6E4u);
    ctx->pc = 0x1DF6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6DCu;
    // 0x1df6e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DF6DCu, 0x1DF6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6E4u;
label_1df6e4:
    // 0x1df6e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1df6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6e8: 0xc0518d8  jal         func_146360
    ctx->pc = 0x1DF6E8u;
    SET_GPR_U32(ctx, 31, 0x1DF6F0u);
    ctx->pc = 0x1DF6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6E8u;
    // 0x1df6ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146360u, 0x1DF6E8u, 0x1DF6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6F0u;
label_1df6f0:
    // 0x1df6f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF6F0u;
    {
        const bool branch_taken_0x1df6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df6f0) {
            ctx->pc = 0x1DF704u;
            goto label_1df704;
        }
    }
    ctx->pc = 0x1DF6F8u;
    // 0x1df6f8: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DF6F8u;
    SET_GPR_U32(ctx, 31, 0x1DF700u);
    ctx->pc = 0x1DF6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6F8u;
    // 0x1df6fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DF6F8u, 0x1DF700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF700u;
label_1df700:
    // 0x1df700: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1df700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1df704:
    // 0x1df704: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DF704u;
    SET_GPR_U32(ctx, 31, 0x1DF70Cu);
    ctx->pc = 0x1DF708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF704u;
    // 0x1df708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DF704u, 0x1DF70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF70Cu;
label_1df70c:
    // 0x1df70c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1df70cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df710: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1df710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1df714: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1df714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df718: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1df718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1df71c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1df71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df720: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1df720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df724: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df728: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF728u;
        // 0x1df72c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF730u;
}
