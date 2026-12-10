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

// Function: sub_002F25E0
// Address: 0x2f25e0 - 0x2f2630
void sub_002F25E0_0x2f25e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F25E0_0x2f25e0");
#endif

    ctx->pc = 0x2f25e0u;

    // 0x2f25e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f25e4: 0x90421912  lbu         $v0, 0x1912($v0)
    ctx->pc = 0x2f25e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571912u));
    // 0x2f25e8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2F25E8u;
    {
        const bool branch_taken_0x2f25e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f25e8) {
            ctx->pc = 0x2F2624u;
            goto label_2f2624;
        }
    }
    ctx->pc = 0x2F25F0u;
    // 0x2f25f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f25f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f25f4: 0x8c63180c  lw          $v1, 0x180C($v1)
    ctx->pc = 0x2f25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2f25f8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2F25F8u;
    {
        const bool branch_taken_0x2f25f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f25f8) {
            ctx->pc = 0x2F2624u;
            goto label_2f2624;
        }
    }
    ctx->pc = 0x2F2600u;
    // 0x2f2600: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2604: 0x84631810  lh          $v1, 0x1810($v1)
    ctx->pc = 0x2f2604u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x571810u));
    // 0x2f2608: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F2608u;
    {
        const bool branch_taken_0x2f2608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2608) {
            ctx->pc = 0x2F2624u;
            goto label_2f2624;
        }
    }
    ctx->pc = 0x2F2610u;
    // 0x2f2610: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2614: 0x90631924  lbu         $v1, 0x1924($v1)
    ctx->pc = 0x2f2614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571924u));
    // 0x2f2618: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F2618u;
    {
        const bool branch_taken_0x2f2618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2618) {
            ctx->pc = 0x2F2624u;
            goto label_2f2624;
        }
    }
    ctx->pc = 0x2F2620u;
    // 0x2f2620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f2624:
    // 0x2f2624: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F262Cu;
    // 0x2f262c: 0x0  nop
    ctx->pc = 0x2f262cu;
    // NOP
    ctx->pc = 0x2f2630u;
}
