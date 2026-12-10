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

// Function: sub_001DCC50
// Address: 0x1dcc50 - 0x1dcd50
void sub_001DCC50_0x1dcc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCC50_0x1dcc50");
#endif

    switch (ctx->pc) {
        case 0x1dcc8cu: goto label_1dcc8c;
        case 0x1dcca0u: goto label_1dcca0;
        case 0x1dcca8u: goto label_1dcca8;
        case 0x1dccb8u: goto label_1dccb8;
        case 0x1dccd0u: goto label_1dccd0;
        case 0x1dcce0u: goto label_1dcce0;
        case 0x1dcce8u: goto label_1dcce8;
        case 0x1dccf4u: goto label_1dccf4;
        case 0x1dcd04u: goto label_1dcd04;
        default: break;
    }

    ctx->pc = 0x1dcc50u;

    // 0x1dcc50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dcc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dcc54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dcc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dcc58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dcc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dcc5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dcc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dcc60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dcc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dcc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dcc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc68: 0x52000030  beql        $s0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DCC68u;
    {
        const bool branch_taken_0x1dcc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc68) {
            ctx->pc = 0x1DCC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCC68u;
            // 0x1dcc6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCD2Cu;
            goto label_1dcd2c;
        }
    }
    ctx->pc = 0x1DCC70u;
    // 0x1dcc70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dcc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dcc74: 0x8c51aba0  lw          $s1, -0x5460($v0)
    ctx->pc = 0x1dcc74u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ABA0u));
    // 0x1dcc78: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1DCC78u;
    {
        const bool branch_taken_0x1dcc78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc78) {
            ctx->pc = 0x1DCC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCC78u;
            // 0x1dcc7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCCA8u;
            goto label_1dcca8;
        }
    }
    ctx->pc = 0x1DCC80u;
    // 0x1dcc80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dcc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dcc84: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DCC84u;
    {
        const bool branch_taken_0x1dcc84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC84u;
        // 0x1dcc88: 0x8c52aba4  lw          $s2, -0x545C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc84) {
            ctx->pc = 0x1DCCC8u;
            goto label_1dccc8;
        }
    }
    ctx->pc = 0x1DCC8Cu;
label_1dcc8c:
    // 0x1dcc8c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1dcc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dcc90: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCC90u;
    {
        const bool branch_taken_0x1dcc90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc90) {
            ctx->pc = 0x1DCCB8u;
            goto label_1dccb8;
        }
    }
    ctx->pc = 0x1DCC98u;
    // 0x1dcc98: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1DCC98u;
    SET_GPR_U32(ctx, 31, 0x1DCCA0u);
    ctx->pc = 0x1DCC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCC98u;
    // 0x1dcc9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1DCC98u, 0x1DCCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCA0u;
label_1dcca0:
    // 0x1dcca0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DCCA0u;
    {
        const bool branch_taken_0x1dcca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcca0) {
            ctx->pc = 0x1DCCB8u;
            goto label_1dccb8;
        }
    }
    ctx->pc = 0x1DCCA8u;
label_1dcca8:
    // 0x1dcca8: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCCA8u;
    {
        const bool branch_taken_0x1dcca8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcca8) {
            ctx->pc = 0x1DCCD0u;
            goto label_1dccd0;
        }
    }
    ctx->pc = 0x1DCCB0u;
    // 0x1dccb0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1DCCB0u;
    {
        const bool branch_taken_0x1dccb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCB0u;
        // 0x1dccb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccb0) {
            ctx->pc = 0x1DCD2Cu;
            goto label_1dcd2c;
        }
    }
    ctx->pc = 0x1DCCB8u;
label_1dccb8:
    // 0x1dccb8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dccb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dccbc: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1DCCBCu;
    {
        const bool branch_taken_0x1dccbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCBCu;
        // 0x1dccc0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccbc) {
            ctx->pc = 0x1DCC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcc8c;
        }
    }
    ctx->pc = 0x1DCCC4u;
    // 0x1dccc4: 0x0  nop
    ctx->pc = 0x1dccc4u;
    // NOP
label_1dccc8:
    // 0x1dccc8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DCCC8u;
    {
        const bool branch_taken_0x1dccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCC8u;
        // 0x1dcccc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccc8) {
            ctx->pc = 0x1DCCA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcca8;
        }
    }
    ctx->pc = 0x1DCCD0u;
label_1dccd0:
    // 0x1dccd0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dccd4: 0x8c51aba8  lw          $s1, -0x5458($v0)
    ctx->pc = 0x1dccd4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50ABA8u));
    // 0x1dccd8: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DCCD8u;
    {
        const bool branch_taken_0x1dccd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dccd8) {
            ctx->pc = 0x1DCCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCCD8u;
            // 0x1dccdc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCD20u;
            goto label_1dcd20;
        }
    }
    ctx->pc = 0x1DCCE0u;
label_1dcce0:
    // 0x1dcce0: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x1dcce0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1dcce4: 0x0  nop
    ctx->pc = 0x1dcce4u;
    // NOP
label_1dcce8:
    // 0x1dcce8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1dcce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dccec: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1DCCECu;
    SET_GPR_U32(ctx, 31, 0x1DCCF4u);
    ctx->pc = 0x1DCCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCCECu;
    // 0x1dccf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1DCCECu, 0x1DCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCF4u;
label_1dccf4:
    // 0x1dccf4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCCF4u;
    {
        const bool branch_taken_0x1dccf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dccf4) {
            ctx->pc = 0x1DCCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCCF4u;
            // 0x1dccf8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCD04u;
            goto label_1dcd04;
        }
    }
    ctx->pc = 0x1DCCFCu;
    // 0x1dccfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCCFCu;
    {
        const bool branch_taken_0x1dccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dccfc) {
            ctx->pc = 0x1DCD20u;
            goto label_1dcd20;
        }
    }
    ctx->pc = 0x1DCD04u;
label_1dcd04:
    // 0x1dcd04: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1dcd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1dcd08: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DCD08u;
    {
        const bool branch_taken_0x1dcd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcd08) {
            ctx->pc = 0x1DCCE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcce8;
        }
    }
    ctx->pc = 0x1DCD10u;
    // 0x1dcd10: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1dcd10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1dcd14: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1DCD14u;
    {
        const bool branch_taken_0x1dcd14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcd14) {
            ctx->pc = 0x1DCCE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcce0;
        }
    }
    ctx->pc = 0x1DCD1Cu;
    // 0x1dcd1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dcd1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dcd20:
    // 0x1dcd20: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DCD20u;
    {
        const bool branch_taken_0x1dcd20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcd20) {
            ctx->pc = 0x1DCD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCD20u;
            // 0x1dcd24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCD28u;
            goto label_1dcd28;
        }
    }
    ctx->pc = 0x1DCD28u;
label_1dcd28:
    // 0x1dcd28: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1dcd28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1dcd2c:
    // 0x1dcd2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dcd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dcd30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dcd30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcd34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dcd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcd38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcd38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD3Cu;
        // 0x1dcd40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCD44u;
    // 0x1dcd44: 0x0  nop
    ctx->pc = 0x1dcd44u;
    // NOP
    // 0x1dcd48: 0x0  nop
    ctx->pc = 0x1dcd48u;
    // NOP
    // 0x1dcd4c: 0x0  nop
    ctx->pc = 0x1dcd4cu;
    // NOP
    ctx->pc = 0x1dcd50u;
}
