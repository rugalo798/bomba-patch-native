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

// Function: sub_001D0EC0
// Address: 0x1d0ec0 - 0x1d0ef0
void sub_001D0EC0_0x1d0ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0EC0_0x1d0ec0");
#endif

    ctx->pc = 0x1d0ec0u;

    // 0x1d0ec0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0EC0u;
    {
        const bool branch_taken_0x1d0ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ec0) {
            ctx->pc = 0x1D0EE0u;
            goto label_1d0ee0;
        }
    }
    ctx->pc = 0x1D0EC8u;
    // 0x1d0ec8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0EC8u;
    {
        const bool branch_taken_0x1d0ec8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ec8) {
            ctx->pc = 0x1D0EE0u;
            goto label_1d0ee0;
        }
    }
    ctx->pc = 0x1D0ED0u;
    // 0x1d0ed0: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d0ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ed4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0ed8: 0xacc4a614  sw          $a0, -0x59EC($a2)
    ctx->pc = 0x1d0ed8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A614u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A614u, _value); } while (0);
    // 0x1d0edc: 0xac65a628  sw          $a1, -0x59D8($v1)
    ctx->pc = 0x1d0edcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A628u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A628u, _value); } while (0);
label_1d0ee0:
    // 0x1d0ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0EE8u;
    // 0x1d0ee8: 0x0  nop
    ctx->pc = 0x1d0ee8u;
    // NOP
    // 0x1d0eec: 0x0  nop
    ctx->pc = 0x1d0eecu;
    // NOP
    ctx->pc = 0x1d0ef0u;
}
