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

// Function: sub_0019AEC0
// Address: 0x19aec0 - 0x19af00
void sub_0019AEC0_0x19aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AEC0_0x19aec0");
#endif

    switch (ctx->pc) {
        case 0x19aed0u: goto label_19aed0;
        default: break;
    }

    ctx->pc = 0x19aec0u;

    // 0x19aec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19aec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19aec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19aec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19aec8: 0xc066bc0  jal         func_19AF00
    ctx->pc = 0x19AEC8u;
    SET_GPR_U32(ctx, 31, 0x19AED0u);
    ctx->pc = 0x19AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF00u, 0x19AEC8u, 0x19AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AED0u;
label_19aed0:
    // 0x19aed0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19aed4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aed8: 0xa480fdbc  sh          $zero, -0x244($a0)
    ctx->pc = 0x19aed8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDBCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBCu, _value); } while (0);
    // 0x19aedc: 0xa060fdc3  sb          $zero, -0x23D($v1)
    ctx->pc = 0x19aedcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDC3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFDC3u, _value); } while (0);
    // 0x19aee0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19aee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19aee4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19aee8: 0xac64fdb0  sw          $a0, -0x250($v1)
    ctx->pc = 0x19aee8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDB0u, _value); } while (0);
    // 0x19aeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19aeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19aef0: 0x3e00008  jr          $ra
    ctx->pc = 0x19AEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AEF0u;
        // 0x19aef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AEF8u;
    // 0x19aef8: 0x0  nop
    ctx->pc = 0x19aef8u;
    // NOP
    // 0x19aefc: 0x0  nop
    ctx->pc = 0x19aefcu;
    // NOP
    ctx->pc = 0x19af00u;
}
