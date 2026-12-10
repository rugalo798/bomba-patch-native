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

// Function: sub_002F5B90
// Address: 0x2f5b90 - 0x2f5bd0
void sub_002F5B90_0x2f5b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5B90_0x2f5b90");
#endif

    ctx->pc = 0x2f5b90u;

    // 0x2f5b90: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f5b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f5b94: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f5b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f5b98: 0x8c465cf0  lw          $a2, 0x5CF0($v0)
    ctx->pc = 0x2f5b98u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f5b9c: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x2f5b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f5ba0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f5ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f5ba4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f5ba8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f5ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f5bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f5bb0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f5bb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5bb8: 0x8063001c  lb          $v1, 0x1C($v1)
    ctx->pc = 0x2f5bb8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2f5bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BBCu;
        // 0x2f5bc0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5BC4u;
    // 0x2f5bc4: 0x0  nop
    ctx->pc = 0x2f5bc4u;
    // NOP
    // 0x2f5bc8: 0x0  nop
    ctx->pc = 0x2f5bc8u;
    // NOP
    // 0x2f5bcc: 0x0  nop
    ctx->pc = 0x2f5bccu;
    // NOP
    ctx->pc = 0x2f5bd0u;
}
