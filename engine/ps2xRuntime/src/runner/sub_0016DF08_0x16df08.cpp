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

// Function: sub_0016DF08
// Address: 0x16df08 - 0x16dfd0
void sub_0016DF08_0x16df08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DF08_0x16df08");
#endif

    switch (ctx->pc) {
        case 0x16df58u: goto label_16df58;
        case 0x16df98u: goto label_16df98;
        case 0x16dfa0u: goto label_16dfa0;
        case 0x16dfa8u: goto label_16dfa8;
        default: break;
    }

    ctx->pc = 0x16df08u;

    // 0x16df08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16df08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16df0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16df0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16df10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16df10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16df14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16df18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16df18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16df1c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x16df1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16df20: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x16DF20u;
    {
        const bool branch_taken_0x16df20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16df20) {
            ctx->pc = 0x16DF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DF20u;
            // 0x16df24: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DF48u;
            goto label_16df48;
        }
    }
    ctx->pc = 0x16DF28u;
    // 0x16df28: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16df28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16df2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16df2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16df30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16df30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16df34: 0x2484d420  addiu       $a0, $a0, -0x2BE0
    ctx->pc = 0x16df34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956064));
    // 0x16df38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16df38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16df3c: 0x805b700  j           func_16DC00
    ctx->pc = 0x16DF3Cu;
    ctx->pc = 0x16DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DF3Cu;
    // 0x16df40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16DF44u;
    // 0x16df44: 0x0  nop
    ctx->pc = 0x16df44u;
    // NOP
label_16df48:
    // 0x16df48: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x16df48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x16df4c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16df50: 0xc057a14  jal         func_15E850
    ctx->pc = 0x16DF50u;
    SET_GPR_U32(ctx, 31, 0x16DF58u);
    ctx->pc = 0x16DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DF50u;
    // 0x16df54: 0x24510038  addiu       $s1, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x16DF50u, 0x16DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DF58u;
label_16df58:
    // 0x16df58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16df58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16df5c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16df5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16df60: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16DF60u;
    {
        const bool branch_taken_0x16df60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x16DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF60u;
        // 0x16df64: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df60) {
            ctx->pc = 0x16DFA8u;
            goto label_16dfa8;
        }
    }
    ctx->pc = 0x16DF68u;
    // 0x16df68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16DF68u;
    {
        const bool branch_taken_0x16df68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF68u;
        // 0x16df6c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df68) {
            ctx->pc = 0x16DF88u;
            goto label_16df88;
        }
    }
    ctx->pc = 0x16DF70u;
    // 0x16df70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16df70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16df74: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16DF74u;
    {
        const bool branch_taken_0x16df74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16df74) {
            ctx->pc = 0x16DF98u;
            goto label_16df98;
        }
    }
    ctx->pc = 0x16DF7Cu;
    // 0x16df7c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16DF7Cu;
    {
        const bool branch_taken_0x16df7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF7Cu;
        // 0x16df80: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df7c) {
            ctx->pc = 0x16DFBCu;
            goto label_16dfbc;
        }
    }
    ctx->pc = 0x16DF84u;
    // 0x16df84: 0x0  nop
    ctx->pc = 0x16df84u;
    // NOP
label_16df88:
    // 0x16df88: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16DF88u;
    {
        const bool branch_taken_0x16df88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16df88) {
            ctx->pc = 0x16DF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DF88u;
            // 0x16df8c: 0xa2040001  sb          $a0, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DFB8u;
            goto label_16dfb8;
        }
    }
    ctx->pc = 0x16DF90u;
    // 0x16df90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16DF90u;
    {
        const bool branch_taken_0x16df90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF90u;
        // 0x16df94: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df90) {
            ctx->pc = 0x16DFBCu;
            goto label_16dfbc;
        }
    }
    ctx->pc = 0x16DF98u;
label_16df98:
    // 0x16df98: 0xc057a3e  jal         func_15E8F8
    ctx->pc = 0x16DF98u;
    SET_GPR_U32(ctx, 31, 0x16DFA0u);
    ctx->pc = 0x16DF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DF98u;
    // 0x16df9c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E8F8u, 0x16DF98u, 0x16DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DFA0u;
label_16dfa0:
    // 0x16dfa0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16DFA0u;
    {
        const bool branch_taken_0x16dfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFA0u;
        // 0x16dfa4: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dfa0) {
            ctx->pc = 0x16DFB8u;
            goto label_16dfb8;
        }
    }
    ctx->pc = 0x16DFA8u;
label_16dfa8:
    // 0x16dfa8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x16dfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x16dfac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16dfb0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x16dfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x16dfb4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x16dfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_16dfb8:
    // 0x16dfb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dfb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dfbc:
    // 0x16dfbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16dfbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16dfc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16dfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16dfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x16DFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFC4u;
        // 0x16dfc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DFCCu;
    // 0x16dfcc: 0x0  nop
    ctx->pc = 0x16dfccu;
    // NOP
    ctx->pc = 0x16dfd0u;
}
