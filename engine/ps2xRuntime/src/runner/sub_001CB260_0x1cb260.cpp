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

// Function: sub_001CB260
// Address: 0x1cb260 - 0x1cb2b0
void sub_001CB260_0x1cb260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB260_0x1cb260");
#endif

    switch (ctx->pc) {
        case 0x1cb280u: goto label_1cb280;
        case 0x1cb288u: goto label_1cb288;
        default: break;
    }

    ctx->pc = 0x1cb260u;

    // 0x1cb260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cb260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cb264: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cb264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cb268: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CB268u;
    {
        const bool branch_taken_0x1cb268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB268u;
        // 0x1cb26c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb268) {
            ctx->pc = 0x1CB29Cu;
            goto label_1cb29c;
        }
    }
    ctx->pc = 0x1CB270u;
    // 0x1cb270: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1cb270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1cb274: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB274u;
    {
        const bool branch_taken_0x1cb274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb274) {
            ctx->pc = 0x1CB29Cu;
            goto label_1cb29c;
        }
    }
    ctx->pc = 0x1CB27Cu;
    // 0x1cb27c: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x1cb27cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_1cb280:
    // 0x1cb280: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1CB280u;
    SET_GPR_U32(ctx, 31, 0x1CB288u);
    ctx->pc = 0x1CB284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB280u;
    // 0x1cb284: 0x8c90000c  lw          $s0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1CB280u, 0x1CB288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB288u;
label_1cb288:
    // 0x1cb288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cb288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb28c: 0x0  nop
    ctx->pc = 0x1cb28cu;
    // NOP
    // 0x1cb290: 0x0  nop
    ctx->pc = 0x1cb290u;
    // NOP
    // 0x1cb294: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CB294u;
    {
        const bool branch_taken_0x1cb294 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb294) {
            ctx->pc = 0x1CB280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb280;
        }
    }
    ctx->pc = 0x1CB29Cu;
label_1cb29c:
    // 0x1cb29c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cb29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb2a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2A4u;
        // 0x1cb2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB2ACu;
    // 0x1cb2ac: 0x0  nop
    ctx->pc = 0x1cb2acu;
    // NOP
    ctx->pc = 0x1cb2b0u;
}
