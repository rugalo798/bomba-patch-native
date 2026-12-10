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

// Function: sub_00340710
// Address: 0x340710 - 0x340ca0
void sub_00340710_0x340710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00340710_0x340710");
#endif

    switch (ctx->pc) {
        case 0x340778u: goto label_340778;
        case 0x34079cu: goto label_34079c;
        case 0x3407c0u: goto label_3407c0;
        case 0x3407e0u: goto label_3407e0;
        case 0x3407f4u: goto label_3407f4;
        case 0x34088cu: goto label_34088c;
        case 0x3408b0u: goto label_3408b0;
        case 0x3409a4u: goto label_3409a4;
        case 0x3409f8u: goto label_3409f8;
        case 0x340a30u: goto label_340a30;
        case 0x340a68u: goto label_340a68;
        case 0x340a74u: goto label_340a74;
        case 0x340a98u: goto label_340a98;
        case 0x340ab0u: goto label_340ab0;
        case 0x340ae0u: goto label_340ae0;
        case 0x340b30u: goto label_340b30;
        case 0x340b90u: goto label_340b90;
        case 0x340ba0u: goto label_340ba0;
        case 0x340bc0u: goto label_340bc0;
        case 0x340bd0u: goto label_340bd0;
        case 0x340c48u: goto label_340c48;
        case 0x340c50u: goto label_340c50;
        case 0x340c58u: goto label_340c58;
        case 0x340c68u: goto label_340c68;
        default: break;
    }

    ctx->pc = 0x340710u;

    // 0x340710: 0x27bdfcd0  addiu       $sp, $sp, -0x330
    ctx->pc = 0x340710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966480));
    // 0x340714: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x340714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x340718: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x340718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x34071c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34071cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340720: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x340720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x340724: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x340724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x340728: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x340728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x34072c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x34072cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x340730: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x340730u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340734: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x340734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x340738: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x340738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x34073c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34073cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x340740: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x340740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x340744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x340744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x340748: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x340748u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x34074c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x34074cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x340750: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x340750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340754: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x340754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340758: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x340758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34075c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34075cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340760: 0x8c620260  lw          $v0, 0x260($v1)
    ctx->pc = 0x340760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x340764: 0x8c700278  lw          $s0, 0x278($v1)
    ctx->pc = 0x340764u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 632)));
    // 0x340768: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x340768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x34076c: 0x288c0  sll         $s1, $v0, 3
    ctx->pc = 0x34076cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x340770: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x340770u;
    SET_GPR_U32(ctx, 31, 0x340778u);
    ctx->pc = 0x340774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340770u;
    // 0x340774: 0x10a080  sll         $s4, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x340770u, 0x340778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340778u;
label_340778:
    // 0x340778: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x340778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34077c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x34077cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x340780: 0x244273a0  addiu       $v0, $v0, 0x73A0
    ctx->pc = 0x340780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29600));
    // 0x340784: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x340784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x340788: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x340788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34078c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x34078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x340790: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x340790u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340794: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x340794u;
    SET_GPR_U32(ctx, 31, 0x34079Cu);
    ctx->pc = 0x340798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340794u;
    // 0x340798: 0x27a50300  addiu       $a1, $sp, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x340794u, 0x34079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34079Cu;
label_34079c:
    // 0x34079c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x34079cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3407a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3407a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3407a4: 0x24427420  addiu       $v0, $v0, 0x7420
    ctx->pc = 0x3407a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29728));
    // 0x3407a8: 0x27b202b0  addiu       $s2, $sp, 0x2B0
    ctx->pc = 0x3407a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x3407ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3407acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3407b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3407b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3407b4: 0x27b10280  addiu       $s1, $sp, 0x280
    ctx->pc = 0x3407b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x3407b8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x3407b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x3407bc: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x3407bcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3407c0:
    // 0x3407c0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x3407c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3407c4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x3407c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3407c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3407c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3407cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3407ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3407d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3407d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3407d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3407d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3407d8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x3407D8u;
    SET_GPR_U32(ctx, 31, 0x3407E0u);
    ctx->pc = 0x3407DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3407D8u;
    // 0x3407dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3407D8u, 0x3407E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3407E0u;
label_3407e0:
    // 0x3407e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3407e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3407e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3407e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3407e8: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x3407e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x3407ec: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x3407ECu;
    SET_GPR_U32(ctx, 31, 0x3407F4u);
    ctx->pc = 0x3407F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3407ECu;
    // 0x3407f0: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x3407ECu, 0x3407F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3407F4u;
label_3407f4:
    // 0x3407f4: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x3407f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3407f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3407f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3407fc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x3407fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340800: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x340800u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x340804: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x340804u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x340808: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x340808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x34080c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x34080cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x340810: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x340810u;
    {
        const bool branch_taken_0x340810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x340814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340810u;
        // 0x340814: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340810) {
            ctx->pc = 0x3407C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3407c0;
        }
    }
    ctx->pc = 0x340818u;
    // 0x340818: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x340818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x34081c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34081cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340820: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x340820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x340824: 0xa3a00140  sb          $zero, 0x140($sp)
    ctx->pc = 0x340824u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 320), (uint8_t)GPR_U32(ctx, 0));
    // 0x340828: 0xc7a30280  lwc1        $f3, 0x280($sp)
    ctx->pc = 0x340828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x34082c: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x34082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x340830: 0x27a20288  addiu       $v0, $sp, 0x288
    ctx->pc = 0x340830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x340834: 0xafa0014c  sw          $zero, 0x14C($sp)
    ctx->pc = 0x340834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
    // 0x340838: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x340838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x34083c: 0xc7a10290  lwc1        $f1, 0x290($sp)
    ctx->pc = 0x34083cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340840: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x340840u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x340844: 0x27a20298  addiu       $v0, $sp, 0x298
    ctx->pc = 0x340844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 664));
    // 0x340848: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x340848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x34084c: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x34084cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x340850: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x340850u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x340854: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x340854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x340858: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x340858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x34085c: 0x27a20288  addiu       $v0, $sp, 0x288
    ctx->pc = 0x34085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x340860: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x340860u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x340864: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x340864u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x340868: 0x27a20298  addiu       $v0, $sp, 0x298
    ctx->pc = 0x340868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 664));
    // 0x34086c: 0xe7a30280  swc1        $f3, 0x280($sp)
    ctx->pc = 0x34086cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 640), bits); }
    // 0x340870: 0xe7a10290  swc1        $f1, 0x290($sp)
    ctx->pc = 0x340870u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    // 0x340874: 0x1203000e  beq         $s0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x340874u;
    {
        const bool branch_taken_0x340874 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x340878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340874u;
        // 0x340878: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340874) {
            ctx->pc = 0x3408B0u;
            goto label_3408b0;
        }
    }
    ctx->pc = 0x34087Cu;
    // 0x34087c: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34087Cu;
    {
        const bool branch_taken_0x34087c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x34087c) {
            ctx->pc = 0x340880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34087Cu;
            // 0x340880: 0xc7a0030c  lwc1        $f0, 0x30C($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x34088Cu;
            goto label_34088c;
        }
    }
    ctx->pc = 0x340884u;
    // 0x340884: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x340884u;
    {
        const bool branch_taken_0x340884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340884u;
        // 0x340888: 0x3c0242d0  lui         $v0, 0x42D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17104 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340884) {
            ctx->pc = 0x3408C0u;
            goto label_3408c0;
        }
    }
    ctx->pc = 0x34088Cu;
label_34088c:
    // 0x34088c: 0x3c024188  lui         $v0, 0x4188
    ctx->pc = 0x34088cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16776 << 16));
    // 0x340890: 0xc7a20304  lwc1        $f2, 0x304($sp)
    ctx->pc = 0x340890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x340894: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x340894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x340898: 0x0  nop
    ctx->pc = 0x340898u;
    // NOP
    // 0x34089c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x34089cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x3408a0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x3408a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x3408a4: 0xe7a10304  swc1        $f1, 0x304($sp)
    ctx->pc = 0x3408a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 772), bits); }
    // 0x3408a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3408A8u;
    {
        const bool branch_taken_0x3408a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3408ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3408A8u;
        // 0x3408ac: 0xe7a0030c  swc1        $f0, 0x30C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 780), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3408a8) {
            ctx->pc = 0x3408BCu;
            goto label_3408bc;
        }
    }
    ctx->pc = 0x3408B0u;
label_3408b0:
    // 0x3408b0: 0xc7a0030c  lwc1        $f0, 0x30C($sp)
    ctx->pc = 0x3408b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3408b4: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x3408b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x3408b8: 0xe7a0030c  swc1        $f0, 0x30C($sp)
    ctx->pc = 0x3408b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 780), bits); }
label_3408bc:
    // 0x3408bc: 0x3c0242d0  lui         $v0, 0x42D0
    ctx->pc = 0x3408bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17104 << 16));
label_3408c0:
    // 0x3408c0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x3408c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x3408c4: 0xafa2026c  sw          $v0, 0x26C($sp)
    ctx->pc = 0x3408c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 2));
    // 0x3408c8: 0x27b40150  addiu       $s4, $sp, 0x150
    ctx->pc = 0x3408c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x3408cc: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x3408ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x3408d0: 0x2785a1e4  addiu       $a1, $gp, -0x5E1C
    ctx->pc = 0x3408d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x3408d4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x3408d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x3408d8: 0xafa20270  sw          $v0, 0x270($sp)
    ctx->pc = 0x3408d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 2));
    // 0x3408dc: 0xc7a00300  lwc1        $f0, 0x300($sp)
    ctx->pc = 0x3408dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3408e0: 0xafa00260  sw          $zero, 0x260($sp)
    ctx->pc = 0x3408e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 0));
    // 0x3408e4: 0x27a2030c  addiu       $v0, $sp, 0x30C
    ctx->pc = 0x3408e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
    // 0x3408e8: 0xafa00264  sw          $zero, 0x264($sp)
    ctx->pc = 0x3408e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 0));
    // 0x3408ec: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x3408ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x3408f0: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x3408f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3408f4: 0xafa00268  sw          $zero, 0x268($sp)
    ctx->pc = 0x3408f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 0));
    // 0x3408f8: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x3408f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x3408fc: 0xafa00274  sw          $zero, 0x274($sp)
    ctx->pc = 0x3408fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 0));
    // 0x340900: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x340900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340904: 0xafa00278  sw          $zero, 0x278($sp)
    ctx->pc = 0x340904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 0));
    // 0x340908: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x340908u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x34090c: 0xafa0027c  sw          $zero, 0x27C($sp)
    ctx->pc = 0x34090cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 0));
    // 0x340910: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x340910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340914: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x340914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x340918: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x340918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x34091c: 0x0  nop
    ctx->pc = 0x34091cu;
    // NOP
    // 0x340920: 0x46041d03  div.s       $f20, $f3, $f4
    ctx->pc = 0x340920u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x340924: 0x27a20308  addiu       $v0, $sp, 0x308
    ctx->pc = 0x340924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 776));
    // 0x340928: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x340928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x34092c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x34092cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x340930: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x340930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x340934: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x340934u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x340938: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x340938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x34093c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x34093cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x340940: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x340940u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x340944: 0x24421a20  addiu       $v0, $v0, 0x1A20
    ctx->pc = 0x340944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6688));
    // 0x340948: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x340948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x34094c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x34094cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x340950: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x340950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x340954: 0x43b821  addu        $s7, $v0, $v1
    ctx->pc = 0x340954u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x340958: 0x26fe0001  addiu       $fp, $s7, 0x1
    ctx->pc = 0x340958u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x34095c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x34095cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x340960: 0xe7a10328  swc1        $f1, 0x328($sp)
    ctx->pc = 0x340960u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 808), bits); }
    // 0x340964: 0xe481027c  swc1        $f1, 0x27C($a0)
    ctx->pc = 0x340964u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 636), bits); }
    // 0x340968: 0x8f82a1e0  lw          $v0, -0x5E20($gp)
    ctx->pc = 0x340968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x34096c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x34096cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340970: 0x0  nop
    ctx->pc = 0x340970u;
    // NOP
    // 0x340974: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x340974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x340978: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x340978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34097c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x34097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x340980: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x340980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340984: 0x27a2030c  addiu       $v0, $sp, 0x30C
    ctx->pc = 0x340984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
    // 0x340988: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x340988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x34098c: 0x27a20304  addiu       $v0, $sp, 0x304
    ctx->pc = 0x34098cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x340990: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x340990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340994: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x340994u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x340998: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x340998u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x34099c: 0xe7a0032c  swc1        $f0, 0x32C($sp)
    ctx->pc = 0x34099cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 812), bits); }
    // 0x3409a0: 0xe4600280  swc1        $f0, 0x280($v1)
    ctx->pc = 0x3409a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 640), bits); }
label_3409a4:
    // 0x3409a4: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x3409a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x3409a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3409a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3409ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3409acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3409b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3409b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3409b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x3409b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3409b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3409b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3409bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x3409bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x3409c0: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x3409c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x3409c4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3409c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3409c8: 0x9063001c  lbu         $v1, 0x1C($v1)
    ctx->pc = 0x3409c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x3409cc: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x3409ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x3409d0: 0xa2630014  sb          $v1, 0x14($s3)
    ctx->pc = 0x3409d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x3409d4: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x3409d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x3409d8: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x3409d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3409dc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3409DCu;
    {
        const bool branch_taken_0x3409dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3409dc) {
            ctx->pc = 0x3409F0u;
            goto label_3409f0;
        }
    }
    ctx->pc = 0x3409E4u;
    // 0x3409e4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x3409e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x3409e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3409e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3409ec: 0xa3a200b0  sb          $v0, 0xB0($sp)
    ctx->pc = 0x3409ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 2));
label_3409f0:
    // 0x3409f0: 0xc0a1e04  jal         func_287810
    ctx->pc = 0x3409F0u;
    SET_GPR_U32(ctx, 31, 0x3409F8u);
    ctx->pc = 0x3409F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3409F0u;
    // 0x3409f4: 0x92640014  lbu         $a0, 0x14($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287810u, 0x3409F0u, 0x3409F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3409F8u;
label_3409f8:
    // 0x3409f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3409f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3409fc: 0x5840000c  blezl       $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3409FCu;
    {
        const bool branch_taken_0x3409fc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x3409fc) {
            ctx->pc = 0x340A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3409FCu;
            // 0x340a00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340A30u;
            goto label_340a30;
        }
    }
    ctx->pc = 0x340A04u;
    // 0x340a04: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x340a04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x340a08: 0x14200091  bnez        $at, . + 4 + (0x91 << 2)
    ctx->pc = 0x340A08u;
    {
        const bool branch_taken_0x340a08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x340a08) {
            ctx->pc = 0x340C50u;
            goto label_340c50;
        }
    }
    ctx->pc = 0x340A10u;
    // 0x340a10: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x340a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x340a14: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x340A14u;
    {
        const bool branch_taken_0x340a14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x340a14) {
            ctx->pc = 0x340A28u;
            goto label_340a28;
        }
    }
    ctx->pc = 0x340A1Cu;
    // 0x340a1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x340A1Cu;
    {
        const bool branch_taken_0x340a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A1Cu;
        // 0x340a20: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340a1c) {
            ctx->pc = 0x340A30u;
            goto label_340a30;
        }
    }
    ctx->pc = 0x340A24u;
    // 0x340a24: 0x0  nop
    ctx->pc = 0x340a24u;
    // NOP
label_340a28:
    // 0x340a28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x340a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x340a2c: 0x0  nop
    ctx->pc = 0x340a2cu;
    // NOP
label_340a30:
    // 0x340a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x340a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340a34: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x340A34u;
    {
        const bool branch_taken_0x340a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x340a34) {
            ctx->pc = 0x340A48u;
            goto label_340a48;
        }
    }
    ctx->pc = 0x340A3Cu;
    // 0x340a3c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x340a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x340a40: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x340a40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x340a44: 0x0  nop
    ctx->pc = 0x340a44u;
    // NOP
label_340a48:
    // 0x340a48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x340a48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x340a4c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x340a4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x340a50: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x340a50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x340a54: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x340A54u;
    {
        const bool branch_taken_0x340a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x340A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340A54u;
        // 0x340a58: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340a54) {
            ctx->pc = 0x3409A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3409a4;
        }
    }
    ctx->pc = 0x340A5Cu;
    // 0x340a5c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x340a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x340a60: 0xc0ad7fc  jal         func_2B5FF0
    ctx->pc = 0x340A60u;
    SET_GPR_U32(ctx, 31, 0x340A68u);
    ctx->pc = 0x340A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340A60u;
    // 0x340a64: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5FF0u, 0x340A60u, 0x340A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340A68u;
label_340a68:
    // 0x340a68: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x340A68u;
    {
        const bool branch_taken_0x340a68 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x340a68) {
            ctx->pc = 0x340A80u;
            goto label_340a80;
        }
    }
    ctx->pc = 0x340A70u;
    // 0x340a70: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x340a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_340a74:
    // 0x340a74: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x340a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x340a78: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x340A78u;
    {
        const bool branch_taken_0x340a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x340a78) {
            ctx->pc = 0x340A84u;
            goto label_340a84;
        }
    }
    ctx->pc = 0x340A80u;
label_340a80:
    // 0x340a80: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x340a80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_340a84:
    // 0x340a84: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x340a84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x340a88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x340a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340a8c: 0x27b300c0  addiu       $s3, $sp, 0xC0
    ctx->pc = 0x340a8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x340a90: 0x27b60324  addiu       $s6, $sp, 0x324
    ctx->pc = 0x340a90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x340a94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x340a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_340a98:
    // 0x340a98: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x340a98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x340a9c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x340A9Cu;
    {
        const bool branch_taken_0x340a9c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x340a9c) {
            ctx->pc = 0x340AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340A9Cu;
            // 0x340aa0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340AB0u;
            goto label_340ab0;
        }
    }
    ctx->pc = 0x340AA4u;
    // 0x340aa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x340aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340aa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x340AA8u;
    {
        const bool branch_taken_0x340aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AA8u;
        // 0x340aac: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340aa8) {
            ctx->pc = 0x340AC8u;
            goto label_340ac8;
        }
    }
    ctx->pc = 0x340AB0u;
label_340ab0:
    // 0x340ab0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x340ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x340ab4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x340ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x340ab8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x340ab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340abc: 0x0  nop
    ctx->pc = 0x340abcu;
    // NOP
    // 0x340ac0: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x340ac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x340ac4: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x340ac4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_340ac8:
    // 0x340ac8: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x340ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x340acc: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x340ACCu;
    {
        const bool branch_taken_0x340acc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x340acc) {
            ctx->pc = 0x340AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340ACCu;
            // 0x340ad0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340AE0u;
            goto label_340ae0;
        }
    }
    ctx->pc = 0x340AD4u;
    // 0x340ad4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x340ad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340ad8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x340AD8u;
    {
        const bool branch_taken_0x340ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AD8u;
        // 0x340adc: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340ad8) {
            ctx->pc = 0x340AF8u;
            goto label_340af8;
        }
    }
    ctx->pc = 0x340AE0u;
label_340ae0:
    // 0x340ae0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x340ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x340ae4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x340ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x340ae8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x340ae8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340aec: 0x0  nop
    ctx->pc = 0x340aecu;
    // NOP
    // 0x340af0: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x340af0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x340af4: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x340af4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_340af8:
    // 0x340af8: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x340AF8u;
    {
        const bool branch_taken_0x340af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x340AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340AF8u;
        // 0x340afc: 0x4604a082  mul.s       $f2, $f20, $f4 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340af8) {
            ctx->pc = 0x340B30u;
            goto label_340b30;
        }
    }
    ctx->pc = 0x340B00u;
    // 0x340b00: 0x27a20304  addiu       $v0, $sp, 0x304
    ctx->pc = 0x340b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x340b04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x340b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x340b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340b0c: 0x16a20018  bne         $s5, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x340B0Cu;
    {
        const bool branch_taken_0x340b0c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x340B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B0Cu;
        // 0x340b10: 0x46020540  add.s       $f21, $f0, $f2 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b0c) {
            ctx->pc = 0x340B70u;
            goto label_340b70;
        }
    }
    ctx->pc = 0x340B14u;
    // 0x340b14: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x340b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x340b18: 0x10510015  beq         $v0, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x340B18u;
    {
        const bool branch_taken_0x340b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x340b18) {
            ctx->pc = 0x340B70u;
            goto label_340b70;
        }
    }
    ctx->pc = 0x340B20u;
    // 0x340b20: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x340b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x340b24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x340b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340b28: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x340B28u;
    {
        const bool branch_taken_0x340b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B28u;
        // 0x340b2c: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b28) {
            ctx->pc = 0x340B70u;
            goto label_340b70;
        }
    }
    ctx->pc = 0x340B30u;
label_340b30:
    // 0x340b30: 0x27a20304  addiu       $v0, $sp, 0x304
    ctx->pc = 0x340b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x340b34: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x340b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340b38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x340b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340b3c: 0x27a2030c  addiu       $v0, $sp, 0x30C
    ctx->pc = 0x340b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
    // 0x340b40: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x340b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340b44: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x340b44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x340b48: 0x16a30009  bne         $s5, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x340B48u;
    {
        const bool branch_taken_0x340b48 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x340B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B48u;
        // 0x340b4c: 0x46020541  sub.s       $f21, $f0, $f2 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b48) {
            ctx->pc = 0x340B70u;
            goto label_340b70;
        }
    }
    ctx->pc = 0x340B50u;
    // 0x340b50: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x340b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x340b54: 0x10510006  beq         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x340B54u;
    {
        const bool branch_taken_0x340b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x340b54) {
            ctx->pc = 0x340B70u;
            goto label_340b70;
        }
    }
    ctx->pc = 0x340B5Cu;
    // 0x340b5c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x340b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x340b60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x340b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340b64: 0x0  nop
    ctx->pc = 0x340b64u;
    // NOP
    // 0x340b68: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x340b68u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x340b6c: 0x0  nop
    ctx->pc = 0x340b6cu;
    // NOP
label_340b70:
    // 0x340b70: 0x27a40318  addiu       $a0, $sp, 0x318
    ctx->pc = 0x340b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 792));
    // 0x340b74: 0xe7a40320  swc1        $f4, 0x320($sp)
    ctx->pc = 0x340b74u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 800), bits); }
    // 0x340b78: 0x27a50320  addiu       $a1, $sp, 0x320
    ctx->pc = 0x340b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x340b7c: 0xe6c30000  swc1        $f3, 0x0($s6)
    ctx->pc = 0x340b7cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x340b80: 0x27a60280  addiu       $a2, $sp, 0x280
    ctx->pc = 0x340b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x340b84: 0x27a70260  addiu       $a3, $sp, 0x260
    ctx->pc = 0x340b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x340b88: 0xc0cf358  jal         func_33CD60
    ctx->pc = 0x340B88u;
    SET_GPR_U32(ctx, 31, 0x340B90u);
    ctx->pc = 0x340B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340B88u;
    // 0x340b8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33CD60u, 0x340B88u, 0x340B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340B90u;
label_340b90:
    // 0x340b90: 0xc7a00318  lwc1        $f0, 0x318($sp)
    ctx->pc = 0x340b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x340b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340b98: 0x1202002f  beq         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x340B98u;
    {
        const bool branch_taken_0x340b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x340B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340B98u;
        // 0x340b9c: 0xe6800020  swc1        $f0, 0x20($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340b98) {
            ctx->pc = 0x340C58u;
            goto label_340c58;
        }
    }
    ctx->pc = 0x340BA0u;
label_340ba0:
    // 0x340ba0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x340ba0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x340ba4: 0xe6950024  swc1        $f21, 0x24($s4)
    ctx->pc = 0x340ba4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
    // 0x340ba8: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x340ba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x340bac: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x340bacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x340bb0: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x340BB0u;
    {
        const bool branch_taken_0x340bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x340BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BB0u;
        // 0x340bb4: 0x26940018  addiu       $s4, $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340bb0) {
            ctx->pc = 0x340A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340a98;
        }
    }
    ctx->pc = 0x340BB8u;
    // 0x340bb8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x340bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340bbc: 0x27b20168  addiu       $s2, $sp, 0x168
    ctx->pc = 0x340bbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
label_340bc0:
    // 0x340bc0: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x340bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x340bc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x340bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340bc8: 0xc0d0478  jal         func_3411E0
    ctx->pc = 0x340BC8u;
    SET_GPR_U32(ctx, 31, 0x340BD0u);
    ctx->pc = 0x340BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340BC8u;
    // 0x340bcc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3411E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3411E0u, 0x340BC8u, 0x340BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340BD0u;
label_340bd0:
    // 0x340bd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x340bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x340bd4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x340bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x340bd8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x340BD8u;
    {
        const bool branch_taken_0x340bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x340BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340BD8u;
        // 0x340bdc: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340bd8) {
            ctx->pc = 0x340BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340bc0;
        }
    }
    ctx->pc = 0x340BE0u;
    // 0x340be0: 0x27a20144  addiu       $v0, $sp, 0x144
    ctx->pc = 0x340be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x340be4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x340be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340be8: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x340be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
    // 0x340bec: 0xc7a2028c  lwc1        $f2, 0x28C($sp)
    ctx->pc = 0x340becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x340bf0: 0x27a20288  addiu       $v0, $sp, 0x288
    ctx->pc = 0x340bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x340bf4: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x340bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x340bf8: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x340bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x340bfc: 0x27a50300  addiu       $a1, $sp, 0x300
    ctx->pc = 0x340bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x340c00: 0xc7a1029c  lwc1        $f1, 0x29C($sp)
    ctx->pc = 0x340c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340c04: 0x27a70328  addiu       $a3, $sp, 0x328
    ctx->pc = 0x340c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x340c08: 0x27a20298  addiu       $v0, $sp, 0x298
    ctx->pc = 0x340c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 664));
    // 0x340c0c: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x340c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x340c10: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x340c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x340c14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x340c14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340c18: 0x0  nop
    ctx->pc = 0x340c18u;
    // NOP
    // 0x340c1c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x340c1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x340c20: 0x27a20308  addiu       $v0, $sp, 0x308
    ctx->pc = 0x340c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 776));
    // 0x340c24: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x340c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x340c28: 0x46041801  sub.s       $f0, $f3, $f4
    ctx->pc = 0x340c28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x340c2c: 0x27a2030c  addiu       $v0, $sp, 0x30C
    ctx->pc = 0x340c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 780));
    // 0x340c30: 0xe7a00300  swc1        $f0, 0x300($sp)
    ctx->pc = 0x340c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 768), bits); }
    // 0x340c34: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x340c34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x340c38: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x340c38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x340c3c: 0x27a20304  addiu       $v0, $sp, 0x304
    ctx->pc = 0x340c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x340c40: 0xc0d0328  jal         func_340CA0
    ctx->pc = 0x340C40u;
    SET_GPR_U32(ctx, 31, 0x340C48u);
    ctx->pc = 0x340C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340C40u;
    // 0x340c44: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x340CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x340CA0u, 0x340C40u, 0x340C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340C48u;
label_340c48:
    // 0x340c48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x340C48u;
    {
        const bool branch_taken_0x340c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x340c48) {
            ctx->pc = 0x340C68u;
            goto label_340c68;
        }
    }
    ctx->pc = 0x340C50u;
label_340c50:
    // 0x340c50: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x340C50u;
    {
        const bool branch_taken_0x340c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C50u;
        // 0x340c54: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340c50) {
            ctx->pc = 0x340A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340a30;
        }
    }
    ctx->pc = 0x340C58u;
label_340c58:
    // 0x340c58: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x340c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340c5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x340c5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x340c60: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x340C60u;
    {
        const bool branch_taken_0x340c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C60u;
        // 0x340c64: 0xe6800020  swc1        $f0, 0x20($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340c60) {
            ctx->pc = 0x340BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340ba0;
        }
    }
    ctx->pc = 0x340C68u;
label_340c68:
    // 0x340c68: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x340c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x340c6c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x340c6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x340c70: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x340c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x340c74: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x340c74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x340c78: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x340c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x340c7c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x340c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x340c80: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x340c80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x340c84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x340c84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x340c88: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x340c88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x340c8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x340c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x340c90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x340c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x340c94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x340c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x340c98: 0x3e00008  jr          $ra
    ctx->pc = 0x340C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x340C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340C98u;
        // 0x340c9c: 0x27bd0330  addiu       $sp, $sp, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x340CA0u;
}
