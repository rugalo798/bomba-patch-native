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

// Function: sub_0031C230
// Address: 0x31c230 - 0x31c280
void sub_0031C230_0x31c230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C230_0x31c230");
#endif

    switch (ctx->pc) {
        case 0x31c25cu: goto label_31c25c;
        case 0x31c264u: goto label_31c264;
        case 0x31c274u: goto label_31c274;
        default: break;
    }

    ctx->pc = 0x31c230u;

    // 0x31c230: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31c234: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c238: 0x8c42cca4  lw          $v0, -0x335C($v0)
    ctx->pc = 0x31c238u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CCCA4u));
    // 0x31c23c: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C23Cu;
    {
        const bool branch_taken_0x31c23c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x31C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C23Cu;
        // 0x31c240: 0x2463cca0  addiu       $v1, $v1, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c23c) {
            ctx->pc = 0x31C264u;
            goto label_31c264;
        }
    }
    ctx->pc = 0x31C244u;
    // 0x31c244: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x31c244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x31c248: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x31c248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x31c24c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x31C24Cu;
    {
        const bool branch_taken_0x31c24c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c24c) {
            ctx->pc = 0x31C264u;
            goto label_31c264;
        }
    }
    ctx->pc = 0x31C254u;
    // 0x31c254: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31c254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x31c258: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x31c258u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_31c25c:
    // 0x31c25c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31C25Cu;
    {
        const bool branch_taken_0x31c25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C25Cu;
        // 0x31c260: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c25c) {
            ctx->pc = 0x31C274u;
            goto label_31c274;
        }
    }
    ctx->pc = 0x31C264u;
label_31c264:
    // 0x31c264: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x31c264u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x31c268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c26c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x31C26Cu;
    {
        const bool branch_taken_0x31c26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C26Cu;
        // 0x31c270: 0xa0820019  sb          $v0, 0x19($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c26c) {
            ctx->pc = 0x31C25Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c25c;
        }
    }
    ctx->pc = 0x31C274u;
label_31c274:
    // 0x31c274: 0x3e00008  jr          $ra
    ctx->pc = 0x31C274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C27Cu;
    // 0x31c27c: 0x0  nop
    ctx->pc = 0x31c27cu;
    // NOP
    ctx->pc = 0x31c280u;
}
