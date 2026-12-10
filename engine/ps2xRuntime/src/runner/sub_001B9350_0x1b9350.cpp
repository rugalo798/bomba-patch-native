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

// Function: sub_001B9350
// Address: 0x1b9350 - 0x1b9560
void sub_001B9350_0x1b9350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9350_0x1b9350");
#endif

    switch (ctx->pc) {
        case 0x1b939cu: goto label_1b939c;
        case 0x1b93c8u: goto label_1b93c8;
        case 0x1b93d0u: goto label_1b93d0;
        case 0x1b93fcu: goto label_1b93fc;
        case 0x1b9410u: goto label_1b9410;
        case 0x1b941cu: goto label_1b941c;
        case 0x1b9438u: goto label_1b9438;
        case 0x1b947cu: goto label_1b947c;
        case 0x1b9484u: goto label_1b9484;
        case 0x1b948cu: goto label_1b948c;
        case 0x1b94a0u: goto label_1b94a0;
        case 0x1b94d0u: goto label_1b94d0;
        case 0x1b94dcu: goto label_1b94dc;
        case 0x1b94e4u: goto label_1b94e4;
        case 0x1b94f0u: goto label_1b94f0;
        case 0x1b9510u: goto label_1b9510;
        case 0x1b951cu: goto label_1b951c;
        case 0x1b953cu: goto label_1b953c;
        default: break;
    }

    ctx->pc = 0x1b9350u;

    // 0x1b9350: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b9350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b9354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b9354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9358: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b9358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b935c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b9360: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b9360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b9364: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b9368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b936c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b936cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9374: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1b9374u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9378: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B9378u;
    {
        const bool branch_taken_0x1b9378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9378u;
        // 0x1b937c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9378) {
            ctx->pc = 0x1B93FCu;
            goto label_1b93fc;
        }
    }
    ctx->pc = 0x1B9380u;
    // 0x1b9380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9384: 0x52020012  beql        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B9384u;
    {
        const bool branch_taken_0x1b9384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b9384) {
            ctx->pc = 0x1B9388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9384u;
            // 0x1b9388: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B93D0u;
            goto label_1b93d0;
        }
    }
    ctx->pc = 0x1B938Cu;
    // 0x1b938c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B938Cu;
    {
        const bool branch_taken_0x1b938c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b938c) {
            ctx->pc = 0x1B939Cu;
            goto label_1b939c;
        }
    }
    ctx->pc = 0x1B9394u;
    // 0x1b9394: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1B9394u;
    {
        const bool branch_taken_0x1b9394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9394u;
        // 0x1b9398: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9394) {
            ctx->pc = 0x1B9444u;
            goto label_1b9444;
        }
    }
    ctx->pc = 0x1B939Cu;
label_1b939c:
    // 0x1b939c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b939cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b93a0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1b93a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b93a4: 0x8c467290  lw          $a2, 0x7290($v0)
    ctx->pc = 0x1b93a4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3D7290u));
    // 0x1b93a8: 0x3c03c358  lui         $v1, 0xC358
    ctx->pc = 0x1b93a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50008 << 16));
    // 0x1b93ac: 0xae460024  sw          $a2, 0x24($s2)
    ctx->pc = 0x1b93acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 6));
    // 0x1b93b0: 0x3c024338  lui         $v0, 0x4338
    ctx->pc = 0x1b93b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17208 << 16));
    // 0x1b93b4: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1b93b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x1b93b8: 0xae450020  sw          $a1, 0x20($s2)
    ctx->pc = 0x1b93b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 5));
    // 0x1b93bc: 0xae430030  sw          $v1, 0x30($s2)
    ctx->pc = 0x1b93bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 3));
    // 0x1b93c0: 0xc06e6ac  jal         func_1B9AB0
    ctx->pc = 0x1B93C0u;
    SET_GPR_U32(ctx, 31, 0x1B93C8u);
    ctx->pc = 0x1B93C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93C0u;
    // 0x1b93c4: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AB0u, 0x1B93C0u, 0x1B93C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93C8u;
label_1b93c8:
    // 0x1b93c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1B93C8u;
    {
        const bool branch_taken_0x1b93c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B93CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93C8u;
        // 0x1b93cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93c8) {
            ctx->pc = 0x1B9444u;
            goto label_1b9444;
        }
    }
    ctx->pc = 0x1B93D0u;
label_1b93d0:
    // 0x1b93d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b93d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b93d4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1b93d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1b93d8: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B93D8u;
    {
        const bool branch_taken_0x1b93d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93D8u;
        // 0x1b93dc: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93d8) {
            ctx->pc = 0x1B9444u;
            goto label_1b9444;
        }
    }
    ctx->pc = 0x1B93E0u;
    // 0x1b93e0: 0x92420038  lbu         $v0, 0x38($s2)
    ctx->pc = 0x1b93e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x1b93e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b93e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b93e8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B93E8u;
    {
        const bool branch_taken_0x1b93e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b93e8) {
            ctx->pc = 0x1B9444u;
            goto label_1b9444;
        }
    }
    ctx->pc = 0x1B93F0u;
    // 0x1b93f0: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x1b93f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x1b93f4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B93F4u;
    {
        const bool branch_taken_0x1b93f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93F4u;
        // 0x1b93f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93f4) {
            ctx->pc = 0x1B9444u;
            goto label_1b9444;
        }
    }
    ctx->pc = 0x1B93FCu;
label_1b93fc:
    // 0x1b93fc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1b93fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1b9400: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B9400u;
    {
        const bool branch_taken_0x1b9400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9400) {
            ctx->pc = 0x1B9444u;
            goto label_1b9444;
        }
    }
    ctx->pc = 0x1B9408u;
    // 0x1b9408: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b9408u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b940c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1b940cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b9410:
    // 0x1b9410: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x1b9410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b9414: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x1B9414u;
    SET_GPR_U32(ctx, 31, 0x1B941Cu);
    ctx->pc = 0x1B9418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9414u;
    // 0x1b9418: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x1B9414u, 0x1B941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B941Cu;
label_1b941c:
    // 0x1b941c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b941cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b9420: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x1b9420u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x1b9424: 0x2e820003  sltiu       $v0, $s4, 0x3
    ctx->pc = 0x1b9424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b9428: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B9428u;
    {
        const bool branch_taken_0x1b9428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9428u;
        // 0x1b942c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9428) {
            ctx->pc = 0x1B9410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9410;
        }
    }
    ctx->pc = 0x1B9430u;
    // 0x1b9430: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1B9430u;
    SET_GPR_U32(ctx, 31, 0x1B9438u);
    ctx->pc = 0x1B9434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9430u;
    // 0x1b9434: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1B9430u, 0x1B9438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9438u;
label_1b9438:
    // 0x1b9438: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1b9438u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x1b943c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b943cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9440: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x1b9440u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_1b9444:
    // 0x1b9444: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1b9444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b9448: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B9448u;
    {
        const bool branch_taken_0x1b9448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9448) {
            ctx->pc = 0x1B94D0u;
            goto label_1b94d0;
        }
    }
    ctx->pc = 0x1B9450u;
    // 0x1b9450: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b9450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b9454: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1b9454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1b9458: 0x8c427290  lw          $v0, 0x7290($v0)
    ctx->pc = 0x1b9458u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D7290u));
    // 0x1b945c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b945cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9460: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b9460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b9464: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b9464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9468: 0x0  nop
    ctx->pc = 0x1b9468u;
    // NOP
    // 0x1b946c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1b946cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b9470: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b9470u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9474: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x1B9474u;
    {
        const bool branch_taken_0x1b9474 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9474u;
        // 0x1b9478: 0xe641002c  swc1        $f1, 0x2C($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9474) {
            ctx->pc = 0x1B94DCu;
            goto label_1b94dc;
        }
    }
    ctx->pc = 0x1B947Cu;
label_1b947c:
    // 0x1b947c: 0xc06e5a4  jal         func_1B9690
    ctx->pc = 0x1B947Cu;
    SET_GPR_U32(ctx, 31, 0x1B9484u);
    ctx->pc = 0x1B9480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B947Cu;
    // 0x1b9480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9690u, 0x1B947Cu, 0x1B9484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9484u;
label_1b9484:
    // 0x1b9484: 0xc06e560  jal         func_1B9580
    ctx->pc = 0x1B9484u;
    SET_GPR_U32(ctx, 31, 0x1B948Cu);
    ctx->pc = 0x1B9488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9484u;
    // 0x1b9488: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9580u, 0x1B9484u, 0x1B948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B948Cu;
label_1b948c:
    // 0x1b948c: 0x92420038  lbu         $v0, 0x38($s2)
    ctx->pc = 0x1b948cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x1b9490: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x1b9490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x1b9494: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1b9494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1b9498: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B9498u;
    {
        const bool branch_taken_0x1b9498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9498) {
            ctx->pc = 0x1B949Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9498u;
            // 0x1b949c: 0x8e530018  lw          $s3, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B94E4u;
            goto label_1b94e4;
        }
    }
    ctx->pc = 0x1B94A0u;
label_1b94a0:
    // 0x1b94a0: 0x92420038  lbu         $v0, 0x38($s2)
    ctx->pc = 0x1b94a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x1b94a4: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x1b94a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x1b94a8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1b94a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1b94ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B94ACu;
    {
        const bool branch_taken_0x1b94ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b94ac) {
            ctx->pc = 0x1B94D0u;
            goto label_1b94d0;
        }
    }
    ctx->pc = 0x1B94B4u;
    // 0x1b94b4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1b94b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1b94b8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1b94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1b94bc: 0xc440ab4c  lwc1        $f0, -0x54B4($v0)
    ctx->pc = 0x1b94bcu;
    { uint32_t bits = FAST_READ32(0x3DAB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b94c0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b94c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b94c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b94c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b94c8: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1B94C8u;
    SET_GPR_U32(ctx, 31, 0x1B94D0u);
    ctx->pc = 0x1B94CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94C8u;
    // 0x1b94cc: 0x46000b00  add.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1B94C8u, 0x1B94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94D0u;
label_1b94d0:
    // 0x1b94d0: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1b94d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x1b94d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B94D4u;
    {
        const bool branch_taken_0x1b94d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B94D4u;
        // 0x1b94d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b94d4) {
            ctx->pc = 0x1B953Cu;
            goto label_1b953c;
        }
    }
    ctx->pc = 0x1B94DCu;
label_1b94dc:
    // 0x1b94dc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B94DCu;
    {
        const bool branch_taken_0x1b94dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B94DCu;
        // 0x1b94e0: 0xe640002c  swc1        $f0, 0x2C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b94dc) {
            ctx->pc = 0x1B947Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b947c;
        }
    }
    ctx->pc = 0x1B94E4u;
label_1b94e4:
    // 0x1b94e4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b94e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b94e8: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1B94E8u;
    SET_GPR_U32(ctx, 31, 0x1B94F0u);
    ctx->pc = 0x1B94ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94E8u;
    // 0x1b94ec: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1B94E8u, 0x1B94F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94F0u;
label_1b94f0:
    // 0x1b94f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b94f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b94f4: 0x16650006  bne         $s3, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B94F4u;
    {
        const bool branch_taken_0x1b94f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b94f4) {
            ctx->pc = 0x1B9510u;
            goto label_1b9510;
        }
    }
    ctx->pc = 0x1B94FCu;
    // 0x1b94fc: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1b94fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1b9500: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9500u;
    {
        const bool branch_taken_0x1b9500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9500) {
            ctx->pc = 0x1B9510u;
            goto label_1b9510;
        }
    }
    ctx->pc = 0x1B9508u;
    // 0x1b9508: 0xc06c11c  jal         func_1B0470
    ctx->pc = 0x1B9508u;
    SET_GPR_U32(ctx, 31, 0x1B9510u);
    ctx->pc = 0x1B0470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0470u, 0x1B9508u, 0x1B9510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9510u;
label_1b9510:
    // 0x1b9510: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1b9510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1b9514: 0xc06c11c  jal         func_1B0470
    ctx->pc = 0x1B9514u;
    SET_GPR_U32(ctx, 31, 0x1B951Cu);
    ctx->pc = 0x1B9518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9514u;
    // 0x1b9518: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0470u, 0x1B9514u, 0x1B951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B951Cu;
label_1b951c:
    // 0x1b951c: 0x92440038  lbu         $a0, 0x38($s2)
    ctx->pc = 0x1b951cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x1b9520: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x1b9520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b9524: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b9524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b9528: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1b9528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b952c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1b952cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1b9530: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1b9530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b9534: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B9534u;
    {
        const bool branch_taken_0x1b9534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9534u;
        // 0x1b9538: 0xa2420038  sb          $v0, 0x38($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9534) {
            ctx->pc = 0x1B94A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b94a0;
        }
    }
    ctx->pc = 0x1B953Cu;
label_1b953c:
    // 0x1b953c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b953cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9540: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b9540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9544: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b9544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9548: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b954c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b954cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9554: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9554u;
        // 0x1b9558: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B955Cu;
    // 0x1b955c: 0x0  nop
    ctx->pc = 0x1b955cu;
    // NOP
    ctx->pc = 0x1b9560u;
}
