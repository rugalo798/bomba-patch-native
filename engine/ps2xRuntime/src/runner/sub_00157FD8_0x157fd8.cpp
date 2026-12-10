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

// Function: sub_00157FD8
// Address: 0x157fd8 - 0x158020
void sub_00157FD8_0x157fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157FD8_0x157fd8");
#endif

    switch (ctx->pc) {
        case 0x157ff4u: goto label_157ff4;
        case 0x158000u: goto label_158000;
        case 0x158008u: goto label_158008;
        default: break;
    }

    ctx->pc = 0x157fd8u;

    // 0x157fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x157fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x157fdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157fe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x157fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157fe4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x157fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x157fe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x157fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x157fec: 0xc0565d4  jal         func_159750
    ctx->pc = 0x157FECu;
    SET_GPR_U32(ctx, 31, 0x157FF4u);
    ctx->pc = 0x157FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157FECu;
    // 0x157ff0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x157FECu, 0x157FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157FF4u;
label_157ff4:
    // 0x157ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157ff8: 0xc056008  jal         func_158020
    ctx->pc = 0x157FF8u;
    SET_GPR_U32(ctx, 31, 0x158000u);
    ctx->pc = 0x157FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157FF8u;
    // 0x157ffc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158020u, 0x157FF8u, 0x158000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158000u;
label_158000:
    // 0x158000: 0xc0565da  jal         func_159768
    ctx->pc = 0x158000u;
    SET_GPR_U32(ctx, 31, 0x158008u);
    ctx->pc = 0x158004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158000u;
    // 0x158004: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158000u, 0x158008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158008u;
label_158008:
    // 0x158008: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158008u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15800c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15800cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158014: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158014u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158018: 0x3e00008  jr          $ra
    ctx->pc = 0x158018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158018u;
        // 0x15801c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158020u;
}
