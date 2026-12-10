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

// Function: sub_001EAA30
// Address: 0x1eaa30 - 0x1eaa90
void sub_001EAA30_0x1eaa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAA30_0x1eaa30");
#endif

    switch (ctx->pc) {
        case 0x1eaa3cu: goto label_1eaa3c;
        case 0x1eaa70u: goto label_1eaa70;
        default: break;
    }

    ctx->pc = 0x1eaa30u;

    // 0x1eaa30: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eaa30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eaa34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eaa34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa38: 0x2463ace0  addiu       $v1, $v1, -0x5320
    ctx->pc = 0x1eaa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946016));
label_1eaa3c:
    // 0x1eaa3c: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x1eaa3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1eaa40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EAA40u;
    {
        const bool branch_taken_0x1eaa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaa40) {
            ctx->pc = 0x1EAA70u;
            goto label_1eaa70;
        }
    }
    ctx->pc = 0x1EAA48u;
    // 0x1eaa48: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1eaa48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1eaa4c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EAA4Cu;
    {
        const bool branch_taken_0x1eaa4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eaa4c) {
            ctx->pc = 0x1EAA70u;
            goto label_1eaa70;
        }
    }
    ctx->pc = 0x1EAA54u;
    // 0x1eaa54: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1eaa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1eaa58: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eaa5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1eaa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1eaa60: 0x2442ace0  addiu       $v0, $v0, -0x5320
    ctx->pc = 0x1eaa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946016));
    // 0x1eaa64: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1eaa64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1eaa68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAA68u;
    {
        const bool branch_taken_0x1eaa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA68u;
        // 0x1eaa6c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa68) {
            ctx->pc = 0x1EAA84u;
            goto label_1eaa84;
        }
    }
    ctx->pc = 0x1EAA70u;
label_1eaa70:
    // 0x1eaa70: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eaa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1eaa74: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x1eaa74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1eaa78: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EAA78u;
    {
        const bool branch_taken_0x1eaa78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA78u;
        // 0x1eaa7c: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa78) {
            ctx->pc = 0x1EAA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eaa3c;
        }
    }
    ctx->pc = 0x1EAA80u;
    // 0x1eaa80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eaa80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eaa84:
    // 0x1eaa84: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAA8Cu;
    // 0x1eaa8c: 0x0  nop
    ctx->pc = 0x1eaa8cu;
    // NOP
    ctx->pc = 0x1eaa90u;
}
