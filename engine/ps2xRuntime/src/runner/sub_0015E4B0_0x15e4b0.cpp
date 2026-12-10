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

// Function: sub_0015E4B0
// Address: 0x15e4b0 - 0x15e4f8
void sub_0015E4B0_0x15e4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E4B0_0x15e4b0");
#endif

    switch (ctx->pc) {
        case 0x15e4ccu: goto label_15e4cc;
        case 0x15e4d8u: goto label_15e4d8;
        case 0x15e4e0u: goto label_15e4e0;
        default: break;
    }

    ctx->pc = 0x15e4b0u;

    // 0x15e4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e4b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e4b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15e4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e4bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15e4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15e4c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15e4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15e4c4: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E4C4u;
    SET_GPR_U32(ctx, 31, 0x15E4CCu);
    ctx->pc = 0x15E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E4C4u;
    // 0x15e4c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E4C4u, 0x15E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4CCu;
label_15e4cc:
    // 0x15e4cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15e4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e4d0: 0xc05793e  jal         func_15E4F8
    ctx->pc = 0x15E4D0u;
    SET_GPR_U32(ctx, 31, 0x15E4D8u);
    ctx->pc = 0x15E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E4D0u;
    // 0x15e4d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4F8u, 0x15E4D0u, 0x15E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4D8u;
label_15e4d8:
    // 0x15e4d8: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15E4D8u;
    SET_GPR_U32(ctx, 31, 0x15E4E0u);
    ctx->pc = 0x15E4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E4D8u;
    // 0x15e4dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15E4D8u, 0x15E4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4E0u;
label_15e4e0:
    // 0x15e4e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15e4e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e4e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15e4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e4e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15e4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e4ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e4ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E4F0u;
        // 0x15e4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E4F8u;
}
