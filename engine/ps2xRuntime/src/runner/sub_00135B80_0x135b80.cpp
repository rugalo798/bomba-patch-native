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

// Function: sub_00135B80
// Address: 0x135b80 - 0x135bc0
void sub_00135B80_0x135b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135B80_0x135b80");
#endif

    switch (ctx->pc) {
        case 0x135b9cu: goto label_135b9c;
        default: break;
    }

    ctx->pc = 0x135b80u;

    // 0x135b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x135b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x135b84: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x135b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x135b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x135b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x135b8c: 0x2484cb80  addiu       $a0, $a0, -0x3480
    ctx->pc = 0x135b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953856));
    // 0x135b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135b94: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x135B94u;
    SET_GPR_U32(ctx, 31, 0x135B9Cu);
    ctx->pc = 0x135B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B94u;
    // 0x135b98: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x135B94u, 0x135B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B9Cu;
label_135b9c:
    // 0x135b9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x135b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135ba0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x135ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135ba4: 0xac64cbb0  sw          $a0, -0x3450($v1)
    ctx->pc = 0x135ba4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCBB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBB0u, _value); } while (0);
    // 0x135ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x135ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135bac: 0x3e00008  jr          $ra
    ctx->pc = 0x135BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BACu;
        // 0x135bb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135BB4u;
    // 0x135bb4: 0x0  nop
    ctx->pc = 0x135bb4u;
    // NOP
    // 0x135bb8: 0x0  nop
    ctx->pc = 0x135bb8u;
    // NOP
    // 0x135bbc: 0x0  nop
    ctx->pc = 0x135bbcu;
    // NOP
    ctx->pc = 0x135bc0u;
}
