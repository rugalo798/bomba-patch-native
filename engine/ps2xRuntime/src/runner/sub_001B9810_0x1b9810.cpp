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

// Function: sub_001B9810
// Address: 0x1b9810 - 0x1b9ab0
void sub_001B9810_0x1b9810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9810_0x1b9810");
#endif

    switch (ctx->pc) {
        case 0x1b9858u: goto label_1b9858;
        case 0x1b9868u: goto label_1b9868;
        case 0x1b9880u: goto label_1b9880;
        case 0x1b98a8u: goto label_1b98a8;
        case 0x1b98d4u: goto label_1b98d4;
        case 0x1b98e8u: goto label_1b98e8;
        case 0x1b98fcu: goto label_1b98fc;
        case 0x1b9924u: goto label_1b9924;
        case 0x1b9964u: goto label_1b9964;
        case 0x1b9978u: goto label_1b9978;
        case 0x1b9990u: goto label_1b9990;
        case 0x1b99b8u: goto label_1b99b8;
        case 0x1b99d8u: goto label_1b99d8;
        case 0x1b99ecu: goto label_1b99ec;
        case 0x1b9a00u: goto label_1b9a00;
        case 0x1b9a28u: goto label_1b9a28;
        case 0x1b9a4cu: goto label_1b9a4c;
        default: break;
    }

    ctx->pc = 0x1b9810u;

    // 0x1b9810: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b9810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b9814: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b9814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b9818: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b9818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b981c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b981cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b9820: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b9820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9824: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b9824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b9828: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b9828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b982c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b9830: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1b9830u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b9834: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1b9834u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1b9838: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b9838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b983c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b983cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b9840: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9840u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b9844: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9844u;
    {
        const bool branch_taken_0x1b9844 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9844u;
        // 0x1b9848: 0x46006586  mov.s       $f22, $f12 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9844) {
            ctx->pc = 0x1B9858u;
            goto label_1b9858;
        }
    }
    ctx->pc = 0x1B984Cu;
    // 0x1b984c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b984cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9850: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9850u;
    {
        const bool branch_taken_0x1b9850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9850u;
        // 0x1b9854: 0x2645ffff  addiu       $a1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9850) {
            ctx->pc = 0x1B986Cu;
            goto label_1b986c;
        }
    }
    ctx->pc = 0x1B9858u;
label_1b9858:
    // 0x1b9858: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1b9858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1b985c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b9860: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x1B9860u;
    SET_GPR_U32(ctx, 31, 0x1B9868u);
    ctx->pc = 0x1B9864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9860u;
    // 0x1b9864: 0xc44dfff8  lwc1        $f13, -0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x1B9860u, 0x1B9868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9868u;
label_1b9868:
    // 0x1b9868: 0x2645ffff  addiu       $a1, $s2, -0x1
    ctx->pc = 0x1b9868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1b986c:
    // 0x1b986c: 0x4a00010  bltz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B986Cu;
    {
        const bool branch_taken_0x1b986c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1b986c) {
            ctx->pc = 0x1B98B0u;
            goto label_1b98b0;
        }
    }
    ctx->pc = 0x1B9874u;
    // 0x1b9874: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1b9874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1b9878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b987c: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1b987cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1b9880:
    // 0x1b9880: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1b9880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9884: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b9884u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9888: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9888u;
    {
        const bool branch_taken_0x1b9888 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9888u;
        // 0x1b988c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9888) {
            ctx->pc = 0x1B9894u;
            goto label_1b9894;
        }
    }
    ctx->pc = 0x1B9890u;
    // 0x1b9890: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9894:
    // 0x1b9894: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1b9894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1b9898: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9898u;
    {
        const bool branch_taken_0x1b9898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9898) {
            ctx->pc = 0x1B989Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9898u;
            // 0x1b989c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B98A8u;
            goto label_1b98a8;
        }
    }
    ctx->pc = 0x1B98A0u;
    // 0x1b98a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B98A0u;
    {
        const bool branch_taken_0x1b98a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98A0u;
        // 0x1b98a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98a0) {
            ctx->pc = 0x1B98B0u;
            goto label_1b98b0;
        }
    }
    ctx->pc = 0x1B98A8u;
label_1b98a8:
    // 0x1b98a8: 0x4a1fff5  bgez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B98A8u;
    {
        const bool branch_taken_0x1b98a8 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1B98ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98A8u;
        // 0x1b98ac: 0x2484fff8  addiu       $a0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98a8) {
            ctx->pc = 0x1B9880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9880;
        }
    }
    ctx->pc = 0x1B98B0u;
label_1b98b0:
    // 0x1b98b0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1b98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b98b4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b98b8: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1b98b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b98bc: 0xc4550004  lwc1        $f21, 0x4($v0)
    ctx->pc = 0x1b98bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b98c0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B98C0u;
    {
        const bool branch_taken_0x1b98c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98C0u;
        // 0x1b98c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98c0) {
            ctx->pc = 0x1B98D4u;
            goto label_1b98d4;
        }
    }
    ctx->pc = 0x1B98C8u;
    // 0x1b98c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b98c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b98cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B98CCu;
    {
        const bool branch_taken_0x1b98cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98CCu;
        // 0x1b98d0: 0x12082a  slt         $at, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98cc) {
            ctx->pc = 0x1B98ECu;
            goto label_1b98ec;
        }
    }
    ctx->pc = 0x1B98D4u;
label_1b98d4:
    // 0x1b98d4: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1b98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1b98d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b98d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b98dc: 0xc44dfff8  lwc1        $f13, -0x8($v0)
    ctx->pc = 0x1b98dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b98e0: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x1B98E0u;
    SET_GPR_U32(ctx, 31, 0x1B98E8u);
    ctx->pc = 0x1B98E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B98E0u;
    // 0x1b98e4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x1B98E0u, 0x1B98E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B98E8u;
label_1b98e8:
    // 0x1b98e8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1b98e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1b98ec:
    // 0x1b98ec: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B98ECu;
    {
        const bool branch_taken_0x1b98ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98ECu;
        // 0x1b98f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98ec) {
            ctx->pc = 0x1B9930u;
            goto label_1b9930;
        }
    }
    ctx->pc = 0x1B98F4u;
    // 0x1b98f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b98f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b98f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b98f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b98fc:
    // 0x1b98fc: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1b98fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9900: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b9900u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9904: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9904u;
    {
        const bool branch_taken_0x1b9904 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9904u;
        // 0x1b9908: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9904) {
            ctx->pc = 0x1B9910u;
            goto label_1b9910;
        }
    }
    ctx->pc = 0x1B990Cu;
    // 0x1b990c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b990cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9910:
    // 0x1b9910: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1b9910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1b9914: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9914u;
    {
        const bool branch_taken_0x1b9914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9914) {
            ctx->pc = 0x1B9918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9914u;
            // 0x1b9918: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9924u;
            goto label_1b9924;
        }
    }
    ctx->pc = 0x1B991Cu;
    // 0x1b991c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B991Cu;
    {
        const bool branch_taken_0x1b991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B991Cu;
        // 0x1b9920: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b991c) {
            ctx->pc = 0x1B9930u;
            goto label_1b9930;
        }
    }
    ctx->pc = 0x1B9924u;
label_1b9924:
    // 0x1b9924: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x1b9924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b9928: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B9928u;
    {
        const bool branch_taken_0x1b9928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9928u;
        // 0x1b992c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9928) {
            ctx->pc = 0x1B98FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b98fc;
        }
    }
    ctx->pc = 0x1B9930u;
label_1b9930:
    // 0x1b9930: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1b9930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b9934: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1b9934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b9938: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1b9938u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b993c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1b993cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1b9940: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b9940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b9944: 0x1420004b  bnez        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B9944u;
    {
        const bool branch_taken_0x1b9944 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9944u;
        // 0x1b9948: 0xc4740004  lwc1        $f20, 0x4($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9944) {
            ctx->pc = 0x1B9A74u;
            goto label_1b9a74;
        }
    }
    ctx->pc = 0x1B994Cu;
    // 0x1b994c: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1b994cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b9950: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9950u;
    {
        const bool branch_taken_0x1b9950 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9950u;
        // 0x1b9954: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9950) {
            ctx->pc = 0x1B9964u;
            goto label_1b9964;
        }
    }
    ctx->pc = 0x1B9958u;
    // 0x1b9958: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b995c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B995Cu;
    {
        const bool branch_taken_0x1b995c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B995Cu;
        // 0x1b9960: 0x2645ffff  addiu       $a1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b995c) {
            ctx->pc = 0x1B997Cu;
            goto label_1b997c;
        }
    }
    ctx->pc = 0x1B9964u;
label_1b9964:
    // 0x1b9964: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1b9964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1b9968: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b996c: 0xc44dfff8  lwc1        $f13, -0x8($v0)
    ctx->pc = 0x1b996cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b9970: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x1B9970u;
    SET_GPR_U32(ctx, 31, 0x1B9978u);
    ctx->pc = 0x1B9974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9970u;
    // 0x1b9974: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x1B9970u, 0x1B9978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9978u;
label_1b9978:
    // 0x1b9978: 0x2645ffff  addiu       $a1, $s2, -0x1
    ctx->pc = 0x1b9978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1b997c:
    // 0x1b997c: 0x4a00010  bltz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B997Cu;
    {
        const bool branch_taken_0x1b997c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1b997c) {
            ctx->pc = 0x1B99C0u;
            goto label_1b99c0;
        }
    }
    ctx->pc = 0x1B9984u;
    // 0x1b9984: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1b9984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1b9988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b998c: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1b998cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1b9990:
    // 0x1b9990: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1b9990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9994: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b9994u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9998: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9998u;
    {
        const bool branch_taken_0x1b9998 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9998u;
        // 0x1b999c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9998) {
            ctx->pc = 0x1B99A4u;
            goto label_1b99a4;
        }
    }
    ctx->pc = 0x1B99A0u;
    // 0x1b99a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b99a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b99a4:
    // 0x1b99a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1b99a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1b99a8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B99A8u;
    {
        const bool branch_taken_0x1b99a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b99a8) {
            ctx->pc = 0x1B99ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B99A8u;
            // 0x1b99ac: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B99B8u;
            goto label_1b99b8;
        }
    }
    ctx->pc = 0x1B99B0u;
    // 0x1b99b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B99B0u;
    {
        const bool branch_taken_0x1b99b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99B0u;
        // 0x1b99b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99b0) {
            ctx->pc = 0x1B99C0u;
            goto label_1b99c0;
        }
    }
    ctx->pc = 0x1B99B8u;
label_1b99b8:
    // 0x1b99b8: 0x4a1fff5  bgez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B99B8u;
    {
        const bool branch_taken_0x1b99b8 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1B99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99B8u;
        // 0x1b99bc: 0x2484fff8  addiu       $a0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99b8) {
            ctx->pc = 0x1B9990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9990;
        }
    }
    ctx->pc = 0x1B99C0u;
label_1b99c0:
    // 0x1b99c0: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1b99c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b99c4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B99C4u;
    {
        const bool branch_taken_0x1b99c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99C4u;
        // 0x1b99c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99c4) {
            ctx->pc = 0x1B99D8u;
            goto label_1b99d8;
        }
    }
    ctx->pc = 0x1B99CCu;
    // 0x1b99cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b99ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b99d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B99D0u;
    {
        const bool branch_taken_0x1b99d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99D0u;
        // 0x1b99d4: 0x12082a  slt         $at, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99d0) {
            ctx->pc = 0x1B99F0u;
            goto label_1b99f0;
        }
    }
    ctx->pc = 0x1B99D8u;
label_1b99d8:
    // 0x1b99d8: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1b99d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1b99dc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b99dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b99e0: 0xc44dfff8  lwc1        $f13, -0x8($v0)
    ctx->pc = 0x1b99e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b99e4: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x1B99E4u;
    SET_GPR_U32(ctx, 31, 0x1B99ECu);
    ctx->pc = 0x1B99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99E4u;
    // 0x1b99e8: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x1B99E4u, 0x1B99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99ECu;
label_1b99ec:
    // 0x1b99ec: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1b99ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_1b99f0:
    // 0x1b99f0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B99F0u;
    {
        const bool branch_taken_0x1b99f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99F0u;
        // 0x1b99f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99f0) {
            ctx->pc = 0x1B9A38u;
            goto label_1b9a38;
        }
    }
    ctx->pc = 0x1B99F8u;
    // 0x1b99f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b99f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b99fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9a00:
    // 0x1b9a00: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1b9a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9a04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b9a04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b9a08: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9A08u;
    {
        const bool branch_taken_0x1b9a08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A08u;
        // 0x1b9a0c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a08) {
            ctx->pc = 0x1B9A14u;
            goto label_1b9a14;
        }
    }
    ctx->pc = 0x1B9A10u;
    // 0x1b9a10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9a14:
    // 0x1b9a14: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1b9a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1b9a18: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9A18u;
    {
        const bool branch_taken_0x1b9a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9a18) {
            ctx->pc = 0x1B9A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9A18u;
            // 0x1b9a1c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9A28u;
            goto label_1b9a28;
        }
    }
    ctx->pc = 0x1B9A20u;
    // 0x1b9a20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9A20u;
    {
        const bool branch_taken_0x1b9a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A20u;
        // 0x1b9a24: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a20) {
            ctx->pc = 0x1B9A38u;
            goto label_1b9a38;
        }
    }
    ctx->pc = 0x1B9A28u;
label_1b9a28:
    // 0x1b9a28: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x1b9a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b9a2c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B9A2Cu;
    {
        const bool branch_taken_0x1b9a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A2Cu;
        // 0x1b9a30: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a2c) {
            ctx->pc = 0x1B9A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9a00;
        }
    }
    ctx->pc = 0x1B9A34u;
    // 0x1b9a34: 0x0  nop
    ctx->pc = 0x1b9a34u;
    // NOP
label_1b9a38:
    // 0x1b9a38: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1b9a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1b9a3c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b9a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b9a40: 0xc44dfff8  lwc1        $f13, -0x8($v0)
    ctx->pc = 0x1b9a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b9a44: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x1B9A44u;
    SET_GPR_U32(ctx, 31, 0x1B9A4Cu);
    ctx->pc = 0x1B9A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A44u;
    // 0x1b9a48: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x1B9A44u, 0x1B9A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A4Cu;
label_1b9a4c:
    // 0x1b9a4c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x1b9a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1b9a50: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1b9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b9a54: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x1b9a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1b9a58: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1b9a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1b9a5c: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1b9a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b9a60: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1b9a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9a64: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1b9a64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1b9a68: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x1b9a68u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x1b9a6c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1b9a6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1b9a70: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x1b9a70u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1b9a74:
    // 0x1b9a74: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x1b9a74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b9a78: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b9a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9a7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b9a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9a80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b9a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9a84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b9a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9a88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b9a88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9a8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b9a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9a90: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1b9a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b9a94: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1b9a94u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1b9a98: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b9a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b9a9c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b9aa0: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x1b9aa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1b9aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9AA4u;
        // 0x1b9aa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9AACu;
    // 0x1b9aac: 0x0  nop
    ctx->pc = 0x1b9aacu;
    // NOP
    ctx->pc = 0x1b9ab0u;
}
