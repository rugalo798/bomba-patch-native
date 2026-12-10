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

// Function: sub_0031C160
// Address: 0x31c160 - 0x31c1b0
void sub_0031C160_0x31c160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C160_0x31c160");
#endif

    switch (ctx->pc) {
        case 0x31c170u: goto label_31c170;
        case 0x31c190u: goto label_31c190;
        default: break;
    }

    ctx->pc = 0x31c160u;

    // 0x31c160: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c164: 0x2463cd34  addiu       $v1, $v1, -0x32CC
    ctx->pc = 0x31c164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954292));
    // 0x31c168: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x31C168u;
    {
        const bool branch_taken_0x31c168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c168) {
            ctx->pc = 0x31C198u;
            goto label_31c198;
        }
    }
    ctx->pc = 0x31C170u;
label_31c170:
    // 0x31c170: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31c170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x31c174: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31C174u;
    {
        const bool branch_taken_0x31c174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c174) {
            ctx->pc = 0x31C178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C174u;
            // 0x31c178: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C190u;
            goto label_31c190;
        }
    }
    ctx->pc = 0x31C17Cu;
    // 0x31c17c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x31c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31c180: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x31C180u;
    {
        const bool branch_taken_0x31c180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x31c180) {
            ctx->pc = 0x31C198u;
            goto label_31c198;
        }
    }
    ctx->pc = 0x31C188u;
    // 0x31c188: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31C188u;
    {
        const bool branch_taken_0x31c188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C188u;
        // 0x31c18c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c188) {
            ctx->pc = 0x31C19Cu;
            goto label_31c19c;
        }
    }
    ctx->pc = 0x31C190u;
label_31c190:
    // 0x31c190: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x31C190u;
    {
        const bool branch_taken_0x31c190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c190) {
            ctx->pc = 0x31C170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c170;
        }
    }
    ctx->pc = 0x31C198u;
label_31c198:
    // 0x31c198: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c19c:
    // 0x31c19c: 0x3e00008  jr          $ra
    ctx->pc = 0x31C19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C1A4u;
    // 0x31c1a4: 0x0  nop
    ctx->pc = 0x31c1a4u;
    // NOP
    // 0x31c1a8: 0x0  nop
    ctx->pc = 0x31c1a8u;
    // NOP
    // 0x31c1ac: 0x0  nop
    ctx->pc = 0x31c1acu;
    // NOP
    ctx->pc = 0x31c1b0u;
}
