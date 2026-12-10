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

// Function: sub_003027E0
// Address: 0x3027e0 - 0x3028b0
void sub_003027E0_0x3027e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003027E0_0x3027e0");
#endif

    switch (ctx->pc) {
        case 0x302828u: goto label_302828;
        case 0x302840u: goto label_302840;
        case 0x302850u: goto label_302850;
        case 0x30286cu: goto label_30286c;
        case 0x302878u: goto label_302878;
        case 0x302880u: goto label_302880;
        case 0x302890u: goto label_302890;
        default: break;
    }

    ctx->pc = 0x3027e0u;

    // 0x3027e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3027e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3027e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3027e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3027e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3027e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3027ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3027ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3027f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3027f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3027f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3027f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3027f8: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x3027f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3027fc: 0x8c900054  lw          $s0, 0x54($a0)
    ctx->pc = 0x3027fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x302800: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x302800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x302804: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x302804u;
    {
        const bool branch_taken_0x302804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302804u;
        // 0x302808: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302804) {
            ctx->pc = 0x302838u;
            goto label_302838;
        }
    }
    ctx->pc = 0x30280Cu;
    // 0x30280c: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x30280cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x302810: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x302810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x302814: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x302814u;
    {
        const bool branch_taken_0x302814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x302814) {
            ctx->pc = 0x302838u;
            goto label_302838;
        }
    }
    ctx->pc = 0x30281Cu;
    // 0x30281c: 0x92330060  lbu         $s3, 0x60($s1)
    ctx->pc = 0x30281cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x302820: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x302820u;
    SET_GPR_U32(ctx, 31, 0x302828u);
    ctx->pc = 0x302824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302820u;
    // 0x302824: 0x92240078  lbu         $a0, 0x78($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x302820u, 0x302828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302828u;
label_302828:
    // 0x302828: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x302828u;
    {
        const bool branch_taken_0x302828 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x302828) {
            ctx->pc = 0x302838u;
            goto label_302838;
        }
    }
    ctx->pc = 0x302830u;
    // 0x302830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302834: 0xa222004b  sb          $v0, 0x4B($s1)
    ctx->pc = 0x302834u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 2));
label_302838:
    // 0x302838: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x302838u;
    SET_GPR_U32(ctx, 31, 0x302840u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x302838u, 0x302840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302840u;
label_302840:
    // 0x302840: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x302840u;
    {
        const bool branch_taken_0x302840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302840) {
            ctx->pc = 0x302844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302840u;
            // 0x302844: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302850u;
            goto label_302850;
        }
    }
    ctx->pc = 0x302848u;
    // 0x302848: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x302848u;
    {
        const bool branch_taken_0x302848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302848u;
        // 0x30284c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302848) {
            ctx->pc = 0x302894u;
            goto label_302894;
        }
    }
    ctx->pc = 0x302850u;
label_302850:
    // 0x302850: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x302850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x302854: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x302854u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x302858: 0x24a52560  addiu       $a1, $a1, 0x2560
    ctx->pc = 0x302858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9568));
    // 0x30285c: 0x34440064  ori         $a0, $v0, 0x64
    ctx->pc = 0x30285cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)100);
    // 0x302860: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x302860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x302864: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x302864u;
    SET_GPR_U32(ctx, 31, 0x30286Cu);
    ctx->pc = 0x302868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302864u;
    // 0x302868: 0x24e72620  addiu       $a3, $a3, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x302864u, 0x30286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30286Cu;
label_30286c:
    // 0x30286c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30286cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302870: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x302870u;
    SET_GPR_U32(ctx, 31, 0x302878u);
    ctx->pc = 0x302874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302870u;
    // 0x302874: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x302870u, 0x302878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302878u;
label_302878:
    // 0x302878: 0xc0c96c8  jal         func_325B20
    ctx->pc = 0x302878u;
    SET_GPR_U32(ctx, 31, 0x302880u);
    ctx->pc = 0x325B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325B20u, 0x302878u, 0x302880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302880u;
label_302880:
    // 0x302880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302884: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x302884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302888: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x302888u;
    SET_GPR_U32(ctx, 31, 0x302890u);
    ctx->pc = 0x30288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302888u;
    // 0x30288c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x302888u, 0x302890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302890u;
label_302890:
    // 0x302890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_302894:
    // 0x302894: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x302894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x302898: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x302898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30289c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30289cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3028a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3028a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3028a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3028a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3028a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3028A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3028ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3028A8u;
        // 0x3028ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3028A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3028B0u;
}
