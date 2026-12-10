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

// Function: sub_002FF2E0
// Address: 0x2ff2e0 - 0x2ff350
void sub_002FF2E0_0x2ff2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF2E0_0x2ff2e0");
#endif

    switch (ctx->pc) {
        case 0x2ff310u: goto label_2ff310;
        case 0x2ff318u: goto label_2ff318;
        case 0x2ff320u: goto label_2ff320;
        case 0x2ff328u: goto label_2ff328;
        case 0x2ff330u: goto label_2ff330;
        case 0x2ff338u: goto label_2ff338;
        default: break;
    }

    ctx->pc = 0x2ff2e0u;

    // 0x2ff2e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ff2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ff2e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ff2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff2e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ff2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ff2ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ff2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff2f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ff2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ff2f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff2f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ff2f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff2fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff300: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x2ff300u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff304: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x2ff304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2ff308: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FF308u;
    SET_GPR_U32(ctx, 31, 0x2FF310u);
    ctx->pc = 0x2FF30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF308u;
    // 0x2ff30c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FF308u, 0x2FF310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF310u;
label_2ff310:
    // 0x2ff310: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FF310u;
    {
        const bool branch_taken_0x2ff310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff310) {
            ctx->pc = 0x2FF314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF310u;
            // 0x2ff314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF328u;
            goto label_2ff328;
        }
    }
    ctx->pc = 0x2FF318u;
label_2ff318:
    // 0x2ff318: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FF318u;
    SET_GPR_U32(ctx, 31, 0x2FF320u);
    ctx->pc = 0x2FF31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF318u;
    // 0x2ff31c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FF318u, 0x2FF320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF320u;
label_2ff320:
    // 0x2ff320: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2FF320u;
    {
        const bool branch_taken_0x2ff320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF320u;
        // 0x2ff324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff320) {
            ctx->pc = 0x2FF338u;
            goto label_2ff338;
        }
    }
    ctx->pc = 0x2FF328u;
label_2ff328:
    // 0x2ff328: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FF328u;
    SET_GPR_U32(ctx, 31, 0x2FF330u);
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FF328u, 0x2FF330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF330u;
label_2ff330:
    // 0x2ff330: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2FF330u;
    {
        const bool branch_taken_0x2ff330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF330u;
        // 0x2ff334: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff330) {
            ctx->pc = 0x2FF318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ff318;
        }
    }
    ctx->pc = 0x2FF338u;
label_2ff338:
    // 0x2ff338: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ff338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ff33c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ff33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff344: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff348: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF348u;
        // 0x2ff34c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF350u;
}
