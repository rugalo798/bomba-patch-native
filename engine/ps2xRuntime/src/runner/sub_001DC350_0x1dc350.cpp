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

// Function: sub_001DC350
// Address: 0x1dc350 - 0x1dc380
void sub_001DC350_0x1dc350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC350_0x1dc350");
#endif

    ctx->pc = 0x1dc350u;

    // 0x1dc350: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc354: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC354u;
    {
        const bool branch_taken_0x1dc354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC354u;
        // 0x1dc358: 0xdc63ab58  ld          $v1, -0x54A8($v1) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 4294945624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc354) {
            ctx->pc = 0x1DC36Cu;
            goto label_1dc36c;
        }
    }
    ctx->pc = 0x1DC35Cu;
    // 0x1dc35c: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x1dc35cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x1dc360: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x1dc360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1dc364: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1dc364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1dc368: 0xa083003c  sb          $v1, 0x3C($a0)
    ctx->pc = 0x1dc368u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
label_1dc36c:
    // 0x1dc36c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC374u;
    // 0x1dc374: 0x0  nop
    ctx->pc = 0x1dc374u;
    // NOP
    // 0x1dc378: 0x0  nop
    ctx->pc = 0x1dc378u;
    // NOP
    // 0x1dc37c: 0x0  nop
    ctx->pc = 0x1dc37cu;
    // NOP
    ctx->pc = 0x1dc380u;
}
