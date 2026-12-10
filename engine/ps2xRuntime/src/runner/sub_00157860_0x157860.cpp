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

// Function: sub_00157860
// Address: 0x157860 - 0x1578c8
void sub_00157860_0x157860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157860_0x157860");
#endif

    switch (ctx->pc) {
        case 0x15787cu: goto label_15787c;
        case 0x1578a0u: goto label_1578a0;
        case 0x1578b0u: goto label_1578b0;
        case 0x1578b8u: goto label_1578b8;
        default: break;
    }

    ctx->pc = 0x157860u;

    // 0x157860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157864: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157868: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x157868u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x15786c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15786cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x157870: 0x2610b240  addiu       $s0, $s0, -0x4DC0
    ctx->pc = 0x157870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947392));
    // 0x157874: 0xc056132  jal         func_1584C8
    ctx->pc = 0x157874u;
    SET_GPR_U32(ctx, 31, 0x15787Cu);
    ctx->pc = 0x157878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157874u;
    // 0x157878: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x157874u, 0x15787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15787Cu;
label_15787c:
    // 0x15787c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x15787cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x157880: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157884: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x157884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x157888: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15788c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15788cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x157890: 0xac40b23c  sw          $zero, -0x4DC4($v0)
    ctx->pc = 0x157890u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B23Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B23Cu, _value); } while (0);
    // 0x157894: 0xac60b254  sw          $zero, -0x4DAC($v1)
    ctx->pc = 0x157894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B254u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B254u, _value); } while (0);
    // 0x157898: 0x3e00008  jr          $ra
    ctx->pc = 0x157898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157898u;
        // 0x15789c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1578A0u;
label_1578a0:
    // 0x1578a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1578a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1578a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1578a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1578a8: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1578A8u;
    SET_GPR_U32(ctx, 31, 0x1578B0u);
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1578A8u, 0x1578B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578B0u;
label_1578b0:
    // 0x1578b0: 0xc055e32  jal         func_1578C8
    ctx->pc = 0x1578B0u;
    SET_GPR_U32(ctx, 31, 0x1578B8u);
    ctx->pc = 0x1578C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1578C8u, 0x1578B0u, 0x1578B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578B8u;
label_1578b8:
    // 0x1578b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1578b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1578bc: 0x80565da  j           func_159768
    ctx->pc = 0x1578BCu;
    ctx->pc = 0x1578C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578BCu;
    // 0x1578c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    sub_00159768_0x159768(rdram, ctx, runtime); return;
    ctx->pc = 0x1578C4u;
    // 0x1578c4: 0x0  nop
    ctx->pc = 0x1578c4u;
    // NOP
    ctx->pc = 0x1578c8u;
}
