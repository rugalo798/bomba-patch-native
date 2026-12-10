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

// Function: sub_00339240
// Address: 0x339240 - 0x3392a0
void sub_00339240_0x339240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339240_0x339240");
#endif

    switch (ctx->pc) {
        case 0x339258u: goto label_339258;
        case 0x339268u: goto label_339268;
        case 0x339270u: goto label_339270;
        case 0x339278u: goto label_339278;
        case 0x339284u: goto label_339284;
        default: break;
    }

    ctx->pc = 0x339240u;

    // 0x339240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x339240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x339244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x339244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x339248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33924c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x339250: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x339250u;
    SET_GPR_U32(ctx, 31, 0x339258u);
    ctx->pc = 0x339254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339250u;
    // 0x339254: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x339250u, 0x339258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339258u;
label_339258:
    // 0x339258: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x339258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33925c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x33925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x339260: 0xc0caf60  jal         func_32BD80
    ctx->pc = 0x339260u;
    SET_GPR_U32(ctx, 31, 0x339268u);
    ctx->pc = 0x339264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339260u;
    // 0x339264: 0x8c44003c  lw          $a0, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BD80u, 0x339260u, 0x339268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339268u;
label_339268:
    // 0x339268: 0xc0cdde0  jal         func_337780
    ctx->pc = 0x339268u;
    SET_GPR_U32(ctx, 31, 0x339270u);
    ctx->pc = 0x33926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339268u;
    // 0x33926c: 0x9384a1b4  lbu         $a0, -0x5E4C($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337780u, 0x339268u, 0x339270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339270u;
label_339270:
    // 0x339270: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x339270u;
    SET_GPR_U32(ctx, 31, 0x339278u);
    ctx->pc = 0x339274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339270u;
    // 0x339274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x339270u, 0x339278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339278u;
label_339278:
    // 0x339278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x339278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33927c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x33927Cu;
    SET_GPR_U32(ctx, 31, 0x339284u);
    ctx->pc = 0x339280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33927Cu;
    // 0x339280: 0xa380a1b4  sb          $zero, -0x5E4C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943156), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x33927Cu, 0x339284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339284u;
label_339284:
    // 0x339284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x339284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x339288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33928c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33928cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x339290: 0x3e00008  jr          $ra
    ctx->pc = 0x339290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339290u;
        // 0x339294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339298u;
    // 0x339298: 0x0  nop
    ctx->pc = 0x339298u;
    // NOP
    // 0x33929c: 0x0  nop
    ctx->pc = 0x33929cu;
    // NOP
    ctx->pc = 0x3392a0u;
}
