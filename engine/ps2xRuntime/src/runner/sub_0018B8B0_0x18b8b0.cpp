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

// Function: sub_0018B8B0
// Address: 0x18b8b0 - 0x18b940
void sub_0018B8B0_0x18b8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B8B0_0x18b8b0");
#endif

    switch (ctx->pc) {
        case 0x18b8d4u: goto label_18b8d4;
        case 0x18b8e0u: goto label_18b8e0;
        case 0x18b8fcu: goto label_18b8fc;
        case 0x18b90cu: goto label_18b90c;
        case 0x18b920u: goto label_18b920;
        default: break;
    }

    ctx->pc = 0x18b8b0u;

    // 0x18b8b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18b8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18b8b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b8b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18b8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18b8bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b8c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b8c4: 0x8c71fca8  lw          $s1, -0x358($v1)
    ctx->pc = 0x18b8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x4FFCA8u));
    // 0x18b8c8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x18B8C8u;
    {
        const bool branch_taken_0x18b8c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8c8) {
            ctx->pc = 0x18B920u;
            goto label_18b920;
        }
    }
    ctx->pc = 0x18B8D0u;
    // 0x18b8d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18b8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18b8d4:
    // 0x18b8d4: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x18b8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x18b8d8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x18B8D8u;
    {
        const bool branch_taken_0x18b8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b8d8) {
            ctx->pc = 0x18B8FCu;
            goto label_18b8fc;
        }
    }
    ctx->pc = 0x18B8E0u;
label_18b8e0:
    // 0x18b8e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18b8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18b8e4: 0x2a030014  slti        $v1, $s0, 0x14
    ctx->pc = 0x18b8e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18b8e8: 0x26310028  addiu       $s1, $s1, 0x28
    ctx->pc = 0x18b8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x18b8ec: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x18B8ECu;
    {
        const bool branch_taken_0x18b8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b8ec) {
            ctx->pc = 0x18B8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b8d4;
        }
    }
    ctx->pc = 0x18B8F4u;
    // 0x18b8f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18B8F4u;
    {
        const bool branch_taken_0x18b8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8f4) {
            ctx->pc = 0x18B920u;
            goto label_18b920;
        }
    }
    ctx->pc = 0x18B8FCu;
label_18b8fc:
    // 0x18b8fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18b8fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18b900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b904: 0xc05fc14  jal         func_17F050
    ctx->pc = 0x18B904u;
    SET_GPR_U32(ctx, 31, 0x18B90Cu);
    ctx->pc = 0x18B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B904u;
    // 0x18b908: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F050u, 0x18B904u, 0x18B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B90Cu;
label_18b90c:
    // 0x18b90c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b910: 0x1443fff3  bne         $v0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x18B910u;
    {
        const bool branch_taken_0x18b910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18b910) {
            ctx->pc = 0x18B8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b8e0;
        }
    }
    ctx->pc = 0x18B918u;
    // 0x18b918: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x18B918u;
    {
        const bool branch_taken_0x18b918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B918u;
        // 0x18b91c: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b918) {
            ctx->pc = 0x18B8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b8e0;
        }
    }
    ctx->pc = 0x18B920u;
label_18b920:
    // 0x18b920: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18b920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18b924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b928: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b92c: 0x3e00008  jr          $ra
    ctx->pc = 0x18B92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B92Cu;
        // 0x18b930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B934u;
    // 0x18b934: 0x0  nop
    ctx->pc = 0x18b934u;
    // NOP
    // 0x18b938: 0x0  nop
    ctx->pc = 0x18b938u;
    // NOP
    // 0x18b93c: 0x0  nop
    ctx->pc = 0x18b93cu;
    // NOP
    ctx->pc = 0x18b940u;
}
