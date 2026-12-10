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

// Function: sub_001315B0
// Address: 0x1315b0 - 0x1316c0
void sub_001315B0_0x1315b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001315B0_0x1315b0");
#endif

    switch (ctx->pc) {
        case 0x1315d4u: goto label_1315d4;
        case 0x1315ecu: goto label_1315ec;
        case 0x131600u: goto label_131600;
        case 0x131618u: goto label_131618;
        case 0x131640u: goto label_131640;
        case 0x131660u: goto label_131660;
        case 0x131678u: goto label_131678;
        default: break;
    }

    ctx->pc = 0x1315b0u;

    // 0x1315b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1315b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1315b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1315b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1315b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1315b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1315bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1315bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1315c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1315c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1315c4: 0x1e400003  bgtz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1315C4u;
    {
        const bool branch_taken_0x1315c4 = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x1315C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315C4u;
        // 0x1315c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1315c4) {
            ctx->pc = 0x1315D4u;
            goto label_1315d4;
        }
    }
    ctx->pc = 0x1315CCu;
    // 0x1315cc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1315CCu;
    {
        const bool branch_taken_0x1315cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1315D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315CCu;
        // 0x1315d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1315cc) {
            ctx->pc = 0x1316A4u;
            goto label_1316a4;
        }
    }
    ctx->pc = 0x1315D4u;
label_1315d4:
    // 0x1315d4: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x1315d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x1315d8: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x1315d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x1315dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1315dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1315e0: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x1315e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x1315e4: 0xc041578  jal         func_1055E0
    ctx->pc = 0x1315E4u;
    SET_GPR_U32(ctx, 31, 0x1315ECu);
    ctx->pc = 0x1315E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1315E4u;
    // 0x1315e8: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x1315E4u, 0x1315ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1315ECu;
label_1315ec:
    // 0x1315ec: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1315ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1315f0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1315f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1315f4: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x1315f4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x1315f8: 0xc0415c8  jal         func_105720
    ctx->pc = 0x1315F8u;
    SET_GPR_U32(ctx, 31, 0x131600u);
    ctx->pc = 0x1315FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1315F8u;
    // 0x1315fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x1315F8u, 0x131600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131600u;
label_131600:
    // 0x131600: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131604: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x131604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x131608: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x131608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13160c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x13160Cu;
    {
        const bool branch_taken_0x13160c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13160c) {
            ctx->pc = 0x131658u;
            goto label_131658;
        }
    }
    ctx->pc = 0x131614u;
    // 0x131614: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x131614u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_131618:
    // 0x131618: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13161c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13161cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131620: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x131620u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x131624: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x131624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x131628: 0x2841041b  slti        $at, $v0, 0x41B
    ctx->pc = 0x131628u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x13162c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x13162Cu;
    {
        const bool branch_taken_0x13162c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13162c) {
            ctx->pc = 0x131658u;
            goto label_131658;
        }
    }
    ctx->pc = 0x131634u;
    // 0x131634: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x131634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x131638: 0xc0415c8  jal         func_105720
    ctx->pc = 0x131638u;
    SET_GPR_U32(ctx, 31, 0x131640u);
    ctx->pc = 0x13163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131638u;
    // 0x13163c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x131638u, 0x131640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131640u;
label_131640:
    // 0x131640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131644: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x131644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x131648: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x131648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13164c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x13164Cu;
    {
        const bool branch_taken_0x13164c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13164c) {
            ctx->pc = 0x131618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131618;
        }
    }
    ctx->pc = 0x131654u;
    // 0x131654: 0x0  nop
    ctx->pc = 0x131654u;
    // NOP
label_131658:
    // 0x131658: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13165c: 0x94500000  lhu         $s0, 0x0($v0)
    ctx->pc = 0x13165cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
label_131660:
    // 0x131660: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x131660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x131664: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x131664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x131668: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x131668u;
    {
        const bool branch_taken_0x131668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x131668) {
            ctx->pc = 0x1316A0u;
            goto label_1316a0;
        }
    }
    ctx->pc = 0x131670u;
    // 0x131670: 0xc0415c0  jal         func_105700
    ctx->pc = 0x131670u;
    SET_GPR_U32(ctx, 31, 0x131678u);
    ctx->pc = 0x131674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131670u;
    // 0x131674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105700u, 0x131670u, 0x131678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131678u;
label_131678:
    // 0x131678: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x131678u;
    {
        const bool branch_taken_0x131678 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x131678) {
            ctx->pc = 0x1316A0u;
            goto label_1316a0;
        }
    }
    ctx->pc = 0x131680u;
    // 0x131680: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x131680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x131684: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x131684u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x131688: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x131688u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13168c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13168cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x131690: 0x2841041b  slti        $at, $v0, 0x41B
    ctx->pc = 0x131690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x131694: 0x1420fff2  bnez        $at, . + 4 + (-0xE << 2)
    ctx->pc = 0x131694u;
    {
        const bool branch_taken_0x131694 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x131694) {
            ctx->pc = 0x131660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131660;
        }
    }
    ctx->pc = 0x13169Cu;
    // 0x13169c: 0x0  nop
    ctx->pc = 0x13169cu;
    // NOP
label_1316a0:
    // 0x1316a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1316a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1316a4:
    // 0x1316a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1316a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1316a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1316a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1316ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1316acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1316b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1316b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1316b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1316B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1316B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316B4u;
        // 0x1316b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1316B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1316BCu;
    // 0x1316bc: 0x0  nop
    ctx->pc = 0x1316bcu;
    // NOP
    ctx->pc = 0x1316c0u;
}
