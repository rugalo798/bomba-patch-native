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

// Function: sub_001567C0
// Address: 0x1567c0 - 0x1567f8
void sub_001567C0_0x1567c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001567C0_0x1567c0");
#endif

    switch (ctx->pc) {
        case 0x1567dcu: goto label_1567dc;
        default: break;
    }

    ctx->pc = 0x1567c0u;

    // 0x1567c0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1567c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1567c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1567c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1567c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1567c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1567cc: 0x2484a7c8  addiu       $a0, $a0, -0x5838
    ctx->pc = 0x1567ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944712));
    // 0x1567d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1567d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1567d4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1567D4u;
    SET_GPR_U32(ctx, 31, 0x1567DCu);
    ctx->pc = 0x1567D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1567D4u;
    // 0x1567d8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1567D4u, 0x1567DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1567DCu;
label_1567dc:
    // 0x1567dc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1567dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1567e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1567e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1567e4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1567e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1567e8: 0xac60a7c0  sw          $zero, -0x5840($v1)
    ctx->pc = 0x1567e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35A7C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7C0u, _value); } while (0);
    // 0x1567ec: 0xac40a7c4  sw          $zero, -0x583C($v0)
    ctx->pc = 0x1567ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35A7C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7C4u, _value); } while (0);
    // 0x1567f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1567F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1567F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1567F0u;
        // 0x1567f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1567F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1567F8u;
}
