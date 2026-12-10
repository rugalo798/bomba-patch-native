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

// Function: sub_00339200
// Address: 0x339200 - 0x339240
void sub_00339200_0x339200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339200_0x339200");
#endif

    switch (ctx->pc) {
        case 0x339218u: goto label_339218;
        case 0x339220u: goto label_339220;
        default: break;
    }

    ctx->pc = 0x339200u;

    // 0x339200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x339200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x339204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x339204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x339208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x339208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33920c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33920cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339210: 0xc0cdde0  jal         func_337780
    ctx->pc = 0x339210u;
    SET_GPR_U32(ctx, 31, 0x339218u);
    ctx->pc = 0x339214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339210u;
    // 0x339214: 0x9384a1b4  lbu         $a0, -0x5E4C($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337780u, 0x339210u, 0x339218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339218u;
label_339218:
    // 0x339218: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x339218u;
    SET_GPR_U32(ctx, 31, 0x339220u);
    ctx->pc = 0x33921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339218u;
    // 0x33921c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x339218u, 0x339220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339220u;
label_339220:
    // 0x339220: 0xa380a1b4  sb          $zero, -0x5E4C($gp)
    ctx->pc = 0x339220u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943156), (uint8_t)GPR_U32(ctx, 0));
    // 0x339224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339228: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x339228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33922c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33922cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x339230: 0x3e00008  jr          $ra
    ctx->pc = 0x339230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339230u;
        // 0x339234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339238u;
    // 0x339238: 0x0  nop
    ctx->pc = 0x339238u;
    // NOP
    // 0x33923c: 0x0  nop
    ctx->pc = 0x33923cu;
    // NOP
    ctx->pc = 0x339240u;
}
