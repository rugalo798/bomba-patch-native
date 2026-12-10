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

// Function: sub_00252350
// Address: 0x252350 - 0x2523a0
void sub_00252350_0x252350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252350_0x252350");
#endif

    switch (ctx->pc) {
        case 0x252368u: goto label_252368;
        case 0x252370u: goto label_252370;
        case 0x252380u: goto label_252380;
        default: break;
    }

    ctx->pc = 0x252350u;

    // 0x252350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252354: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x252354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x252358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25235c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25235cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252360: 0xc095170  jal         func_2545C0
    ctx->pc = 0x252360u;
    SET_GPR_U32(ctx, 31, 0x252368u);
    ctx->pc = 0x252364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252360u;
    // 0x252364: 0x24a5c9d8  addiu       $a1, $a1, -0x3628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x252360u, 0x252368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252368u;
label_252368:
    // 0x252368: 0xc095150  jal         func_254540
    ctx->pc = 0x252368u;
    SET_GPR_U32(ctx, 31, 0x252370u);
    ctx->pc = 0x25236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252368u;
    // 0x25236c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254540u, 0x252368u, 0x252370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252370u;
label_252370:
    // 0x252370: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252374: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x252374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252378: 0xc095168  jal         func_2545A0
    ctx->pc = 0x252378u;
    SET_GPR_U32(ctx, 31, 0x252380u);
    ctx->pc = 0x25237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252378u;
    // 0x25237c: 0xac62c9d4  sw          $v0, -0x362C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953428), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x252378u, 0x252380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252380u;
label_252380:
    // 0x252380: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252384: 0xac62c9d0  sw          $v0, -0x3630($v1)
    ctx->pc = 0x252384u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9D0u, _value); } while (0);
    // 0x252388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25238c: 0x3e00008  jr          $ra
    ctx->pc = 0x25238Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25238Cu;
        // 0x252390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25238Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252394u;
    // 0x252394: 0x0  nop
    ctx->pc = 0x252394u;
    // NOP
    // 0x252398: 0x0  nop
    ctx->pc = 0x252398u;
    // NOP
    // 0x25239c: 0x0  nop
    ctx->pc = 0x25239cu;
    // NOP
    ctx->pc = 0x2523a0u;
}
