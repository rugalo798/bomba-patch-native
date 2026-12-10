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

// Function: sub_00165560
// Address: 0x165560 - 0x165750
void sub_00165560_0x165560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165560_0x165560");
#endif

    switch (ctx->pc) {
        case 0x1655d0u: goto label_1655d0;
        case 0x1655d8u: goto label_1655d8;
        case 0x165610u: goto label_165610;
        case 0x165638u: goto label_165638;
        case 0x165680u: goto label_165680;
        case 0x165694u: goto label_165694;
        case 0x1656b8u: goto label_1656b8;
        case 0x1656f0u: goto label_1656f0;
        case 0x165738u: goto label_165738;
        default: break;
    }

    ctx->pc = 0x165560u;

label_165560:
    // 0x165560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x165560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x165564: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x165564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x165568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x165568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16556c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16556cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x165570: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x165570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165574: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x165574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x165578: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x165578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16557c: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16557Cu;
    {
        const bool branch_taken_0x16557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x165580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16557Cu;
        // 0x165580: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16557c) {
            ctx->pc = 0x165590u;
            goto label_165590;
        }
    }
    ctx->pc = 0x165584u;
    // 0x165584: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x165584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165588: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x165588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x16558c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_165590:
    // 0x165590: 0x5462002c  bnel        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x165590u;
    {
        const bool branch_taken_0x165590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x165590) {
            ctx->pc = 0x165594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165590u;
            // 0x165594: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165644u;
            goto label_165644;
        }
    }
    ctx->pc = 0x165598u;
    // 0x165598: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x165598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x16559c: 0x5451000e  bnel        $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x16559Cu;
    {
        const bool branch_taken_0x16559c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x16559c) {
            ctx->pc = 0x1655A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16559Cu;
            // 0x1655a0: 0x86030036  lh          $v1, 0x36($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1655D8u;
            goto label_1655d8;
        }
    }
    ctx->pc = 0x1655A4u;
    // 0x1655a4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1655a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1655a8: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x1655a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x1655ac: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1655acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1655b0: 0x260a0034  addiu       $t2, $s0, 0x34
    ctx->pc = 0x1655b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1655b4: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x1655b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1655b8: 0x86080030  lh          $t0, 0x30($s0)
    ctx->pc = 0x1655b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1655bc: 0x86090032  lh          $t1, 0x32($s0)
    ctx->pc = 0x1655bcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x1655c0: 0x860b0036  lh          $t3, 0x36($s0)
    ctx->pc = 0x1655c0u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x1655c4: 0x86020038  lh          $v0, 0x38($s0)
    ctx->pc = 0x1655c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1655c8: 0xc055798  jal         func_155E60
    ctx->pc = 0x1655C8u;
    SET_GPR_U32(ctx, 31, 0x1655D0u);
    ctx->pc = 0x1655CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655C8u;
    // 0x1655cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155E60u, 0x1655C8u, 0x1655D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655D0u;
label_1655d0:
    // 0x1655d0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1655D0u;
    {
        const bool branch_taken_0x1655d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1655D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1655D0u;
        // 0x1655d4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1655d0) {
            ctx->pc = 0x165638u;
            goto label_165638;
        }
    }
    ctx->pc = 0x1655D8u;
label_1655d8:
    // 0x1655d8: 0x260c0034  addiu       $t4, $s0, 0x34
    ctx->pc = 0x1655d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1655dc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1655dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1655e0: 0x26070028  addiu       $a3, $s0, 0x28
    ctx->pc = 0x1655e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x1655e4: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1655e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1655e8: 0x2609002c  addiu       $t1, $s0, 0x2C
    ctx->pc = 0x1655e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x1655ec: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x1655ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1655f0: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x1655f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1655f4: 0x860a0030  lh          $t2, 0x30($s0)
    ctx->pc = 0x1655f4u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1655f8: 0x860b0032  lh          $t3, 0x32($s0)
    ctx->pc = 0x1655f8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x1655fc: 0x86020038  lh          $v0, 0x38($s0)
    ctx->pc = 0x1655fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x165600: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x165600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x165604: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x165604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x165608: 0xc0559d4  jal         func_156750
    ctx->pc = 0x165608u;
    SET_GPR_U32(ctx, 31, 0x165610u);
    ctx->pc = 0x16560Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165608u;
    // 0x16560c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156750u, 0x165608u, 0x165610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165610u;
label_165610:
    // 0x165610: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x165610u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x165614: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x165614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x165618: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x165618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16561c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x16561cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x165620: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x165620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x165624: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x165624u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165628: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x165628u;
    {
        const bool branch_taken_0x165628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x16562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165628u;
        // 0x16562c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165628) {
            ctx->pc = 0x16563Cu;
            goto label_16563c;
        }
    }
    ctx->pc = 0x165630u;
    // 0x165630: 0xc059554  jal         func_165550
    ctx->pc = 0x165630u;
    SET_GPR_U32(ctx, 31, 0x165638u);
    ctx->pc = 0x165550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165550u, 0x165630u, 0x165638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165638u;
label_165638:
    // 0x165638: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x165638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16563c:
    // 0x16563c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x16563cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x165640: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x165640u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_165644:
    // 0x165644: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x165644u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x165648: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x165648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16564c: 0x3e00008  jr          $ra
    ctx->pc = 0x16564Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16564Cu;
        // 0x165650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16564Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165654u;
    // 0x165654: 0x0  nop
    ctx->pc = 0x165654u;
    // NOP
    // 0x165658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16565c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x16565cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x165660: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x165660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x165664: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165668: 0x24507408  addiu       $s0, $v0, 0x7408
    ctx->pc = 0x165668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 29704));
    // 0x16566c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16566cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165670: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x165670u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x165674: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165678: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x165678u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16567c: 0x0  nop
    ctx->pc = 0x16567cu;
    // NOP
label_165680:
    // 0x165680: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x165680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x165684: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x165684u;
    {
        const bool branch_taken_0x165684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x165684) {
            ctx->pc = 0x165688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165684u;
            // 0x165688: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165698u;
            goto label_165698;
        }
    }
    ctx->pc = 0x16568Cu;
    // 0x16568c: 0xc059558  jal         func_165560
    ctx->pc = 0x16568Cu;
    SET_GPR_U32(ctx, 31, 0x165694u);
    ctx->pc = 0x165690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16568Cu;
    // 0x165690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165560u;
    goto label_165560;
    ctx->pc = 0x165694u;
label_165694:
    // 0x165694: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x165694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_165698:
    // 0x165698: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x165698u;
    {
        const bool branch_taken_0x165698 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165698u;
        // 0x16569c: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165698) {
            ctx->pc = 0x165680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165680;
        }
    }
    ctx->pc = 0x1656A0u;
    // 0x1656a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1656a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1656a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1656a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1656a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1656a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1656ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1656acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1656b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1656B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1656B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656B0u;
        // 0x1656b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1656B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1656B8u;
label_1656b8:
    // 0x1656b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1656b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1656bc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1656bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1656c0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1656c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1656c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1656c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1656c8: 0x2463ddb0  addiu       $v1, $v1, -0x2250
    ctx->pc = 0x1656c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958512));
    // 0x1656cc: 0x2442b398  addiu       $v0, $v0, -0x4C68
    ctx->pc = 0x1656ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947736));
    // 0x1656d0: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x1656d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x1656d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1656d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1656d8: 0x2610ddc0  addiu       $s0, $s0, -0x2240
    ctx->pc = 0x1656d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958528));
    // 0x1656dc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1656dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4EDDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDDB0u, _value); } while (0);
    // 0x1656e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1656e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1656e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1656e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1656e8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1656E8u;
    SET_GPR_U32(ctx, 31, 0x1656F0u);
    ctx->pc = 0x1656ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1656E8u;
    // 0x1656ec: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1656E8u, 0x1656F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1656F0u;
label_1656f0:
    // 0x1656f0: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x1656f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x1656f4: 0x26040003  addiu       $a0, $s0, 0x3
    ctx->pc = 0x1656f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1656f8: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1656f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1656fc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1656fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x165700: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x165700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x165704: 0x908023  subu        $s0, $a0, $s0
    ctx->pc = 0x165704u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x165708: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16570c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x16570cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x165710: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165710u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165714: 0x2445000f  addiu       $a1, $v0, 0xF
    ctx->pc = 0x165714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x165718: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x165718u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16571c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x16571cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x165720: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x165720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x165724: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x165724u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x165728: 0xace4ddb4  sw          $a0, -0x224C($a3)
    ctx->pc = 0x165728u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294958516), GPR_U32(ctx, 4));
    // 0x16572c: 0xacc2ddb8  sw          $v0, -0x2248($a2)
    ctx->pc = 0x16572cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294958520), GPR_U32(ctx, 2));
    // 0x165730: 0x3e00008  jr          $ra
    ctx->pc = 0x165730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165730u;
        // 0x165734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165738u;
label_165738:
    // 0x165738: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x16573c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x16573cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x165740: 0xac40ddb4  sw          $zero, -0x224C($v0)
    ctx->pc = 0x165740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EDDB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDDB4u, _value); } while (0);
    // 0x165744: 0x3e00008  jr          $ra
    ctx->pc = 0x165744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165744u;
        // 0x165748: 0xac60ddb8  sw          $zero, -0x2248($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294958520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16574Cu;
    // 0x16574c: 0x0  nop
    ctx->pc = 0x16574cu;
    // NOP
    ctx->pc = 0x165750u;
}
