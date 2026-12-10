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

// Function: sub_00348420
// Address: 0x348420 - 0x348570
void sub_00348420_0x348420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00348420_0x348420");
#endif

    switch (ctx->pc) {
        case 0x34843cu: goto label_34843c;
        case 0x348450u: goto label_348450;
        case 0x348468u: goto label_348468;
        case 0x348470u: goto label_348470;
        case 0x348484u: goto label_348484;
        case 0x3484e4u: goto label_3484e4;
        case 0x34850cu: goto label_34850c;
        case 0x348530u: goto label_348530;
        case 0x348550u: goto label_348550;
        default: break;
    }

    ctx->pc = 0x348420u;

    // 0x348420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x348420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x348424: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x348424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x348428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x348428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34842c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x348430: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x348430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348434: 0x3c100060  lui         $s0, 0x60
    ctx->pc = 0x348434u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x348438: 0x261094f0  addiu       $s0, $s0, -0x6B10
    ctx->pc = 0x348438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939888));
label_34843c:
    // 0x34843c: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x34843cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x348440: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x348440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x348444: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x348444u;
    {
        const bool branch_taken_0x348444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x348444) {
            ctx->pc = 0x348448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x348444u;
            // 0x348448: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x348468u;
            goto label_348468;
        }
    }
    ctx->pc = 0x34844Cu;
    // 0x34844c: 0x0  nop
    ctx->pc = 0x34844cu;
    // NOP
label_348450:
    // 0x348450: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x348450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x348454: 0x2a230014  slti        $v1, $s1, 0x14
    ctx->pc = 0x348454u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x348458: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x348458u;
    {
        const bool branch_taken_0x348458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348458u;
        // 0x34845c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348458) {
            ctx->pc = 0x34843Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34843c;
        }
    }
    ctx->pc = 0x348460u;
    // 0x348460: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x348460u;
    {
        const bool branch_taken_0x348460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x348460) {
            ctx->pc = 0x3484A8u;
            goto label_3484a8;
        }
    }
    ctx->pc = 0x348468u;
label_348468:
    // 0x348468: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x348468u;
    SET_GPR_U32(ctx, 31, 0x348470u);
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x348468u, 0x348470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348470u;
label_348470:
    // 0x348470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x348470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348474: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x348474u;
    {
        const bool branch_taken_0x348474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x348474) {
            ctx->pc = 0x348488u;
            goto label_348488;
        }
    }
    ctx->pc = 0x34847Cu;
    // 0x34847c: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x34847Cu;
    SET_GPR_U32(ctx, 31, 0x348484u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x34847Cu, 0x348484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348484u;
label_348484:
    // 0x348484: 0x0  nop
    ctx->pc = 0x348484u;
    // NOP
label_348488:
    // 0x348488: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x348488u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x34848c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x34848cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x348490: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x348490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x348494: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x348494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x348498: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x348498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x34849c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x34849Cu;
    {
        const bool branch_taken_0x34849c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3484A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34849Cu;
        // 0x3484a0: 0xa2030004  sb          $v1, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34849c) {
            ctx->pc = 0x348450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_348450;
        }
    }
    ctx->pc = 0x3484A4u;
    // 0x3484a4: 0x0  nop
    ctx->pc = 0x3484a4u;
    // NOP
label_3484a8:
    // 0x3484a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3484a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3484ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3484acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3484b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3484b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3484b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3484B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3484B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3484B4u;
        // 0x3484b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3484B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3484BCu;
    // 0x3484bc: 0x0  nop
    ctx->pc = 0x3484bcu;
    // NOP
    // 0x3484c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3484c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3484c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3484c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3484c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3484c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3484cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3484ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3484d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3484d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3484d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3484d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3484d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3484d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3484dc: 0xc089ddc  jal         func_227770
    ctx->pc = 0x3484DCu;
    SET_GPR_U32(ctx, 31, 0x3484E4u);
    ctx->pc = 0x3484E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3484DCu;
    // 0x3484e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x3484DCu, 0x3484E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3484E4u;
label_3484e4:
    // 0x3484e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3484e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3484e8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3484E8u;
    {
        const bool branch_taken_0x3484e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3484e8) {
            ctx->pc = 0x348550u;
            goto label_348550;
        }
    }
    ctx->pc = 0x3484F0u;
    // 0x3484f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3484f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3484f4: 0x904215ba  lbu         $v0, 0x15BA($v0)
    ctx->pc = 0x3484f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x3484f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3484F8u;
    {
        const bool branch_taken_0x3484f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3484f8) {
            ctx->pc = 0x348550u;
            goto label_348550;
        }
    }
    ctx->pc = 0x348500u;
    // 0x348500: 0x3c100060  lui         $s0, 0x60
    ctx->pc = 0x348500u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x348504: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348508: 0x261094f0  addiu       $s0, $s0, -0x6B10
    ctx->pc = 0x348508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939888));
label_34850c:
    // 0x34850c: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x34850cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x348510: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x348510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x348514: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x348514u;
    {
        const bool branch_taken_0x348514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x348514) {
            ctx->pc = 0x348538u;
            goto label_348538;
        }
    }
    ctx->pc = 0x34851Cu;
    // 0x34851c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x34851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x348520: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x348520u;
    {
        const bool branch_taken_0x348520 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x348520) {
            ctx->pc = 0x348538u;
            goto label_348538;
        }
    }
    ctx->pc = 0x348528u;
    // 0x348528: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x348528u;
    SET_GPR_U32(ctx, 31, 0x348530u);
    ctx->pc = 0x34852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348528u;
    // 0x34852c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x348528u, 0x348530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348530u;
label_348530:
    // 0x348530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348534: 0x0  nop
    ctx->pc = 0x348534u;
    // NOP
label_348538:
    // 0x348538: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x348538u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x34853c: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x34853cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x348540: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x348540u;
    {
        const bool branch_taken_0x348540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348540u;
        // 0x348544: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348540) {
            ctx->pc = 0x34850Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34850c;
        }
    }
    ctx->pc = 0x348548u;
    // 0x348548: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x348548u;
    {
        const bool branch_taken_0x348548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348548u;
        // 0x34854c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348548) {
            ctx->pc = 0x348554u;
            goto label_348554;
        }
    }
    ctx->pc = 0x348550u;
label_348550:
    // 0x348550: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x348550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348554:
    // 0x348554: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x348554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x348558: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x348558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34855c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34855cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x348560: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x348560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x348564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x348564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x348568: 0x3e00008  jr          $ra
    ctx->pc = 0x348568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348568u;
        // 0x34856c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348570u;
}
