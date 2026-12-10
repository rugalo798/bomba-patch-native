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

// Function: sub_001579B8
// Address: 0x1579b8 - 0x157e20
void sub_001579B8_0x1579b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001579B8_0x1579b8");
#endif

    switch (ctx->pc) {
        case 0x157a10u: goto label_157a10;
        case 0x157a18u: goto label_157a18;
        case 0x157a4cu: goto label_157a4c;
        case 0x157a88u: goto label_157a88;
        case 0x157abcu: goto label_157abc;
        case 0x157ad0u: goto label_157ad0;
        case 0x157b28u: goto label_157b28;
        case 0x157b30u: goto label_157b30;
        case 0x157bd0u: goto label_157bd0;
        case 0x157c18u: goto label_157c18;
        case 0x157c20u: goto label_157c20;
        case 0x157c28u: goto label_157c28;
        case 0x157c50u: goto label_157c50;
        case 0x157c90u: goto label_157c90;
        case 0x157cb0u: goto label_157cb0;
        case 0x157ce4u: goto label_157ce4;
        case 0x157d5cu: goto label_157d5c;
        case 0x157d70u: goto label_157d70;
        case 0x157d78u: goto label_157d78;
        case 0x157d8cu: goto label_157d8c;
        case 0x157d9cu: goto label_157d9c;
        case 0x157dfcu: goto label_157dfc;
        case 0x157e04u: goto label_157e04;
        case 0x157e0cu: goto label_157e0c;
        default: break;
    }

    ctx->pc = 0x1579b8u;

    // 0x1579b8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1579b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1579bc: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1579bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1579c0: 0x8c43b244  lw          $v1, -0x4DBC($v0)
    ctx->pc = 0x1579c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35B244u));
    // 0x1579c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1579c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1579c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1579c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579cc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1579ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1579d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1579d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579d4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1579d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1579d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1579d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579dc: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1579dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1579e0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1579e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1579e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1579e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1579e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1579ec: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1579ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1579f0: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1579f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1579f4: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1579f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1579f8: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1579f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1579fc: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1579FCu;
    {
        const bool branch_taken_0x1579fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x157A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1579FCu;
        // 0x157a00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1579fc) {
            ctx->pc = 0x157A18u;
            goto label_157a18;
        }
    }
    ctx->pc = 0x157A04u;
    // 0x157a04: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157a08: 0xc055a16  jal         func_156858
    ctx->pc = 0x157A08u;
    SET_GPR_U32(ctx, 31, 0x157A10u);
    ctx->pc = 0x157A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A08u;
    // 0x157a0c: 0x24849ff8  addiu       $a0, $a0, -0x6008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157A08u, 0x157A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A10u;
label_157a10:
    // 0x157a10: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x157A10u;
    {
        const bool branch_taken_0x157a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A10u;
        // 0x157a14: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a10) {
            ctx->pc = 0x157DB4u;
            goto label_157db4;
        }
    }
    ctx->pc = 0x157A18u;
label_157a18:
    // 0x157a18: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x157a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x157a1c: 0x8c62b240  lw          $v0, -0x4DC0($v1)
    ctx->pc = 0x157a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35B240u));
    // 0x157a20: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x157A20u;
    {
        const bool branch_taken_0x157a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A20u;
        // 0x157a24: 0x3c060036  lui         $a2, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a20) {
            ctx->pc = 0x157A40u;
            goto label_157a40;
        }
    }
    ctx->pc = 0x157A28u;
    // 0x157a28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x157a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x157a2c: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x157A2Cu;
    {
        const bool branch_taken_0x157a2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x157A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A2Cu;
        // 0x157a30: 0x3c030036  lui         $v1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a2c) {
            ctx->pc = 0x157A40u;
            goto label_157a40;
        }
    }
    ctx->pc = 0x157A34u;
    // 0x157a34: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x157A34u;
    {
        const bool branch_taken_0x157a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A34u;
        // 0x157a38: 0x8c62b248  lw          $v0, -0x4DB8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a34) {
            ctx->pc = 0x157DB4u;
            goto label_157db4;
        }
    }
    ctx->pc = 0x157A3Cu;
    // 0x157a3c: 0x0  nop
    ctx->pc = 0x157a3cu;
    // NOP
label_157a40:
    // 0x157a40: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x157a40u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x157a44: 0xc0564a4  jal         func_159290
    ctx->pc = 0x157A44u;
    SET_GPR_U32(ctx, 31, 0x157A4Cu);
    ctx->pc = 0x157A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A44u;
    // 0x157a48: 0x8cc4b240  lw          $a0, -0x4DC0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294947392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159290u, 0x157A44u, 0x157A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A4Cu;
label_157a4c:
    // 0x157a4c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x157a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x157a50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x157a50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157a54: 0x146400d7  bne         $v1, $a0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x157A54u;
    {
        const bool branch_taken_0x157a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x157A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A54u;
        // 0x157a58: 0xaec3b248  sw          $v1, -0x4DB8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4294947400), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a54) {
            ctx->pc = 0x157DB4u;
            goto label_157db4;
        }
    }
    ctx->pc = 0x157A5Cu;
    // 0x157a5c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x157a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x157a60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x157a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157a64: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x157a64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x157a68: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x157a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x157a6c: 0x8e10ad10  lw          $s0, -0x52F0($s0)
    ctx->pc = 0x157a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294946064)));
    // 0x157a70: 0x8203000f  lb          $v1, 0xF($s0)
    ctx->pc = 0x157a70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x157a74: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x157A74u;
    {
        const bool branch_taken_0x157a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x157A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A74u;
        // 0x157a78: 0x2602011a  addiu       $v0, $s0, 0x11A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a74) {
            ctx->pc = 0x157A88u;
            goto label_157a88;
        }
    }
    ctx->pc = 0x157A7Cu;
    // 0x157a7c: 0x26140118  addiu       $s4, $s0, 0x118
    ctx->pc = 0x157a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 280));
    // 0x157a80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x157A80u;
    {
        const bool branch_taken_0x157a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A80u;
        // 0x157a84: 0x261e011c  addiu       $fp, $s0, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a80) {
            ctx->pc = 0x157A90u;
            goto label_157a90;
        }
    }
    ctx->pc = 0x157A88u;
label_157a88:
    // 0x157a88: 0x26150118  addiu       $s5, $s0, 0x118
    ctx->pc = 0x157a88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 280));
    // 0x157a8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x157a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_157a90:
    // 0x157a90: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x157a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x157a94: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x157A94u;
    {
        const bool branch_taken_0x157a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A94u;
        // 0x157a98: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a94) {
            ctx->pc = 0x157C28u;
            goto label_157c28;
        }
    }
    ctx->pc = 0x157A9Cu;
    // 0x157a9c: 0x3c170036  lui         $s7, 0x36
    ctx->pc = 0x157a9cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)54 << 16));
    // 0x157aa0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x157aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x157aa4: 0x26f1b250  addiu       $s1, $s7, -0x4DB0
    ctx->pc = 0x157aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947408));
    // 0x157aa8: 0x24a5a030  addiu       $a1, $a1, -0x5FD0
    ctx->pc = 0x157aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942768));
    // 0x157aac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x157aacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35B250u));
    // 0x157ab0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x157ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x157ab4: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x157AB4u;
    SET_GPR_U32(ctx, 31, 0x157ABCu);
    ctx->pc = 0x157AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157AB4u;
    // 0x157ab8: 0x2e0982d  daddu       $s3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x157AB4u, 0x157ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157ABCu;
label_157abc:
    // 0x157abc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x157ABCu;
    {
        const bool branch_taken_0x157abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157ABCu;
        // 0x157ac0: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157abc) {
            ctx->pc = 0x157AD0u;
            goto label_157ad0;
        }
    }
    ctx->pc = 0x157AC4u;
    // 0x157ac4: 0x26d0b248  addiu       $s0, $s6, -0x4DB8
    ctx->pc = 0x157ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294947400));
    // 0x157ac8: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x157AC8u;
    {
        const bool branch_taken_0x157ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157AC8u;
        // 0x157acc: 0x2484a038  addiu       $a0, $a0, -0x5FC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157ac8) {
            ctx->pc = 0x157D84u;
            goto label_157d84;
        }
    }
    ctx->pc = 0x157AD0u;
label_157ad0:
    // 0x157ad0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x157ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x157ad4: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x157ad4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157ad8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x157ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x157adc: 0x24480005  addiu       $t0, $v0, 0x5
    ctx->pc = 0x157adcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x157ae0: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x157ae0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157ae4: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x157ae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x157ae8: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x157ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x157aec: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x157aecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x157af0: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x157af0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x157af4: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x157af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x157af8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x157af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x157afc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x157afcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x157b00: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x157b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x157b04: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x157b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x157b08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x157b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x157b0c: 0xc2302a  slt         $a2, $a2, $v0
    ctx->pc = 0x157b0cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x157b10: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x157B10u;
    {
        const bool branch_taken_0x157b10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B10u;
        // 0x157b14: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b10) {
            ctx->pc = 0x157B30u;
            goto label_157b30;
        }
    }
    ctx->pc = 0x157B18u;
    // 0x157b18: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157b1c: 0x26d0b248  addiu       $s0, $s6, -0x4DB8
    ctx->pc = 0x157b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294947400));
    // 0x157b20: 0xc055a16  jal         func_156858
    ctx->pc = 0x157B20u;
    SET_GPR_U32(ctx, 31, 0x157B28u);
    ctx->pc = 0x157B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157B20u;
    // 0x157b24: 0x2484a070  addiu       $a0, $a0, -0x5F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157B20u, 0x157B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B28u;
label_157b28:
    // 0x157b28: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x157B28u;
    {
        const bool branch_taken_0x157b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B28u;
        // 0x157b2c: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b28) {
            ctx->pc = 0x157D94u;
            goto label_157d94;
        }
    }
    ctx->pc = 0x157B30u;
label_157b30:
    // 0x157b30: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x157b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x157b34: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x157b34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x157b38: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x157b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x157b3c: 0x8204000f  lb          $a0, 0xF($s0)
    ctx->pc = 0x157b3cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x157b40: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x157b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x157b44: 0x9205000f  lbu         $a1, 0xF($s0)
    ctx->pc = 0x157b44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x157b48: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x157b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157b4c: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x157b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x157b50: 0x14910005  bne         $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x157B50u;
    {
        const bool branch_taken_0x157b50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x157B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B50u;
        // 0x157b54: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b50) {
            ctx->pc = 0x157B68u;
            goto label_157b68;
        }
    }
    ctx->pc = 0x157B58u;
    // 0x157b58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x157b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x157b5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x157B5Cu;
    {
        const bool branch_taken_0x157b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B5Cu;
        // 0x157b60: 0x24420120  addiu       $v0, $v0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b5c) {
            ctx->pc = 0x157B78u;
            goto label_157b78;
        }
    }
    ctx->pc = 0x157B64u;
    // 0x157b64: 0x0  nop
    ctx->pc = 0x157b64u;
    // NOP
label_157b68:
    // 0x157b68: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x157b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x157b6c: 0x2442011c  addiu       $v0, $v0, 0x11C
    ctx->pc = 0x157b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 284));
    // 0x157b70: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x157b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x157b74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x157b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_157b78:
    // 0x157b78: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x157b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x157b7c: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x157b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x157b80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x157b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157b84: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x157b84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x157b88: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x157B88u;
    {
        const bool branch_taken_0x157b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x157B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B88u;
        // 0x157b8c: 0x8e63b250  lw          $v1, -0x4DB0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294947408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b88) {
            ctx->pc = 0x157BD0u;
            goto label_157bd0;
        }
    }
    ctx->pc = 0x157B90u;
    // 0x157b90: 0x90660009  lbu         $a2, 0x9($v1)
    ctx->pc = 0x157b90u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x157b94: 0x9065000b  lbu         $a1, 0xB($v1)
    ctx->pc = 0x157b94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x157b98: 0x9064000a  lbu         $a0, 0xA($v1)
    ctx->pc = 0x157b98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x157b9c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x157b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x157ba0: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x157ba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x157ba4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x157ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x157ba8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x157ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x157bac: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x157bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x157bb0: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x157bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x157bb4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x157bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x157bb8: 0x244507ff  addiu       $a1, $v0, 0x7FF
    ctx->pc = 0x157bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x157bbc: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x157bbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x157bc0: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x157bc0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x157bc4: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x157bc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x157bc8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x157BC8u;
    {
        const bool branch_taken_0x157bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157BC8u;
        // 0x157bcc: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157bc8) {
            ctx->pc = 0x157C0Cu;
            goto label_157c0c;
        }
    }
    ctx->pc = 0x157BD0u;
label_157bd0:
    // 0x157bd0: 0x90660009  lbu         $a2, 0x9($v1)
    ctx->pc = 0x157bd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x157bd4: 0x9065000b  lbu         $a1, 0xB($v1)
    ctx->pc = 0x157bd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x157bd8: 0x9064000a  lbu         $a0, 0xA($v1)
    ctx->pc = 0x157bd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x157bdc: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x157bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x157be0: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x157be0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x157be4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x157be4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x157be8: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x157be8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x157bec: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x157becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x157bf0: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x157bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x157bf4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x157bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x157bf8: 0x244507ff  addiu       $a1, $v0, 0x7FF
    ctx->pc = 0x157bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x157bfc: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x157bfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x157c00: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x157c00u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x157c04: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x157c04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x157c08: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x157c08u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
label_157c0c:
    // 0x157c0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x157C0Cu;
    {
        const bool branch_taken_0x157c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C0Cu;
        // 0x157c10: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157c0c) {
            ctx->pc = 0x157C2Cu;
            goto label_157c2c;
        }
    }
    ctx->pc = 0x157C14u;
    // 0x157c14: 0x0  nop
    ctx->pc = 0x157c14u;
    // NOP
label_157c18:
    // 0x157c18: 0xc055e18  jal         func_157860
    ctx->pc = 0x157C18u;
    SET_GPR_U32(ctx, 31, 0x157C20u);
    ctx->pc = 0x157C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C18u;
    // 0x157c1c: 0xaec2b248  sw          $v0, -0x4DB8($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294947400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157860u, 0x157C18u, 0x157C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C20u;
label_157c20:
    // 0x157c20: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x157C20u;
    {
        const bool branch_taken_0x157c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c20) {
            ctx->pc = 0x157D38u;
            goto label_157d38;
        }
    }
    ctx->pc = 0x157C28u;
label_157c28:
    // 0x157c28: 0x3c170036  lui         $s7, 0x36
    ctx->pc = 0x157c28u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)54 << 16));
label_157c2c:
    // 0x157c2c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x157c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x157c30: 0x8c62b254  lw          $v0, -0x4DAC($v1)
    ctx->pc = 0x157c30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35B254u));
    // 0x157c34: 0x2a240  sll         $s4, $v0, 9
    ctx->pc = 0x157c34u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x157c38: 0x234982a  slt         $s3, $s1, $s4
    ctx->pc = 0x157c38u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x157c3c: 0x12600042  beqz        $s3, . + 4 + (0x42 << 2)
    ctx->pc = 0x157C3Cu;
    {
        const bool branch_taken_0x157c3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x157C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C3Cu;
        // 0x157c40: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157c3c) {
            ctx->pc = 0x157D48u;
            goto label_157d48;
        }
    }
    ctx->pc = 0x157C44u;
    // 0x157c44: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x157c44u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x157c48: 0x26b2b23c  addiu       $s2, $s5, -0x4DC4
    ctx->pc = 0x157c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947388));
    // 0x157c4c: 0x8203000f  lb          $v1, 0xF($s0)
    ctx->pc = 0x157c4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
label_157c50:
    // 0x157c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157c54: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x157C54u;
    {
        const bool branch_taken_0x157c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x157C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C54u;
        // 0x157c58: 0x8ee3b250  lw          $v1, -0x4DB0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294947408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157c54) {
            ctx->pc = 0x157CB0u;
            goto label_157cb0;
        }
    }
    ctx->pc = 0x157C5Cu;
    // 0x157c5c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x157c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x157c60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157c64: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x157c64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x157c68: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x157c68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x157c6c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x157c6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157c70: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x157c70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x157c74: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x157c74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157c78: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x157c78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x157c7c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x157c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x157c80: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x157c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x157c84: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x157c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x157c88: 0xc055b1c  jal         func_156C70
    ctx->pc = 0x157C88u;
    SET_GPR_U32(ctx, 31, 0x157C90u);
    ctx->pc = 0x157C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157C88u;
    // 0x157c8c: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C70u, 0x157C88u, 0x157C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157C90u;
label_157c90:
    // 0x157c90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x157c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157c94: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x157c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x157c98: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x157c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x157c9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x157c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x157ca0: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x157ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x157ca4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x157ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x157ca8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x157CA8u;
    {
        const bool branch_taken_0x157ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157CA8u;
        // 0x157cac: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157ca8) {
            ctx->pc = 0x157D14u;
            goto label_157d14;
        }
    }
    ctx->pc = 0x157CB0u;
label_157cb0:
    // 0x157cb0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x157cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x157cb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157cb8: 0x90460001  lbu         $a2, 0x1($v0)
    ctx->pc = 0x157cb8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x157cbc: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x157cbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x157cc0: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x157cc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157cc4: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x157cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x157cc8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x157cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157ccc: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x157cccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x157cd0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x157cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x157cd4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x157cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x157cd8: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x157cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x157cdc: 0xc055b1c  jal         func_156C70
    ctx->pc = 0x157CDCu;
    SET_GPR_U32(ctx, 31, 0x157CE4u);
    ctx->pc = 0x157CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157CDCu;
    // 0x157ce0: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C70u, 0x157CDCu, 0x157CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157CE4u;
label_157ce4:
    // 0x157ce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x157ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157ce8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x157ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x157cec: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x157cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x157cf0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x157CF0u;
    {
        const bool branch_taken_0x157cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157CF0u;
        // 0x157cf4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157cf0) {
            ctx->pc = 0x157D78u;
            goto label_157d78;
        }
    }
    ctx->pc = 0x157CF8u;
    // 0x157cf8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x157cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x157cfc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x157cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157d00: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x157d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x157d04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x157d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x157d08: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x157d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x157d0c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x157d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x157d10: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x157d10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_157d14:
    // 0x157d14: 0x8ca2b23c  lw          $v0, -0x4DC4($a1)
    ctx->pc = 0x157d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294947388)));
    // 0x157d18: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x157d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x157d1c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x157d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x157d20: 0x5040ffbd  beql        $v0, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x157D20u;
    {
        const bool branch_taken_0x157d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157d20) {
            ctx->pc = 0x157D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157D20u;
            // 0x157d24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157c18;
        }
    }
    ctx->pc = 0x157D28u;
    // 0x157d28: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x157d28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x157d2c: 0x234982a  slt         $s3, $s1, $s4
    ctx->pc = 0x157d2cu;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x157d30: 0x5660ffc7  bnel        $s3, $zero, . + 4 + (-0x39 << 2)
    ctx->pc = 0x157D30u;
    {
        const bool branch_taken_0x157d30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x157d30) {
            ctx->pc = 0x157D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157D30u;
            // 0x157d34: 0x8203000f  lb          $v1, 0xF($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157c50;
        }
    }
    ctx->pc = 0x157D38u;
label_157d38:
    // 0x157d38: 0x1660001e  bnez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x157D38u;
    {
        const bool branch_taken_0x157d38 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x157D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D38u;
        // 0x157d3c: 0x8ec2b248  lw          $v0, -0x4DB8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294947400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157d38) {
            ctx->pc = 0x157DB4u;
            goto label_157db4;
        }
    }
    ctx->pc = 0x157D40u;
    // 0x157d40: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x157d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x157d44: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x157d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_157d48:
    // 0x157d48: 0x2451b240  addiu       $s1, $v0, -0x4DC0
    ctx->pc = 0x157d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947392));
    // 0x157d4c: 0x8c65b254  lw          $a1, -0x4DAC($v1)
    ctx->pc = 0x157d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947412)));
    // 0x157d50: 0x8ee6b250  lw          $a2, -0x4DB0($s7)
    ctx->pc = 0x157d50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294947408)));
    // 0x157d54: 0xc0562a8  jal         func_158AA0
    ctx->pc = 0x157D54u;
    SET_GPR_U32(ctx, 31, 0x157D5Cu);
    ctx->pc = 0x157D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D54u;
    // 0x157d58: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158AA0u, 0x157D54u, 0x157D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D5Cu;
label_157d5c:
    // 0x157d5c: 0x4430012  bgezl       $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x157D5Cu;
    {
        const bool branch_taken_0x157d5c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x157d5c) {
            ctx->pc = 0x157D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157D5Cu;
            // 0x157d60: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157DA8u;
            goto label_157da8;
        }
    }
    ctx->pc = 0x157D64u;
    // 0x157d64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157d68: 0xc055e18  jal         func_157860
    ctx->pc = 0x157D68u;
    SET_GPR_U32(ctx, 31, 0x157D70u);
    ctx->pc = 0x157D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D68u;
    // 0x157d6c: 0xaec2b248  sw          $v0, -0x4DB8($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294947400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157860u, 0x157D68u, 0x157D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D70u;
label_157d70:
    // 0x157d70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x157D70u;
    {
        const bool branch_taken_0x157d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D70u;
        // 0x157d74: 0x8ec2b248  lw          $v0, -0x4DB8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294947400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157d70) {
            ctx->pc = 0x157DB4u;
            goto label_157db4;
        }
    }
    ctx->pc = 0x157D78u;
label_157d78:
    // 0x157d78: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157d78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157d7c: 0x26d0b248  addiu       $s0, $s6, -0x4DB8
    ctx->pc = 0x157d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294947400));
    // 0x157d80: 0x2484a0a8  addiu       $a0, $a0, -0x5F58
    ctx->pc = 0x157d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942888));
label_157d84:
    // 0x157d84: 0xc055a16  jal         func_156858
    ctx->pc = 0x157D84u;
    SET_GPR_U32(ctx, 31, 0x157D8Cu);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157D84u, 0x157D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D8Cu;
label_157d8c:
    // 0x157d8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157d90: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x157d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_157d94:
    // 0x157d94: 0xc055e18  jal         func_157860
    ctx->pc = 0x157D94u;
    SET_GPR_U32(ctx, 31, 0x157D9Cu);
    ctx->pc = 0x157860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157860u, 0x157D94u, 0x157D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D9Cu;
label_157d9c:
    // 0x157d9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x157D9Cu;
    {
        const bool branch_taken_0x157d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D9Cu;
        // 0x157da0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157d9c) {
            ctx->pc = 0x157DB4u;
            goto label_157db4;
        }
    }
    ctx->pc = 0x157DA4u;
    // 0x157da4: 0x0  nop
    ctx->pc = 0x157da4u;
    // NOP
label_157da8:
    // 0x157da8: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x157da8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x157dac: 0xaec3b248  sw          $v1, -0x4DB8($s6)
    ctx->pc = 0x157dacu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294947400), GPR_U32(ctx, 3));
    // 0x157db0: 0x8ec2b248  lw          $v0, -0x4DB8($s6)
    ctx->pc = 0x157db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294947400)));
label_157db4:
    // 0x157db4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x157db4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157db8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x157db8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x157dbc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x157dbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157dc0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x157dc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157dc4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x157dc4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x157dc8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x157dc8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157dcc: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x157dccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x157dd0: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x157dd0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x157dd4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x157dd4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x157dd8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x157dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x157ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x157DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157DDCu;
        // 0x157de0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157DE4u;
    // 0x157de4: 0x0  nop
    ctx->pc = 0x157de4u;
    // NOP
    // 0x157de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157dec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157df0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x157df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x157df4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x157DF4u;
    SET_GPR_U32(ctx, 31, 0x157DFCu);
    ctx->pc = 0x157DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157DF4u;
    // 0x157df8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x157DF4u, 0x157DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157DFCu;
label_157dfc:
    // 0x157dfc: 0xc055f88  jal         func_157E20
    ctx->pc = 0x157DFCu;
    SET_GPR_U32(ctx, 31, 0x157E04u);
    ctx->pc = 0x157E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157DFCu;
    // 0x157e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157E20u, 0x157DFCu, 0x157E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E04u;
label_157e04:
    // 0x157e04: 0xc0565da  jal         func_159768
    ctx->pc = 0x157E04u;
    SET_GPR_U32(ctx, 31, 0x157E0Cu);
    ctx->pc = 0x157E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E04u;
    // 0x157e08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x157E04u, 0x157E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E0Cu;
label_157e0c:
    // 0x157e0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157e10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x157e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157e14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157e14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157e18: 0x3e00008  jr          $ra
    ctx->pc = 0x157E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E18u;
        // 0x157e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157E20u;
}
