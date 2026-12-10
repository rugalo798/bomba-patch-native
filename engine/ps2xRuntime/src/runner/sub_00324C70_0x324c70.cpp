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

// Function: sub_00324C70
// Address: 0x324c70 - 0x324cd0
void sub_00324C70_0x324c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324C70_0x324c70");
#endif

    switch (ctx->pc) {
        case 0x324cb8u: goto label_324cb8;
        case 0x324cc0u: goto label_324cc0;
        default: break;
    }

    ctx->pc = 0x324c70u;

    // 0x324c70: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x324C70u;
    {
        const bool branch_taken_0x324c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324c70) {
            ctx->pc = 0x324C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324C70u;
            // 0x324c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324CC4u;
            goto label_324cc4;
        }
    }
    ctx->pc = 0x324C78u;
    // 0x324c78: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324c7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324c80: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x324C80u;
    {
        const bool branch_taken_0x324c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324c80) {
            ctx->pc = 0x324C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324C80u;
            // 0x324c84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324CC4u;
            goto label_324cc4;
        }
    }
    ctx->pc = 0x324C88u;
    // 0x324c88: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x324c88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x324c8c: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x324c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x324c90: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x324c90u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x324c94: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x324C94u;
    {
        const bool branch_taken_0x324c94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x324c94) {
            ctx->pc = 0x324CC0u;
            goto label_324cc0;
        }
    }
    ctx->pc = 0x324C9Cu;
    // 0x324c9c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x324c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x324ca0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x324ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x324ca4: 0x24636960  addiu       $v1, $v1, 0x6960
    ctx->pc = 0x324ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26976));
    // 0x324ca8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x324ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x324cac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x324cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x324cb0: 0x400008  jr          $v0
    ctx->pc = 0x324CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x324CB8u: goto label_324cb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324CB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x324CB8u;
label_324cb8:
    // 0x324cb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324CB8u;
    {
        const bool branch_taken_0x324cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324CB8u;
        // 0x324cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324cb8) {
            ctx->pc = 0x324CC4u;
            goto label_324cc4;
        }
    }
    ctx->pc = 0x324CC0u;
label_324cc0:
    // 0x324cc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324cc4:
    // 0x324cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x324CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324CCCu;
    // 0x324ccc: 0x0  nop
    ctx->pc = 0x324cccu;
    // NOP
    ctx->pc = 0x324cd0u;
}
