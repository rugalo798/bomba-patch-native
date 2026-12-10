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

// Function: sub_002E0170
// Address: 0x2e0170 - 0x2e01b0
void sub_002E0170_0x2e0170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0170_0x2e0170");
#endif

    switch (ctx->pc) {
        case 0x2e0190u: goto label_2e0190;
        default: break;
    }

    ctx->pc = 0x2e0170u;

    // 0x2e0170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e0170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e0174: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e0178: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e0178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e017c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e017cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0180: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E0180u;
    {
        const bool branch_taken_0x2e0180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0180) {
            ctx->pc = 0x2E0198u;
            goto label_2e0198;
        }
    }
    ctx->pc = 0x2E0188u;
    // 0x2e0188: 0xc0b6898  jal         func_2DA260
    ctx->pc = 0x2E0188u;
    SET_GPR_U32(ctx, 31, 0x2E0190u);
    ctx->pc = 0x2E018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0188u;
    // 0x2e018c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA260u, 0x2E0188u, 0x2E0190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0190u;
label_2e0190:
    // 0x2e0190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e0190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e0194: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2e0194u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2e0198:
    // 0x2e0198: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e019c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e019cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e01a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E01A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A0u;
        // 0x2e01a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E01A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E01A8u;
    // 0x2e01a8: 0x0  nop
    ctx->pc = 0x2e01a8u;
    // NOP
    // 0x2e01ac: 0x0  nop
    ctx->pc = 0x2e01acu;
    // NOP
    ctx->pc = 0x2e01b0u;
}
