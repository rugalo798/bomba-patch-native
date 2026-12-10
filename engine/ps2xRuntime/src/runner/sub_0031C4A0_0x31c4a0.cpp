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

// Function: sub_0031C4A0
// Address: 0x31c4a0 - 0x31c510
void sub_0031C4A0_0x31c4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C4A0_0x31c4a0");
#endif

    switch (ctx->pc) {
        case 0x31c4c4u: goto label_31c4c4;
        default: break;
    }

    ctx->pc = 0x31c4a0u;

    // 0x31c4a0: 0x28810004  slti        $at, $a0, 0x4
    ctx->pc = 0x31c4a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x31c4a4: 0x54200015  bnel        $at, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x31C4A4u;
    {
        const bool branch_taken_0x31c4a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c4a4) {
            ctx->pc = 0x31C4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C4A4u;
            // 0x31c4a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C4FCu;
            goto label_31c4fc;
        }
    }
    ctx->pc = 0x31C4ACu;
    // 0x31c4ac: 0x3c06005d  lui         $a2, 0x5D
    ctx->pc = 0x31c4acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)93 << 16));
    // 0x31c4b0: 0x24c6cd34  addiu       $a2, $a2, -0x32CC
    ctx->pc = 0x31c4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954292));
    // 0x31c4b4: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x31C4B4u;
    {
        const bool branch_taken_0x31c4b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c4b4) {
            ctx->pc = 0x31C4F8u;
            goto label_31c4f8;
        }
    }
    ctx->pc = 0x31C4BCu;
    // 0x31c4bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c4c0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x31c4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
label_31c4c4:
    // 0x31c4c4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x31c4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x31c4c8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x31c4c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31c4cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31C4CCu;
    {
        const bool branch_taken_0x31c4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c4cc) {
            ctx->pc = 0x31C4E8u;
            goto label_31c4e8;
        }
    }
    ctx->pc = 0x31C4D4u;
    // 0x31c4d4: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x31c4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x31c4d8: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31c4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x31c4dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31C4DCu;
    {
        const bool branch_taken_0x31c4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c4dc) {
            ctx->pc = 0x31C4E8u;
            goto label_31c4e8;
        }
    }
    ctx->pc = 0x31C4E4u;
    // 0x31c4e4: 0xa0c20019  sb          $v0, 0x19($a2)
    ctx->pc = 0x31c4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 25), (uint8_t)GPR_U32(ctx, 2));
label_31c4e8:
    // 0x31c4e8: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x31c4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x31c4ec: 0x14c0fff5  bnez        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x31C4ECu;
    {
        const bool branch_taken_0x31c4ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c4ec) {
            ctx->pc = 0x31C4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c4c4;
        }
    }
    ctx->pc = 0x31C4F4u;
    // 0x31c4f4: 0x0  nop
    ctx->pc = 0x31c4f4u;
    // NOP
label_31c4f8:
    // 0x31c4f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31c4fc:
    // 0x31c4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x31C4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C504u;
    // 0x31c504: 0x0  nop
    ctx->pc = 0x31c504u;
    // NOP
    // 0x31c508: 0x0  nop
    ctx->pc = 0x31c508u;
    // NOP
    // 0x31c50c: 0x0  nop
    ctx->pc = 0x31c50cu;
    // NOP
    ctx->pc = 0x31c510u;
}
