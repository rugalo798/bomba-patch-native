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

// Function: sub_001CC8A0
// Address: 0x1cc8a0 - 0x1cc910
void sub_001CC8A0_0x1cc8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC8A0_0x1cc8a0");
#endif

    switch (ctx->pc) {
        case 0x1cc8c4u: goto label_1cc8c4;
        case 0x1cc8e0u: goto label_1cc8e0;
        case 0x1cc8f8u: goto label_1cc8f8;
        case 0x1cc900u: goto label_1cc900;
        default: break;
    }

    ctx->pc = 0x1cc8a0u;

    // 0x1cc8a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cc8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cc8a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc8a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc8ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cc8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8b0: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CC8B0u;
    {
        const bool branch_taken_0x1cc8b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc8b0) {
            ctx->pc = 0x1CC8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC8B0u;
            // 0x1cc8b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC900u;
            goto label_1cc900;
        }
    }
    ctx->pc = 0x1CC8B8u;
    // 0x1cc8b8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1cc8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1cc8bc: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1CC8BCu;
    SET_GPR_U32(ctx, 31, 0x1CC8C4u);
    ctx->pc = 0x1CC8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8BCu;
    // 0x1cc8c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1CC8BCu, 0x1CC8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8C4u;
label_1cc8c4:
    // 0x1cc8c4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1cc8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1cc8c8: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC8C8u;
    {
        const bool branch_taken_0x1cc8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc8c8) {
            ctx->pc = 0x1CC8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC8C8u;
            // 0x1cc8cc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC8F8u;
            goto label_1cc8f8;
        }
    }
    ctx->pc = 0x1CC8D0u;
    // 0x1cc8d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1cc8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1cc8d4: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1cc8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1cc8d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1cc8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1cc8dc: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1cc8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_1cc8e0:
    // 0x1cc8e0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1cc8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1cc8e4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1cc8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cc8e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cc8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cc8ec: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1cc8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1cc8f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC8F0u;
    {
        const bool branch_taken_0x1cc8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC8F0u;
        // 0x1cc8f4: 0xac500010  sw          $s0, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc8f0) {
            ctx->pc = 0x1CC900u;
            goto label_1cc900;
        }
    }
    ctx->pc = 0x1CC8F8u;
label_1cc8f8:
    // 0x1cc8f8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC8F8u;
    {
        const bool branch_taken_0x1cc8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC8F8u;
        // 0x1cc8fc: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc8f8) {
            ctx->pc = 0x1CC8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc8e0;
        }
    }
    ctx->pc = 0x1CC900u;
label_1cc900:
    // 0x1cc900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cc900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc904: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc908: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC908u;
        // 0x1cc90c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC910u;
}
