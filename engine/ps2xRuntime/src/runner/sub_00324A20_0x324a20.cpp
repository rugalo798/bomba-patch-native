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

// Function: sub_00324A20
// Address: 0x324a20 - 0x324a90
void sub_00324A20_0x324a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324A20_0x324a20");
#endif

    switch (ctx->pc) {
        case 0x324a80u: goto label_324a80;
        case 0x324a88u: goto label_324a88;
        default: break;
    }

    ctx->pc = 0x324a20u;

    // 0x324a20: 0x50800019  beql        $a0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x324A20u;
    {
        const bool branch_taken_0x324a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324a20) {
            ctx->pc = 0x324A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324A20u;
            // 0x324a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324A88u;
            goto label_324a88;
        }
    }
    ctx->pc = 0x324A28u;
    // 0x324a28: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324a30: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x324A30u;
    {
        const bool branch_taken_0x324a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324a30) {
            ctx->pc = 0x324A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324A30u;
            // 0x324a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324A88u;
            goto label_324a88;
        }
    }
    ctx->pc = 0x324A38u;
    // 0x324a38: 0x90830021  lbu         $v1, 0x21($a0)
    ctx->pc = 0x324a38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x324a3c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x324a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x324a40: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x324A40u;
    {
        const bool branch_taken_0x324a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324a40) {
            ctx->pc = 0x324A80u;
            goto label_324a80;
        }
    }
    ctx->pc = 0x324A48u;
    // 0x324a48: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x324a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x324a4c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x324A4Cu;
    {
        const bool branch_taken_0x324a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324a4c) {
            ctx->pc = 0x324A80u;
            goto label_324a80;
        }
    }
    ctx->pc = 0x324A54u;
    // 0x324a54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x324a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x324a58: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x324A58u;
    {
        const bool branch_taken_0x324a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324a58) {
            ctx->pc = 0x324A80u;
            goto label_324a80;
        }
    }
    ctx->pc = 0x324A60u;
    // 0x324a60: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x324a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x324a64: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324A64u;
    {
        const bool branch_taken_0x324a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324a64) {
            ctx->pc = 0x324A80u;
            goto label_324a80;
        }
    }
    ctx->pc = 0x324A6Cu;
    // 0x324a6c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x324a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x324a70: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324A70u;
    {
        const bool branch_taken_0x324a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324a70) {
            ctx->pc = 0x324A80u;
            goto label_324a80;
        }
    }
    ctx->pc = 0x324A78u;
    // 0x324a78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x324A78u;
    {
        const bool branch_taken_0x324a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324A78u;
        // 0x324a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324a78) {
            ctx->pc = 0x324A88u;
            goto label_324a88;
        }
    }
    ctx->pc = 0x324A80u;
label_324a80:
    // 0x324a80: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x324A80u;
    {
        const bool branch_taken_0x324a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324A80u;
        // 0x324a84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324a80) {
            ctx->pc = 0x324A88u;
            goto label_324a88;
        }
    }
    ctx->pc = 0x324A88u;
label_324a88:
    // 0x324a88: 0x3e00008  jr          $ra
    ctx->pc = 0x324A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324A90u;
}
