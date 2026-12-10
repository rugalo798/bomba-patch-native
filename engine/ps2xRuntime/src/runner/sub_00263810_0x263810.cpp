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

// Function: sub_00263810
// Address: 0x263810 - 0x2638f0
void sub_00263810_0x263810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263810_0x263810");
#endif

    switch (ctx->pc) {
        case 0x263878u: goto label_263878;
        case 0x263880u: goto label_263880;
        case 0x2638a4u: goto label_2638a4;
        case 0x2638c4u: goto label_2638c4;
        default: break;
    }

    ctx->pc = 0x263810u;

    // 0x263810: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x263810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x263814: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x263814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x263818: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x263818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x26381c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x26381cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x263820: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x263820u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263824: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x263824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x263828: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x263828u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26382c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26382cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x263830: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x263830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x263834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x263838: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x263838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26383c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263840: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263848: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x263848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26384c: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x26384Cu;
    {
        const bool branch_taken_0x26384c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x263850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26384Cu;
        // 0x263850: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26384c) {
            ctx->pc = 0x263880u;
            goto label_263880;
        }
    }
    ctx->pc = 0x263854u;
    // 0x263854: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263858: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x263858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26385c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26385cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263860: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x263860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263864: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x263864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263868: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x263868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26386c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x26386cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263870: 0xc0b9514  jal         func_2E5450
    ctx->pc = 0x263870u;
    SET_GPR_U32(ctx, 31, 0x263878u);
    ctx->pc = 0x263874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263870u;
    // 0x263874: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5450u, 0x263870u, 0x263878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263878u;
label_263878:
    // 0x263878: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x263878u;
    {
        const bool branch_taken_0x263878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263878u;
        // 0x26387c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263878) {
            ctx->pc = 0x2638A8u;
            goto label_2638a8;
        }
    }
    ctx->pc = 0x263880u;
label_263880:
    // 0x263880: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263884: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x263884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263888: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x263888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26388c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26388cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263890: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x263890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263894: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x263894u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263898: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x263898u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26389c: 0xc0b9518  jal         func_2E5460
    ctx->pc = 0x26389Cu;
    SET_GPR_U32(ctx, 31, 0x2638A4u);
    ctx->pc = 0x2638A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26389Cu;
    // 0x2638a0: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5460u, 0x26389Cu, 0x2638A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638A4u;
label_2638a4:
    // 0x2638a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2638a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2638a8:
    // 0x2638a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2638a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2638acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638b0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2638b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638b4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2638b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638b8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x2638b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2638bc: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x2638BCu;
    SET_GPR_U32(ctx, 31, 0x2638C4u);
    ctx->pc = 0x2638C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638BCu;
    // 0x2638c0: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x2638BCu, 0x2638C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638C4u;
label_2638c4:
    // 0x2638c4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2638c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2638c8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2638c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2638cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2638ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2638d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2638d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2638d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2638d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2638d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2638d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2638dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2638dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2638e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2638e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2638e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2638E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2638E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638E4u;
        // 0x2638e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2638E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2638ECu;
    // 0x2638ec: 0x0  nop
    ctx->pc = 0x2638ecu;
    // NOP
    ctx->pc = 0x2638f0u;
}
