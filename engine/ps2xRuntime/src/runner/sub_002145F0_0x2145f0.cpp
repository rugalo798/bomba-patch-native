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

// Function: sub_002145F0
// Address: 0x2145f0 - 0x214830
void sub_002145F0_0x2145f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002145F0_0x2145f0");
#endif

    switch (ctx->pc) {
        case 0x214620u: goto label_214620;
        case 0x21462cu: goto label_21462c;
        case 0x214678u: goto label_214678;
        case 0x2146c4u: goto label_2146c4;
        case 0x2146d8u: goto label_2146d8;
        case 0x2146e0u: goto label_2146e0;
        case 0x2146ecu: goto label_2146ec;
        case 0x214710u: goto label_214710;
        case 0x214728u: goto label_214728;
        case 0x21475cu: goto label_21475c;
        case 0x2147b8u: goto label_2147b8;
        case 0x214804u: goto label_214804;
        case 0x214810u: goto label_214810;
        case 0x214818u: goto label_214818;
        case 0x214820u: goto label_214820;
        default: break;
    }

    ctx->pc = 0x2145f0u;

    // 0x2145f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2145f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2145f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2145f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2145f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2145f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2145fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2145fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x214600: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x214600u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214604: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x214604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x214608: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x214608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21460c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214610: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x214610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214614: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x214614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214618: 0xc045786  jal         func_115E18
    ctx->pc = 0x214618u;
    SET_GPR_U32(ctx, 31, 0x214620u);
    ctx->pc = 0x21461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214618u;
    // 0x21461c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E18u, 0x214618u, 0x214620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214620u;
label_214620:
    // 0x214620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x214620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214624: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x214624u;
    SET_GPR_U32(ctx, 31, 0x21462Cu);
    ctx->pc = 0x214628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214624u;
    // 0x214628: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x214624u, 0x21462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21462Cu;
label_21462c:
    // 0x21462c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214630: 0x52420011  beql        $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x214630u;
    {
        const bool branch_taken_0x214630 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x214630) {
            ctx->pc = 0x214634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214630u;
            // 0x214634: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214678u;
            goto label_214678;
        }
    }
    ctx->pc = 0x214638u;
    // 0x214638: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x214638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x21463c: 0x2841fff6  slti        $at, $v0, -0xA
    ctx->pc = 0x21463cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x214640: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x214640u;
    {
        const bool branch_taken_0x214640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214640) {
            ctx->pc = 0x2146ACu;
            goto label_2146ac;
        }
    }
    ctx->pc = 0x214648u;
    // 0x214648: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x214648u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x21464c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21464cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214650: 0x8624000e  lh          $a0, 0xE($s1)
    ctx->pc = 0x214650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x214654: 0x24427540  addiu       $v0, $v0, 0x7540
    ctx->pc = 0x214654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x214658: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x214658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21465c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x21465cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x214660: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x214660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214664: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x214664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214668: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x214668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21466c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x21466cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x214670: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x214670u;
    {
        const bool branch_taken_0x214670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214670u;
        // 0x214674: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214670) {
            ctx->pc = 0x2146ACu;
            goto label_2146ac;
        }
    }
    ctx->pc = 0x214678u;
label_214678:
    // 0x214678: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x214678u;
    {
        const bool branch_taken_0x214678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214678) {
            ctx->pc = 0x2146ACu;
            goto label_2146ac;
        }
    }
    ctx->pc = 0x214680u;
    // 0x214680: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x214680u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x214684: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214688: 0x8624000e  lh          $a0, 0xE($s1)
    ctx->pc = 0x214688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x21468c: 0x24427540  addiu       $v0, $v0, 0x7540
    ctx->pc = 0x21468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x214690: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x214690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x214694: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x214694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x214698: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x214698u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21469c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21469cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2146a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2146a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2146a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2146a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2146a8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2146a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2146ac:
    // 0x2146ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2146acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2146b0: 0x8c427c24  lw          $v0, 0x7C24($v0)
    ctx->pc = 0x2146b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C24u));
    // 0x2146b4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2146B4u;
    {
        const bool branch_taken_0x2146b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2146b4) {
            ctx->pc = 0x2146B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2146B4u;
            // 0x2146b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2146C4u;
            goto label_2146c4;
        }
    }
    ctx->pc = 0x2146BCu;
    // 0x2146bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2146BCu;
    {
        const bool branch_taken_0x2146bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2146C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146BCu;
        // 0x2146c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2146bc) {
            ctx->pc = 0x2146E0u;
            goto label_2146e0;
        }
    }
    ctx->pc = 0x2146C4u;
label_2146c4:
    // 0x2146c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2146c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2146c8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2146c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2146cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2146ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2146d0: 0xc085144  jal         func_214510
    ctx->pc = 0x2146D0u;
    SET_GPR_U32(ctx, 31, 0x2146D8u);
    ctx->pc = 0x2146D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2146D0u;
    // 0x2146d4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214510u, 0x2146D0u, 0x2146D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2146D8u;
label_2146d8:
    // 0x2146d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2146D8u;
    {
        const bool branch_taken_0x2146d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2146DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2146D8u;
        // 0x2146dc: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2146d8) {
            ctx->pc = 0x2146F0u;
            goto label_2146f0;
        }
    }
    ctx->pc = 0x2146E0u;
label_2146e0:
    // 0x2146e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2146e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2146e4: 0xc0850d4  jal         func_214350
    ctx->pc = 0x2146E4u;
    SET_GPR_U32(ctx, 31, 0x2146ECu);
    ctx->pc = 0x2146E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2146E4u;
    // 0x2146e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214350u, 0x2146E4u, 0x2146ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2146ECu;
label_2146ec:
    // 0x2146ec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2146ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2146f0:
    // 0x2146f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2146f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2146f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2146f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2146f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2146f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2146fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2146fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214704: 0x3e00008  jr          $ra
    ctx->pc = 0x214704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214704u;
        // 0x214708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21470Cu;
    // 0x21470c: 0x0  nop
    ctx->pc = 0x21470cu;
    // NOP
label_214710:
    // 0x214710: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x214710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214714: 0x8c8b0018  lw          $t3, 0x18($a0)
    ctx->pc = 0x214714u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x214718: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214718u;
    {
        const bool branch_taken_0x214718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x21471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214718u;
        // 0x21471c: 0x8c8d001c  lw          $t5, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214718) {
            ctx->pc = 0x214728u;
            goto label_214728;
        }
    }
    ctx->pc = 0x214720u;
    // 0x214720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214720u;
    {
        const bool branch_taken_0x214720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214720u;
        // 0x214724: 0x240f2000  addiu       $t7, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214720) {
            ctx->pc = 0x21472Cu;
            goto label_21472c;
        }
    }
    ctx->pc = 0x214728u;
label_214728:
    // 0x214728: 0x240f0400  addiu       $t7, $zero, 0x400
    ctx->pc = 0x214728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_21472c:
    // 0x21472c: 0xb082a  slt         $at, $zero, $t3
    ctx->pc = 0x21472cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x214730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214734: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x214734u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214738: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x214738u;
    {
        const bool branch_taken_0x214738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214738u;
        // 0x21473c: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214738) {
            ctx->pc = 0x2147B0u;
            goto label_2147b0;
        }
    }
    ctx->pc = 0x214740u;
    // 0x214740: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x214740u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214744: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x214744u;
    {
        const bool branch_taken_0x214744 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x214748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214744u;
        // 0x214748: 0xf5283  sra         $t2, $t7, 10 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 15), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214744) {
            ctx->pc = 0x214754u;
            goto label_214754;
        }
    }
    ctx->pc = 0x21474Cu;
    // 0x21474c: 0x25e303ff  addiu       $v1, $t7, 0x3FF
    ctx->pc = 0x21474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1023));
    // 0x214750: 0x35283  sra         $t2, $v1, 10
    ctx->pc = 0x214750u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 10));
label_214754:
    // 0x214754: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x214754u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214758: 0x25e4ffff  addiu       $a0, $t7, -0x1
    ctx->pc = 0x214758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_21475c:
    // 0x21475c: 0x8da30018  lw          $v1, 0x18($t5)
    ctx->pc = 0x21475cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x214760: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214760u;
    {
        const bool branch_taken_0x214760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214760u;
        // 0x214764: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214760) {
            ctx->pc = 0x214770u;
            goto label_214770;
        }
    }
    ctx->pc = 0x214768u;
    // 0x214768: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x214768u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21476c: 0x0  nop
    ctx->pc = 0x21476cu;
    // NOP
label_214770:
    // 0x214770: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x214770u;
    {
        const bool branch_taken_0x214770 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x214770) {
            ctx->pc = 0x214798u;
            goto label_214798;
        }
    }
    ctx->pc = 0x214778u;
    // 0x214778: 0x8d83001c  lw          $v1, 0x1C($t4)
    ctx->pc = 0x214778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x21477c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21477cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214780: 0x6f001a  div         $zero, $v1, $t7
    ctx->pc = 0x214780u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x214784: 0x1812  mflo        $v1
    ctx->pc = 0x214784u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x214788: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x214788u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x21478c: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x21478cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x214790: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214794: 0x0  nop
    ctx->pc = 0x214794u;
    // NOP
label_214798:
    // 0x214798: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x214798u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x21479c: 0x30b182a  slt         $v1, $t8, $t3
    ctx->pc = 0x21479cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x2147a0: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x2147a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x2147a4: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2147A4u;
    {
        const bool branch_taken_0x2147a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2147A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147A4u;
        // 0x2147a8: 0x258c0020  addiu       $t4, $t4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2147a4) {
            ctx->pc = 0x21475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21475c;
        }
    }
    ctx->pc = 0x2147ACu;
    // 0x2147ac: 0x0  nop
    ctx->pc = 0x2147acu;
    // NOP
label_2147b0:
    // 0x2147b0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2147B0u;
    {
        const bool branch_taken_0x2147b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2147b0) {
            ctx->pc = 0x214810u;
            goto label_214810;
        }
    }
    ctx->pc = 0x2147B8u;
label_2147b8:
    // 0x2147b8: 0x54a30017  bnel        $a1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2147B8u;
    {
        const bool branch_taken_0x2147b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2147b8) {
            ctx->pc = 0x2147BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2147B8u;
            // 0x2147bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214818u;
            goto label_214818;
        }
    }
    ctx->pc = 0x2147C0u;
    // 0x2147c0: 0x27230002  addiu       $v1, $t9, 0x2
    ctx->pc = 0x2147c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 2));
    // 0x2147c4: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2147c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2147c8: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2147C8u;
    {
        const bool branch_taken_0x2147c8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2147c8) {
            ctx->pc = 0x2147CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2147C8u;
            // 0x2147cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2147D0u;
            goto label_2147d0;
        }
    }
    ctx->pc = 0x2147D0u;
label_2147d0:
    // 0x2147d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2147d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2147d4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2147D4u;
    {
        const bool branch_taken_0x2147d4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2147D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147D4u;
        // 0x2147d8: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2147d4) {
            ctx->pc = 0x2147E4u;
            goto label_2147e4;
        }
    }
    ctx->pc = 0x2147DCu;
    // 0x2147dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2147dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2147e0: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2147e0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2147e4:
    // 0x2147e4: 0x1071823  subu        $v1, $t0, $a3
    ctx->pc = 0x2147e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2147e8: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2147E8u;
    {
        const bool branch_taken_0x2147e8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2147e8) {
            ctx->pc = 0x2147ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2147E8u;
            // 0x2147ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2147F0u;
            goto label_2147f0;
        }
    }
    ctx->pc = 0x2147F0u;
label_2147f0:
    // 0x2147f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2147f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2147f4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2147F4u;
    {
        const bool branch_taken_0x2147f4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2147F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2147F4u;
        // 0x2147f8: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2147f4) {
            ctx->pc = 0x214804u;
            goto label_214804;
        }
    }
    ctx->pc = 0x2147FCu;
    // 0x2147fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2147fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214800: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x214800u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_214804:
    // 0x214804: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x214804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x214808: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x214808u;
    {
        const bool branch_taken_0x214808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214808u;
        // 0x21480c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214808) {
            ctx->pc = 0x214820u;
            goto label_214820;
        }
    }
    ctx->pc = 0x214810u;
label_214810:
    // 0x214810: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x214810u;
    {
        const bool branch_taken_0x214810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214810u;
        // 0x214814: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214810) {
            ctx->pc = 0x2147B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2147b8;
        }
    }
    ctx->pc = 0x214818u;
label_214818:
    // 0x214818: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x214818u;
    {
        const bool branch_taken_0x214818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214818u;
        // 0x21481c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214818) {
            ctx->pc = 0x214804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214804;
        }
    }
    ctx->pc = 0x214820u;
label_214820:
    // 0x214820: 0x3e00008  jr          $ra
    ctx->pc = 0x214820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214828u;
    // 0x214828: 0x0  nop
    ctx->pc = 0x214828u;
    // NOP
    // 0x21482c: 0x0  nop
    ctx->pc = 0x21482cu;
    // NOP
    ctx->pc = 0x214830u;
}
