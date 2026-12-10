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

// Function: sub_0029D360
// Address: 0x29d360 - 0x29d390
void sub_0029D360_0x29d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D360_0x29d360");
#endif

    ctx->pc = 0x29d360u;

    // 0x29d360: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d364: 0x90431732  lbu         $v1, 0x1732($v0)
    ctx->pc = 0x29d364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1732u));
    // 0x29d368: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x29d368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29d36c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29D36Cu;
    {
        const bool branch_taken_0x29d36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x29d36c) {
            ctx->pc = 0x29D370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D36Cu;
            // 0x29d370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D37Cu;
            goto label_29d37c;
        }
    }
    ctx->pc = 0x29D374u;
    // 0x29d374: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d378: 0x94421730  lhu         $v0, 0x1730($v0)
    ctx->pc = 0x29d378u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C1730u));
label_29d37c:
    // 0x29d37c: 0x3e00008  jr          $ra
    ctx->pc = 0x29D37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D384u;
    // 0x29d384: 0x0  nop
    ctx->pc = 0x29d384u;
    // NOP
    // 0x29d388: 0x0  nop
    ctx->pc = 0x29d388u;
    // NOP
    // 0x29d38c: 0x0  nop
    ctx->pc = 0x29d38cu;
    // NOP
    ctx->pc = 0x29d390u;
}
