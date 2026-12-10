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

// Function: sub_001C4BE0
// Address: 0x1c4be0 - 0x1c4c30
void sub_001C4BE0_0x1c4be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4BE0_0x1c4be0");
#endif

    ctx->pc = 0x1c4be0u;

    // 0x1c4be0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1c4be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1c4be4: 0x9065f9c0  lbu         $a1, -0x640($v1)
    ctx->pc = 0x1c4be4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x1c4be8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1c4be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1c4bec: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1c4becu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1c4bf0: 0x9063f9c6  lbu         $v1, -0x63A($v1)
    ctx->pc = 0x1c4bf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294965702)));
    // 0x1c4bf4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1c4bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c4bf8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4BF8u;
    {
        const bool branch_taken_0x1c4bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4BF8u;
        // 0x1c4bfc: 0x42840  sll         $a1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4bf8) {
            ctx->pc = 0x1C4C04u;
            goto label_1c4c04;
        }
    }
    ctx->pc = 0x1C4C00u;
    // 0x1c4c00: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x1c4c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
label_1c4c04:
    // 0x1c4c04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1c4c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1c4c08: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1c4c08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1c4c0c: 0x9063f9c5  lbu         $v1, -0x63B($v1)
    ctx->pc = 0x1c4c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C5u));
    // 0x1c4c10: 0x2484b660  addiu       $a0, $a0, -0x49A0
    ctx->pc = 0x1c4c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948448));
    // 0x1c4c14: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1c4c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1c4c18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c4c1c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c4c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1c4c20: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4c24: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C24u;
        // 0x1c4c28: 0xaf839c40  sw          $v1, -0x63C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4C2Cu;
    // 0x1c4c2c: 0x0  nop
    ctx->pc = 0x1c4c2cu;
    // NOP
    ctx->pc = 0x1c4c30u;
}
