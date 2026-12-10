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

// Function: sub_00157048
// Address: 0x157048 - 0x157130
void sub_00157048_0x157048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157048_0x157048");
#endif

    switch (ctx->pc) {
        case 0x157070u: goto label_157070;
        case 0x1570b8u: goto label_1570b8;
        case 0x1570f4u: goto label_1570f4;
        case 0x157108u: goto label_157108;
        case 0x157110u: goto label_157110;
        default: break;
    }

    ctx->pc = 0x157048u;

    // 0x157048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15704c: 0x3c0a0036  lui         $t2, 0x36
    ctx->pc = 0x15704cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)54 << 16));
    // 0x157050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x157050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x157054: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x157054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x157058: 0x254ab2e8  addiu       $t2, $t2, -0x4D18
    ctx->pc = 0x157058u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294947560));
    // 0x15705c: 0x240b0800  addiu       $t3, $zero, 0x800
    ctx->pc = 0x15705cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x157060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157064: 0x1425024  and         $t2, $t2, $v0
    ctx->pc = 0x157064u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x157068: 0x8055c1c  j           func_157070
    ctx->pc = 0x157068u;
    ctx->pc = 0x15706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157068u;
    // 0x15706c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157070u;
    goto label_157070;
    ctx->pc = 0x157070u;
label_157070:
    // 0x157070: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x157070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157074: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x157074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15707c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x15707cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157080: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x157080u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157084: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x157084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157088: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x157088u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15708c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x15708cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157090: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x157090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157094: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x157094u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157098: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x157098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x15709c: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x15709cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570a0: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x1570a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x1570a4: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1570a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1570a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1570acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1570b0: 0xc055d6e  jal         func_1575B8
    ctx->pc = 0x1570B0u;
    SET_GPR_U32(ctx, 31, 0x1570B8u);
    ctx->pc = 0x1570B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1570B0u;
    // 0x1570b4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1575B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1575B8u, 0x1570B0u, 0x1570B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1570B8u;
label_1570b8:
    // 0x1570b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1570b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1570bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1570BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1570C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1570BCu;
        // 0x1570c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1570BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1570C4u;
    // 0x1570c4: 0x0  nop
    ctx->pc = 0x1570c4u;
    // NOP
    // 0x1570c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1570c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1570cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1570ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1570d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1570d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1570d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1570d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1570d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1570dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1570e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1570e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1570e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1570e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1570e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1570ec: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1570ECu;
    SET_GPR_U32(ctx, 31, 0x1570F4u);
    ctx->pc = 0x1570F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1570ECu;
    // 0x1570f0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1570ECu, 0x1570F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1570F4u;
label_1570f4:
    // 0x1570f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1570f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1570f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1570fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157100: 0xc055c4c  jal         func_157130
    ctx->pc = 0x157100u;
    SET_GPR_U32(ctx, 31, 0x157108u);
    ctx->pc = 0x157104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157100u;
    // 0x157104: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157130u, 0x157100u, 0x157108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157108u;
label_157108:
    // 0x157108: 0xc0565da  jal         func_159768
    ctx->pc = 0x157108u;
    SET_GPR_U32(ctx, 31, 0x157110u);
    ctx->pc = 0x15710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157108u;
    // 0x15710c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x157108u, 0x157110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157110u;
label_157110:
    // 0x157110: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x157110u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157114: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x157114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157118: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x157118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15711c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15711cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157120: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x157120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x157124: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x157124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157128: 0x3e00008  jr          $ra
    ctx->pc = 0x157128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157128u;
        // 0x15712c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157130u;
}
