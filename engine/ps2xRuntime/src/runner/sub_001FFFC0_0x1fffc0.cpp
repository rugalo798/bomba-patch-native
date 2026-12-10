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

// Function: sub_001FFFC0
// Address: 0x1fffc0 - 0x200000
void sub_001FFFC0_0x1fffc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFFC0_0x1fffc0");
#endif

    switch (ctx->pc) {
        case 0x1ffff0u: goto label_1ffff0;
        default: break;
    }

    ctx->pc = 0x1fffc0u;

    // 0x1fffc0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1fffc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1fffc4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1fffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1fffc8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1fffc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fffcc: 0x8c82178c  lw          $v0, 0x178C($a0)
    ctx->pc = 0x1fffccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6028)));
    // 0x1fffd0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1fffd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1fffd4: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFFD4u;
    {
        const bool branch_taken_0x1fffd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fffd4) {
            ctx->pc = 0x1FFFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFFD4u;
            // 0x1fffd8: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFFF0u;
            goto label_1ffff0;
        }
    }
    ctx->pc = 0x1FFFDCu;
    // 0x1fffdc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1fffdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1fffe0: 0x8c832fd8  lw          $v1, 0x2FD8($a0)
    ctx->pc = 0x1fffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12248)));
    // 0x1fffe4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1fffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1fffe8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFFE8u;
    {
        const bool branch_taken_0x1fffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFFE8u;
        // 0x1fffec: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fffe8) {
            ctx->pc = 0x1FFFF8u;
            goto label_1ffff8;
        }
    }
    ctx->pc = 0x1FFFF0u;
label_1ffff0:
    // 0x1ffff0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1ffff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffff4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ffff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1ffff8:
    // 0x1ffff8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200000u;
}
