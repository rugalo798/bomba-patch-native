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

// Function: sub_002376A0
// Address: 0x2376a0 - 0x237c60
void sub_002376A0_0x2376a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002376A0_0x2376a0");
#endif

    switch (ctx->pc) {
        case 0x2376ccu: goto label_2376cc;
        case 0x2376fcu: goto label_2376fc;
        case 0x237720u: goto label_237720;
        case 0x237744u: goto label_237744;
        case 0x237768u: goto label_237768;
        case 0x237778u: goto label_237778;
        case 0x2377a4u: goto label_2377a4;
        case 0x2377d4u: goto label_2377d4;
        case 0x2377e8u: goto label_2377e8;
        case 0x237804u: goto label_237804;
        case 0x237810u: goto label_237810;
        case 0x23781cu: goto label_23781c;
        case 0x237828u: goto label_237828;
        case 0x237834u: goto label_237834;
        case 0x237840u: goto label_237840;
        case 0x237848u: goto label_237848;
        case 0x237854u: goto label_237854;
        case 0x237874u: goto label_237874;
        case 0x2378a4u: goto label_2378a4;
        case 0x2378bcu: goto label_2378bc;
        case 0x2378ecu: goto label_2378ec;
        case 0x237900u: goto label_237900;
        case 0x237930u: goto label_237930;
        case 0x237940u: goto label_237940;
        case 0x237960u: goto label_237960;
        case 0x237980u: goto label_237980;
        case 0x2379b0u: goto label_2379b0;
        case 0x2379c8u: goto label_2379c8;
        case 0x2379f8u: goto label_2379f8;
        case 0x237a08u: goto label_237a08;
        case 0x237a2cu: goto label_237a2c;
        case 0x237a40u: goto label_237a40;
        case 0x237a54u: goto label_237a54;
        case 0x237a68u: goto label_237a68;
        case 0x237a88u: goto label_237a88;
        case 0x237aa8u: goto label_237aa8;
        case 0x237abcu: goto label_237abc;
        case 0x237ad0u: goto label_237ad0;
        case 0x237ae4u: goto label_237ae4;
        case 0x237af8u: goto label_237af8;
        case 0x237b0cu: goto label_237b0c;
        case 0x237b1cu: goto label_237b1c;
        case 0x237b4cu: goto label_237b4c;
        case 0x237b5cu: goto label_237b5c;
        case 0x237b8cu: goto label_237b8c;
        case 0x237ba0u: goto label_237ba0;
        case 0x237bd0u: goto label_237bd0;
        case 0x237be0u: goto label_237be0;
        case 0x237c10u: goto label_237c10;
        case 0x237c24u: goto label_237c24;
        default: break;
    }

    ctx->pc = 0x2376a0u;

    // 0x2376a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2376a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2376a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2376a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2376a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2376a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2376ac: 0x27a3005c  addiu       $v1, $sp, 0x5C
    ctx->pc = 0x2376acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2376b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2376b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2376b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2376b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2376b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2376b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2376bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2376bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2376c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2376c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2376c4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2376C4u;
    {
        const bool branch_taken_0x2376c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2376C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376C4u;
        // 0x2376c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2376c4) {
            ctx->pc = 0x2376E8u;
            goto label_2376e8;
        }
    }
    ctx->pc = 0x2376CCu;
label_2376cc:
    // 0x2376cc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2376ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2376d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2376d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2376d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2376d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2376d8: 0x0  nop
    ctx->pc = 0x2376d8u;
    // NOP
    // 0x2376dc: 0x0  nop
    ctx->pc = 0x2376dcu;
    // NOP
    // 0x2376e0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2376E0u;
    {
        const bool branch_taken_0x2376e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2376e0) {
            ctx->pc = 0x2376CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2376cc;
        }
    }
    ctx->pc = 0x2376E8u;
label_2376e8:
    // 0x2376e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2376e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2376ec: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2376ECu;
    {
        const bool branch_taken_0x2376ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x2376F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376ECu;
        // 0x2376f0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2376ec) {
            ctx->pc = 0x2376FCu;
            goto label_2376fc;
        }
    }
    ctx->pc = 0x2376F4u;
    // 0x2376f4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2376F4u;
    {
        const bool branch_taken_0x2376f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2376F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376F4u;
        // 0x2376f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2376f4) {
            ctx->pc = 0x237744u;
            goto label_237744;
        }
    }
    ctx->pc = 0x2376FCu;
label_2376fc:
    // 0x2376fc: 0x54e00002  bnel        $a3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2376FCu;
    {
        const bool branch_taken_0x2376fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2376fc) {
            ctx->pc = 0x237700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2376FCu;
            // 0x237700: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237708u;
            goto label_237708;
        }
    }
    ctx->pc = 0x237704u;
    // 0x237704: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x237704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_237708:
    // 0x237708: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23770c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23770cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237710: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237714: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x237714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x237718: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237718u;
    SET_GPR_U32(ctx, 31, 0x237720u);
    ctx->pc = 0x23771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237718u;
    // 0x23771c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237718u, 0x237720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237720u;
label_237720:
    // 0x237720: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237720u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237724: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237724u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237728: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237728u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23772c: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x23772cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237730: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237730u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237734: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237734u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237738: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237738u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23773c: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x23773Cu;
    {
        const bool branch_taken_0x23773c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23773Cu;
        // 0x237740: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23773c) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237744u;
label_237744:
    // 0x237744: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x237744u;
    {
        const bool branch_taken_0x237744 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x237744) {
            ctx->pc = 0x237778u;
            goto label_237778;
        }
    }
    ctx->pc = 0x23774Cu;
    // 0x23774c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237750: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x237750u;
    {
        const bool branch_taken_0x237750 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x237750) {
            ctx->pc = 0x237768u;
            goto label_237768;
        }
    }
    ctx->pc = 0x237758u;
    // 0x237758: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x237758u;
    {
        const bool branch_taken_0x237758 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x237758) {
            ctx->pc = 0x237768u;
            goto label_237768;
        }
    }
    ctx->pc = 0x237760u;
    // 0x237760: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x237760u;
    {
        const bool branch_taken_0x237760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237760) {
            ctx->pc = 0x237784u;
            goto label_237784;
        }
    }
    ctx->pc = 0x237768u;
label_237768:
    // 0x237768: 0x54e00006  bnel        $a3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x237768u;
    {
        const bool branch_taken_0x237768 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x237768) {
            ctx->pc = 0x23776Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237768u;
            // 0x23776c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237784u;
            goto label_237784;
        }
    }
    ctx->pc = 0x237770u;
    // 0x237770: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x237770u;
    {
        const bool branch_taken_0x237770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237770u;
        // 0x237774: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237770) {
            ctx->pc = 0x237784u;
            goto label_237784;
        }
    }
    ctx->pc = 0x237778u;
label_237778:
    // 0x237778: 0x54e00002  bnel        $a3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x237778u;
    {
        const bool branch_taken_0x237778 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x237778) {
            ctx->pc = 0x23777Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237778u;
            // 0x23777c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237784u;
            goto label_237784;
        }
    }
    ctx->pc = 0x237780u;
    // 0x237780: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x237780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_237784:
    // 0x237784: 0x54c00013  bnel        $a2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x237784u;
    {
        const bool branch_taken_0x237784 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x237784) {
            ctx->pc = 0x237788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237784u;
            // 0x237788: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2377D4u;
            goto label_2377d4;
        }
    }
    ctx->pc = 0x23778Cu;
    // 0x23778c: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x23778cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237790: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237794: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237798: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x237798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23779c: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x23779Cu;
    SET_GPR_U32(ctx, 31, 0x2377A4u);
    ctx->pc = 0x2377A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23779Cu;
    // 0x2377a0: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x23779Cu, 0x2377A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2377A4u;
label_2377a4:
    // 0x2377a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2377a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2377a8: 0x54430050  bnel        $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2377A8u;
    {
        const bool branch_taken_0x2377a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2377a8) {
            ctx->pc = 0x2377ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2377A8u;
            // 0x2377ac: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2378ECu;
            goto label_2378ec;
        }
    }
    ctx->pc = 0x2377B0u;
    // 0x2377b0: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x2377b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2377b4: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x2377b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x2377b8: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x2377b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2377bc: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x2377bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x2377c0: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x2377c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2377c4: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x2377c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2377c8: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x2377c8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2377cc: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x2377CCu;
    {
        const bool branch_taken_0x2377cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2377D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2377CCu;
        // 0x2377d0: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2377cc) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x2377D4u;
label_2377d4:
    // 0x2377d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2377d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2377d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377dc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2377dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2377e0: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x2377E0u;
    SET_GPR_U32(ctx, 31, 0x2377E8u);
    ctx->pc = 0x2377E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2377E0u;
    // 0x2377e4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x2377E0u, 0x2377E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2377E8u;
label_2377e8:
    // 0x2377e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2377e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2377ec: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2377ECu;
    {
        const bool branch_taken_0x2377ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2377ec) {
            ctx->pc = 0x2377F8u;
            goto label_2377f8;
        }
    }
    ctx->pc = 0x2377F4u;
    // 0x2377f4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x2377f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2377f8:
    // 0x2377f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2377f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2377fc: 0x5202008b  beql        $s0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x2377FCu;
    {
        const bool branch_taken_0x2377fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2377fc) {
            ctx->pc = 0x237800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2377FCu;
            // 0x237800: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A2Cu;
            goto label_237a2c;
        }
    }
    ctx->pc = 0x237804u;
label_237804:
    // 0x237804: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x237804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x237808: 0x52020092  beql        $s0, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x237808u;
    {
        const bool branch_taken_0x237808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x237808) {
            ctx->pc = 0x23780Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237808u;
            // 0x23780c: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A54u;
            goto label_237a54;
        }
    }
    ctx->pc = 0x237810u;
label_237810:
    // 0x237810: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x237810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x237814: 0x520200a9  beql        $s0, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x237814u;
    {
        const bool branch_taken_0x237814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x237814) {
            ctx->pc = 0x237818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237814u;
            // 0x237818: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237ABCu;
            goto label_237abc;
        }
    }
    ctx->pc = 0x23781Cu;
label_23781c:
    // 0x23781c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23781cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x237820: 0x520200b0  beql        $s0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x237820u;
    {
        const bool branch_taken_0x237820 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x237820) {
            ctx->pc = 0x237824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237820u;
            // 0x237824: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237AE4u;
            goto label_237ae4;
        }
    }
    ctx->pc = 0x237828u;
label_237828:
    // 0x237828: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x237828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23782c: 0x560700b7  bnel        $s0, $a3, . + 4 + (0xB7 << 2)
    ctx->pc = 0x23782Cu;
    {
        const bool branch_taken_0x23782c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        if (branch_taken_0x23782c) {
            ctx->pc = 0x237830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23782Cu;
            // 0x237830: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237B0Cu;
            goto label_237b0c;
        }
    }
    ctx->pc = 0x237834u;
label_237834:
    // 0x237834: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x237834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237838: 0x560700c4  bnel        $s0, $a3, . + 4 + (0xC4 << 2)
    ctx->pc = 0x237838u;
    {
        const bool branch_taken_0x237838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        if (branch_taken_0x237838) {
            ctx->pc = 0x23783Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237838u;
            // 0x23783c: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237B4Cu;
            goto label_237b4c;
        }
    }
    ctx->pc = 0x237840u;
label_237840:
    // 0x237840: 0x560000d2  bnel        $s0, $zero, . + 4 + (0xD2 << 2)
    ctx->pc = 0x237840u;
    {
        const bool branch_taken_0x237840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x237840) {
            ctx->pc = 0x237844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237840u;
            // 0x237844: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237B8Cu;
            goto label_237b8c;
        }
    }
    ctx->pc = 0x237848u;
label_237848:
    // 0x237848: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x237848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23784c: 0x560700e0  bnel        $s0, $a3, . + 4 + (0xE0 << 2)
    ctx->pc = 0x23784Cu;
    {
        const bool branch_taken_0x23784c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        if (branch_taken_0x23784c) {
            ctx->pc = 0x237850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23784Cu;
            // 0x237850: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237BD0u;
            goto label_237bd0;
        }
    }
    ctx->pc = 0x237854u;
label_237854:
    // 0x237854: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x237854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237858: 0x12070012  beq         $s0, $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x237858u;
    {
        const bool branch_taken_0x237858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        if (branch_taken_0x237858) {
            ctx->pc = 0x2378A4u;
            goto label_2378a4;
        }
    }
    ctx->pc = 0x237860u;
    // 0x237860: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237868: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23786c: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x23786Cu;
    SET_GPR_U32(ctx, 31, 0x237874u);
    ctx->pc = 0x237870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23786Cu;
    // 0x237870: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x23786Cu, 0x237874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237874u;
label_237874:
    // 0x237874: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237878: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x237878u;
    {
        const bool branch_taken_0x237878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237878) {
            ctx->pc = 0x2378A4u;
            goto label_2378a4;
        }
    }
    ctx->pc = 0x237880u;
    // 0x237880: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237880u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237884: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237884u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237888: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237888u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x23788c: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x23788cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237890: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237890u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237894: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237894u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237898: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237898u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x23789c: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x23789Cu;
    {
        const bool branch_taken_0x23789c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2378A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23789Cu;
        // 0x2378a0: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23789c) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x2378A4u;
label_2378a4:
    // 0x2378a4: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2378a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2378a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2378a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2378acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378b0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2378b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2378b4: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x2378B4u;
    SET_GPR_U32(ctx, 31, 0x2378BCu);
    ctx->pc = 0x2378B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2378B4u;
    // 0x2378b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x2378B4u, 0x2378BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2378BCu;
label_2378bc:
    // 0x2378bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2378bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2378c0: 0x544300d3  bnel        $v0, $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x2378C0u;
    {
        const bool branch_taken_0x2378c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2378c0) {
            ctx->pc = 0x2378C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2378C0u;
            // 0x2378c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237C10u;
            goto label_237c10;
        }
    }
    ctx->pc = 0x2378C8u;
    // 0x2378c8: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x2378c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2378cc: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x2378ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x2378d0: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x2378d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2378d4: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x2378d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x2378d8: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x2378d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2378dc: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x2378dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2378e0: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x2378e0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2378e4: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x2378E4u;
    {
        const bool branch_taken_0x2378e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2378E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378E4u;
        // 0x2378e8: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2378e4) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x2378ECu;
label_2378ec:
    // 0x2378ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2378ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2378f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378f4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2378f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2378f8: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x2378F8u;
    SET_GPR_U32(ctx, 31, 0x237900u);
    ctx->pc = 0x2378FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2378F8u;
    // 0x2378fc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x2378F8u, 0x237900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237900u;
label_237900:
    // 0x237900: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x237900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237904: 0x5448000a  bnel        $v0, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x237904u;
    {
        const bool branch_taken_0x237904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x237904) {
            ctx->pc = 0x237908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237904u;
            // 0x237908: 0x27a4005c  addiu       $a0, $sp, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237930u;
            goto label_237930;
        }
    }
    ctx->pc = 0x23790Cu;
    // 0x23790c: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x23790cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237910: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237910u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237914: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237914u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237918: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237918u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x23791c: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x23791cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237920: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237920u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237924: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237924u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237928: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x237928u;
    {
        const bool branch_taken_0x237928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237928u;
        // 0x23792c: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237928) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237930u;
label_237930:
    // 0x237930: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237934: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237938: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237938u;
    SET_GPR_U32(ctx, 31, 0x237940u);
    ctx->pc = 0x23793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237938u;
    // 0x23793c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237938u, 0x237940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237940u;
label_237940:
    // 0x237940: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x237940u;
    {
        const bool branch_taken_0x237940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237940) {
            ctx->pc = 0x237968u;
            goto label_237968;
        }
    }
    ctx->pc = 0x237948u;
    // 0x237948: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x23794c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23794cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237950: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237954: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x237954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237958: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237958u;
    SET_GPR_U32(ctx, 31, 0x237960u);
    ctx->pc = 0x23795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237958u;
    // 0x23795c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237958u, 0x237960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237960u;
label_237960:
    // 0x237960: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x237960u;
    {
        const bool branch_taken_0x237960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237960) {
            ctx->pc = 0x2379B0u;
            goto label_2379b0;
        }
    }
    ctx->pc = 0x237968u;
label_237968:
    // 0x237968: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x23796c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23796cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237970: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237974: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x237974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237978: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237978u;
    SET_GPR_U32(ctx, 31, 0x237980u);
    ctx->pc = 0x23797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237978u;
    // 0x23797c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237978u, 0x237980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237980u;
label_237980:
    // 0x237980: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237984: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x237984u;
    {
        const bool branch_taken_0x237984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237984) {
            ctx->pc = 0x2379B0u;
            goto label_2379b0;
        }
    }
    ctx->pc = 0x23798Cu;
    // 0x23798c: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x23798cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237990: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237990u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237994: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237994u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237998: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x23799c: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x23799cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2379a0: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x2379a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2379a4: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x2379a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2379a8: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x2379A8u;
    {
        const bool branch_taken_0x2379a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2379ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379A8u;
        // 0x2379ac: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379a8) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x2379B0u;
label_2379b0:
    // 0x2379b0: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2379b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2379b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2379b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2379b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379bc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2379bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2379c0: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x2379C0u;
    SET_GPR_U32(ctx, 31, 0x2379C8u);
    ctx->pc = 0x2379C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2379C0u;
    // 0x2379c4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x2379C0u, 0x2379C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2379C8u;
label_2379c8:
    // 0x2379c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2379c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2379cc: 0x5448000a  bnel        $v0, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x2379CCu;
    {
        const bool branch_taken_0x2379cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x2379cc) {
            ctx->pc = 0x2379D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2379CCu;
            // 0x2379d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2379F8u;
            goto label_2379f8;
        }
    }
    ctx->pc = 0x2379D4u;
    // 0x2379d4: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x2379d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2379d8: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x2379d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x2379dc: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x2379dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2379e0: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x2379e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x2379e4: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x2379e4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2379e8: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x2379e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2379ec: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x2379ecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2379f0: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2379F0u;
    {
        const bool branch_taken_0x2379f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2379F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379F0u;
        // 0x2379f4: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379f0) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x2379F8u;
label_2379f8:
    // 0x2379f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2379f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379fc: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2379fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237a00: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237A00u;
    SET_GPR_U32(ctx, 31, 0x237A08u);
    ctx->pc = 0x237A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A00u;
    // 0x237a04: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237A00u, 0x237A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A08u;
label_237a08:
    // 0x237a08: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237a08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237a0c: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237a0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237a10: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237a10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237a14: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237a14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237a18: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237a18u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237a1c: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237a20: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237a20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237a24: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x237A24u;
    {
        const bool branch_taken_0x237a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A24u;
        // 0x237a28: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a24) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237A2Cu;
label_237a2c:
    // 0x237a2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a34: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x237a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237a38: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237A38u;
    SET_GPR_U32(ctx, 31, 0x237A40u);
    ctx->pc = 0x237A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A38u;
    // 0x237a3c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237A38u, 0x237A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A40u;
label_237a40:
    // 0x237a40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237a44: 0x1443ff6f  bne         $v0, $v1, . + 4 + (-0x91 << 2)
    ctx->pc = 0x237A44u;
    {
        const bool branch_taken_0x237a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237a44) {
            ctx->pc = 0x237804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237804;
        }
    }
    ctx->pc = 0x237A4Cu;
    // 0x237a4c: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x237A4Cu;
    {
        const bool branch_taken_0x237a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A4Cu;
        // 0x237a50: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a4c) {
            ctx->pc = 0x237804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237804;
        }
    }
    ctx->pc = 0x237A54u;
label_237a54:
    // 0x237a54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a5c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x237a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237a60: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237A60u;
    SET_GPR_U32(ctx, 31, 0x237A68u);
    ctx->pc = 0x237A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A60u;
    // 0x237a64: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237A60u, 0x237A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A68u;
label_237a68:
    // 0x237a68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x237A68u;
    {
        const bool branch_taken_0x237a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237a68) {
            ctx->pc = 0x237A90u;
            goto label_237a90;
        }
    }
    ctx->pc = 0x237A70u;
    // 0x237a70: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237a74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a7c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x237a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237a80: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237A80u;
    SET_GPR_U32(ctx, 31, 0x237A88u);
    ctx->pc = 0x237A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A80u;
    // 0x237a84: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237A80u, 0x237A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A88u;
label_237a88:
    // 0x237a88: 0x1440ff61  bnez        $v0, . + 4 + (-0x9F << 2)
    ctx->pc = 0x237A88u;
    {
        const bool branch_taken_0x237a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237a88) {
            ctx->pc = 0x237810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237810;
        }
    }
    ctx->pc = 0x237A90u;
label_237a90:
    // 0x237a90: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237a94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x237a9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237aa0: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237AA0u;
    SET_GPR_U32(ctx, 31, 0x237AA8u);
    ctx->pc = 0x237AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AA0u;
    // 0x237aa4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237AA0u, 0x237AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AA8u;
label_237aa8:
    // 0x237aa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237aac: 0x1443ff58  bne         $v0, $v1, . + 4 + (-0xA8 << 2)
    ctx->pc = 0x237AACu;
    {
        const bool branch_taken_0x237aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237aac) {
            ctx->pc = 0x237810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237810;
        }
    }
    ctx->pc = 0x237AB4u;
    // 0x237ab4: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x237AB4u;
    {
        const bool branch_taken_0x237ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AB4u;
        // 0x237ab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ab4) {
            ctx->pc = 0x237810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237810;
        }
    }
    ctx->pc = 0x237ABCu;
label_237abc:
    // 0x237abc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ac4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x237ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237ac8: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237AC8u;
    SET_GPR_U32(ctx, 31, 0x237AD0u);
    ctx->pc = 0x237ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AC8u;
    // 0x237acc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237AC8u, 0x237AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AD0u;
label_237ad0:
    // 0x237ad0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237ad4: 0x1443ff51  bne         $v0, $v1, . + 4 + (-0xAF << 2)
    ctx->pc = 0x237AD4u;
    {
        const bool branch_taken_0x237ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237ad4) {
            ctx->pc = 0x23781Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23781c;
        }
    }
    ctx->pc = 0x237ADCu;
    // 0x237adc: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x237ADCu;
    {
        const bool branch_taken_0x237adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237ADCu;
        // 0x237ae0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237adc) {
            ctx->pc = 0x23781Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23781c;
        }
    }
    ctx->pc = 0x237AE4u;
label_237ae4:
    // 0x237ae4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ae8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237aec: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x237aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x237af0: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237AF0u;
    SET_GPR_U32(ctx, 31, 0x237AF8u);
    ctx->pc = 0x237AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AF0u;
    // 0x237af4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237AF0u, 0x237AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AF8u;
label_237af8:
    // 0x237af8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237afc: 0x1443ff4a  bne         $v0, $v1, . + 4 + (-0xB6 << 2)
    ctx->pc = 0x237AFCu;
    {
        const bool branch_taken_0x237afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237afc) {
            ctx->pc = 0x237828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237828;
        }
    }
    ctx->pc = 0x237B04u;
    // 0x237b04: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x237B04u;
    {
        const bool branch_taken_0x237b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B04u;
        // 0x237b08: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b04) {
            ctx->pc = 0x237828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237828;
        }
    }
    ctx->pc = 0x237B0Cu;
label_237b0c:
    // 0x237b0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b14: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237B14u;
    SET_GPR_U32(ctx, 31, 0x237B1Cu);
    ctx->pc = 0x237B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B14u;
    // 0x237b18: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237B14u, 0x237B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B1Cu;
label_237b1c:
    // 0x237b1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237b20: 0x1443ff44  bne         $v0, $v1, . + 4 + (-0xBC << 2)
    ctx->pc = 0x237B20u;
    {
        const bool branch_taken_0x237b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237b20) {
            ctx->pc = 0x237834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237834;
        }
    }
    ctx->pc = 0x237B28u;
    // 0x237b28: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237b28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237b2c: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237b2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237b30: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237b30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237b34: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237b34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237b38: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237b38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237b3c: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237b40: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237b40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237b44: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x237B44u;
    {
        const bool branch_taken_0x237b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B44u;
        // 0x237b48: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b44) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237B4Cu;
label_237b4c:
    // 0x237b4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b54: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237B54u;
    SET_GPR_U32(ctx, 31, 0x237B5Cu);
    ctx->pc = 0x237B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B54u;
    // 0x237b58: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237B54u, 0x237B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B5Cu;
label_237b5c:
    // 0x237b5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237b60: 0x1443ff37  bne         $v0, $v1, . + 4 + (-0xC9 << 2)
    ctx->pc = 0x237B60u;
    {
        const bool branch_taken_0x237b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237b60) {
            ctx->pc = 0x237840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237840;
        }
    }
    ctx->pc = 0x237B68u;
    // 0x237b68: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237b68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237b6c: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237b6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237b70: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237b70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237b74: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237b74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237b78: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237b78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237b7c: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237b80: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237b80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237b84: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x237B84u;
    {
        const bool branch_taken_0x237b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B84u;
        // 0x237b88: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b84) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237B8Cu;
label_237b8c:
    // 0x237b8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x237b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b98: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237B98u;
    SET_GPR_U32(ctx, 31, 0x237BA0u);
    ctx->pc = 0x237B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B98u;
    // 0x237b9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237B98u, 0x237BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BA0u;
label_237ba0:
    // 0x237ba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237ba4: 0x1443ff28  bne         $v0, $v1, . + 4 + (-0xD8 << 2)
    ctx->pc = 0x237BA4u;
    {
        const bool branch_taken_0x237ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237ba4) {
            ctx->pc = 0x237848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237848;
        }
    }
    ctx->pc = 0x237BACu;
    // 0x237bac: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237bacu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237bb0: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237bb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237bb4: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237bb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237bb8: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237bbc: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237bc0: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237bc4: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237bc8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x237BC8u;
    {
        const bool branch_taken_0x237bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BC8u;
        // 0x237bcc: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237bc8) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237BD0u;
label_237bd0:
    // 0x237bd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237bd8: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237BD8u;
    SET_GPR_U32(ctx, 31, 0x237BE0u);
    ctx->pc = 0x237BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BD8u;
    // 0x237bdc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237BD8u, 0x237BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BE0u;
label_237be0:
    // 0x237be0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x237be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237be4: 0x1443ff1b  bne         $v0, $v1, . + 4 + (-0xE5 << 2)
    ctx->pc = 0x237BE4u;
    {
        const bool branch_taken_0x237be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x237be4) {
            ctx->pc = 0x237854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237854;
        }
    }
    ctx->pc = 0x237BECu;
    // 0x237bec: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237becu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237bf0: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237bf0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237bf4: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237bf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237bf8: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237bf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237bfc: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237c00: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237c00u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237c04: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237c04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237c08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x237C08u;
    {
        const bool branch_taken_0x237c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C08u;
        // 0x237c0c: 0xa2630003  sb          $v1, 0x3($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c08) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    ctx->pc = 0x237C10u;
label_237c10:
    // 0x237c10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x237c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c14: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x237c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x237c18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x237c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c1c: 0xc0af074  jal         func_2BC1D0
    ctx->pc = 0x237C1Cu;
    SET_GPR_U32(ctx, 31, 0x237C24u);
    ctx->pc = 0x237C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C1Cu;
    // 0x237c20: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC1D0u, 0x237C1Cu, 0x237C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C24u;
label_237c24:
    // 0x237c24: 0x93a6005c  lbu         $a2, 0x5C($sp)
    ctx->pc = 0x237c24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x237c28: 0x93a5005d  lbu         $a1, 0x5D($sp)
    ctx->pc = 0x237c28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x237c2c: 0x93a4005e  lbu         $a0, 0x5E($sp)
    ctx->pc = 0x237c2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x237c30: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x237c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x237c34: 0xa2660000  sb          $a2, 0x0($s3)
    ctx->pc = 0x237c34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x237c38: 0xa2650001  sb          $a1, 0x1($s3)
    ctx->pc = 0x237c38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x237c3c: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x237c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x237c40: 0xa2630003  sb          $v1, 0x3($s3)
    ctx->pc = 0x237c40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
label_237c44:
    // 0x237c44: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x237c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237c48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x237c48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237c4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237c4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237c54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x237c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237c58: 0x3e00008  jr          $ra
    ctx->pc = 0x237C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C58u;
        // 0x237c5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237C60u;
}
