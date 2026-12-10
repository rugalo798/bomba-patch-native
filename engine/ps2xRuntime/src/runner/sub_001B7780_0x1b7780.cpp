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

// Function: sub_001B7780
// Address: 0x1b7780 - 0x1b7890
void sub_001B7780_0x1b7780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7780_0x1b7780");
#endif

    switch (ctx->pc) {
        case 0x1b77c0u: goto label_1b77c0;
        case 0x1b77d0u: goto label_1b77d0;
        case 0x1b77dcu: goto label_1b77dc;
        case 0x1b7824u: goto label_1b7824;
        case 0x1b782cu: goto label_1b782c;
        case 0x1b783cu: goto label_1b783c;
        case 0x1b7854u: goto label_1b7854;
        case 0x1b785cu: goto label_1b785c;
        default: break;
    }

    ctx->pc = 0x1b7780u;

    // 0x1b7780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b7780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b7784: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b7784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b7788: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b7788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b778c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b778cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7790: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1b7790u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7794: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b7794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b7798: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b7798u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b779c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b779cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b77a0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b77a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b77a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b77a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b77a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b77a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b77ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b77acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b77b0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1b77b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b77b4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1b77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1b77b8: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1B77B8u;
    SET_GPR_U32(ctx, 31, 0x1B77C0u);
    ctx->pc = 0x1B77BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77B8u;
    // 0x1b77bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1B77B8u, 0x1B77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77C0u;
label_1b77c0:
    // 0x1b77c0: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B77C0u;
    {
        const bool branch_taken_0x1b77c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B77C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77C0u;
        // 0x1b77c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77c0) {
            ctx->pc = 0x1B77D0u;
            goto label_1b77d0;
        }
    }
    ctx->pc = 0x1B77C8u;
    // 0x1b77c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B77C8u;
    {
        const bool branch_taken_0x1b77c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77C8u;
        // 0x1b77cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77c8) {
            ctx->pc = 0x1B77DCu;
            goto label_1b77dc;
        }
    }
    ctx->pc = 0x1B77D0u;
label_1b77d0:
    // 0x1b77d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b77d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b77d4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1B77D4u;
    SET_GPR_U32(ctx, 31, 0x1B77DCu);
    ctx->pc = 0x1B77D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77D4u;
    // 0x1b77d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1B77D4u, 0x1B77DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77DCu;
label_1b77dc:
    // 0x1b77dc: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B77DCu;
    {
        const bool branch_taken_0x1b77dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77DCu;
        // 0x1b77e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77dc) {
            ctx->pc = 0x1B782Cu;
            goto label_1b782c;
        }
    }
    ctx->pc = 0x1B77E4u;
    // 0x1b77e4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B77E4u;
    {
        const bool branch_taken_0x1b77e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b77e4) {
            ctx->pc = 0x1B77FCu;
            goto label_1b77fc;
        }
    }
    ctx->pc = 0x1B77ECu;
    // 0x1b77ec: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x1B77ECu;
    {
        const bool branch_taken_0x1b77ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b77ec) {
            ctx->pc = 0x1B782Cu;
            goto label_1b782c;
        }
    }
    ctx->pc = 0x1B77F4u;
    // 0x1b77f4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B77F4u;
    {
        const bool branch_taken_0x1b77f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b77f4) {
            ctx->pc = 0x1B782Cu;
            goto label_1b782c;
        }
    }
    ctx->pc = 0x1B77FCu;
label_1b77fc:
    // 0x1b77fc: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x1b77fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7800: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x1b7800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1b7804: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x1b7804u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b780c: 0xae350004  sw          $s5, 0x4($s1)
    ctx->pc = 0x1b780cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 21));
    // 0x1b7810: 0xae340008  sw          $s4, 0x8($s1)
    ctx->pc = 0x1b7810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 20));
    // 0x1b7814: 0xae33000c  sw          $s3, 0xC($s1)
    ctx->pc = 0x1b7814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
    // 0x1b7818: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x1b7818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x1b781c: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x1B781Cu;
    SET_GPR_U32(ctx, 31, 0x1B7824u);
    ctx->pc = 0x1B7820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B781Cu;
    // 0x1b7820: 0xae360014  sw          $s6, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x1B781Cu, 0x1B7824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7824u;
label_1b7824:
    // 0x1b7824: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B7824u;
    {
        const bool branch_taken_0x1b7824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7824u;
        // 0x1b7828: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7824) {
            ctx->pc = 0x1B785Cu;
            goto label_1b785c;
        }
    }
    ctx->pc = 0x1B782Cu;
label_1b782c:
    // 0x1b782c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B782Cu;
    {
        const bool branch_taken_0x1b782c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b782c) {
            ctx->pc = 0x1B783Cu;
            goto label_1b783c;
        }
    }
    ctx->pc = 0x1B7834u;
    // 0x1b7834: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B7834u;
    SET_GPR_U32(ctx, 31, 0x1B783Cu);
    ctx->pc = 0x1B7838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7834u;
    // 0x1b7838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B7834u, 0x1B783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B783Cu;
label_1b783c:
    // 0x1b783c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B783Cu;
    {
        const bool branch_taken_0x1b783c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b783c) {
            ctx->pc = 0x1B7854u;
            goto label_1b7854;
        }
    }
    ctx->pc = 0x1B7844u;
    // 0x1b7844: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7844u;
    {
        const bool branch_taken_0x1b7844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7844) {
            ctx->pc = 0x1B7854u;
            goto label_1b7854;
        }
    }
    ctx->pc = 0x1B784Cu;
    // 0x1b784c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B784Cu;
    SET_GPR_U32(ctx, 31, 0x1B7854u);
    ctx->pc = 0x1B7850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B784Cu;
    // 0x1b7850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B784Cu, 0x1B7854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7854u;
label_1b7854:
    // 0x1b7854: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1B7854u;
    {
        const bool branch_taken_0x1b7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7854u;
        // 0x1b7858: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7854) {
            ctx->pc = 0x1B7824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7824;
        }
    }
    ctx->pc = 0x1B785Cu;
label_1b785c:
    // 0x1b785c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b785cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7860: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b7860u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7864: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7864u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7868: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b786c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b786cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b787c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B787Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B787Cu;
        // 0x1b7880: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B787Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7884u;
    // 0x1b7884: 0x0  nop
    ctx->pc = 0x1b7884u;
    // NOP
    // 0x1b7888: 0x0  nop
    ctx->pc = 0x1b7888u;
    // NOP
    // 0x1b788c: 0x0  nop
    ctx->pc = 0x1b788cu;
    // NOP
    ctx->pc = 0x1b7890u;
}
