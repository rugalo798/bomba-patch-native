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

// Function: sub_0015CA48
// Address: 0x15ca48 - 0x15caa0
void sub_0015CA48_0x15ca48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CA48_0x15ca48");
#endif

    switch (ctx->pc) {
        case 0x15ca6cu: goto label_15ca6c;
        case 0x15ca80u: goto label_15ca80;
        default: break;
    }

    ctx->pc = 0x15ca48u;

    // 0x15ca48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ca48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ca4c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15ca50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ca50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ca54: 0x245059b8  addiu       $s0, $v0, 0x59B8
    ctx->pc = 0x15ca54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22968));
    // 0x15ca58: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x15ca58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3659B8u));
    // 0x15ca5c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15CA5Cu;
    {
        const bool branch_taken_0x15ca5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CA5Cu;
        // 0x15ca60: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ca5c) {
            ctx->pc = 0x15CA80u;
            goto label_15ca80;
        }
    }
    ctx->pc = 0x15CA64u;
    // 0x15ca64: 0xc054c78  jal         func_1531E0
    ctx->pc = 0x15CA64u;
    SET_GPR_U32(ctx, 31, 0x15CA6Cu);
    ctx->pc = 0x1531E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1531E0u, 0x15CA64u, 0x15CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CA6Cu;
label_15ca6c:
    // 0x15ca6c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15ca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15ca70: 0x248459c0  addiu       $a0, $a0, 0x59C0
    ctx->pc = 0x15ca70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22976));
    // 0x15ca74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ca74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ca78: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x15CA78u;
    SET_GPR_U32(ctx, 31, 0x15CA80u);
    ctx->pc = 0x15CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CA78u;
    // 0x15ca7c: 0x24060a80  addiu       $a2, $zero, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x15CA78u, 0x15CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CA80u;
label_15ca80:
    // 0x15ca80: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15ca84: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15ca84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ca88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15ca8c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15ca90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ca90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ca94: 0x3e00008  jr          $ra
    ctx->pc = 0x15CA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CA94u;
        // 0x15ca98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CA9Cu;
    // 0x15ca9c: 0x0  nop
    ctx->pc = 0x15ca9cu;
    // NOP
    ctx->pc = 0x15caa0u;
}
