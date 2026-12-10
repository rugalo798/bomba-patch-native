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

// Function: sub_00156E28
// Address: 0x156e28 - 0x156eb0
void sub_00156E28_0x156e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156E28_0x156e28");
#endif

    switch (ctx->pc) {
        case 0x156e74u: goto label_156e74;
        case 0x156e88u: goto label_156e88;
        case 0x156e90u: goto label_156e90;
        default: break;
    }

    ctx->pc = 0x156e28u;

    // 0x156e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156e2c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x156e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x156e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x156e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156e3c: 0x8055bac  j           func_156EB0
    ctx->pc = 0x156E3Cu;
    ctx->pc = 0x156E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156E3Cu;
    // 0x156e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156EB0u;
    sub_00156EB0_0x156eb0(rdram, ctx, runtime); return;
    ctx->pc = 0x156E44u;
    // 0x156e44: 0x0  nop
    ctx->pc = 0x156e44u;
    // NOP
    // 0x156e48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156e4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156e50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x156e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156e58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x156e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x156e60: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x156e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e64: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x156e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x156e68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156e6c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x156E6Cu;
    SET_GPR_U32(ctx, 31, 0x156E74u);
    ctx->pc = 0x156E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156E6Cu;
    // 0x156e70: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x156E6Cu, 0x156E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156E74u;
label_156e74:
    // 0x156e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x156e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x156e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e80: 0xc055bac  jal         func_156EB0
    ctx->pc = 0x156E80u;
    SET_GPR_U32(ctx, 31, 0x156E88u);
    ctx->pc = 0x156E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156E80u;
    // 0x156e84: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156EB0u, 0x156E80u, 0x156E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156E88u;
label_156e88:
    // 0x156e88: 0xc0565da  jal         func_159768
    ctx->pc = 0x156E88u;
    SET_GPR_U32(ctx, 31, 0x156E90u);
    ctx->pc = 0x156E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156E88u;
    // 0x156e8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x156E88u, 0x156E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156E90u;
label_156e90:
    // 0x156e90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156e90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156e94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x156e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156e98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156e98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156e9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156e9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156ea0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x156ea0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156ea4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x156ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x156EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156EA8u;
        // 0x156eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156EB0u;
}
