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

// Function: sub_001BBA00
// Address: 0x1bba00 - 0x1bba40
void sub_001BBA00_0x1bba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBA00_0x1bba00");
#endif

    switch (ctx->pc) {
        case 0x1bba28u: goto label_1bba28;
        default: break;
    }

    ctx->pc = 0x1bba00u;

    // 0x1bba00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bba04: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bba04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bba08: 0x2463add0  addiu       $v1, $v1, -0x5230
    ctx->pc = 0x1bba08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946256));
    // 0x1bba0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bba0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bba10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bba10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bba14: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x1bba14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x1bba18: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x1bba18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x37AE00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37AE00u, _value); } while (0);
    // 0x1bba1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bba1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba20: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1BBA20u;
    SET_GPR_U32(ctx, 31, 0x1BBA28u);
    ctx->pc = 0x1BBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA20u;
    // 0x1bba24: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1BBA20u, 0x1BBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA28u;
label_1bba28:
    // 0x1bba28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bba28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bba2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bba30: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA30u;
        // 0x1bba34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBA38u;
    // 0x1bba38: 0x0  nop
    ctx->pc = 0x1bba38u;
    // NOP
    // 0x1bba3c: 0x0  nop
    ctx->pc = 0x1bba3cu;
    // NOP
    ctx->pc = 0x1bba40u;
}
