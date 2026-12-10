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

// Function: sub_001A7790
// Address: 0x1a7790 - 0x1a77f0
void sub_001A7790_0x1a7790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7790_0x1a7790");
#endif

    switch (ctx->pc) {
        case 0x1a77a0u: goto label_1a77a0;
        case 0x1a77a8u: goto label_1a77a8;
        case 0x1a77acu: goto label_1a77ac;
        case 0x1a77b4u: goto label_1a77b4;
        case 0x1a77d0u: goto label_1a77d0;
        case 0x1a77d8u: goto label_1a77d8;
        default: break;
    }

    ctx->pc = 0x1a7790u;

    // 0x1a7790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a7790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a7794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a7794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a7798: 0xc06b024  jal         func_1AC090
    ctx->pc = 0x1A7798u;
    SET_GPR_U32(ctx, 31, 0x1A77A0u);
    ctx->pc = 0x1A779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7798u;
    // 0x1a779c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC090u, 0x1A7798u, 0x1A77A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77A0u;
label_1a77a0:
    // 0x1a77a0: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A77A0u;
    SET_GPR_U32(ctx, 31, 0x1A77A8u);
    ctx->pc = 0x1A77A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77A0u;
    // 0x1a77a4: 0x24042511  addiu       $a0, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A77A0u, 0x1A77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77A8u;
label_1a77a8:
    // 0x1a77a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a77a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a77ac:
    // 0x1a77ac: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A77ACu;
    SET_GPR_U32(ctx, 31, 0x1A77B4u);
    ctx->pc = 0x1A77B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77ACu;
    // 0x1a77b0: 0x260426d4  addiu       $a0, $s0, 0x26D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9940));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A77ACu, 0x1A77B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77B4u;
label_1a77b4:
    // 0x1a77b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a77b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a77b8: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1a77b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a77bc: 0x0  nop
    ctx->pc = 0x1a77bcu;
    // NOP
    // 0x1a77c0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A77C0u;
    {
        const bool branch_taken_0x1a77c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a77c0) {
            ctx->pc = 0x1A77ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a77ac;
        }
    }
    ctx->pc = 0x1A77C8u;
    // 0x1a77c8: 0xc069224  jal         func_1A4890
    ctx->pc = 0x1A77C8u;
    SET_GPR_U32(ctx, 31, 0x1A77D0u);
    ctx->pc = 0x1A4890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4890u, 0x1A77C8u, 0x1A77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77D0u;
label_1a77d0:
    // 0x1a77d0: 0xc0688d0  jal         func_1A2340
    ctx->pc = 0x1A77D0u;
    SET_GPR_U32(ctx, 31, 0x1A77D8u);
    ctx->pc = 0x1A2340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2340u, 0x1A77D0u, 0x1A77D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A77D8u;
label_1a77d8:
    // 0x1a77d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a77d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a77dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a77dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a77e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A77E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A77E0u;
        // 0x1a77e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A77E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A77E8u;
    // 0x1a77e8: 0x0  nop
    ctx->pc = 0x1a77e8u;
    // NOP
    // 0x1a77ec: 0x0  nop
    ctx->pc = 0x1a77ecu;
    // NOP
    ctx->pc = 0x1a77f0u;
}
