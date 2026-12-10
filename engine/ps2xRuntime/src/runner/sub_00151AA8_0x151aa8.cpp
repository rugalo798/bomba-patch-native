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

// Function: sub_00151AA8
// Address: 0x151aa8 - 0x151ad0
void sub_00151AA8_0x151aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151AA8_0x151aa8");
#endif

    switch (ctx->pc) {
        case 0x151aa8u: goto label_151aa8;
        case 0x151aacu: goto label_151aac;
        case 0x151ab0u: goto label_151ab0;
        case 0x151ab4u: goto label_151ab4;
        case 0x151ab8u: goto label_151ab8;
        case 0x151abcu: goto label_151abc;
        case 0x151ac0u: goto label_151ac0;
        case 0x151ac4u: goto label_151ac4;
        case 0x151ac8u: goto label_151ac8;
        case 0x151accu: goto label_151acc;
        default: break;
    }

    ctx->pc = 0x151aa8u;

label_151aa8:
    // 0x151aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_151aac:
    // 0x151aac: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x151aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_151ab0:
    // 0x151ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151ab4:
    // 0x151ab4: 0x8c439534  lw          $v1, -0x6ACC($v0)
    ctx->pc = 0x151ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939956)));
label_151ab8:
    // 0x151ab8: 0x60f809  jalr        $v1
label_151abc:
    if (ctx->pc == 0x151ABCu) {
        ctx->pc = 0x151AC0u;
        goto label_151ac0;
    }
    ctx->pc = 0x151AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x151AC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151AB8u, 0x151AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151AC0u;
label_151ac0:
    // 0x151ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151ac4:
    // 0x151ac4: 0x3e00008  jr          $ra
label_151ac8:
    if (ctx->pc == 0x151AC8u) {
        ctx->pc = 0x151AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151AC4u;
        // 0x151ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151ACCu;
        goto label_151acc;
    }
    ctx->pc = 0x151AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151AC4u;
        // 0x151ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151ACCu;
label_151acc:
    // 0x151acc: 0x0  nop
    ctx->pc = 0x151accu;
    // NOP
    ctx->pc = 0x151ad0u;
}
