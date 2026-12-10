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

// Function: sub_001CB1F0
// Address: 0x1cb1f0 - 0x1cb260
void sub_001CB1F0_0x1cb1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB1F0_0x1cb1f0");
#endif

    ctx->pc = 0x1cb1f0u;

    // 0x1cb1f0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB1F0u;
    {
        const bool branch_taken_0x1cb1f0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1CB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1F0u;
        // 0x1cb1f4: 0x43843  sra         $a3, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1f0) {
            ctx->pc = 0x1CB200u;
            goto label_1cb200;
        }
    }
    ctx->pc = 0x1CB1F8u;
    // 0x1cb1f8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1cb1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1cb1fc: 0x33843  sra         $a3, $v1, 1
    ctx->pc = 0x1cb1fcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 1));
label_1cb200:
    // 0x1cb200: 0x24e40800  addiu       $a0, $a3, 0x800
    ctx->pc = 0x1cb200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x1cb204: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cb204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cb208: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x1cb208u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cb20c: 0xac66a5d0  sw          $a2, -0x5A30($v1)
    ctx->pc = 0x1cb20cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944208), GPR_U32(ctx, 6));
    // 0x1cb210: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x1cb210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1cb214: 0x871823  subu        $v1, $a0, $a3
    ctx->pc = 0x1cb214u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1cb218: 0x53043  sra         $a2, $a1, 1
    ctx->pc = 0x1cb218u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1cb21c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1cb21cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cb220: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cb220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cb224: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB224u;
    {
        const bool branch_taken_0x1cb224 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1CB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB224u;
        // 0x1cb228: 0xac64a5d4  sw          $a0, -0x5A2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944212), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb224) {
            ctx->pc = 0x1CB234u;
            goto label_1cb234;
        }
    }
    ctx->pc = 0x1CB22Cu;
    // 0x1cb22c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1cb22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1cb230: 0x33043  sra         $a2, $v1, 1
    ctx->pc = 0x1cb230u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 1));
label_1cb234:
    // 0x1cb234: 0x24c40800  addiu       $a0, $a2, 0x800
    ctx->pc = 0x1cb234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 2048));
    // 0x1cb238: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cb238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cb23c: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x1cb23cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cb240: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x1cb240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1cb244: 0xac65a5d8  sw          $a1, -0x5A28($v1)
    ctx->pc = 0x1cb244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944216), GPR_U32(ctx, 5));
    // 0x1cb248: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x1cb248u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1cb24c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1cb24cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cb250: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cb250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cb254: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB254u;
        // 0x1cb258: 0xac64a5dc  sw          $a0, -0x5A24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944220), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB25Cu;
    // 0x1cb25c: 0x0  nop
    ctx->pc = 0x1cb25cu;
    // NOP
    ctx->pc = 0x1cb260u;
}
