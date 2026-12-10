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

// Function: sub_0029D390
// Address: 0x29d390 - 0x29d3c0
void sub_0029D390_0x29d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D390_0x29d390");
#endif

    ctx->pc = 0x29d390u;

    // 0x29d390: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d394: 0x90431732  lbu         $v1, 0x1732($v0)
    ctx->pc = 0x29d394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1732u));
    // 0x29d398: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x29d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29d39c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29D39Cu;
    {
        const bool branch_taken_0x29d39c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x29d39c) {
            ctx->pc = 0x29D3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D39Cu;
            // 0x29d3a0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D3ACu;
            goto label_29d3ac;
        }
    }
    ctx->pc = 0x29D3A4u;
    // 0x29d3a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d3a8: 0x94421730  lhu         $v0, 0x1730($v0)
    ctx->pc = 0x29d3a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C1730u));
label_29d3ac:
    // 0x29d3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x29D3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D3B4u;
    // 0x29d3b4: 0x0  nop
    ctx->pc = 0x29d3b4u;
    // NOP
    // 0x29d3b8: 0x0  nop
    ctx->pc = 0x29d3b8u;
    // NOP
    // 0x29d3bc: 0x0  nop
    ctx->pc = 0x29d3bcu;
    // NOP
    ctx->pc = 0x29d3c0u;
}
