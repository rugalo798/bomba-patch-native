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

// Function: sub_001839D0
// Address: 0x1839d0 - 0x183a30
void sub_001839D0_0x1839d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001839D0_0x1839d0");
#endif

    switch (ctx->pc) {
        case 0x183a00u: goto label_183a00;
        default: break;
    }

    ctx->pc = 0x1839d0u;

    // 0x1839d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1839d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1839d4: 0x8c66fb00  lw          $a2, -0x500($v1)
    ctx->pc = 0x1839d4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x1839d8: 0x90c60009  lbu         $a2, 0x9($a2)
    ctx->pc = 0x1839d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x1839dc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1839dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1839e0: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x1839e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1839e4: 0x9063f9c7  lbu         $v1, -0x639($v1)
    ctx->pc = 0x1839e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C7u));
    // 0x1839e8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1839E8u;
    {
        const bool branch_taken_0x1839e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1839e8) {
            ctx->pc = 0x183A00u;
            goto label_183a00;
        }
    }
    ctx->pc = 0x1839F0u;
    // 0x1839f0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1839f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1839f4: 0xa0a00001  sb          $zero, 0x1($a1)
    ctx->pc = 0x1839f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1839f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1839F8u;
    {
        const bool branch_taken_0x1839f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1839FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1839F8u;
        // 0x1839fc: 0xa0a00002  sb          $zero, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1839f8) {
            ctx->pc = 0x183A20u;
            goto label_183a20;
        }
    }
    ctx->pc = 0x183A00u;
label_183a00:
    // 0x183a00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183a04: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183a04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183a08: 0x9066002e  lbu         $a2, 0x2E($v1)
    ctx->pc = 0x183a08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x183a0c: 0x9064002f  lbu         $a0, 0x2F($v1)
    ctx->pc = 0x183a0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 47)));
    // 0x183a10: 0x90630030  lbu         $v1, 0x30($v1)
    ctx->pc = 0x183a10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x183a14: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x183a14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x183a18: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x183a18u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x183a1c: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x183a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
label_183a20:
    // 0x183a20: 0x3e00008  jr          $ra
    ctx->pc = 0x183A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183A28u;
    // 0x183a28: 0x0  nop
    ctx->pc = 0x183a28u;
    // NOP
    // 0x183a2c: 0x0  nop
    ctx->pc = 0x183a2cu;
    // NOP
    ctx->pc = 0x183a30u;
}
