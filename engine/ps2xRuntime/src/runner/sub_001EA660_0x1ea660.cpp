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

// Function: sub_001EA660
// Address: 0x1ea660 - 0x1ea6d0
void sub_001EA660_0x1ea660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA660_0x1ea660");
#endif

    switch (ctx->pc) {
        case 0x1ea6a0u: goto label_1ea6a0;
        case 0x1ea6b8u: goto label_1ea6b8;
        case 0x1ea6c4u: goto label_1ea6c4;
        default: break;
    }

    ctx->pc = 0x1ea660u;

    // 0x1ea660: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EA660u;
    {
        const bool branch_taken_0x1ea660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea660) {
            ctx->pc = 0x1EA6C4u;
            goto label_1ea6c4;
        }
    }
    ctx->pc = 0x1EA668u;
    // 0x1ea668: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EA668u;
    {
        const bool branch_taken_0x1ea668 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea668) {
            ctx->pc = 0x1EA6C4u;
            goto label_1ea6c4;
        }
    }
    ctx->pc = 0x1EA670u;
    // 0x1ea670: 0x10850014  beq         $a0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1EA670u;
    {
        const bool branch_taken_0x1ea670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ea670) {
            ctx->pc = 0x1EA6C4u;
            goto label_1ea6c4;
        }
    }
    ctx->pc = 0x1EA678u;
    // 0x1ea678: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1ea678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ea67c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EA67Cu;
    {
        const bool branch_taken_0x1ea67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea67c) {
            ctx->pc = 0x1EA6C4u;
            goto label_1ea6c4;
        }
    }
    ctx->pc = 0x1EA684u;
    // 0x1ea684: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x1ea684u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
    // 0x1ea688: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x1ea688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1ea68c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EA68Cu;
    {
        const bool branch_taken_0x1ea68c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea68c) {
            ctx->pc = 0x1EA6B8u;
            goto label_1ea6b8;
        }
    }
    ctx->pc = 0x1EA694u;
    // 0x1ea694: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x1ea694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1ea698: 0xac650038  sw          $a1, 0x38($v1)
    ctx->pc = 0x1ea698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 5));
    // 0x1ea69c: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x1ea69cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
label_1ea6a0:
    // 0x1ea6a0: 0xac850030  sw          $a1, 0x30($a0)
    ctx->pc = 0x1ea6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
    // 0x1ea6a4: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x1ea6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
    // 0x1ea6a8: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x1ea6a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1ea6ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ea6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ea6b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA6B0u;
    {
        const bool branch_taken_0x1ea6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6B0u;
        // 0x1ea6b4: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea6b0) {
            ctx->pc = 0x1EA6C4u;
            goto label_1ea6c4;
        }
    }
    ctx->pc = 0x1EA6B8u;
label_1ea6b8:
    // 0x1ea6b8: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x1ea6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
    // 0x1ea6bc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EA6BCu;
    {
        const bool branch_taken_0x1ea6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6BCu;
        // 0x1ea6c0: 0xaca00034  sw          $zero, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea6bc) {
            ctx->pc = 0x1EA6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea6a0;
        }
    }
    ctx->pc = 0x1EA6C4u;
label_1ea6c4:
    // 0x1ea6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA6CCu;
    // 0x1ea6cc: 0x0  nop
    ctx->pc = 0x1ea6ccu;
    // NOP
    ctx->pc = 0x1ea6d0u;
}
