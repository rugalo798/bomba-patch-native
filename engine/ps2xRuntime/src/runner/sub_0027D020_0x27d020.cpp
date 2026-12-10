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

// Function: sub_0027D020
// Address: 0x27d020 - 0x27d110
void sub_0027D020_0x27d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D020_0x27d020");
#endif

    switch (ctx->pc) {
        case 0x27d040u: goto label_27d040;
        case 0x27d04cu: goto label_27d04c;
        case 0x27d054u: goto label_27d054;
        case 0x27d060u: goto label_27d060;
        default: break;
    }

    ctx->pc = 0x27d020u;

    // 0x27d020: 0x8f829fb4  lw          $v0, -0x604C($gp)
    ctx->pc = 0x27d020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942644)));
    // 0x27d024: 0x3e00008  jr          $ra
    ctx->pc = 0x27D024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D024u;
        // 0x27d028: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D02Cu;
    // 0x27d02c: 0x0  nop
    ctx->pc = 0x27d02cu;
    // NOP
    // 0x27d030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27d030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27d034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27d034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27d038: 0xc060f54  jal         func_183D50
    ctx->pc = 0x27D038u;
    SET_GPR_U32(ctx, 31, 0x27D040u);
    ctx->pc = 0x27D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D038u;
    // 0x27d03c: 0xaf809fb4  sw          $zero, -0x604C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942644), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D50u, 0x27D038u, 0x27D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D040u;
label_27d040:
    // 0x27d040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27d040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d044: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27D044u;
    {
        const bool branch_taken_0x27d044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x27d044) {
            ctx->pc = 0x27D048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D044u;
            // 0x27d048: 0x8f839fb4  lw          $v1, -0x604C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942644)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D054u;
            goto label_27d054;
        }
    }
    ctx->pc = 0x27D04Cu;
label_27d04c:
    // 0x27d04c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27D04Cu;
    {
        const bool branch_taken_0x27d04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D04Cu;
        // 0x27d050: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d04c) {
            ctx->pc = 0x27D060u;
            goto label_27d060;
        }
    }
    ctx->pc = 0x27D054u;
label_27d054:
    // 0x27d054: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x27d054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x27d058: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x27D058u;
    {
        const bool branch_taken_0x27d058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D058u;
        // 0x27d05c: 0xaf839fb4  sw          $v1, -0x604C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942644), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d058) {
            ctx->pc = 0x27D04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27d04c;
        }
    }
    ctx->pc = 0x27D060u;
label_27d060:
    // 0x27d060: 0x3e00008  jr          $ra
    ctx->pc = 0x27D060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D060u;
        // 0x27d064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D068u;
    // 0x27d068: 0x0  nop
    ctx->pc = 0x27d068u;
    // NOP
    // 0x27d06c: 0x0  nop
    ctx->pc = 0x27d06cu;
    // NOP
    // 0x27d070: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x27d070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x27d074: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x27d074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27d078: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x27d078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x27d07c: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x27d07cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27d080: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27d080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27d084: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x27d084u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27d088: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27d088u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27d08c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27d08cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27d090: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x27d090u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27d094: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27d094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27d098: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27d098u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27d09c: 0x24842395  addiu       $a0, $a0, 0x2395
    ctx->pc = 0x27d09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9109));
    // 0x27d0a0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x27d0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x27d0a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27d0a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27d0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27d0ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27d0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x27D0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D0B0u;
        // 0x27d0b4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D0B8u;
    // 0x27d0b8: 0x0  nop
    ctx->pc = 0x27d0b8u;
    // NOP
    // 0x27d0bc: 0x0  nop
    ctx->pc = 0x27d0bcu;
    // NOP
    // 0x27d0c0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x27d0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x27d0c4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x27d0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27d0c8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x27d0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x27d0cc: 0x443023  subu        $a2, $v0, $a0
    ctx->pc = 0x27d0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27d0d0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27d0d4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x27d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27d0d8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27d0dc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27d0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27d0e0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x27d0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27d0e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27d0e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27d0ec: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27d0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27d0f0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x27d0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x27d0f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27d0f8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27d0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27d0fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27d100: 0x3e00008  jr          $ra
    ctx->pc = 0x27D100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D100u;
        // 0x27d104: 0x24420094  addiu       $v0, $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D108u;
    // 0x27d108: 0x0  nop
    ctx->pc = 0x27d108u;
    // NOP
    // 0x27d10c: 0x0  nop
    ctx->pc = 0x27d10cu;
    // NOP
    ctx->pc = 0x27d110u;
}
