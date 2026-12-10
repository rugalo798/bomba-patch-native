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

// Function: sub_0019AFB0
// Address: 0x19afb0 - 0x19b040
void sub_0019AFB0_0x19afb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AFB0_0x19afb0");
#endif

    switch (ctx->pc) {
        case 0x19afccu: goto label_19afcc;
        case 0x19b000u: goto label_19b000;
        case 0x19b020u: goto label_19b020;
        default: break;
    }

    ctx->pc = 0x19afb0u;

    // 0x19afb0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19afb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19afb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19afb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afb8: 0x8c64f9fc  lw          $a0, -0x604($v1)
    ctx->pc = 0x19afb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9FCu));
    // 0x19afbc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19afbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19afc0: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x19afc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19afc4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x19AFC4u;
    {
        const bool branch_taken_0x19afc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFC4u;
        // 0x19afc8: 0x24860004  addiu       $a2, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19afc4) {
            ctx->pc = 0x19AFF0u;
            goto label_19aff0;
        }
    }
    ctx->pc = 0x19AFCCu;
label_19afcc:
    // 0x19afcc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x19afccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19afd0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x19afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x19afd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19afd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19afd8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x19afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x19afdc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19afe0: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x19afe0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19afe4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19AFE4u;
    {
        const bool branch_taken_0x19afe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFE4u;
        // 0x19afe8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19afe4) {
            ctx->pc = 0x19AFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19afcc;
        }
    }
    ctx->pc = 0x19AFECu;
    // 0x19afec: 0x0  nop
    ctx->pc = 0x19afecu;
    // NOP
label_19aff0:
    // 0x19aff0: 0x3e00008  jr          $ra
    ctx->pc = 0x19AFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AFF8u;
    // 0x19aff8: 0x0  nop
    ctx->pc = 0x19aff8u;
    // NOP
    // 0x19affc: 0x0  nop
    ctx->pc = 0x19affcu;
    // NOP
label_19b000:
    // 0x19b000: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x19b000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19b004: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x19b004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x19b008: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x19b008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x19b00c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x19b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b010: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x19b010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19b014: 0x3e00008  jr          $ra
    ctx->pc = 0x19B014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B014u;
        // 0x19b018: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B01Cu;
    // 0x19b01c: 0x0  nop
    ctx->pc = 0x19b01cu;
    // NOP
label_19b020:
    // 0x19b020: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x19b020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19b024: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x19b024u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x19b028: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x19b028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x19b02c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x19b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b030: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x19b030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x19b034: 0x3e00008  jr          $ra
    ctx->pc = 0x19B034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B034u;
        // 0x19b038: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B03Cu;
    // 0x19b03c: 0x0  nop
    ctx->pc = 0x19b03cu;
    // NOP
    ctx->pc = 0x19b040u;
}
