#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CCBA0
// Address: 0x8ccba0 - 0x8ccd40
void title_sub_008CCBA0_0x8ccba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CCBA0_0x8ccba0");
#endif

    switch (ctx->pc) {
        case 0x8ccc10u: goto label_8ccc10;
        case 0x8ccc28u: goto label_8ccc28;
        case 0x8ccc34u: goto label_8ccc34;
        case 0x8ccc6cu: goto label_8ccc6c;
        case 0x8ccc78u: goto label_8ccc78;
        case 0x8cccd0u: goto label_8cccd0;
        case 0x8cccfcu: goto label_8cccfc;
        default: break;
    }

    ctx->pc = 0x8ccba0u;

    // 0x8ccba0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8ccba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8ccba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8ccba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ccba8: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x8ccba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x8ccbac: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x8ccbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x8ccbb0: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x8ccbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x8ccbb4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x8ccbb4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccbb8: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x8ccbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x8ccbbc: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x8ccbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x8ccbc0: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x8ccbc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccbc4: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x8ccbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x8ccbc8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x8ccbc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccbcc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8ccbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8ccbd0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x8ccbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x8ccbd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8ccbd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccbd8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x8ccbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x8ccbdc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x8ccbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccbe0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8ccbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x8ccbe4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x8ccbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x8ccbe8: 0x8fb600b0  lw          $s6, 0xB0($sp)
    ctx->pc = 0x8ccbe8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8ccbec: 0x8fb300b8  lw          $s3, 0xB8($sp)
    ctx->pc = 0x8ccbecu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x8ccbf0: 0x1522000d  bne         $t1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8CCBF0u;
    {
        const bool branch_taken_0x8ccbf0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCBF0u;
        // 0x8ccbf4: 0x8fbe00c0  lw          $fp, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccbf0) {
            ctx->pc = 0x8CCC28u;
            goto label_8ccc28;
        }
    }
    ctx->pc = 0x8CCBF8u;
    // 0x8ccbf8: 0x55400036  bnel        $t2, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x8CCBF8u;
    {
        const bool branch_taken_0x8ccbf8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x8ccbf8) {
            ctx->pc = 0x8CCBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCBF8u;
            // 0x8ccbfc: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CCCD4u;
            goto label_8cccd4;
        }
    }
    ctx->pc = 0x8CCC00u;
    // 0x8ccc00: 0x56600034  bnel        $s3, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x8CCC00u;
    {
        const bool branch_taken_0x8ccc00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x8ccc00) {
            ctx->pc = 0x8CCC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CCC00u;
            // 0x8ccc04: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CCCD4u;
            goto label_8cccd4;
        }
    }
    ctx->pc = 0x8CCC08u;
    // 0x8ccc08: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCC08u;
    SET_GPR_U32(ctx, 31, 0x8CCC10u);
    ctx->pc = 0x8CCC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCC08u;
    // 0x8ccc0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCC08u, 0x8CCC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCC10u;
label_8ccc10:
    // 0x8ccc10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x8ccc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ccc14: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x8ccc14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8ccc18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8ccc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ccc1c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x8ccc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x8ccc20: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x8CCC20u;
    {
        const bool branch_taken_0x8ccc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CCC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCC20u;
        // 0x8ccc24: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ccc20) {
            ctx->pc = 0x8CCCD0u;
            goto label_8cccd0;
        }
    }
    ctx->pc = 0x8CCC28u;
label_8ccc28:
    // 0x8ccc28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ccc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc2c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCC2Cu;
    SET_GPR_U32(ctx, 31, 0x8CCC34u);
    ctx->pc = 0x8CCC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCC2Cu;
    // 0x8ccc30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCC2Cu, 0x8CCC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCC34u;
label_8ccc34:
    // 0x8ccc34: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x8ccc34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x8ccc38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8ccc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ccc3c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x8ccc3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x8ccc40: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x8ccc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x8ccc44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ccc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc48: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x8ccc48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x8ccc4c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x8ccc4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8ccc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8ccc54: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x8ccc54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc58: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x8ccc58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc5c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x8ccc5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc60: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x8ccc60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc64: 0xc2331de  jal         func_8CC778
    ctx->pc = 0x8CCC64u;
    SET_GPR_U32(ctx, 31, 0x8CCC6Cu);
    ctx->pc = 0x8CCC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCC64u;
    // 0x8ccc68: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC778u, 0x8CCC64u, 0x8CCC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCC6Cu;
label_8ccc6c:
    // 0x8ccc6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ccc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc70: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CCC70u;
    SET_GPR_U32(ctx, 31, 0x8CCC78u);
    ctx->pc = 0x8CCC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCC70u;
    // 0x8ccc74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CCC70u, 0x8CCC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCC78u;
label_8ccc78:
    // 0x8ccc78: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x8ccc78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x8ccc7c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8ccc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x8ccc80: 0x2912821  addu        $a1, $s4, $s1
    ctx->pc = 0x8ccc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x8ccc84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ccc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc88: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x8ccc88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc8c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x8ccc8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc90: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x8ccc90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc94: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x8ccc94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc98: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x8ccc98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccc9c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8ccc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8ccca0: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8ccca0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8ccca4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x8ccca4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccca8: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8ccca8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cccac: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8cccacu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cccb0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8cccb0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cccb4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8cccb4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cccb8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8cccb8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cccbc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8cccbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cccc0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8cccc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cccc4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8cccc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cccc8: 0x82331de  j           func_8CC778
    ctx->pc = 0x8CCCC8u;
    ctx->pc = 0x8CCCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCCC8u;
    // 0x8ccccc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC778u;
    title_sub_008CC778_0x8cc778(rdram, ctx, runtime); return;
    ctx->pc = 0x8CCCD0u;
label_8cccd0:
    // 0x8cccd0: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x8cccd0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_8cccd4:
    // 0x8cccd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8cccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cccd8: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x8cccd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x8cccdc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x8cccdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccce0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x8ccce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccce4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x8ccce4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ccce8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x8ccce8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cccec: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x8cccecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cccf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8cccf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cccf4: 0xc2331de  jal         func_8CC778
    ctx->pc = 0x8CCCF4u;
    SET_GPR_U32(ctx, 31, 0x8CCCFCu);
    ctx->pc = 0x8CCCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CCCF4u;
    // 0x8cccf8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC778u, 0x8CCCF4u, 0x8CCCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CCCFCu;
label_8cccfc:
    // 0x8cccfc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8cccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8ccd00: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8ccd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8ccd04: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x8ccd04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x8ccd08: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x8ccd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x8ccd0c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8ccd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8ccd10: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8ccd10u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8ccd14: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8ccd14u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8ccd18: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8ccd18u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8ccd1c: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8ccd1cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8ccd20: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8ccd20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8ccd24: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8ccd24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8ccd28: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8ccd28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8ccd2c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8ccd2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8ccd30: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8ccd30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8ccd34: 0x3e00008  jr          $ra
    ctx->pc = 0x8CCD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CCD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CCD34u;
        // 0x8ccd38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CCD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CCD3Cu;
    // 0x8ccd3c: 0x0  nop
    ctx->pc = 0x8ccd3cu;
    // NOP
    ctx->pc = 0x8ccd40u;
}
