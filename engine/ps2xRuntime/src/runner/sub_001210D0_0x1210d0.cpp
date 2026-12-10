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

// Function: sub_001210D0
// Address: 0x1210d0 - 0x121140
void sub_001210D0_0x1210d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001210D0_0x1210d0");
#endif

    switch (ctx->pc) {
        case 0x1210e0u: goto label_1210e0;
        case 0x1210f0u: goto label_1210f0;
        case 0x121128u: goto label_121128;
        default: break;
    }

    ctx->pc = 0x1210d0u;

    // 0x1210d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1210d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1210d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1210d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1210d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1210d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1210dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1210dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1210e0:
    // 0x1210e0: 0x8f849a98  lw          $a0, -0x6568($gp)
    ctx->pc = 0x1210e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941336)));
    // 0x1210e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1210e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1210e8: 0xc040932  jal         func_1024C8
    ctx->pc = 0x1210E8u;
    SET_GPR_U32(ctx, 31, 0x1210F0u);
    ctx->pc = 0x1210ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1210E8u;
    // 0x1210ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x1210E8u, 0x1210F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1210F0u;
label_1210f0:
    // 0x1210f0: 0x0  nop
    ctx->pc = 0x1210f0u;
    // NOP
    // 0x1210f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1210F4u;
    {
        const bool branch_taken_0x1210f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1210f4) {
            ctx->pc = 0x1210E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1210e0;
        }
    }
    ctx->pc = 0x1210FCu;
    // 0x1210fc: 0x8f869a98  lw          $a2, -0x6568($gp)
    ctx->pc = 0x1210fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941336)));
    // 0x121100: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x121100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x121104: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x121104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x121108: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x121108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12110c: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x12110cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x121110: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x121110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x121114: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x121114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x121118: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x121118u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x12111c: 0x8f849a98  lw          $a0, -0x6568($gp)
    ctx->pc = 0x12111cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941336)));
    // 0x121120: 0xc04088a  jal         func_102228
    ctx->pc = 0x121120u;
    SET_GPR_U32(ctx, 31, 0x121128u);
    ctx->pc = 0x121124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121120u;
    // 0x121124: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102228u, 0x121120u, 0x121128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121128u;
label_121128:
    // 0x121128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12112c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12112cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121130: 0x3e00008  jr          $ra
    ctx->pc = 0x121130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121130u;
        // 0x121134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121138u;
    // 0x121138: 0x0  nop
    ctx->pc = 0x121138u;
    // NOP
    // 0x12113c: 0x0  nop
    ctx->pc = 0x12113cu;
    // NOP
    ctx->pc = 0x121140u;
}
