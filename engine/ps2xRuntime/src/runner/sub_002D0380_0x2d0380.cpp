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

// Function: sub_002D0380
// Address: 0x2d0380 - 0x2d05c0
void sub_002D0380_0x2d0380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0380_0x2d0380");
#endif

    switch (ctx->pc) {
        case 0x2d03c4u: goto label_2d03c4;
        case 0x2d03d8u: goto label_2d03d8;
        case 0x2d03ecu: goto label_2d03ec;
        case 0x2d0400u: goto label_2d0400;
        case 0x2d0408u: goto label_2d0408;
        case 0x2d041cu: goto label_2d041c;
        case 0x2d0428u: goto label_2d0428;
        case 0x2d046cu: goto label_2d046c;
        case 0x2d0488u: goto label_2d0488;
        case 0x2d04e0u: goto label_2d04e0;
        case 0x2d0514u: goto label_2d0514;
        case 0x2d0530u: goto label_2d0530;
        case 0x2d0544u: goto label_2d0544;
        case 0x2d0560u: goto label_2d0560;
        case 0x2d0568u: goto label_2d0568;
        case 0x2d0570u: goto label_2d0570;
        case 0x2d058cu: goto label_2d058c;
        case 0x2d0594u: goto label_2d0594;
        default: break;
    }

    ctx->pc = 0x2d0380u;

    // 0x2d0380: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d0380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d0384: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2d0384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2d0388: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d0388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d038c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d038cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d0390: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d0390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d0394: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d0394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d0398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d0398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d039c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d039cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d03a0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2d03a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2d03a4: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2D03A4u;
    {
        const bool branch_taken_0x2d03a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D03A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03A4u;
        // 0x2d03a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03a4) {
            ctx->pc = 0x2D0408u;
            goto label_2d0408;
        }
    }
    ctx->pc = 0x2D03ACu;
    // 0x2d03ac: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x2d03acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x2d03b0: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2d03b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2d03b4: 0x8c637290  lw          $v1, 0x7290($v1)
    ctx->pc = 0x2d03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2d03b8: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x2d03b8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2d03bc: 0x8810  mfhi        $s1
    ctx->pc = 0x2d03bcu;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x2d03c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d03c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d03c4:
    // 0x2d03c4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x2d03c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x2d03c8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D03C8u;
    {
        const bool branch_taken_0x2d03c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d03c8) {
            ctx->pc = 0x2D03F0u;
            goto label_2d03f0;
        }
    }
    ctx->pc = 0x2D03D0u;
    // 0x2d03d0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D03D0u;
    SET_GPR_U32(ctx, 31, 0x2D03D8u);
    ctx->pc = 0x2D03D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D03D0u;
    // 0x2d03d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D03D0u, 0x2D03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D03D8u;
label_2d03d8:
    // 0x2d03d8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x2d03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x2d03dc: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x2d03dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2d03e0: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2d03e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d03e4: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2D03E4u;
    SET_GPR_U32(ctx, 31, 0x2D03ECu);
    ctx->pc = 0x2D03E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D03E4u;
    // 0x2d03e8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2D03E4u, 0x2D03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D03ECu;
label_2d03ec:
    // 0x2d03ec: 0x0  nop
    ctx->pc = 0x2d03ecu;
    // NOP
label_2d03f0:
    // 0x2d03f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d03f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d03f4: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2d03f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d03f8: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2D03F8u;
    {
        const bool branch_taken_0x2d03f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D03F8u;
        // 0x2d03fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d03f8) {
            ctx->pc = 0x2D03C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d03c4;
        }
    }
    ctx->pc = 0x2D0400u;
label_2d0400:
    // 0x2d0400: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2D0400u;
    {
        const bool branch_taken_0x2d0400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0400u;
        // 0x2d0404: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0400) {
            ctx->pc = 0x2D0594u;
            goto label_2d0594;
        }
    }
    ctx->pc = 0x2D0408u;
label_2d0408:
    // 0x2d0408: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d0408u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d040c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2d040cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0410: 0x27b30078  addiu       $s3, $sp, 0x78
    ctx->pc = 0x2d0410u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2d0414: 0x27b2007c  addiu       $s2, $sp, 0x7C
    ctx->pc = 0x2d0414u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2d0418: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x2d0418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_2d041c:
    // 0x2d041c: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x2d041cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x2d0420: 0x5040004f  beql        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x2D0420u;
    {
        const bool branch_taken_0x2d0420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0420) {
            ctx->pc = 0x2D0424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0420u;
            // 0x2d0424: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0560u;
            goto label_2d0560;
        }
    }
    ctx->pc = 0x2D0428u;
label_2d0428:
    // 0x2d0428: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d0428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d042c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2d042cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d0430: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2D0430u;
    {
        const bool branch_taken_0x2d0430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0430u;
        // 0x2d0434: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0430) {
            ctx->pc = 0x2D0570u;
            goto label_2d0570;
        }
    }
    ctx->pc = 0x2D0438u;
    // 0x2d0438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d0438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d043c: 0x1082004c  beq         $a0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x2D043Cu;
    {
        const bool branch_taken_0x2d043c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d043c) {
            ctx->pc = 0x2D0570u;
            goto label_2d0570;
        }
    }
    ctx->pc = 0x2D0444u;
    // 0x2d0444: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d0444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d0448: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2D0448u;
    {
        const bool branch_taken_0x2d0448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d0448) {
            ctx->pc = 0x2D0570u;
            goto label_2d0570;
        }
    }
    ctx->pc = 0x2D0450u;
    // 0x2d0450: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0454: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d0454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d0458: 0x24425760  addiu       $v0, $v0, 0x5760
    ctx->pc = 0x2d0458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22368));
    // 0x2d045c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2d045cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d0460: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2d0460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d0464: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D0464u;
    SET_GPR_U32(ctx, 31, 0x2D046Cu);
    ctx->pc = 0x2D0468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0464u;
    // 0x2d0468: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D0464u, 0x2D046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D046Cu;
label_2d046c:
    // 0x2d046c: 0x56a00006  bnel        $s5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D046Cu;
    {
        const bool branch_taken_0x2d046c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d046c) {
            ctx->pc = 0x2D0470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D046Cu;
            // 0x2d0470: 0xc7a20070  lwc1        $f2, 0x70($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0488u;
            goto label_2d0488;
        }
    }
    ctx->pc = 0x2D0474u;
    // 0x2d0474: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x2d0474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d0478: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x2d0478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x2d047c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d047cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d0480: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D0480u;
    {
        const bool branch_taken_0x2d0480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0480u;
        // 0x2d0484: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0480) {
            ctx->pc = 0x2D04A0u;
            goto label_2d04a0;
        }
    }
    ctx->pc = 0x2D0488u;
label_2d0488:
    // 0x2d0488: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d0488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d048c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x2d048cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d0490: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d0490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d0494: 0x0  nop
    ctx->pc = 0x2d0494u;
    // NOP
    // 0x2d0498: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2d0498u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2d049c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2d049cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2d04a0:
    // 0x2d04a0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2d04a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d04a4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2d04a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2d04a8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2d04a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2d04ac: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2d04acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2d04b0: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x2d04b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2d04b4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2d04b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d04b8: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x2d04b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x2d04bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d04bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d04c0: 0x0  nop
    ctx->pc = 0x2d04c0u;
    // NOP
    // 0x2d04c4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2d04c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2d04c8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2d04c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2d04cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2d04ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2d04d0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2d04d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2d04d4: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x2d04d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x2d04d8: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D04D8u;
    SET_GPR_U32(ctx, 31, 0x2D04E0u);
    ctx->pc = 0x2D04DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D04D8u;
    // 0x2d04dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D04D8u, 0x2D04E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D04E0u;
label_2d04e0:
    // 0x2d04e0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2d04e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2d04e4: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x2d04e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d04e8: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x2D04E8u;
    {
        const bool branch_taken_0x2d04e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D04E8u;
        // 0x2d04ec: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d04e8) {
            ctx->pc = 0x2D041Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d041c;
        }
    }
    ctx->pc = 0x2D04F0u;
    // 0x2d04f0: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x2d04f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x2d04f4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2d04f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d04f8: 0x8c647290  lw          $a0, 0x7290($v1)
    ctx->pc = 0x2d04f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2d04fc: 0x90b2000a  lbu         $s2, 0xA($a1)
    ctx->pc = 0x2d04fcu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x2d0500: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x2d0500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2d0504: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x2d0504u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2d0508: 0x8810  mfhi        $s1
    ctx->pc = 0x2d0508u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x2d050c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d050cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0510: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2d0510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0514:
    // 0x2d0514: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2d0514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x2d0518: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D0518u;
    {
        const bool branch_taken_0x2d0518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0518) {
            ctx->pc = 0x2D0548u;
            goto label_2d0548;
        }
    }
    ctx->pc = 0x2D0520u;
    // 0x2d0520: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x2d0520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2d0524: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x2d0524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x2d0528: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0528u;
    SET_GPR_U32(ctx, 31, 0x2D0530u);
    ctx->pc = 0x2D052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0528u;
    // 0x2d052c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0528u, 0x2D0530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0530u;
label_2d0530:
    // 0x2d0530: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x2d0530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x2d0534: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x2d0534u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2d0538: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2d0538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d053c: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2D053Cu;
    SET_GPR_U32(ctx, 31, 0x2D0544u);
    ctx->pc = 0x2D0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D053Cu;
    // 0x2d0540: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2D053Cu, 0x2D0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0544u;
label_2d0544:
    // 0x2d0544: 0x0  nop
    ctx->pc = 0x2d0544u;
    // NOP
label_2d0548:
    // 0x2d0548: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2d0548u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2d054c: 0x2a830002  slti        $v1, $s4, 0x2
    ctx->pc = 0x2d054cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0550: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D0550u;
    {
        const bool branch_taken_0x2d0550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0550u;
        // 0x2d0554: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0550) {
            ctx->pc = 0x2D0514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0514;
        }
    }
    ctx->pc = 0x2D0558u;
    // 0x2d0558: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x2D0558u;
    {
        const bool branch_taken_0x2d0558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0558) {
            ctx->pc = 0x2D0400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0400;
        }
    }
    ctx->pc = 0x2D0560u;
label_2d0560:
    // 0x2d0560: 0xc0d1d08  jal         func_347420
    ctx->pc = 0x2D0560u;
    SET_GPR_U32(ctx, 31, 0x2D0568u);
    ctx->pc = 0x2D0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0560u;
    // 0x2d0564: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x347420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347420u, 0x2D0560u, 0x2D0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0568u;
label_2d0568:
    // 0x2d0568: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x2D0568u;
    {
        const bool branch_taken_0x2d0568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0568u;
        // 0x2d056c: 0xae820028  sw          $v0, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0568) {
            ctx->pc = 0x2D0428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0428;
        }
    }
    ctx->pc = 0x2D0570u;
label_2d0570:
    // 0x2d0570: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0574: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d0574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d0578: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x2d0578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x2d057c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2d057cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d0580: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2d0580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d0584: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D0584u;
    SET_GPR_U32(ctx, 31, 0x2D058Cu);
    ctx->pc = 0x2D0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0584u;
    // 0x2d0588: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D0584u, 0x2D058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D058Cu;
label_2d058c:
    // 0x2d058c: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2D058Cu;
    {
        const bool branch_taken_0x2d058c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d058c) {
            ctx->pc = 0x2D046Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d046c;
        }
    }
    ctx->pc = 0x2D0594u;
label_2d0594:
    // 0x2d0594: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d0594u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d0598: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d0598u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d059c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d059cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d05a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d05a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d05a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d05a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d05a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d05a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d05ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2D05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D05ACu;
        // 0x2d05b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D05B4u;
    // 0x2d05b4: 0x0  nop
    ctx->pc = 0x2d05b4u;
    // NOP
    // 0x2d05b8: 0x0  nop
    ctx->pc = 0x2d05b8u;
    // NOP
    // 0x2d05bc: 0x0  nop
    ctx->pc = 0x2d05bcu;
    // NOP
    ctx->pc = 0x2d05c0u;
}
