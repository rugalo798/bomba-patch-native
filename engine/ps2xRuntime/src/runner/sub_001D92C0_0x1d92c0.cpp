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

// Function: sub_001D92C0
// Address: 0x1d92c0 - 0x1d9320
void sub_001D92C0_0x1d92c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D92C0_0x1d92c0");
#endif

    switch (ctx->pc) {
        case 0x1d92e0u: goto label_1d92e0;
        case 0x1d9300u: goto label_1d9300;
        default: break;
    }

    ctx->pc = 0x1d92c0u;

    // 0x1d92c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d92c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d92c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d92c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d92c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d92c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d92cc: 0x8c64a954  lw          $a0, -0x56AC($v1)
    ctx->pc = 0x1d92ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d92d0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D92D0u;
    {
        const bool branch_taken_0x1d92d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d92d0) {
            ctx->pc = 0x1D92E8u;
            goto label_1d92e8;
        }
    }
    ctx->pc = 0x1D92D8u;
    // 0x1d92d8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D92D8u;
    SET_GPR_U32(ctx, 31, 0x1D92E0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D92D8u, 0x1D92E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92E0u;
label_1d92e0:
    // 0x1d92e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d92e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d92e4: 0xac60a954  sw          $zero, -0x56AC($v1)
    ctx->pc = 0x1d92e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A954u, _value); } while (0);
label_1d92e8:
    // 0x1d92e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d92e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d92ec: 0x8c64a95c  lw          $a0, -0x56A4($v1)
    ctx->pc = 0x1d92ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A95Cu));
    // 0x1d92f0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D92F0u;
    {
        const bool branch_taken_0x1d92f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d92f0) {
            ctx->pc = 0x1D9308u;
            goto label_1d9308;
        }
    }
    ctx->pc = 0x1D92F8u;
    // 0x1d92f8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D92F8u;
    SET_GPR_U32(ctx, 31, 0x1D9300u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D92F8u, 0x1D9300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9300u;
label_1d9300:
    // 0x1d9300: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9304: 0xac60a95c  sw          $zero, -0x56A4($v1)
    ctx->pc = 0x1d9304u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A95Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A95Cu, _value); } while (0);
label_1d9308:
    // 0x1d9308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d930c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D930Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D930Cu;
        // 0x1d9310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D930Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9314u;
    // 0x1d9314: 0x0  nop
    ctx->pc = 0x1d9314u;
    // NOP
    // 0x1d9318: 0x0  nop
    ctx->pc = 0x1d9318u;
    // NOP
    // 0x1d931c: 0x0  nop
    ctx->pc = 0x1d931cu;
    // NOP
    ctx->pc = 0x1d9320u;
}
