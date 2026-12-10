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

// Function: sub_002622C0
// Address: 0x2622c0 - 0x2622f0
void sub_002622C0_0x2622c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002622C0_0x2622c0");
#endif

    switch (ctx->pc) {
        case 0x2622d4u: goto label_2622d4;
        default: break;
    }

    ctx->pc = 0x2622c0u;

    // 0x2622c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2622c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2622c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2622c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2622c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2622c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2622cc: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x2622CCu;
    SET_GPR_U32(ctx, 31, 0x2622D4u);
    ctx->pc = 0x2622D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2622CCu;
    // 0x2622d0: 0x8c44d1b0  lw          $a0, -0x2E50($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x2622CCu, 0x2622D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622D4u;
label_2622d4:
    // 0x2622d4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2622d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2622d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2622d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2622dc: 0xac80d1b0  sw          $zero, -0x2E50($a0)
    ctx->pc = 0x2622dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1B0u, _value); } while (0);
    // 0x2622e0: 0xa460d1a0  sh          $zero, -0x2E60($v1)
    ctx->pc = 0x2622e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56D1A0u, _value); } while (0);
    // 0x2622e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2622e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2622e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2622E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2622ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622E8u;
        // 0x2622ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2622E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2622F0u;
}
