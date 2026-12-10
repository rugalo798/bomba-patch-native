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

// Function: sub_0023E620
// Address: 0x23e620 - 0x23e7b0
void sub_0023E620_0x23e620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E620_0x23e620");
#endif

    switch (ctx->pc) {
        case 0x23e670u: goto label_23e670;
        case 0x23e694u: goto label_23e694;
        case 0x23e6c8u: goto label_23e6c8;
        case 0x23e6d4u: goto label_23e6d4;
        case 0x23e6f0u: goto label_23e6f0;
        case 0x23e724u: goto label_23e724;
        case 0x23e748u: goto label_23e748;
        case 0x23e754u: goto label_23e754;
        case 0x23e75cu: goto label_23e75c;
        case 0x23e780u: goto label_23e780;
        case 0x23e78cu: goto label_23e78c;
        default: break;
    }

    ctx->pc = 0x23e620u;

    // 0x23e620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23e620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23e624: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23e624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23e628: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23e628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23e62c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23e62cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e630: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23e630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23e634: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x23e634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23e638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e63c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x23e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23e640: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e644: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e648: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23e648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e64c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e650: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23e650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e654: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x23e654u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e658: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x23e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x23e65c: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x23e65cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23e660: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E660u;
    {
        const bool branch_taken_0x23e660 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x23E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E660u;
        // 0x23e664: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e660) {
            ctx->pc = 0x23E670u;
            goto label_23e670;
        }
    }
    ctx->pc = 0x23E668u;
    // 0x23e668: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23E668u;
    {
        const bool branch_taken_0x23e668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E668u;
        // 0x23e66c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e668) {
            ctx->pc = 0x23E678u;
            goto label_23e678;
        }
    }
    ctx->pc = 0x23E670u;
label_23e670:
    // 0x23e670: 0x42023  negu        $a0, $a0
    ctx->pc = 0x23e670u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x23e674: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23e678:
    // 0x23e678: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23E678u;
    {
        const bool branch_taken_0x23e678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e678) {
            ctx->pc = 0x23E694u;
            goto label_23e694;
        }
    }
    ctx->pc = 0x23E680u;
    // 0x23e680: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e684: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E684u;
    {
        const bool branch_taken_0x23e684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e684) {
            ctx->pc = 0x23E694u;
            goto label_23e694;
        }
    }
    ctx->pc = 0x23E68Cu;
    // 0x23e68c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23E68Cu;
    {
        const bool branch_taken_0x23e68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e68c) {
            ctx->pc = 0x23E6F0u;
            goto label_23e6f0;
        }
    }
    ctx->pc = 0x23E694u;
label_23e694:
    // 0x23e694: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x23e694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x23e698: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x23e698u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23e69c: 0x2463df80  addiu       $v1, $v1, -0x2080
    ctx->pc = 0x23e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958976));
    // 0x23e6a0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e6a4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23e6a8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x23e6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23e6ac: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23E6ACu;
    {
        const bool branch_taken_0x23e6ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e6ac) {
            ctx->pc = 0x23E6C8u;
            goto label_23e6c8;
        }
    }
    ctx->pc = 0x23E6B4u;
    // 0x23e6b4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x23e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23e6b8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E6B8u;
    {
        const bool branch_taken_0x23e6b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e6b8) {
            ctx->pc = 0x23E6C8u;
            goto label_23e6c8;
        }
    }
    ctx->pc = 0x23E6C0u;
    // 0x23e6c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23E6C0u;
    {
        const bool branch_taken_0x23e6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e6c0) {
            ctx->pc = 0x23E6F0u;
            goto label_23e6f0;
        }
    }
    ctx->pc = 0x23E6C8u;
label_23e6c8:
    // 0x23e6c8: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e6cc: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E6CCu;
    SET_GPR_U32(ctx, 31, 0x23E6D4u);
    ctx->pc = 0x23E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E6CCu;
    // 0x23e6d0: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E6CCu, 0x23E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E6D4u;
label_23e6d4:
    // 0x23e6d4: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x23e6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x23e6d8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e6dc: 0x80620032  lb          $v0, 0x32($v1)
    ctx->pc = 0x23e6dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x23e6e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23e6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e6e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x23e6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x23e6e8: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E6E8u;
    SET_GPR_U32(ctx, 31, 0x23E6F0u);
    ctx->pc = 0x23E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E6E8u;
    // 0x23e6ec: 0xa0620032  sb          $v0, 0x32($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E6E8u, 0x23E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E6F0u;
label_23e6f0:
    // 0x23e6f0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x23e6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x23e6f4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x23e6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23e6f8: 0x2463dfc0  addiu       $v1, $v1, -0x2040
    ctx->pc = 0x23e6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959040));
    // 0x23e6fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23e6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23e700: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23e700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23e704: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23e704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e708: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x23E708u;
    {
        const bool branch_taken_0x23e708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e708) {
            ctx->pc = 0x23E70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E708u;
            // 0x23e70c: 0x121840  sll         $v1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E75Cu;
            goto label_23e75c;
        }
    }
    ctx->pc = 0x23E710u;
    // 0x23e710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e714: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E714u;
    {
        const bool branch_taken_0x23e714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23e714) {
            ctx->pc = 0x23E718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E714u;
            // 0x23e718: 0x121840  sll         $v1, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E724u;
            goto label_23e724;
        }
    }
    ctx->pc = 0x23E71Cu;
    // 0x23e71c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23E71Cu;
    {
        const bool branch_taken_0x23e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E71Cu;
        // 0x23e720: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e71c) {
            ctx->pc = 0x23E790u;
            goto label_23e790;
        }
    }
    ctx->pc = 0x23E724u;
label_23e724:
    // 0x23e724: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x23e724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x23e728: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23e728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23e72c: 0x34448400  ori         $a0, $v0, 0x8400
    ctx->pc = 0x23e72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    // 0x23e730: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23e730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e734: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x23e734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x23e738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23e738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e73c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x23e740: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E740u;
    SET_GPR_U32(ctx, 31, 0x23E748u);
    ctx->pc = 0x23E744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E740u;
    // 0x23e744: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E740u, 0x23E748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E748u;
label_23e748:
    // 0x23e748: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e74c: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E74Cu;
    SET_GPR_U32(ctx, 31, 0x23E754u);
    ctx->pc = 0x23E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E74Cu;
    // 0x23e750: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E74Cu, 0x23E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E754u;
label_23e754:
    // 0x23e754: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23E754u;
    {
        const bool branch_taken_0x23e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e754) {
            ctx->pc = 0x23E78Cu;
            goto label_23e78c;
        }
    }
    ctx->pc = 0x23E75Cu;
label_23e75c:
    // 0x23e75c: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e760: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23e760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23e764: 0x34448401  ori         $a0, $v0, 0x8401
    ctx->pc = 0x23e764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    // 0x23e768: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23e768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e76c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x23e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x23e770: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23e770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e774: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23e774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x23e778: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E778u;
    SET_GPR_U32(ctx, 31, 0x23E780u);
    ctx->pc = 0x23E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E778u;
    // 0x23e77c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E778u, 0x23E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E780u;
label_23e780:
    // 0x23e780: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e784: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E784u;
    SET_GPR_U32(ctx, 31, 0x23E78Cu);
    ctx->pc = 0x23E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E784u;
    // 0x23e788: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E784u, 0x23E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E78Cu;
label_23e78c:
    // 0x23e78c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23e78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23e790:
    // 0x23e790: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23e790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23e794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e79c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23e79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23E7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7A0u;
        // 0x23e7a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E7A8u;
    // 0x23e7a8: 0x0  nop
    ctx->pc = 0x23e7a8u;
    // NOP
    // 0x23e7ac: 0x0  nop
    ctx->pc = 0x23e7acu;
    // NOP
    ctx->pc = 0x23e7b0u;
}
