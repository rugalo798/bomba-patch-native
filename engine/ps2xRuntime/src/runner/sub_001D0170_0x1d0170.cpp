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

// Function: sub_001D0170
// Address: 0x1d0170 - 0x1d01c0
void sub_001D0170_0x1d0170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0170_0x1d0170");
#endif

    ctx->pc = 0x1d0170u;

    // 0x1d0170: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0170u;
    {
        const bool branch_taken_0x1d0170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0170) {
            ctx->pc = 0x1D01B8u;
            goto label_1d01b8;
        }
    }
    ctx->pc = 0x1D0178u;
    // 0x1d0178: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d0178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d017c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d017cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0180: 0xaca0a5f4  sw          $zero, -0x5A0C($a1)
    ctx->pc = 0x1d0180u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A5F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5F4u, _value); } while (0);
    // 0x1d0184: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d0184u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d0188: 0x8c68a5f4  lw          $t0, -0x5A0C($v1)
    ctx->pc = 0x1d0188u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x50A5F4u));
    // 0x1d018c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d018cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1d0190: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1d0190u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d0194: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0198: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1d0198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1d019c: 0xacc7a5f8  sw          $a3, -0x5A08($a2)
    ctx->pc = 0x1d019cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x50A5F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5F8u, _value); } while (0);
    // 0x1d01a0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1d01a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d01a4: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1d01a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1d01a8: 0xaca6a5fc  sw          $a2, -0x5A04($a1)
    ctx->pc = 0x1d01a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A5FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5FCu, _value); } while (0);
    // 0x1d01ac: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x1d01acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d01b0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1d01b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1d01b4: 0xac64a600  sw          $a0, -0x5A00($v1)
    ctx->pc = 0x1d01b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A600u, _value); } while (0);
label_1d01b8:
    // 0x1d01b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D01B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D01B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D01C0u;
}
