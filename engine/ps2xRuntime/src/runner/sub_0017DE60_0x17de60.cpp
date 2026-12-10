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

// Function: sub_0017DE60
// Address: 0x17de60 - 0x17dea0
void sub_0017DE60_0x17de60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DE60_0x17de60");
#endif

    switch (ctx->pc) {
        case 0x17de74u: goto label_17de74;
        case 0x17de80u: goto label_17de80;
        default: break;
    }

    ctx->pc = 0x17de60u;

    // 0x17de60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17de60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17de64: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17de64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17de68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17de68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17de6c: 0xc053254  jal         func_14C950
    ctx->pc = 0x17DE6Cu;
    SET_GPR_U32(ctx, 31, 0x17DE74u);
    ctx->pc = 0x17DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DE6Cu;
    // 0x17de70: 0x8c44f9e8  lw          $a0, -0x618($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C950u, 0x17DE6Cu, 0x17DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE74u;
label_17de74:
    // 0x17de74: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17de74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17de78: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17DE78u;
    SET_GPR_U32(ctx, 31, 0x17DE80u);
    ctx->pc = 0x17DE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DE78u;
    // 0x17de7c: 0x8c44f9e8  lw          $a0, -0x618($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17DE78u, 0x17DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE80u;
label_17de80:
    // 0x17de80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17de80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17de84: 0xac60f9e8  sw          $zero, -0x618($v1)
    ctx->pc = 0x17de84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E8u, _value); } while (0);
    // 0x17de88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17de88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17de8c: 0x3e00008  jr          $ra
    ctx->pc = 0x17DE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DE8Cu;
        // 0x17de90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DE94u;
    // 0x17de94: 0x0  nop
    ctx->pc = 0x17de94u;
    // NOP
    // 0x17de98: 0x0  nop
    ctx->pc = 0x17de98u;
    // NOP
    // 0x17de9c: 0x0  nop
    ctx->pc = 0x17de9cu;
    // NOP
    ctx->pc = 0x17dea0u;
}
