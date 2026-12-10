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

// Function: sub_0019AE80
// Address: 0x19ae80 - 0x19aec0
void sub_0019AE80_0x19ae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AE80_0x19ae80");
#endif

    switch (ctx->pc) {
        case 0x19ae94u: goto label_19ae94;
        case 0x19ae9cu: goto label_19ae9c;
        default: break;
    }

    ctx->pc = 0x19ae80u;

    // 0x19ae80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ae84: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19ae88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ae88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ae8c: 0xc06061c  jal         func_181870
    ctx->pc = 0x19AE8Cu;
    SET_GPR_U32(ctx, 31, 0x19AE94u);
    ctx->pc = 0x19AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE8Cu;
    // 0x19ae90: 0x34441cde  ori         $a0, $v0, 0x1CDE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7390);
    ctx->in_delay_slot = false;
    ctx->pc = 0x181870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181870u, 0x19AE8Cu, 0x19AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE94u;
label_19ae94:
    // 0x19ae94: 0xc07131c  jal         func_1C4C70
    ctx->pc = 0x19AE94u;
    SET_GPR_U32(ctx, 31, 0x19AE9Cu);
    ctx->pc = 0x1C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C70u, 0x19AE94u, 0x19AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE9Cu;
label_19ae9c:
    // 0x19ae9c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19ae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19aea0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aea4: 0xac80fdb0  sw          $zero, -0x250($a0)
    ctx->pc = 0x19aea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDB0u, _value); } while (0);
    // 0x19aea8: 0xa060fdc3  sb          $zero, -0x23D($v1)
    ctx->pc = 0x19aea8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDC3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFDC3u, _value); } while (0);
    // 0x19aeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19aeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19aeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x19AEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AEB0u;
        // 0x19aeb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AEB8u;
    // 0x19aeb8: 0x0  nop
    ctx->pc = 0x19aeb8u;
    // NOP
    // 0x19aebc: 0x0  nop
    ctx->pc = 0x19aebcu;
    // NOP
    ctx->pc = 0x19aec0u;
}
