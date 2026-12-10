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

// Function: sub_002E84B0
// Address: 0x2e84b0 - 0x2e8690
void sub_002E84B0_0x2e84b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E84B0_0x2e84b0");
#endif

    switch (ctx->pc) {
        case 0x2e84f4u: goto label_2e84f4;
        case 0x2e8540u: goto label_2e8540;
        case 0x2e855cu: goto label_2e855c;
        case 0x2e8564u: goto label_2e8564;
        case 0x2e8580u: goto label_2e8580;
        case 0x2e8594u: goto label_2e8594;
        case 0x2e85b8u: goto label_2e85b8;
        case 0x2e85d0u: goto label_2e85d0;
        case 0x2e85e4u: goto label_2e85e4;
        case 0x2e8604u: goto label_2e8604;
        case 0x2e8614u: goto label_2e8614;
        case 0x2e8624u: goto label_2e8624;
        case 0x2e864cu: goto label_2e864c;
        case 0x2e865cu: goto label_2e865c;
        case 0x2e866cu: goto label_2e866c;
        default: break;
    }

    ctx->pc = 0x2e84b0u;

    // 0x2e84b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e84b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e84b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e84b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e84b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e84bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e84bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e84c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e84c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e84c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e84c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e84c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e84c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e84cc: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x2e84ccu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x2e84d0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2E84D0u;
    {
        const bool branch_taken_0x2e84d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84D0u;
        // 0x2e84d4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e84d0) {
            ctx->pc = 0x2E855Cu;
            goto label_2e855c;
        }
    }
    ctx->pc = 0x2E84D8u;
    // 0x2e84d8: 0x8e710018  lw          $s1, 0x18($s3)
    ctx->pc = 0x2e84d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2e84dc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2e84dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2e84e0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2E84E0u;
    {
        const bool branch_taken_0x2e84e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E84E0u;
        // 0x2e84e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e84e0) {
            ctx->pc = 0x2E8564u;
            goto label_2e8564;
        }
    }
    ctx->pc = 0x2E84E8u;
    // 0x2e84e8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2e84e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2e84ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e84ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2e84f0: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2e84f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_2e84f4:
    // 0x2e84f4: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2e84f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e84f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e84fc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e84fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e8500: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2E8500u;
    {
        const bool branch_taken_0x2e8500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8500) {
            ctx->pc = 0x2E8594u;
            goto label_2e8594;
        }
    }
    ctx->pc = 0x2E8508u;
    // 0x2e8508: 0x90830025  lbu         $v1, 0x25($a0)
    ctx->pc = 0x2e8508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 37)));
    // 0x2e850c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e850cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e8510: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2E8510u;
    {
        const bool branch_taken_0x2e8510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8510) {
            ctx->pc = 0x2E8594u;
            goto label_2e8594;
        }
    }
    ctx->pc = 0x2E8518u;
    // 0x2e8518: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2e8518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2e851c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e851cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8520: 0x8c6388bc  lw          $v1, -0x7744($v1)
    ctx->pc = 0x2e8520u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2e8524: 0x8c4217c4  lw          $v0, 0x17C4($v0)
    ctx->pc = 0x2e8524u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2e8528: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2E8528u;
    {
        const bool branch_taken_0x2e8528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8528) {
            ctx->pc = 0x2E8594u;
            goto label_2e8594;
        }
    }
    ctx->pc = 0x2E8530u;
    // 0x2e8530: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e8534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8538: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8538u;
    SET_GPR_U32(ctx, 31, 0x2E8540u);
    ctx->pc = 0x2E853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8538u;
    // 0x2e853c: 0x24a58400  addiu       $a1, $a1, -0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8538u, 0x2E8540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8540u;
label_2e8540:
    // 0x2e8540: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e8540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e8544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e8548: 0x906415e4  lbu         $a0, 0x15E4($v1)
    ctx->pc = 0x2e8548u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e854c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2e854cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2e8550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e8554: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2E8554u;
    {
        const bool branch_taken_0x2e8554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8554u;
        // 0x2e8558: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8554) {
            ctx->pc = 0x2E8670u;
            goto label_2e8670;
        }
    }
    ctx->pc = 0x2E855Cu;
label_2e855c:
    // 0x2e855c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2E855Cu;
    {
        const bool branch_taken_0x2e855c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E855Cu;
        // 0x2e8560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e855c) {
            ctx->pc = 0x2E8670u;
            goto label_2e8670;
        }
    }
    ctx->pc = 0x2E8564u;
label_2e8564:
    // 0x2e8564: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2e8564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e8568: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e856c: 0x24426f70  addiu       $v0, $v0, 0x6F70
    ctx->pc = 0x2e856cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28528));
    // 0x2e8570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8578: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8578u;
    SET_GPR_U32(ctx, 31, 0x2E8580u);
    ctx->pc = 0x2E857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8578u;
    // 0x2e857c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8578u, 0x2E8580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8580u;
label_2e8580:
    // 0x2e8580: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8584: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2e8584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e8588: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e8588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e858c: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2E858Cu;
    {
        const bool branch_taken_0x2e858c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E858Cu;
        // 0x2e8590: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e858c) {
            ctx->pc = 0x2E84F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e84f4;
        }
    }
    ctx->pc = 0x2E8594u;
label_2e8594:
    // 0x2e8594: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2e8594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e8598: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2e8598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e859c: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x2e859cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e85a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e85a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e85a4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2E85A4u;
    {
        const bool branch_taken_0x2e85a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E85A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85A4u;
        // 0x2e85a8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e85a4) {
            ctx->pc = 0x2E85B0u;
            goto label_2e85b0;
        }
    }
    ctx->pc = 0x2E85ACu;
    // 0x2e85ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e85acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e85b0:
    // 0x2e85b0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E85B0u;
    SET_GPR_U32(ctx, 31, 0x2E85B8u);
    ctx->pc = 0x2E85B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E85B0u;
    // 0x2e85b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E85B0u, 0x2E85B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E85B8u;
label_2e85b8:
    // 0x2e85b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e85b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e85bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e85bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e85c0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E85C0u;
    {
        const bool branch_taken_0x2e85c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e85c0) {
            ctx->pc = 0x2E85D0u;
            goto label_2e85d0;
        }
    }
    ctx->pc = 0x2E85C8u;
    // 0x2e85c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E85C8u;
    {
        const bool branch_taken_0x2e85c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85C8u;
        // 0x2e85cc: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e85c8) {
            ctx->pc = 0x2E85E4u;
            goto label_2e85e4;
        }
    }
    ctx->pc = 0x2E85D0u;
label_2e85d0:
    // 0x2e85d0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e85d4: 0x904288a8  lbu         $v0, -0x7758($v0)
    ctx->pc = 0x2e85d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e85d8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2E85D8u;
    {
        const bool branch_taken_0x2e85d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e85d8) {
            ctx->pc = 0x2E85DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E85D8u;
            // 0x2e85dc: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8604u;
            goto label_2e8604;
        }
    }
    ctx->pc = 0x2E85E0u;
    // 0x2e85e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e85e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e85e4:
    // 0x2e85e4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2e85e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e85e8: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E85E8u;
    {
        const bool branch_taken_0x2e85e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e85e8) {
            ctx->pc = 0x2E85F4u;
            goto label_2e85f4;
        }
    }
    ctx->pc = 0x2E85F0u;
    // 0x2e85f0: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x2e85f0u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e85f4:
    // 0x2e85f4: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E85F4u;
    {
        const bool branch_taken_0x2e85f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e85f4) {
            ctx->pc = 0x2E865Cu;
            goto label_2e865c;
        }
    }
    ctx->pc = 0x2E85FCu;
    // 0x2e85fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2E85FCu;
    {
        const bool branch_taken_0x2e85fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85FCu;
        // 0x2e8600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e85fc) {
            ctx->pc = 0x2E8670u;
            goto label_2e8670;
        }
    }
    ctx->pc = 0x2E8604u;
label_2e8604:
    // 0x2e8604: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x2e8604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2e8608: 0xc44d0018  lwc1        $f13, 0x18($v0)
    ctx->pc = 0x2e8608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2e860c: 0xc259f38  jal         func_967CE0
    ctx->pc = 0x2E860Cu;
    SET_GPR_U32(ctx, 31, 0x2E8614u);
    ctx->pc = 0x2E8610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E860Cu;
    // 0x2e8610: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x967CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967CE0u, 0x2E860Cu, 0x2E8614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8614u;
label_2e8614:
    // 0x2e8614: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8614u;
    {
        const bool branch_taken_0x2e8614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8614) {
            ctx->pc = 0x2E8624u;
            goto label_2e8624;
        }
    }
    ctx->pc = 0x2E861Cu;
    // 0x2e861c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2E861Cu;
    {
        const bool branch_taken_0x2e861c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E861Cu;
        // 0x2e8620: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e861c) {
            ctx->pc = 0x2E85E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e85e4;
        }
    }
    ctx->pc = 0x2E8624u;
label_2e8624:
    // 0x2e8624: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8628: 0x904317cd  lbu         $v1, 0x17CD($v0)
    ctx->pc = 0x2e8628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x2e862c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E862Cu;
    {
        const bool branch_taken_0x2e862c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2E8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E862Cu;
        // 0x2e8630: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e862c) {
            ctx->pc = 0x2E8640u;
            goto label_2e8640;
        }
    }
    ctx->pc = 0x2E8634u;
    // 0x2e8634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8634u;
    {
        const bool branch_taken_0x2e8634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8634) {
            ctx->pc = 0x2E8640u;
            goto label_2e8640;
        }
    }
    ctx->pc = 0x2E863Cu;
    // 0x2e863c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e863cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e8640:
    // 0x2e8640: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x2e8640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x2e8644: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E8644u;
    SET_GPR_U32(ctx, 31, 0x2E864Cu);
    ctx->pc = 0x2E8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8644u;
    // 0x2e8648: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E8644u, 0x2E864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E864Cu;
label_2e864c:
    // 0x2e864c: 0x5040ffe5  beql        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2E864Cu;
    {
        const bool branch_taken_0x2e864c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e864c) {
            ctx->pc = 0x2E8650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E864Cu;
            // 0x2e8650: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E85E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e85e4;
        }
    }
    ctx->pc = 0x2E8654u;
    // 0x2e8654: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2E8654u;
    {
        const bool branch_taken_0x2e8654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8654u;
        // 0x2e8658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8654) {
            ctx->pc = 0x2E85E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e85e4;
        }
    }
    ctx->pc = 0x2E865Cu;
label_2e865c:
    // 0x2e865c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e865cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e8660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8664: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8664u;
    SET_GPR_U32(ctx, 31, 0x2E866Cu);
    ctx->pc = 0x2E8668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8664u;
    // 0x2e8668: 0x24a58690  addiu       $a1, $a1, -0x7970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8664u, 0x2E866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E866Cu;
label_2e866c:
    // 0x2e866c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8670:
    // 0x2e8670: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e8670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e8674: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e8674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e8678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e8678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e867c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e867cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e8680: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8684: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8684u;
        // 0x2e8688: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E868Cu;
    // 0x2e868c: 0x0  nop
    ctx->pc = 0x2e868cu;
    // NOP
    ctx->pc = 0x2e8690u;
}
