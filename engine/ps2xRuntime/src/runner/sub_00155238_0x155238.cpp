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

// Function: sub_00155238
// Address: 0x155238 - 0x155268
void sub_00155238_0x155238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155238_0x155238");
#endif

    ctx->pc = 0x155238u;

    // 0x155238: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x155238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15523c: 0x2442a7b0  addiu       $v0, $v0, -0x5850
    ctx->pc = 0x15523cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944688));
    // 0x155240: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x155240u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35A7B0u));
    // 0x155244: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x155244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x155248: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x155248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35A7B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35A7B0u, _value); } while (0);
    // 0x15524c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x15524cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35A7B0u));
    // 0x155250: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x155250u;
    {
        const bool branch_taken_0x155250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x155254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155250u;
        // 0x155254: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155250) {
            ctx->pc = 0x15525Cu;
            goto label_15525c;
        }
    }
    ctx->pc = 0x155258u;
    // 0x155258: 0xac40a7a8  sw          $zero, -0x5858($v0)
    ctx->pc = 0x155258u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944680), GPR_U32(ctx, 0));
label_15525c:
    // 0x15525c: 0x3e00008  jr          $ra
    ctx->pc = 0x15525Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15525Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155264u;
    // 0x155264: 0x0  nop
    ctx->pc = 0x155264u;
    // NOP
    ctx->pc = 0x155268u;
}
