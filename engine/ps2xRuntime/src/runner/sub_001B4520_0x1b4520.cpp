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

// Function: sub_001B4520
// Address: 0x1b4520 - 0x1b4790
void sub_001B4520_0x1b4520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4520_0x1b4520");
#endif

    switch (ctx->pc) {
        case 0x1b4550u: goto label_1b4550;
        case 0x1b4558u: goto label_1b4558;
        case 0x1b4560u: goto label_1b4560;
        case 0x1b4588u: goto label_1b4588;
        case 0x1b45a0u: goto label_1b45a0;
        case 0x1b45b8u: goto label_1b45b8;
        case 0x1b45c4u: goto label_1b45c4;
        case 0x1b45d4u: goto label_1b45d4;
        case 0x1b45f0u: goto label_1b45f0;
        case 0x1b4610u: goto label_1b4610;
        case 0x1b4620u: goto label_1b4620;
        case 0x1b4668u: goto label_1b4668;
        case 0x1b46c0u: goto label_1b46c0;
        case 0x1b46ccu: goto label_1b46cc;
        case 0x1b46d4u: goto label_1b46d4;
        case 0x1b46e0u: goto label_1b46e0;
        case 0x1b46f0u: goto label_1b46f0;
        case 0x1b4708u: goto label_1b4708;
        case 0x1b472cu: goto label_1b472c;
        case 0x1b4738u: goto label_1b4738;
        case 0x1b4754u: goto label_1b4754;
        case 0x1b475cu: goto label_1b475c;
        case 0x1b476cu: goto label_1b476c;
        case 0x1b4774u: goto label_1b4774;
        default: break;
    }

    ctx->pc = 0x1b4520u;

label_1b4520:
    // 0x1b4520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b4520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b4524: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b4524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b4528: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b4528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b452c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b452cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4534: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1b4534u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1b4538: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b453c: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b453cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b4540: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4540u;
    {
        const bool branch_taken_0x1b4540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4540u;
        // 0x1b4544: 0x2652ab70  addiu       $s2, $s2, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4540) {
            ctx->pc = 0x1B4550u;
            goto label_1b4550;
        }
    }
    ctx->pc = 0x1B4548u;
    // 0x1b4548: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1B4548u;
    {
        const bool branch_taken_0x1b4548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4548u;
        // 0x1b454c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4548) {
            ctx->pc = 0x1B45D8u;
            goto label_1b45d8;
        }
    }
    ctx->pc = 0x1B4550u;
label_1b4550:
    // 0x1b4550: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b4550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4554: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b4554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b4558:
    // 0x1b4558: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B4558u;
    SET_GPR_U32(ctx, 31, 0x1B4560u);
    ctx->pc = 0x1B455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4558u;
    // 0x1b455c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B4558u, 0x1B4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4560u;
label_1b4560:
    // 0x1b4560: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4560u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4564: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b4564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1b4568: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b4568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b456c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B456Cu;
    {
        const bool branch_taken_0x1b456c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B456Cu;
        // 0x1b4570: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b456c) {
            ctx->pc = 0x1B4558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4558;
        }
    }
    ctx->pc = 0x1B4574u;
    // 0x1b4574: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1b4574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1b4578: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4578u;
    {
        const bool branch_taken_0x1b4578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4578) {
            ctx->pc = 0x1B458Cu;
            goto label_1b458c;
        }
    }
    ctx->pc = 0x1B4580u;
    // 0x1b4580: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B4580u;
    SET_GPR_U32(ctx, 31, 0x1B4588u);
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B4580u, 0x1B4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4588u;
label_1b4588:
    // 0x1b4588: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x1b4588u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_1b458c:
    // 0x1b458c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1b458cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b4590: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4590u;
    {
        const bool branch_taken_0x1b4590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4590) {
            ctx->pc = 0x1B45A4u;
            goto label_1b45a4;
        }
    }
    ctx->pc = 0x1B4598u;
    // 0x1b4598: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B4598u;
    SET_GPR_U32(ctx, 31, 0x1B45A0u);
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B4598u, 0x1B45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45A0u;
label_1b45a0:
    // 0x1b45a0: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x1b45a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_1b45a4:
    // 0x1b45a4: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1b45a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1b45a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B45A8u;
    {
        const bool branch_taken_0x1b45a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b45a8) {
            ctx->pc = 0x1B45BCu;
            goto label_1b45bc;
        }
    }
    ctx->pc = 0x1B45B0u;
    // 0x1b45b0: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B45B0u;
    SET_GPR_U32(ctx, 31, 0x1B45B8u);
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B45B0u, 0x1B45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45B8u;
label_1b45b8:
    // 0x1b45b8: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x1b45b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
label_1b45bc:
    // 0x1b45bc: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x1B45BCu;
    SET_GPR_U32(ctx, 31, 0x1B45C4u);
    ctx->pc = 0x1B45C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B45BCu;
    // 0x1b45c0: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x1B45BCu, 0x1B45C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45C4u;
label_1b45c4:
    // 0x1b45c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b45c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b45c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45cc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B45CCu;
    SET_GPR_U32(ctx, 31, 0x1B45D4u);
    ctx->pc = 0x1B45D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B45CCu;
    // 0x1b45d0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B45CCu, 0x1B45D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45D4u;
label_1b45d4:
    // 0x1b45d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b45d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b45d8:
    // 0x1b45d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b45d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b45dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b45dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b45e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b45e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b45e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b45e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b45e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B45E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45E8u;
        // 0x1b45ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B45E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B45F0u;
label_1b45f0:
    // 0x1b45f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b45f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b45f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b45f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b45fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b45fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4604: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b4604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4608: 0xc06d148  jal         func_1B4520
    ctx->pc = 0x1B4608u;
    SET_GPR_U32(ctx, 31, 0x1B4610u);
    ctx->pc = 0x1B460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4608u;
    // 0x1b460c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4520u;
    goto label_1b4520;
    ctx->pc = 0x1B4610u;
label_1b4610:
    // 0x1b4610: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1b4610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b4614: 0x9246000c  lbu         $a2, 0xC($s2)
    ctx->pc = 0x1b4614u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b4618: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x1B4618u;
    SET_GPR_U32(ctx, 31, 0x1B4620u);
    ctx->pc = 0x1B461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4618u;
    // 0x1b461c: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x1B4618u, 0x1B4620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4620u;
label_1b4620:
    // 0x1b4620: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b4620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b4624: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b4624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b4628: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B4628u;
    {
        const bool branch_taken_0x1b4628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b4628) {
            ctx->pc = 0x1B4674u;
            goto label_1b4674;
        }
    }
    ctx->pc = 0x1B4630u;
    // 0x1b4630: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b4630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b4634: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b4634u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4638: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b4638u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b463c: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x1b463cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b4640: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4640u;
    {
        const bool branch_taken_0x1b4640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4640u;
        // 0x1b4644: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4640) {
            ctx->pc = 0x1B4674u;
            goto label_1b4674;
        }
    }
    ctx->pc = 0x1B4648u;
    // 0x1b4648: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B4648u;
    {
        const bool branch_taken_0x1b4648 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4648) {
            ctx->pc = 0x1B4674u;
            goto label_1b4674;
        }
    }
    ctx->pc = 0x1B4650u;
    // 0x1b4650: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1b4650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b4654: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1B4654u;
    {
        const bool branch_taken_0x1b4654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4654) {
            ctx->pc = 0x1B4738u;
            goto label_1b4738;
        }
    }
    ctx->pc = 0x1B465Cu;
    // 0x1b465c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x1b465cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1b4660: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1B4660u;
    SET_GPR_U32(ctx, 31, 0x1B4668u);
    ctx->pc = 0x1B4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4660u;
    // 0x1b4664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1B4660u, 0x1B4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4668u;
label_1b4668:
    // 0x1b4668: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b4668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b466c: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x1b466cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x1b4670: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x1b4670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_1b4674:
    // 0x1b4674: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b4674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b4678: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b4678u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b467c: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b467cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b4680: 0x9253000f  lbu         $s3, 0xF($s2)
    ctx->pc = 0x1b4680u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x1b4684: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1B4684u;
    {
        const bool branch_taken_0x1b4684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4684u;
        // 0x1b4688: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4684) {
            ctx->pc = 0x1B4774u;
            goto label_1b4774;
        }
    }
    ctx->pc = 0x1B468Cu;
    // 0x1b468c: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B468Cu;
    {
        const bool branch_taken_0x1b468c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b468c) {
            ctx->pc = 0x1B46E4u;
            goto label_1b46e4;
        }
    }
    ctx->pc = 0x1B4694u;
    // 0x1b4694: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b4694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b4698: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b4698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b469c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B469Cu;
    {
        const bool branch_taken_0x1b469c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b469c) {
            ctx->pc = 0x1B46C0u;
            goto label_1b46c0;
        }
    }
    ctx->pc = 0x1B46A4u;
    // 0x1b46a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b46a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b46a8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B46A8u;
    {
        const bool branch_taken_0x1b46a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b46a8) {
            ctx->pc = 0x1B46C0u;
            goto label_1b46c0;
        }
    }
    ctx->pc = 0x1B46B0u;
    // 0x1b46b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B46B0u;
    {
        const bool branch_taken_0x1b46b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b46b0) {
            ctx->pc = 0x1B46C0u;
            goto label_1b46c0;
        }
    }
    ctx->pc = 0x1B46B8u;
    // 0x1b46b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B46B8u;
    {
        const bool branch_taken_0x1b46b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46B8u;
        // 0x1b46bc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b46b8) {
            ctx->pc = 0x1B46D8u;
            goto label_1b46d8;
        }
    }
    ctx->pc = 0x1B46C0u;
label_1b46c0:
    // 0x1b46c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b46c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b46c4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B46C4u;
    SET_GPR_U32(ctx, 31, 0x1B46CCu);
    ctx->pc = 0x1B46C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46C4u;
    // 0x1b46c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B46C4u, 0x1B46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46CCu;
label_1b46cc:
    // 0x1b46cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B46CCu;
    {
        const bool branch_taken_0x1b46cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46CCu;
        // 0x1b46d0: 0xa213002c  sb          $s3, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b46cc) {
            ctx->pc = 0x1B46E4u;
            goto label_1b46e4;
        }
    }
    ctx->pc = 0x1B46D4u;
label_1b46d4:
    // 0x1b46d4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b46d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1b46d8:
    // 0x1b46d8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B46D8u;
    SET_GPR_U32(ctx, 31, 0x1B46E0u);
    ctx->pc = 0x1B46DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46D8u;
    // 0x1b46dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B46D8u, 0x1B46E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46E0u;
label_1b46e0:
    // 0x1b46e0: 0xa213002c  sb          $s3, 0x2C($s0)
    ctx->pc = 0x1b46e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 19));
label_1b46e4:
    // 0x1b46e4: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b46e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b46e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b46e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46ec: 0x2631abc0  addiu       $s1, $s1, -0x5440
    ctx->pc = 0x1b46ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945728));
label_1b46f0:
    // 0x1b46f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1b46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b46f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b46f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1b46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1b46fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b46fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4700: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4700u;
    SET_GPR_U32(ctx, 31, 0x1B4708u);
    ctx->pc = 0x1B4704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4700u;
    // 0x1b4704: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4700u, 0x1B4708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4708u;
label_1b4708:
    // 0x1b4708: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b4708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b470c: 0x1240fff8  beqz        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B470Cu;
    {
        const bool branch_taken_0x1b470c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B470Cu;
        // 0x1b4710: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b470c) {
            ctx->pc = 0x1B46F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b46f0;
        }
    }
    ctx->pc = 0x1B4714u;
    // 0x1b4714: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1b4714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b4718: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4718u;
    {
        const bool branch_taken_0x1b4718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4718) {
            ctx->pc = 0x1B472Cu;
            goto label_1b472c;
        }
    }
    ctx->pc = 0x1B4720u;
    // 0x1b4720: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x1b4720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1b4724: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x1B4724u;
    SET_GPR_U32(ctx, 31, 0x1B472Cu);
    ctx->pc = 0x1B4728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4724u;
    // 0x1b4728: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x1B4724u, 0x1B472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B472Cu;
label_1b472c:
    // 0x1b472c: 0xa213002f  sb          $s3, 0x2F($s0)
    ctx->pc = 0x1b472cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 19));
    // 0x1b4730: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B4730u;
    {
        const bool branch_taken_0x1b4730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4730u;
        // 0x1b4734: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4730) {
            ctx->pc = 0x1B4778u;
            goto label_1b4778;
        }
    }
    ctx->pc = 0x1B4738u;
label_1b4738:
    // 0x1b4738: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b4738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b473c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B473Cu;
    {
        const bool branch_taken_0x1b473c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b473c) {
            ctx->pc = 0x1B475Cu;
            goto label_1b475c;
        }
    }
    ctx->pc = 0x1B4744u;
    // 0x1b4744: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b4744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b4748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b4748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b474c: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1B474Cu;
    SET_GPR_U32(ctx, 31, 0x1B4754u);
    ctx->pc = 0x1B4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B474Cu;
    // 0x1b4750: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1B474Cu, 0x1B4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4754u;
label_1b4754:
    // 0x1b4754: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B4754u;
    {
        const bool branch_taken_0x1b4754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4754u;
        // 0x1b4758: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4754) {
            ctx->pc = 0x1B4668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4668;
        }
    }
    ctx->pc = 0x1B475Cu;
label_1b475c:
    // 0x1b475c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b475cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b4760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4764: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1B4764u;
    SET_GPR_U32(ctx, 31, 0x1B476Cu);
    ctx->pc = 0x1B4768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4764u;
    // 0x1b4768: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1B4764u, 0x1B476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B476Cu;
label_1b476c:
    // 0x1b476c: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1B476Cu;
    {
        const bool branch_taken_0x1b476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B476Cu;
        // 0x1b4770: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b476c) {
            ctx->pc = 0x1B4668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4668;
        }
    }
    ctx->pc = 0x1B4774u;
label_1b4774:
    // 0x1b4774: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b4774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b4778:
    // 0x1b4778: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b4778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b477c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b477cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4788: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4788u;
        // 0x1b478c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4790u;
}
