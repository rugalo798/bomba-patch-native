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

// Function: sub_00136C40
// Address: 0x136c40 - 0x136ca0
void sub_00136C40_0x136c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136C40_0x136c40");
#endif

    switch (ctx->pc) {
        case 0x136c50u: goto label_136c50;
        default: break;
    }

    ctx->pc = 0x136c40u;

    // 0x136c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x136c48: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x136C48u;
    SET_GPR_U32(ctx, 31, 0x136C50u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x136C48u, 0x136C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C50u;
label_136c50:
    // 0x136c50: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136c50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136c54: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c58: 0xac82cbd0  sw          $v0, -0x3430($a0)
    ctx->pc = 0x136c58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4DCBD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD0u, _value); } while (0);
    // 0x136c5c: 0xac60cbd4  sw          $zero, -0x342C($v1)
    ctx->pc = 0x136c5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD4u, _value); } while (0);
    // 0x136c60: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136c60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136c64: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c68: 0xac80cbd8  sw          $zero, -0x3428($a0)
    ctx->pc = 0x136c68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD8u, _value); } while (0);
    // 0x136c6c: 0xac60cbdc  sw          $zero, -0x3424($v1)
    ctx->pc = 0x136c6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBDCu, _value); } while (0);
    // 0x136c70: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136c74: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c78: 0xac80cbe0  sw          $zero, -0x3420($a0)
    ctx->pc = 0x136c78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE0u, _value); } while (0);
    // 0x136c7c: 0xac60cbe4  sw          $zero, -0x341C($v1)
    ctx->pc = 0x136c7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE4u, _value); } while (0);
    // 0x136c80: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136c84: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136c88: 0xac80cbe8  sw          $zero, -0x3418($a0)
    ctx->pc = 0x136c88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE8u, _value); } while (0);
    // 0x136c8c: 0xac60cbec  sw          $zero, -0x3414($v1)
    ctx->pc = 0x136c8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBECu, _value); } while (0);
    // 0x136c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136c94: 0x3e00008  jr          $ra
    ctx->pc = 0x136C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136C94u;
        // 0x136c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136C9Cu;
    // 0x136c9c: 0x0  nop
    ctx->pc = 0x136c9cu;
    // NOP
    ctx->pc = 0x136ca0u;
}
