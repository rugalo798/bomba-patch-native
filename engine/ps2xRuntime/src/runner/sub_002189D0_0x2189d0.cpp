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

// Function: sub_002189D0
// Address: 0x2189d0 - 0x218c10
void sub_002189D0_0x2189d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002189D0_0x2189d0");
#endif

    switch (ctx->pc) {
        case 0x2189e4u: goto label_2189e4;
        case 0x218a0cu: goto label_218a0c;
        case 0x218a20u: goto label_218a20;
        case 0x218a5cu: goto label_218a5c;
        case 0x218a64u: goto label_218a64;
        case 0x218aa8u: goto label_218aa8;
        case 0x218ad0u: goto label_218ad0;
        case 0x218b00u: goto label_218b00;
        case 0x218b10u: goto label_218b10;
        case 0x218b18u: goto label_218b18;
        case 0x218b40u: goto label_218b40;
        case 0x218b50u: goto label_218b50;
        case 0x218b60u: goto label_218b60;
        case 0x218b88u: goto label_218b88;
        case 0x218b9cu: goto label_218b9c;
        case 0x218ba4u: goto label_218ba4;
        case 0x218bacu: goto label_218bac;
        case 0x218bd4u: goto label_218bd4;
        case 0x218be8u: goto label_218be8;
        default: break;
    }

    ctx->pc = 0x2189d0u;

    // 0x2189d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2189d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2189d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2189d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2189d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2189d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2189dc: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x2189DCu;
    SET_GPR_U32(ctx, 31, 0x2189E4u);
    ctx->pc = 0x2189E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2189DCu;
    // 0x2189e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x2189DCu, 0x2189E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189E4u;
label_2189e4:
    // 0x2189e4: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2189e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2189e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2189e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2189ec: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x2189ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2189f0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2189f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2189f4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2189f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2189f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2189f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2189fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2189FCu;
    {
        const bool branch_taken_0x2189fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x218A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189FCu;
        // 0x218a00: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189fc) {
            ctx->pc = 0x218A0Cu;
            goto label_218a0c;
        }
    }
    ctx->pc = 0x218A04u;
    // 0x218a04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218A04u;
    {
        const bool branch_taken_0x218a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218A04u;
        // 0x218a08: 0x90420052  lbu         $v0, 0x52($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218a04) {
            ctx->pc = 0x218A10u;
            goto label_218a10;
        }
    }
    ctx->pc = 0x218A0Cu;
label_218a0c:
    // 0x218a0c: 0x90420053  lbu         $v0, 0x53($v0)
    ctx->pc = 0x218a0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 83)));
label_218a10:
    // 0x218a10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218a14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218a18: 0x3e00008  jr          $ra
    ctx->pc = 0x218A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218A18u;
        // 0x218a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218A20u;
label_218a20:
    // 0x218a20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x218a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x218a24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x218a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x218a28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x218a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x218a2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x218a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x218a30: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x218a30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x218a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x218a38: 0x2a82001c  slti        $v0, $s4, 0x1C
    ctx->pc = 0x218a38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x218a3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x218a40: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x218a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x218a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218a48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x218a48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a4c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218A4Cu;
    {
        const bool branch_taken_0x218a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x218A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218A4Cu;
        // 0x218a50: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218a4c) {
            ctx->pc = 0x218A5Cu;
            goto label_218a5c;
        }
    }
    ctx->pc = 0x218A54u;
    // 0x218a54: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x218A54u;
    {
        const bool branch_taken_0x218a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218A54u;
        // 0x218a58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218a54) {
            ctx->pc = 0x218BECu;
            goto label_218bec;
        }
    }
    ctx->pc = 0x218A5Cu;
label_218a5c:
    // 0x218a5c: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218A5Cu;
    SET_GPR_U32(ctx, 31, 0x218A64u);
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218A5Cu, 0x218A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A64u;
label_218a64:
    // 0x218a64: 0x2a81001c  slti        $at, $s4, 0x1C
    ctx->pc = 0x218a64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x218a68: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x218A68u;
    {
        const bool branch_taken_0x218a68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218a68) {
            ctx->pc = 0x218A88u;
            goto label_218a88;
        }
    }
    ctx->pc = 0x218A70u;
    // 0x218a70: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x218a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x218a74: 0x742023  subu        $a0, $v1, $s4
    ctx->pc = 0x218a74u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x218a78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x218a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218a7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x218a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218a80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218a84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_218a88:
    // 0x218a88: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x218A88u;
    {
        const bool branch_taken_0x218a88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x218a88) {
            ctx->pc = 0x218A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218A88u;
            // 0x218a8c: 0x24420015  addiu       $v0, $v0, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218A90u;
            goto label_218a90;
        }
    }
    ctx->pc = 0x218A90u;
label_218a90:
    // 0x218a90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x218a90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218a98: 0x5642001f  bnel        $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x218A98u;
    {
        const bool branch_taken_0x218a98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x218a98) {
            ctx->pc = 0x218A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218A98u;
            // 0x218a9c: 0x2a81001c  slti        $at, $s4, 0x1C (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)28) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x218B18u;
            goto label_218b18;
        }
    }
    ctx->pc = 0x218AA0u;
    // 0x218aa0: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218AA0u;
    SET_GPR_U32(ctx, 31, 0x218AA8u);
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218AA0u, 0x218AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AA8u;
label_218aa8:
    // 0x218aa8: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x218aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x218aac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218ab0: 0x942823  subu        $a1, $a0, $s4
    ctx->pc = 0x218ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x218ab4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x218ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x218ab8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x218ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x218abc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x218abcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218ac0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218AC0u;
    {
        const bool branch_taken_0x218ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x218AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218AC0u;
        // 0x218ac4: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218ac0) {
            ctx->pc = 0x218AD0u;
            goto label_218ad0;
        }
    }
    ctx->pc = 0x218AC8u;
    // 0x218ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218AC8u;
    {
        const bool branch_taken_0x218ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218AC8u;
        // 0x218acc: 0xa0400052  sb          $zero, 0x52($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218ac8) {
            ctx->pc = 0x218AD4u;
            goto label_218ad4;
        }
    }
    ctx->pc = 0x218AD0u;
label_218ad0:
    // 0x218ad0: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x218ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 0));
label_218ad4:
    // 0x218ad4: 0x2a81001c  slti        $at, $s4, 0x1C
    ctx->pc = 0x218ad4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x218ad8: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x218AD8u;
    {
        const bool branch_taken_0x218ad8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218ad8) {
            ctx->pc = 0x218ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218AD8u;
            // 0x218adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218B00u;
            goto label_218b00;
        }
    }
    ctx->pc = 0x218AE0u;
    // 0x218ae0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x218ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x218ae4: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x218ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x218ae8: 0x2463c050  addiu       $v1, $v1, -0x3FB0
    ctx->pc = 0x218ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x218aec: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x218aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x218af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218af4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218af8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x218AF8u;
    SET_GPR_U32(ctx, 31, 0x218B00u);
    ctx->pc = 0x218AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AF8u;
    // 0x218afc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x218AF8u, 0x218B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B00u;
label_218b00:
    // 0x218b00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x218b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x218b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b08: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x218B08u;
    SET_GPR_U32(ctx, 31, 0x218B10u);
    ctx->pc = 0x218B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B08u;
    // 0x218b0c: 0x2406003d  addiu       $a2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x218B08u, 0x218B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B10u;
label_218b10:
    // 0x218b10: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x218B10u;
    {
        const bool branch_taken_0x218b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B10u;
        // 0x218b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b10) {
            ctx->pc = 0x218BECu;
            goto label_218bec;
        }
    }
    ctx->pc = 0x218B18u;
label_218b18:
    // 0x218b18: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x218B18u;
    {
        const bool branch_taken_0x218b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218b18) {
            ctx->pc = 0x218B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x218B18u;
            // 0x218b1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x218B40u;
            goto label_218b40;
        }
    }
    ctx->pc = 0x218B20u;
    // 0x218b20: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x218b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x218b24: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x218b24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x218b28: 0x2463c050  addiu       $v1, $v1, -0x3FB0
    ctx->pc = 0x218b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x218b2c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x218b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x218b30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218b34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218b38: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x218B38u;
    SET_GPR_U32(ctx, 31, 0x218B40u);
    ctx->pc = 0x218B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B38u;
    // 0x218b3c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x218B38u, 0x218B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B40u;
label_218b40:
    // 0x218b40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x218b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b48: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x218B48u;
    SET_GPR_U32(ctx, 31, 0x218B50u);
    ctx->pc = 0x218B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B48u;
    // 0x218b4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x218B48u, 0x218B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B50u;
label_218b50:
    // 0x218b50: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x218B50u;
    {
        const bool branch_taken_0x218b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x218b50) {
            ctx->pc = 0x218BA4u;
            goto label_218ba4;
        }
    }
    ctx->pc = 0x218B58u;
    // 0x218b58: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218B58u;
    SET_GPR_U32(ctx, 31, 0x218B60u);
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218B58u, 0x218B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B60u;
label_218b60:
    // 0x218b60: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x218b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x218b64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218b68: 0x942823  subu        $a1, $a0, $s4
    ctx->pc = 0x218b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x218b6c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x218b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x218b70: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x218b70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x218b74: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x218b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218b78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218B78u;
    {
        const bool branch_taken_0x218b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x218B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B78u;
        // 0x218b7c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b78) {
            ctx->pc = 0x218B88u;
            goto label_218b88;
        }
    }
    ctx->pc = 0x218B80u;
    // 0x218b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218B80u;
    {
        const bool branch_taken_0x218b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B80u;
        // 0x218b84: 0xa0400052  sb          $zero, 0x52($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b80) {
            ctx->pc = 0x218B8Cu;
            goto label_218b8c;
        }
    }
    ctx->pc = 0x218B88u;
label_218b88:
    // 0x218b88: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x218b88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 0));
label_218b8c:
    // 0x218b8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x218b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b94: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x218B94u;
    SET_GPR_U32(ctx, 31, 0x218B9Cu);
    ctx->pc = 0x218B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B94u;
    // 0x218b98: 0x2406003d  addiu       $a2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x218B94u, 0x218B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B9Cu;
label_218b9c:
    // 0x218b9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x218B9Cu;
    {
        const bool branch_taken_0x218b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218b9c) {
            ctx->pc = 0x218BE8u;
            goto label_218be8;
        }
    }
    ctx->pc = 0x218BA4u;
label_218ba4:
    // 0x218ba4: 0xc086e5c  jal         func_21B970
    ctx->pc = 0x218BA4u;
    SET_GPR_U32(ctx, 31, 0x218BACu);
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x218BA4u, 0x218BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BACu;
label_218bac:
    // 0x218bac: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x218bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x218bb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218bb4: 0x942823  subu        $a1, $a0, $s4
    ctx->pc = 0x218bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x218bb8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x218bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x218bbc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x218bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x218bc0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x218bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x218bc4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218BC4u;
    {
        const bool branch_taken_0x218bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x218BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218BC4u;
        // 0x218bc8: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218bc4) {
            ctx->pc = 0x218BD4u;
            goto label_218bd4;
        }
    }
    ctx->pc = 0x218BCCu;
    // 0x218bcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218BCCu;
    {
        const bool branch_taken_0x218bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218BCCu;
        // 0x218bd0: 0xa0430052  sb          $v1, 0x52($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 82), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218bcc) {
            ctx->pc = 0x218BD8u;
            goto label_218bd8;
        }
    }
    ctx->pc = 0x218BD4u;
label_218bd4:
    // 0x218bd4: 0xa0430053  sb          $v1, 0x53($v0)
    ctx->pc = 0x218bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 3));
label_218bd8:
    // 0x218bd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x218bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218bdc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x218bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218be0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x218BE0u;
    SET_GPR_U32(ctx, 31, 0x218BE8u);
    ctx->pc = 0x218BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218BE0u;
    // 0x218be4: 0x2406003d  addiu       $a2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x218BE0u, 0x218BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218BE8u;
label_218be8:
    // 0x218be8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218bec:
    // 0x218bec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x218becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218bf0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x218bf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218bf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x218bf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218bf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x218bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218bfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218c00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218c04: 0x3e00008  jr          $ra
    ctx->pc = 0x218C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218C04u;
        // 0x218c08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218C0Cu;
    // 0x218c0c: 0x0  nop
    ctx->pc = 0x218c0cu;
    // NOP
    ctx->pc = 0x218c10u;
}
