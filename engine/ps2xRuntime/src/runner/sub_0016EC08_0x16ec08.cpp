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

// Function: sub_0016EC08
// Address: 0x16ec08 - 0x16ec50
void sub_0016EC08_0x16ec08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EC08_0x16ec08");
#endif

    switch (ctx->pc) {
        case 0x16ec24u: goto label_16ec24;
        case 0x16ec30u: goto label_16ec30;
        case 0x16ec38u: goto label_16ec38;
        default: break;
    }

    ctx->pc = 0x16ec08u;

    // 0x16ec08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ec08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16ec0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ec10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ec10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ec18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16ec18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16ec1c: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16EC1Cu;
    SET_GPR_U32(ctx, 31, 0x16EC24u);
    ctx->pc = 0x16EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EC1Cu;
    // 0x16ec20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16EC1Cu, 0x16EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC24u;
label_16ec24:
    // 0x16ec24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec28: 0xc05bb14  jal         func_16EC50
    ctx->pc = 0x16EC28u;
    SET_GPR_U32(ctx, 31, 0x16EC30u);
    ctx->pc = 0x16EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EC28u;
    // 0x16ec2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EC50u, 0x16EC28u, 0x16EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC30u;
label_16ec30:
    // 0x16ec30: 0xc05baac  jal         func_16EAB0
    ctx->pc = 0x16EC30u;
    SET_GPR_U32(ctx, 31, 0x16EC38u);
    ctx->pc = 0x16EC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EC30u;
    // 0x16ec34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAB0u, 0x16EC30u, 0x16EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC38u;
label_16ec38:
    // 0x16ec38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ec38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ec3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16ec3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ec40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16ec40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ec44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ec44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ec48: 0x3e00008  jr          $ra
    ctx->pc = 0x16EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC48u;
        // 0x16ec4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EC50u;
}
