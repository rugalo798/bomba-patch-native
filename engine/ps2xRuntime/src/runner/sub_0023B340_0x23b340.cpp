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

// Function: sub_0023B340
// Address: 0x23b340 - 0x23b550
void sub_0023B340_0x23b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B340_0x23b340");
#endif

    switch (ctx->pc) {
        case 0x23b3ccu: goto label_23b3cc;
        case 0x23b3e0u: goto label_23b3e0;
        case 0x23b408u: goto label_23b408;
        case 0x23b410u: goto label_23b410;
        case 0x23b438u: goto label_23b438;
        case 0x23b464u: goto label_23b464;
        case 0x23b46cu: goto label_23b46c;
        case 0x23b478u: goto label_23b478;
        case 0x23b4acu: goto label_23b4ac;
        case 0x23b4d4u: goto label_23b4d4;
        case 0x23b4e0u: goto label_23b4e0;
        case 0x23b4e8u: goto label_23b4e8;
        case 0x23b4f0u: goto label_23b4f0;
        case 0x23b4f8u: goto label_23b4f8;
        case 0x23b500u: goto label_23b500;
        case 0x23b508u: goto label_23b508;
        case 0x23b520u: goto label_23b520;
        case 0x23b528u: goto label_23b528;
        case 0x23b530u: goto label_23b530;
        default: break;
    }

    ctx->pc = 0x23b340u;

    // 0x23b340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23b340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23b344: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23b344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23b348: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23b348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23b34c: 0x2442bf70  addiu       $v0, $v0, -0x4090
    ctx->pc = 0x23b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950768));
    // 0x23b350: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23b354: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b358: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23b358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b35c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b360: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x23b360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23b364: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23b364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b368: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b36c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23b370: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x23b370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x23b374: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x23b374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x23b378: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23b378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23b37c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x23b37cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23b380: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x23B380u;
    {
        const bool branch_taken_0x23b380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B380u;
        // 0x23b384: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b380) {
            ctx->pc = 0x23B438u;
            goto label_23b438;
        }
    }
    ctx->pc = 0x23B388u;
    // 0x23b388: 0x2e210002  sltiu       $at, $s1, 0x2
    ctx->pc = 0x23b388u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23b38c: 0x5020005e  beql        $at, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x23B38Cu;
    {
        const bool branch_taken_0x23b38c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b38c) {
            ctx->pc = 0x23B390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B38Cu;
            // 0x23b390: 0x1118c0  sll         $v1, $s1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B508u;
            goto label_23b508;
        }
    }
    ctx->pc = 0x23B394u;
    // 0x23b394: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b398: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23b398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b39c: 0x9042192c  lbu         $v0, 0x192C($v0)
    ctx->pc = 0x23b39cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57192Cu));
    // 0x23b3a0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23B3A0u;
    {
        const bool branch_taken_0x23b3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b3a0) {
            ctx->pc = 0x23B3CCu;
            goto label_23b3cc;
        }
    }
    ctx->pc = 0x23B3A8u;
    // 0x23b3a8: 0x52200030  beql        $s1, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x23B3A8u;
    {
        const bool branch_taken_0x23b3a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3a8) {
            ctx->pc = 0x23B3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B3A8u;
            // 0x23b3ac: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B46Cu;
            goto label_23b46c;
        }
    }
    ctx->pc = 0x23B3B0u;
    // 0x23b3b0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23b3b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b3b8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23b3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23b3bc: 0x24421370  addiu       $v0, $v0, 0x1370
    ctx->pc = 0x23b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
    // 0x23b3c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23b3c4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23B3C4u;
    {
        const bool branch_taken_0x23b3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3C4u;
        // 0x23b3c8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3c4) {
            ctx->pc = 0x23B464u;
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B3CCu;
label_23b3cc:
    // 0x23b3cc: 0x5620000e  bnel        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x23B3CCu;
    {
        const bool branch_taken_0x23b3cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b3cc) {
            ctx->pc = 0x23B3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B3CCu;
            // 0x23b3d0: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B408u;
            goto label_23b408;
        }
    }
    ctx->pc = 0x23B3D4u;
    // 0x23b3d4: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x23b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x23b3d8: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x23B3D8u;
    SET_GPR_U32(ctx, 31, 0x23B3E0u);
    ctx->pc = 0x23B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B3D8u;
    // 0x23b3dc: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x23B3D8u, 0x23B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B3E0u;
label_23b3e0:
    // 0x23b3e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23b3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23b3e4: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x23B3E4u;
    {
        const bool branch_taken_0x23b3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b3e4) {
            ctx->pc = 0x23B3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B3E4u;
            // 0x23b3e8: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B4E8u;
            goto label_23b4e8;
        }
    }
    ctx->pc = 0x23B3ECu;
    // 0x23b3ec: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23b3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23b3f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b3f4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23b3f8: 0x24421370  addiu       $v0, $v0, 0x1370
    ctx->pc = 0x23b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
    // 0x23b3fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23b3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23b400: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23B400u;
    {
        const bool branch_taken_0x23b400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B400u;
        // 0x23b404: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b400) {
            ctx->pc = 0x23B464u;
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B408u;
label_23b408:
    // 0x23b408: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x23B408u;
    SET_GPR_U32(ctx, 31, 0x23B410u);
    ctx->pc = 0x23B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B408u;
    // 0x23b40c: 0x9044002d  lbu         $a0, 0x2D($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x23B408u, 0x23B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B410u;
label_23b410:
    // 0x23b410: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23b410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23b414: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x23B414u;
    {
        const bool branch_taken_0x23b414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b414) {
            ctx->pc = 0x23B418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B414u;
            // 0x23b418: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B4F8u;
            goto label_23b4f8;
        }
    }
    ctx->pc = 0x23B41Cu;
    // 0x23b41c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23b420: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b424: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23b424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23b428: 0x24421370  addiu       $v0, $v0, 0x1370
    ctx->pc = 0x23b428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
    // 0x23b42c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23b430: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23B430u;
    {
        const bool branch_taken_0x23b430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B430u;
        // 0x23b434: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b430) {
            ctx->pc = 0x23B464u;
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B438u;
label_23b438:
    // 0x23b438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b43c: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x23B43Cu;
    {
        const bool branch_taken_0x23b43c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b43c) {
            ctx->pc = 0x23B520u;
            goto label_23b520;
        }
    }
    ctx->pc = 0x23B444u;
    // 0x23b444: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23b444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23b448: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23b448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23b44c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x23b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23b450: 0x2442bdc0  addiu       $v0, $v0, -0x4240
    ctx->pc = 0x23b450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950336));
    // 0x23b454: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23b454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23b458: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x23b458u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b45c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23b460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23b464:
    // 0x23b464: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23B464u;
    {
        const bool branch_taken_0x23b464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B464u;
        // 0x23b468: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b464) {
            ctx->pc = 0x23B530u;
            goto label_23b530;
        }
    }
    ctx->pc = 0x23B46Cu;
label_23b46c:
    // 0x23b46c: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x23b46cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x23b470: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x23B470u;
    SET_GPR_U32(ctx, 31, 0x23B478u);
    ctx->pc = 0x23B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B470u;
    // 0x23b474: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x23B470u, 0x23B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B478u;
label_23b478:
    // 0x23b478: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23b478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23b47c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23B47Cu;
    {
        const bool branch_taken_0x23b47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b47c) {
            ctx->pc = 0x23B488u;
            goto label_23b488;
        }
    }
    ctx->pc = 0x23B484u;
    // 0x23b484: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x23b484u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23b488:
    // 0x23b488: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x23B488u;
    {
        const bool branch_taken_0x23b488 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x23B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B488u;
        // 0x23b48c: 0x32500001  andi        $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b488) {
            ctx->pc = 0x23B49Cu;
            goto label_23b49c;
        }
    }
    ctx->pc = 0x23B490u;
    // 0x23b490: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23B490u;
    {
        const bool branch_taken_0x23b490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b490) {
            ctx->pc = 0x23B49Cu;
            goto label_23b49c;
        }
    }
    ctx->pc = 0x23B498u;
    // 0x23b498: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x23b498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_23b49c:
    // 0x23b49c: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x23b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x23b4a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23b4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23b4a4: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x23B4A4u;
    SET_GPR_U32(ctx, 31, 0x23B4ACu);
    ctx->pc = 0x23B4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B4A4u;
    // 0x23b4a8: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x23B4A4u, 0x23B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4ACu;
label_23b4ac:
    // 0x23b4ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23b4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23b4b0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x23B4B0u;
    {
        const bool branch_taken_0x23b4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b4b0) {
            ctx->pc = 0x23B4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B4B0u;
            // 0x23b4b4: 0x8f8283b0  lw          $v0, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B4D4u;
            goto label_23b4d4;
        }
    }
    ctx->pc = 0x23B4B8u;
    // 0x23b4b8: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23b4bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b4c0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23b4c4: 0x24421370  addiu       $v0, $v0, 0x1370
    ctx->pc = 0x23b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
    // 0x23b4c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23b4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23b4cc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x23B4CCu;
    {
        const bool branch_taken_0x23b4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4CCu;
        // 0x23b4d0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4cc) {
            ctx->pc = 0x23B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B4D4u;
label_23b4d4:
    // 0x23b4d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x23b4d8: 0xc087400  jal         func_21D000
    ctx->pc = 0x23B4D8u;
    SET_GPR_U32(ctx, 31, 0x23B4E0u);
    ctx->pc = 0x23B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B4D8u;
    // 0x23b4dc: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D000u, 0x23B4D8u, 0x23B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4E0u;
label_23b4e0:
    // 0x23b4e0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x23B4E0u;
    {
        const bool branch_taken_0x23b4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b4e0) {
            ctx->pc = 0x23B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B4E8u;
label_23b4e8:
    // 0x23b4e8: 0xc087400  jal         func_21D000
    ctx->pc = 0x23B4E8u;
    SET_GPR_U32(ctx, 31, 0x23B4F0u);
    ctx->pc = 0x23B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B4E8u;
    // 0x23b4ec: 0x9044002c  lbu         $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D000u, 0x23B4E8u, 0x23B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4F0u;
label_23b4f0:
    // 0x23b4f0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x23B4F0u;
    {
        const bool branch_taken_0x23b4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b4f0) {
            ctx->pc = 0x23B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B4F8u;
label_23b4f8:
    // 0x23b4f8: 0xc087400  jal         func_21D000
    ctx->pc = 0x23B4F8u;
    SET_GPR_U32(ctx, 31, 0x23B500u);
    ctx->pc = 0x23B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B4F8u;
    // 0x23b4fc: 0x9044002d  lbu         $a0, 0x2D($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D000u, 0x23B4F8u, 0x23B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B500u;
label_23b500:
    // 0x23b500: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x23B500u;
    {
        const bool branch_taken_0x23b500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b500) {
            ctx->pc = 0x23B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B508u;
label_23b508:
    // 0x23b508: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23b508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23b50c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x23b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23b510: 0x24421370  addiu       $v0, $v0, 0x1370
    ctx->pc = 0x23b510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
    // 0x23b514: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23b514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23b518: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x23B518u;
    {
        const bool branch_taken_0x23b518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B518u;
        // 0x23b51c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b518) {
            ctx->pc = 0x23B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B520u;
label_23b520:
    // 0x23b520: 0xc0863e4  jal         func_218F90
    ctx->pc = 0x23B520u;
    SET_GPR_U32(ctx, 31, 0x23B528u);
    ctx->pc = 0x218F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F90u, 0x23B520u, 0x23B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B528u;
label_23b528:
    // 0x23b528: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x23B528u;
    {
        const bool branch_taken_0x23b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b528) {
            ctx->pc = 0x23B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b464;
        }
    }
    ctx->pc = 0x23B530u;
label_23b530:
    // 0x23b530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b538: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b53c: 0x3e00008  jr          $ra
    ctx->pc = 0x23B53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B53Cu;
        // 0x23b540: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B544u;
    // 0x23b544: 0x0  nop
    ctx->pc = 0x23b544u;
    // NOP
    // 0x23b548: 0x0  nop
    ctx->pc = 0x23b548u;
    // NOP
    // 0x23b54c: 0x0  nop
    ctx->pc = 0x23b54cu;
    // NOP
    ctx->pc = 0x23b550u;
}
