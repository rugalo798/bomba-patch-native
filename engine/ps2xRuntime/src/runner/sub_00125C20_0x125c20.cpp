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

// Function: sub_00125C20
// Address: 0x125c20 - 0x125c80
void sub_00125C20_0x125c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125C20_0x125c20");
#endif

    switch (ctx->pc) {
        case 0x125c54u: goto label_125c54;
        case 0x125c64u: goto label_125c64;
        default: break;
    }

    ctx->pc = 0x125c20u;

    // 0x125c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x125c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x125c24: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x125c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125c28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x125c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x125c2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125c30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125c34: 0x8c7182a8  lw          $s1, -0x7D58($v1)
    ctx->pc = 0x125c34u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x3582A8u));
    // 0x125c38: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x125c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125c3c: 0x6200009  bltz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x125C3Cu;
    {
        const bool branch_taken_0x125c3c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x125C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C3Cu;
        // 0x125c40: 0x8c7082ac  lw          $s0, -0x7D54($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c3c) {
            ctx->pc = 0x125C64u;
            goto label_125c64;
        }
    }
    ctx->pc = 0x125C44u;
    // 0x125c44: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x125C44u;
    {
        const bool branch_taken_0x125c44 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x125c44) {
            ctx->pc = 0x125C64u;
            goto label_125c64;
        }
    }
    ctx->pc = 0x125C4Cu;
    // 0x125c4c: 0xc0414e0  jal         func_105380
    ctx->pc = 0x125C4Cu;
    SET_GPR_U32(ctx, 31, 0x125C54u);
    ctx->pc = 0x125C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C4Cu;
    // 0x125c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x125C4Cu, 0x125C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C54u;
label_125c54:
    // 0x125c54: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x125C54u;
    {
        const bool branch_taken_0x125c54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x125c54) {
            ctx->pc = 0x125C64u;
            goto label_125c64;
        }
    }
    ctx->pc = 0x125C5Cu;
    // 0x125c5c: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x125C5Cu;
    SET_GPR_U32(ctx, 31, 0x125C64u);
    ctx->pc = 0x125C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C5Cu;
    // 0x125c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x125C5Cu, 0x125C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C64u;
label_125c64:
    // 0x125c64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x125c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125c68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125c6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125c70: 0x3e00008  jr          $ra
    ctx->pc = 0x125C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C70u;
        // 0x125c74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125C78u;
    // 0x125c78: 0x0  nop
    ctx->pc = 0x125c78u;
    // NOP
    // 0x125c7c: 0x0  nop
    ctx->pc = 0x125c7cu;
    // NOP
    ctx->pc = 0x125c80u;
}
