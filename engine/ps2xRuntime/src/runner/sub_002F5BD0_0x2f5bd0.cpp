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

// Function: sub_002F5BD0
// Address: 0x2f5bd0 - 0x2f5c10
void sub_002F5BD0_0x2f5bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5BD0_0x2f5bd0");
#endif

    ctx->pc = 0x2f5bd0u;

    // 0x2f5bd0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f5bd4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2f5bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f5bd8: 0x8c465cf0  lw          $a2, 0x5CF0($v0)
    ctx->pc = 0x2f5bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f5bdc: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x2f5bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f5be0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f5be0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f5be4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f5be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f5be8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f5be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f5bec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f5bf0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f5bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f5bf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5bf8: 0x8063001d  lb          $v1, 0x1D($v1)
    ctx->pc = 0x2f5bf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x2f5bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BFCu;
        // 0x2f5c00: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5C04u;
    // 0x2f5c04: 0x0  nop
    ctx->pc = 0x2f5c04u;
    // NOP
    // 0x2f5c08: 0x0  nop
    ctx->pc = 0x2f5c08u;
    // NOP
    // 0x2f5c0c: 0x0  nop
    ctx->pc = 0x2f5c0cu;
    // NOP
    ctx->pc = 0x2f5c10u;
}
