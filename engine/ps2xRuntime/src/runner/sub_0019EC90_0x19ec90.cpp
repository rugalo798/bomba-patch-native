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

// Function: sub_0019EC90
// Address: 0x19ec90 - 0x19ecc0
void sub_0019EC90_0x19ec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EC90_0x19ec90");
#endif

    ctx->pc = 0x19ec90u;

    // 0x19ec90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ec94: 0x8c63fe34  lw          $v1, -0x1CC($v1)
    ctx->pc = 0x19ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ec98: 0x78670070  lq          $a3, 0x70($v1)
    ctx->pc = 0x19ec98u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x19ec9c: 0x78660080  lq          $a2, 0x80($v1)
    ctx->pc = 0x19ec9cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x19eca0: 0x78650090  lq          $a1, 0x90($v1)
    ctx->pc = 0x19eca0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x19eca4: 0x786300a0  lq          $v1, 0xA0($v1)
    ctx->pc = 0x19eca4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x19eca8: 0x7c870000  sq          $a3, 0x0($a0)
    ctx->pc = 0x19eca8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 7));
    // 0x19ecac: 0x7c860010  sq          $a2, 0x10($a0)
    ctx->pc = 0x19ecacu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 6));
    // 0x19ecb0: 0x7c850020  sq          $a1, 0x20($a0)
    ctx->pc = 0x19ecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 5));
    // 0x19ecb4: 0x3e00008  jr          $ra
    ctx->pc = 0x19ECB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECB4u;
        // 0x19ecb8: 0x7c830030  sq          $v1, 0x30($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19ECB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19ECBCu;
    // 0x19ecbc: 0x0  nop
    ctx->pc = 0x19ecbcu;
    // NOP
    ctx->pc = 0x19ecc0u;
}
