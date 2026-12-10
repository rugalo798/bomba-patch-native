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

// Function: sub_00183A30
// Address: 0x183a30 - 0x183ac0
void sub_00183A30_0x183a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183A30_0x183a30");
#endif

    switch (ctx->pc) {
        case 0x183a60u: goto label_183a60;
        default: break;
    }

    ctx->pc = 0x183a30u;

    // 0x183a30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x183a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183a34: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x183A34u;
    {
        const bool branch_taken_0x183a34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x183a34) {
            ctx->pc = 0x183A60u;
            goto label_183a60;
        }
    }
    ctx->pc = 0x183A3Cu;
    // 0x183a3c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183a40: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183a40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183a44: 0x90660028  lbu         $a2, 0x28($v1)
    ctx->pc = 0x183a44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x183a48: 0x90640029  lbu         $a0, 0x29($v1)
    ctx->pc = 0x183a48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 41)));
    // 0x183a4c: 0x9063002a  lbu         $v1, 0x2A($v1)
    ctx->pc = 0x183a4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x183a50: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x183a50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x183a54: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x183a54u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x183a58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x183A58u;
    {
        const bool branch_taken_0x183a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183A58u;
        // 0x183a5c: 0xa0a30002  sb          $v1, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183a58) {
            ctx->pc = 0x183A80u;
            goto label_183a80;
        }
    }
    ctx->pc = 0x183A60u;
label_183a60:
    // 0x183a60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183a64: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183a64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183a68: 0x9066002b  lbu         $a2, 0x2B($v1)
    ctx->pc = 0x183a68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x183a6c: 0x9064002c  lbu         $a0, 0x2C($v1)
    ctx->pc = 0x183a6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x183a70: 0x9063002d  lbu         $v1, 0x2D($v1)
    ctx->pc = 0x183a70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 45)));
    // 0x183a74: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x183a74u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x183a78: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x183a78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x183a7c: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x183a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
label_183a80:
    // 0x183a80: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x183a80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x183a84: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x183a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x183a88: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x183a88u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x183a8c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x183a8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x183a90: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x183a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x183a94: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x183a94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x183a98: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x183a98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x183a9c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x183a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x183aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x183AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AA0u;
        // 0x183aa4: 0xa0a30002  sb          $v1, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183AA8u;
    // 0x183aa8: 0x0  nop
    ctx->pc = 0x183aa8u;
    // NOP
    // 0x183aac: 0x0  nop
    ctx->pc = 0x183aacu;
    // NOP
    // 0x183ab0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183ab4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x183AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183AB8u;
        // 0x183abc: 0x9042000f  lbu         $v0, 0xF($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183AC0u;
}
