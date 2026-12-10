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

// Function: sub_002199A0
// Address: 0x2199a0 - 0x219d40
void sub_002199A0_0x2199a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002199A0_0x2199a0");
#endif

    switch (ctx->pc) {
        case 0x2199f8u: goto label_2199f8;
        case 0x219a00u: goto label_219a00;
        case 0x219a3cu: goto label_219a3c;
        case 0x219a7cu: goto label_219a7c;
        case 0x219a84u: goto label_219a84;
        case 0x219a9cu: goto label_219a9c;
        case 0x219aa4u: goto label_219aa4;
        case 0x219aa8u: goto label_219aa8;
        case 0x219ac8u: goto label_219ac8;
        case 0x219ad8u: goto label_219ad8;
        case 0x219b2cu: goto label_219b2c;
        case 0x219b34u: goto label_219b34;
        case 0x219b5cu: goto label_219b5c;
        case 0x219b70u: goto label_219b70;
        case 0x219b88u: goto label_219b88;
        case 0x219b90u: goto label_219b90;
        case 0x219ba8u: goto label_219ba8;
        case 0x219bb4u: goto label_219bb4;
        case 0x219bdcu: goto label_219bdc;
        case 0x219bf8u: goto label_219bf8;
        case 0x219c00u: goto label_219c00;
        case 0x219c08u: goto label_219c08;
        case 0x219c38u: goto label_219c38;
        case 0x219c70u: goto label_219c70;
        case 0x219c78u: goto label_219c78;
        case 0x219c80u: goto label_219c80;
        case 0x219ca4u: goto label_219ca4;
        case 0x219cb0u: goto label_219cb0;
        case 0x219cb8u: goto label_219cb8;
        case 0x219cdcu: goto label_219cdc;
        case 0x219ce4u: goto label_219ce4;
        case 0x219cfcu: goto label_219cfc;
        case 0x219d04u: goto label_219d04;
        case 0x219d10u: goto label_219d10;
        case 0x219d1cu: goto label_219d1c;
        default: break;
    }

    ctx->pc = 0x2199a0u;

label_2199a0:
    // 0x2199a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2199a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2199a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2199a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2199a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2199a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2199ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2199acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2199b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2199b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2199b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2199b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2199b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2199b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2199bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2199bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2199c0: 0xa7a40068  sh          $a0, 0x68($sp)
    ctx->pc = 0x2199c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 4));
    // 0x2199c4: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2199C4u;
    {
        const bool branch_taken_0x2199c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2199C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2199C4u;
        // 0x2199c8: 0xa3a5006b  sb          $a1, 0x6B($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 107), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2199c4) {
            ctx->pc = 0x2199E8u;
            goto label_2199e8;
        }
    }
    ctx->pc = 0x2199CCu;
    // 0x2199cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2199ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2199d0: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2199D0u;
    {
        const bool branch_taken_0x2199d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2199d0) {
            ctx->pc = 0x2199E8u;
            goto label_2199e8;
        }
    }
    ctx->pc = 0x2199D8u;
    // 0x2199d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2199d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2199dc: 0x12620002  beq         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2199DCu;
    {
        const bool branch_taken_0x2199dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2199dc) {
            ctx->pc = 0x2199E8u;
            goto label_2199e8;
        }
    }
    ctx->pc = 0x2199E4u;
    // 0x2199e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2199e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2199e8:
    // 0x2199e8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2199e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2199ec: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2199ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2199f0: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x2199F0u;
    SET_GPR_U32(ctx, 31, 0x2199F8u);
    ctx->pc = 0x2199F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199F0u;
    // 0x2199f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x2199F0u, 0x2199F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2199F8u;
label_2199f8:
    // 0x2199f8: 0xc086488  jal         func_219220
    ctx->pc = 0x2199F8u;
    SET_GPR_U32(ctx, 31, 0x219A00u);
    ctx->pc = 0x2199FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2199F8u;
    // 0x2199fc: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x219220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219220u, 0x2199F8u, 0x219A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A00u;
label_219a00:
    // 0x219a00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219a04: 0x504300c5  beql        $v0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x219A04u;
    {
        const bool branch_taken_0x219a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x219a04) {
            ctx->pc = 0x219A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219A04u;
            // 0x219a08: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219A0Cu;
    // 0x219a0c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x219A0Cu;
    {
        const bool branch_taken_0x219a0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x219a0c) {
            ctx->pc = 0x219A3Cu;
            goto label_219a3c;
        }
    }
    ctx->pc = 0x219A14u;
    // 0x219a14: 0x97a40068  lhu         $a0, 0x68($sp)
    ctx->pc = 0x219a14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x219a18: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x219a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x219a1c: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x219A1Cu;
    {
        const bool branch_taken_0x219a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a1c) {
            ctx->pc = 0x219A84u;
            goto label_219a84;
        }
    }
    ctx->pc = 0x219A24u;
    // 0x219a24: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x219a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x219a28: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x219A28u;
    {
        const bool branch_taken_0x219a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a28) {
            ctx->pc = 0x219A84u;
            goto label_219a84;
        }
    }
    ctx->pc = 0x219A30u;
    // 0x219a30: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x219a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x219a34: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x219A34u;
    {
        const bool branch_taken_0x219a34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a34) {
            ctx->pc = 0x219A84u;
            goto label_219a84;
        }
    }
    ctx->pc = 0x219A3Cu;
label_219a3c:
    // 0x219a3c: 0x97b10068  lhu         $s1, 0x68($sp)
    ctx->pc = 0x219a3cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x219a40: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x219a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x219a44: 0x1222004a  beq         $s1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x219A44u;
    {
        const bool branch_taken_0x219a44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a44) {
            ctx->pc = 0x219B70u;
            goto label_219b70;
        }
    }
    ctx->pc = 0x219A4Cu;
    // 0x219a4c: 0x2402011b  addiu       $v0, $zero, 0x11B
    ctx->pc = 0x219a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x219a50: 0x5222000a  beql        $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x219A50u;
    {
        const bool branch_taken_0x219a50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x219a50) {
            ctx->pc = 0x219A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219A50u;
            // 0x219a54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219A58u;
    // 0x219a58: 0x2622fedb  addiu       $v0, $s1, -0x125
    ctx->pc = 0x219a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x219a5c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x219a5cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x219a60: 0x50200051  beql        $at, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x219A60u;
    {
        const bool branch_taken_0x219a60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219a60) {
            ctx->pc = 0x219A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219A60u;
            // 0x219a64: 0x93b0006b  lbu         $s0, 0x6B($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219BA8u;
            goto label_219ba8;
        }
    }
    ctx->pc = 0x219A68u;
    // 0x219a68: 0x93a2006b  lbu         $v0, 0x6B($sp)
    ctx->pc = 0x219a68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219a6c: 0x28420020  slti        $v0, $v0, 0x20
    ctx->pc = 0x219a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x219a70: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x219A70u;
    {
        const bool branch_taken_0x219a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219a70) {
            ctx->pc = 0x219A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219A70u;
            // 0x219a74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219B88u;
            goto label_219b88;
        }
    }
    ctx->pc = 0x219A78u;
    // 0x219a78: 0x640200ff  daddiu      $v0, $zero, 0xFF
    ctx->pc = 0x219a78u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_219a7c:
    // 0x219a7c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x219A7Cu;
    {
        const bool branch_taken_0x219a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219A7Cu;
        // 0x219a80: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219a7c) {
            ctx->pc = 0x219D20u;
            goto label_219d20;
        }
    }
    ctx->pc = 0x219A84u;
label_219a84:
    // 0x219a84: 0x93a5006b  lbu         $a1, 0x6B($sp)
    ctx->pc = 0x219a84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219a88: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x219a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x219a8c: 0xa7a2006c  sh          $v0, 0x6C($sp)
    ctx->pc = 0x219a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
    // 0x219a90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x219a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a94: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219A94u;
    SET_GPR_U32(ctx, 31, 0x219A9Cu);
    ctx->pc = 0x219A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A94u;
    // 0x219a98: 0xa3a5006f  sb          $a1, 0x6F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219A94u, 0x219A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A9Cu;
label_219a9c:
    // 0x219a9c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x219a9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219aa0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x219aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219aa4:
    // 0x219aa4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x219aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219aa8:
    // 0x219aa8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x219aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x219aac: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x219aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x219ab0: 0x2442c168  addiu       $v0, $v0, -0x3E98
    ctx->pc = 0x219ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951272));
    // 0x219ab4: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x219ab4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219ab8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x219ab8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x219abc: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x219abcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x219ac0: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219AC0u;
    SET_GPR_U32(ctx, 31, 0x219AC8u);
    ctx->pc = 0x219AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219AC0u;
    // 0x219ac4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219AC0u, 0x219AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AC8u;
label_219ac8:
    // 0x219ac8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219acc: 0x52020023  beql        $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x219ACCu;
    {
        const bool branch_taken_0x219acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x219acc) {
            ctx->pc = 0x219AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219ACCu;
            // 0x219ad0: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219B5Cu;
            goto label_219b5c;
        }
    }
    ctx->pc = 0x219AD4u;
    // 0x219ad4: 0x0  nop
    ctx->pc = 0x219ad4u;
    // NOP
label_219ad8:
    // 0x219ad8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x219ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x219adc: 0x2a420017  slti        $v0, $s2, 0x17
    ctx->pc = 0x219adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x219ae0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x219AE0u;
    {
        const bool branch_taken_0x219ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219ae0) {
            ctx->pc = 0x219AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219aa8;
        }
    }
    ctx->pc = 0x219AE8u;
    // 0x219ae8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x219ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x219aec: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x219aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x219af0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x219AF0u;
    {
        const bool branch_taken_0x219af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219af0) {
            ctx->pc = 0x219AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219aa4;
        }
    }
    ctx->pc = 0x219AF8u;
    // 0x219af8: 0x97a3006c  lhu         $v1, 0x6C($sp)
    ctx->pc = 0x219af8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x219afc: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x219afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x219b00: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x219B00u;
    {
        const bool branch_taken_0x219b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219b00) {
            ctx->pc = 0x219B20u;
            goto label_219b20;
        }
    }
    ctx->pc = 0x219B08u;
    // 0x219b08: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x219b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x219b0c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219B0Cu;
    {
        const bool branch_taken_0x219b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219b0c) {
            ctx->pc = 0x219B20u;
            goto label_219b20;
        }
    }
    ctx->pc = 0x219B14u;
    // 0x219b14: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x219b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x219b18: 0x1462ffc8  bne         $v1, $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x219B18u;
    {
        const bool branch_taken_0x219b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219b18) {
            ctx->pc = 0x219A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a3c;
        }
    }
    ctx->pc = 0x219B20u;
label_219b20:
    // 0x219b20: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x219b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x219b24: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x219B24u;
    SET_GPR_U32(ctx, 31, 0x219B2Cu);
    ctx->pc = 0x219B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219B24u;
    // 0x219b28: 0x27a5006f  addiu       $a1, $sp, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x219B24u, 0x219B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B2Cu;
label_219b2c:
    // 0x219b2c: 0xc086e00  jal         func_21B800
    ctx->pc = 0x219B2Cu;
    SET_GPR_U32(ctx, 31, 0x219B34u);
    ctx->pc = 0x21B800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B800u, 0x219B2Cu, 0x219B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B34u;
label_219b34:
    // 0x219b34: 0x97a4006c  lhu         $a0, 0x6C($sp)
    ctx->pc = 0x219b34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x219b38: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x219b38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x219b3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x219b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x219b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219b44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x219b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x219b48: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219b4c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x219b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x219b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219b54: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x219B54u;
    {
        const bool branch_taken_0x219b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B54u;
        // 0x219b58: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b54) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219B5Cu;
label_219b5c:
    // 0x219b5c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x219b5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219b60: 0xa3b2006f  sb          $s2, 0x6F($sp)
    ctx->pc = 0x219b60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 18));
    // 0x219b64: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x219b64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x219b68: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x219B68u;
    {
        const bool branch_taken_0x219b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B68u;
        // 0x219b6c: 0xa7a2006c  sh          $v0, 0x6C($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b68) {
            ctx->pc = 0x219AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219ad8;
        }
    }
    ctx->pc = 0x219B70u;
label_219b70:
    // 0x219b70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x219b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x219b74: 0x8c43062c  lw          $v1, 0x62C($v0)
    ctx->pc = 0x219b74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x51062Cu));
    // 0x219b78: 0x93a2006b  lbu         $v0, 0x6B($sp)
    ctx->pc = 0x219b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219b7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219b80: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x219B80u;
    {
        const bool branch_taken_0x219b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219B80u;
        // 0x219b84: 0x904205c0  lbu         $v0, 0x5C0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219b80) {
            ctx->pc = 0x219D1Cu;
            goto label_219d1c;
        }
    }
    ctx->pc = 0x219B88u;
label_219b88:
    // 0x219b88: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x219B88u;
    SET_GPR_U32(ctx, 31, 0x219B90u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x219B88u, 0x219B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B90u;
label_219b90:
    // 0x219b90: 0x5040ffba  beql        $v0, $zero, . + 4 + (-0x46 << 2)
    ctx->pc = 0x219B90u;
    {
        const bool branch_taken_0x219b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219b90) {
            ctx->pc = 0x219B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219B90u;
            // 0x219b94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219B98u;
    // 0x219b98: 0x93a3006b  lbu         $v1, 0x6B($sp)
    ctx->pc = 0x219b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219b9c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x219b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219ba0: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x219BA0u;
    {
        const bool branch_taken_0x219ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219BA0u;
        // 0x219ba4: 0x90421174  lbu         $v0, 0x1174($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ba0) {
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219BA8u;
label_219ba8:
    // 0x219ba8: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x219ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x219bac: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x219BACu;
    SET_GPR_U32(ctx, 31, 0x219BB4u);
    ctx->pc = 0x219BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219BACu;
    // 0x219bb0: 0x27a5006b  addiu       $a1, $sp, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x219BACu, 0x219BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BB4u;
label_219bb4:
    // 0x219bb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x219bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219bb8: 0x1043003a  beq         $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x219BB8u;
    {
        const bool branch_taken_0x219bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x219bb8) {
            ctx->pc = 0x219CA4u;
            goto label_219ca4;
        }
    }
    ctx->pc = 0x219BC0u;
    // 0x219bc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219bc4: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x219BC4u;
    {
        const bool branch_taken_0x219bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x219bc4) {
            ctx->pc = 0x219BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219BC4u;
            // 0x219bc8: 0x93a2006b  lbu         $v0, 0x6B($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219C38u;
            goto label_219c38;
        }
    }
    ctx->pc = 0x219BCCu;
    // 0x219bcc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x219BCCu;
    {
        const bool branch_taken_0x219bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219bcc) {
            ctx->pc = 0x219BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219BCCu;
            // 0x219bd0: 0x93a2006b  lbu         $v0, 0x6B($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219BDCu;
            goto label_219bdc;
        }
    }
    ctx->pc = 0x219BD4u;
    // 0x219bd4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x219BD4u;
    {
        const bool branch_taken_0x219bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219BD4u;
        // 0x219bd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219bd4) {
            ctx->pc = 0x219CA8u;
            goto label_219ca8;
        }
    }
    ctx->pc = 0x219BDCu;
label_219bdc:
    // 0x219bdc: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x219bdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x219be0: 0x5020ffa6  beql        $at, $zero, . + 4 + (-0x5A << 2)
    ctx->pc = 0x219BE0u;
    {
        const bool branch_taken_0x219be0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219be0) {
            ctx->pc = 0x219BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219BE0u;
            // 0x219be4: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219BE8u;
    // 0x219be8: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x219BE8u;
    {
        const bool branch_taken_0x219be8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x219be8) {
            ctx->pc = 0x219C00u;
            goto label_219c00;
        }
    }
    ctx->pc = 0x219BF0u;
    // 0x219bf0: 0xc086e50  jal         func_21B940
    ctx->pc = 0x219BF0u;
    SET_GPR_U32(ctx, 31, 0x219BF8u);
    ctx->pc = 0x21B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B940u, 0x219BF0u, 0x219BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BF8u;
label_219bf8:
    // 0x219bf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219BF8u;
    {
        const bool branch_taken_0x219bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219bf8) {
            ctx->pc = 0x219C08u;
            goto label_219c08;
        }
    }
    ctx->pc = 0x219C00u;
label_219c00:
    // 0x219c00: 0xc086e00  jal         func_21B800
    ctx->pc = 0x219C00u;
    SET_GPR_U32(ctx, 31, 0x219C08u);
    ctx->pc = 0x21B800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B800u, 0x219C00u, 0x219C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C08u;
label_219c08:
    // 0x219c08: 0x5040ff9c  beql        $v0, $zero, . + 4 + (-0x64 << 2)
    ctx->pc = 0x219C08u;
    {
        const bool branch_taken_0x219c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c08) {
            ctx->pc = 0x219C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219C08u;
            // 0x219c0c: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219C10u;
    // 0x219c10: 0x97a40068  lhu         $a0, 0x68($sp)
    ctx->pc = 0x219c10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x219c14: 0x93a5006b  lbu         $a1, 0x6B($sp)
    ctx->pc = 0x219c14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219c18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x219c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x219c1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219c20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x219c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x219c24: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219c28: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x219c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x219c2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219c30: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x219C30u;
    {
        const bool branch_taken_0x219c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C30u;
        // 0x219c34: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c30) {
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219C38u;
label_219c38:
    // 0x219c38: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x219c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x219c3c: 0x5020ff8f  beql        $at, $zero, . + 4 + (-0x71 << 2)
    ctx->pc = 0x219C3Cu;
    {
        const bool branch_taken_0x219c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c3c) {
            ctx->pc = 0x219C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219C3Cu;
            // 0x219c40: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219C44u;
    // 0x219c44: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x219c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x219c48: 0x2442fef2  addiu       $v0, $v0, -0x10E
    ctx->pc = 0x219c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967026));
    // 0x219c4c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x219c4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x219c50: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x219C50u;
    {
        const bool branch_taken_0x219c50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x219c50) {
            ctx->pc = 0x219CB0u;
            goto label_219cb0;
        }
    }
    ctx->pc = 0x219C58u;
    // 0x219c58: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x219C58u;
    {
        const bool branch_taken_0x219c58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c58) {
            ctx->pc = 0x219CDCu;
            goto label_219cdc;
        }
    }
    ctx->pc = 0x219C60u;
    // 0x219c60: 0x16630005  bne         $s3, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x219C60u;
    {
        const bool branch_taken_0x219c60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x219c60) {
            ctx->pc = 0x219C78u;
            goto label_219c78;
        }
    }
    ctx->pc = 0x219C68u;
    // 0x219c68: 0xc086e4c  jal         func_21B930
    ctx->pc = 0x219C68u;
    SET_GPR_U32(ctx, 31, 0x219C70u);
    ctx->pc = 0x21B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B930u, 0x219C68u, 0x219C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C70u;
label_219c70:
    // 0x219c70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219C70u;
    {
        const bool branch_taken_0x219c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c70) {
            ctx->pc = 0x219C80u;
            goto label_219c80;
        }
    }
    ctx->pc = 0x219C78u;
label_219c78:
    // 0x219c78: 0xc086dfc  jal         func_21B7F0
    ctx->pc = 0x219C78u;
    SET_GPR_U32(ctx, 31, 0x219C80u);
    ctx->pc = 0x21B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7F0u, 0x219C78u, 0x219C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C80u;
label_219c80:
    // 0x219c80: 0x5040ff7e  beql        $v0, $zero, . + 4 + (-0x82 << 2)
    ctx->pc = 0x219C80u;
    {
        const bool branch_taken_0x219c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c80) {
            ctx->pc = 0x219C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219C80u;
            // 0x219c84: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219C88u;
    // 0x219c88: 0x97a30068  lhu         $v1, 0x68($sp)
    ctx->pc = 0x219c88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x219c8c: 0x93a4006b  lbu         $a0, 0x6B($sp)
    ctx->pc = 0x219c8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219c90: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x219c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219c94: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x219c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x219c98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219c9c: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x219C9Cu;
    {
        const bool branch_taken_0x219c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219C9Cu;
        // 0x219ca0: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219c9c) {
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219CA4u;
label_219ca4:
    // 0x219ca4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219ca8:
    // 0x219ca8: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x219CA8u;
    {
        const bool branch_taken_0x219ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ca8) {
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219CB0u;
label_219cb0:
    // 0x219cb0: 0xc086e4c  jal         func_21B930
    ctx->pc = 0x219CB0u;
    SET_GPR_U32(ctx, 31, 0x219CB8u);
    ctx->pc = 0x21B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B930u, 0x219CB0u, 0x219CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CB8u;
label_219cb8:
    // 0x219cb8: 0x5040ff70  beql        $v0, $zero, . + 4 + (-0x90 << 2)
    ctx->pc = 0x219CB8u;
    {
        const bool branch_taken_0x219cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219cb8) {
            ctx->pc = 0x219CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219CB8u;
            // 0x219cbc: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219CC0u;
    // 0x219cc0: 0x97a30068  lhu         $v1, 0x68($sp)
    ctx->pc = 0x219cc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x219cc4: 0x93a4006b  lbu         $a0, 0x6B($sp)
    ctx->pc = 0x219cc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x219cc8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x219cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x219ccc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x219cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x219cd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219cd4: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x219CD4u;
    {
        const bool branch_taken_0x219cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CD4u;
        // 0x219cd8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219cd4) {
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219CDCu;
label_219cdc:
    // 0x219cdc: 0xc082324  jal         func_208C90
    ctx->pc = 0x219CDCu;
    SET_GPR_U32(ctx, 31, 0x219CE4u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219CDCu, 0x219CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CE4u;
label_219ce4:
    // 0x219ce4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x219ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219ce8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x219CE8u;
    {
        const bool branch_taken_0x219ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x219ce8) {
            ctx->pc = 0x219CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219CE8u;
            // 0x219cec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219D04u;
            goto label_219d04;
        }
    }
    ctx->pc = 0x219CF0u;
    // 0x219cf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x219cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219cf4: 0xc087188  jal         func_21C620
    ctx->pc = 0x219CF4u;
    SET_GPR_U32(ctx, 31, 0x219CFCu);
    ctx->pc = 0x219CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219CF4u;
    // 0x219cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C620u, 0x219CF4u, 0x219CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CFCu;
label_219cfc:
    // 0x219cfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x219CFCu;
    {
        const bool branch_taken_0x219cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219CFCu;
        // 0x219d00: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219cfc) {
            ctx->pc = 0x219D14u;
            goto label_219d14;
        }
    }
    ctx->pc = 0x219D04u;
label_219d04:
    // 0x219d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x219d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219d08: 0xc086668  jal         func_2199A0
    ctx->pc = 0x219D08u;
    SET_GPR_U32(ctx, 31, 0x219D10u);
    ctx->pc = 0x219D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D08u;
    // 0x219d0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2199A0u;
    goto label_2199a0;
    ctx->pc = 0x219D10u;
label_219d10:
    // 0x219d10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_219d14:
    // 0x219d14: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x219D14u;
    {
        const bool branch_taken_0x219d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219d14) {
            ctx->pc = 0x219A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219a7c;
        }
    }
    ctx->pc = 0x219D1Cu;
label_219d1c:
    // 0x219d1c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x219d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_219d20:
    // 0x219d20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x219d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219d24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x219d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219d28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x219d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219d30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219d34: 0x3e00008  jr          $ra
    ctx->pc = 0x219D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219D34u;
        // 0x219d38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219D3Cu;
    // 0x219d3c: 0x0  nop
    ctx->pc = 0x219d3cu;
    // NOP
    ctx->pc = 0x219d40u;
}
