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

// Function: sub_002573A0
// Address: 0x2573a0 - 0x2573f0
void sub_002573A0_0x2573a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002573A0_0x2573a0");
#endif

    switch (ctx->pc) {
        case 0x2573c0u: goto label_2573c0;
        default: break;
    }

    ctx->pc = 0x2573a0u;

    // 0x2573a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2573a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2573a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2573a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2573a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2573a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2573ac: 0x8c64cda4  lw          $a0, -0x325C($v1)
    ctx->pc = 0x2573acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CDA4u));
    // 0x2573b0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2573B0u;
    {
        const bool branch_taken_0x2573b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2573b0) {
            ctx->pc = 0x2573D8u;
            goto label_2573d8;
        }
    }
    ctx->pc = 0x2573B8u;
    // 0x2573b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2573B8u;
    SET_GPR_U32(ctx, 31, 0x2573C0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2573B8u, 0x2573C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2573C0u;
label_2573c0:
    // 0x2573c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2573c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2573c4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2573c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2573c8: 0xac60cda4  sw          $zero, -0x325C($v1)
    ctx->pc = 0x2573c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA4u, _value); } while (0);
    // 0x2573cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2573ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2573d0: 0xac80cda8  sw          $zero, -0x3258($a0)
    ctx->pc = 0x2573d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDA8u, _value); } while (0);
    // 0x2573d4: 0xac60cdac  sw          $zero, -0x3254($v1)
    ctx->pc = 0x2573d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CDACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CDACu, _value); } while (0);
label_2573d8:
    // 0x2573d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2573d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2573dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2573DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2573E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2573DCu;
        // 0x2573e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2573DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2573E4u;
    // 0x2573e4: 0x0  nop
    ctx->pc = 0x2573e4u;
    // NOP
    // 0x2573e8: 0x0  nop
    ctx->pc = 0x2573e8u;
    // NOP
    // 0x2573ec: 0x0  nop
    ctx->pc = 0x2573ecu;
    // NOP
    ctx->pc = 0x2573f0u;
}
