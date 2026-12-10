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

// Function: sub_0015CAA0
// Address: 0x15caa0 - 0x15cae8
void sub_0015CAA0_0x15caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CAA0_0x15caa0");
#endif

    switch (ctx->pc) {
        case 0x15cae0u: goto label_15cae0;
        default: break;
    }

    ctx->pc = 0x15caa0u;

    // 0x15caa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15caa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15caa4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15caa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15caa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15caac: 0x244259b8  addiu       $v0, $v0, 0x59B8
    ctx->pc = 0x15caacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22968));
    // 0x15cab0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15cab0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3659B8u));
    // 0x15cab4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15cab8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x15cab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3659B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3659B8u, _value); } while (0);
    // 0x15cabc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x15cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3659B8u));
    // 0x15cac0: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15CAC0u;
    {
        const bool branch_taken_0x15cac0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CAC0u;
        // 0x15cac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15cac0) {
            ctx->pc = 0x15CAE0u;
            goto label_15cae0;
        }
    }
    ctx->pc = 0x15CAC8u;
    // 0x15cac8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15cac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15cacc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15caccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cad0: 0x248459c0  addiu       $a0, $a0, 0x59C0
    ctx->pc = 0x15cad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22976));
    // 0x15cad4: 0x24060a80  addiu       $a2, $zero, 0xA80
    ctx->pc = 0x15cad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2688));
    // 0x15cad8: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x15CAD8u;
    ctx->pc = 0x15CADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CAD8u;
    // 0x15cadc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x15CAE0u;
label_15cae0:
    // 0x15cae0: 0x3e00008  jr          $ra
    ctx->pc = 0x15CAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CAE0u;
        // 0x15cae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CAE8u;
}
