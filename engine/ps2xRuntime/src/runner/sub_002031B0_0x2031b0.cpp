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

// Function: sub_002031B0
// Address: 0x2031b0 - 0x203230
void sub_002031B0_0x2031b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002031B0_0x2031b0");
#endif

    switch (ctx->pc) {
        case 0x2031ccu: goto label_2031cc;
        default: break;
    }

    ctx->pc = 0x2031b0u;

    // 0x2031b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2031b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2031b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2031b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2031b8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2031b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2031bc: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2031BCu;
    {
        const bool branch_taken_0x2031bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2031bc) {
            ctx->pc = 0x20321Cu;
            goto label_20321c;
        }
    }
    ctx->pc = 0x2031C4u;
    // 0x2031c4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x2031C4u;
    SET_GPR_U32(ctx, 31, 0x2031CCu);
    ctx->pc = 0x2031C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2031C4u;
    // 0x2031c8: 0x24040520  addiu       $a0, $zero, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x2031C4u, 0x2031CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2031CCu;
label_2031cc:
    // 0x2031cc: 0xaf829cec  sw          $v0, -0x6314($gp)
    ctx->pc = 0x2031ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941932), GPR_U32(ctx, 2));
    // 0x2031d0: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x2031d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x2031d4: 0xa4430510  sh          $v1, 0x510($v0)
    ctx->pc = 0x2031d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1296), (uint16_t)GPR_U32(ctx, 3));
    // 0x2031d8: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x2031d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2031dc: 0x24830150  addiu       $v1, $a0, 0x150
    ctx->pc = 0x2031dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x2031e0: 0xac830518  sw          $v1, 0x518($a0)
    ctx->pc = 0x2031e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1304), GPR_U32(ctx, 3));
    // 0x2031e4: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2031e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2031e8: 0xac60051c  sw          $zero, 0x51C($v1)
    ctx->pc = 0x2031e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1308), GPR_U32(ctx, 0));
    // 0x2031ec: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2031ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x2031f0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2031F0u;
    {
        const bool branch_taken_0x2031f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2031f0) {
            ctx->pc = 0x20321Cu;
            goto label_20321c;
        }
    }
    ctx->pc = 0x2031F8u;
    // 0x2031f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2031f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2031fc: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x2031fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203200: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x203200u;
    {
        const bool branch_taken_0x203200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203200) {
            ctx->pc = 0x20320Cu;
            goto label_20320c;
        }
    }
    ctx->pc = 0x203208u;
    // 0x203208: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x203208u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_20320c:
    // 0x20320c: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x20320cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x203210: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x203210u;
    {
        const bool branch_taken_0x203210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203210) {
            ctx->pc = 0x20321Cu;
            goto label_20321c;
        }
    }
    ctx->pc = 0x203218u;
    // 0x203218: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x203218u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
label_20321c:
    // 0x20321c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20321cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203220: 0x3e00008  jr          $ra
    ctx->pc = 0x203220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203220u;
        // 0x203224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203228u;
    // 0x203228: 0x0  nop
    ctx->pc = 0x203228u;
    // NOP
    // 0x20322c: 0x0  nop
    ctx->pc = 0x20322cu;
    // NOP
    ctx->pc = 0x203230u;
}
