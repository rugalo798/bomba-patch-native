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

// Function: sub_00253A10
// Address: 0x253a10 - 0x253ae0
void sub_00253A10_0x253a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253A10_0x253a10");
#endif

    switch (ctx->pc) {
        case 0x253a5cu: goto label_253a5c;
        case 0x253a8cu: goto label_253a8c;
        default: break;
    }

    ctx->pc = 0x253a10u;

    // 0x253a10: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x253a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x253a14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x253a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x253a18: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x253a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253a1c: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x253a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x253a20: 0x2484cb59  addiu       $a0, $a0, -0x34A7
    ctx->pc = 0x253a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953817));
    // 0x253a24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x253a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x253a28: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x253a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x253a2c: 0x10a30023  beq         $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x253A2Cu;
    {
        const bool branch_taken_0x253a2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x253A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A2Cu;
        // 0x253a30: 0xa0c50000  sb          $a1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a2c) {
            ctx->pc = 0x253ABCu;
            goto label_253abc;
        }
    }
    ctx->pc = 0x253A34u;
    // 0x253a34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x253a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x253a38: 0x10a30020  beq         $a1, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x253A38u;
    {
        const bool branch_taken_0x253a38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x253a38) {
            ctx->pc = 0x253ABCu;
            goto label_253abc;
        }
    }
    ctx->pc = 0x253A40u;
    // 0x253a40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x253a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253a44: 0x50a40011  beql        $a1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x253A44u;
    {
        const bool branch_taken_0x253a44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x253a44) {
            ctx->pc = 0x253A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253A44u;
            // 0x253a48: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253A8Cu;
            goto label_253a8c;
        }
    }
    ctx->pc = 0x253A4Cu;
    // 0x253a4c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x253A4Cu;
    {
        const bool branch_taken_0x253a4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x253a4c) {
            ctx->pc = 0x253A5Cu;
            goto label_253a5c;
        }
    }
    ctx->pc = 0x253A54u;
    // 0x253a54: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x253A54u;
    {
        const bool branch_taken_0x253a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253a54) {
            ctx->pc = 0x253AD0u;
            goto label_253ad0;
        }
    }
    ctx->pc = 0x253A5Cu;
label_253a5c:
    // 0x253a5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253a60: 0x2463cb54  addiu       $v1, $v1, -0x34AC
    ctx->pc = 0x253a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953812));
    // 0x253a64: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x253a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x253a68: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x253a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x253a6c: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x253A6Cu;
    {
        const bool branch_taken_0x253a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x253a6c) {
            ctx->pc = 0x253AD0u;
            goto label_253ad0;
        }
    }
    ctx->pc = 0x253A74u;
    // 0x253a74: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x253a74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x253a78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253a7c: 0x2463cb58  addiu       $v1, $v1, -0x34A8
    ctx->pc = 0x253a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953816));
    // 0x253a80: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x253a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x253a84: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x253A84u;
    {
        const bool branch_taken_0x253a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A84u;
        // 0x253a88: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a84) {
            ctx->pc = 0x253AD0u;
            goto label_253ad0;
        }
    }
    ctx->pc = 0x253A8Cu;
label_253a8c:
    // 0x253a8c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x253A8Cu;
    {
        const bool branch_taken_0x253a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x253a8c) {
            ctx->pc = 0x253ABCu;
            goto label_253abc;
        }
    }
    ctx->pc = 0x253A94u;
    // 0x253a94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253a98: 0x2463cb58  addiu       $v1, $v1, -0x34A8
    ctx->pc = 0x253a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953816));
    // 0x253a9c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x253a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x253aa0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x253aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x253aa4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x253AA4u;
    {
        const bool branch_taken_0x253aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x253aa4) {
            ctx->pc = 0x253ABCu;
            goto label_253abc;
        }
    }
    ctx->pc = 0x253AACu;
    // 0x253aac: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253ab0: 0x2463cb54  addiu       $v1, $v1, -0x34AC
    ctx->pc = 0x253ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953812));
    // 0x253ab4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x253ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x253ab8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x253ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_253abc:
    // 0x253abc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x253abcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x253ac0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253ac4: 0x2463cb58  addiu       $v1, $v1, -0x34A8
    ctx->pc = 0x253ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953816));
    // 0x253ac8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x253ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x253acc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x253accu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_253ad0:
    // 0x253ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x253AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253AD8u;
    // 0x253ad8: 0x0  nop
    ctx->pc = 0x253ad8u;
    // NOP
    // 0x253adc: 0x0  nop
    ctx->pc = 0x253adcu;
    // NOP
    ctx->pc = 0x253ae0u;
}
