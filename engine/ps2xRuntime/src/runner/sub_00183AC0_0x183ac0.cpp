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

// Function: sub_00183AC0
// Address: 0x183ac0 - 0x183b00
void sub_00183AC0_0x183ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183AC0_0x183ac0");
#endif

    switch (ctx->pc) {
        case 0x183ae0u: goto label_183ae0;
        default: break;
    }

    ctx->pc = 0x183ac0u;

    // 0x183ac0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183ac4: 0x9063f9c7  lbu         $v1, -0x639($v1)
    ctx->pc = 0x183ac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C7u));
    // 0x183ac8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x183AC8u;
    {
        const bool branch_taken_0x183ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183ac8) {
            ctx->pc = 0x183AE0u;
            goto label_183ae0;
        }
    }
    ctx->pc = 0x183AD0u;
    // 0x183ad0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183ad4: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183ad8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x183AD8u;
    {
        const bool branch_taken_0x183ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AD8u;
        // 0x183adc: 0x24660014  addiu       $a2, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183ad8) {
            ctx->pc = 0x183AECu;
            goto label_183aec;
        }
    }
    ctx->pc = 0x183AE0u;
label_183ae0:
    // 0x183ae0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183ae4: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183ae8: 0x2466001e  addiu       $a2, $v1, 0x1E
    ctx->pc = 0x183ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
label_183aec:
    // 0x183aec: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x183aecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x183af0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x183af0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x183af4: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x183af4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x183af8: 0x3e00008  jr          $ra
    ctx->pc = 0x183AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AF8u;
        // 0x183afc: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183B00u;
}
