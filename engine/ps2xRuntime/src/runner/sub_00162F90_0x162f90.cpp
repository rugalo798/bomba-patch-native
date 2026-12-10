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

// Function: sub_00162F90
// Address: 0x162f90 - 0x162fe0
void sub_00162F90_0x162f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162F90_0x162f90");
#endif

    switch (ctx->pc) {
        case 0x162f98u: goto label_162f98;
        case 0x162fb4u: goto label_162fb4;
        case 0x162fc0u: goto label_162fc0;
        case 0x162fc8u: goto label_162fc8;
        default: break;
    }

    ctx->pc = 0x162f90u;

    // 0x162f90: 0x3e00008  jr          $ra
    ctx->pc = 0x162F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F90u;
        // 0x162f94: 0xac850088  sw          $a1, 0x88($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F98u;
label_162f98:
    // 0x162f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162f9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162fa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162fa4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162fa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162fac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162FACu;
    SET_GPR_U32(ctx, 31, 0x162FB4u);
    ctx->pc = 0x162FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162FACu;
    // 0x162fb0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162FACu, 0x162FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162FB4u;
label_162fb4:
    // 0x162fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162fb8: 0xc058bf8  jal         func_162FE0
    ctx->pc = 0x162FB8u;
    SET_GPR_U32(ctx, 31, 0x162FC0u);
    ctx->pc = 0x162FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162FB8u;
    // 0x162fbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FE0u, 0x162FB8u, 0x162FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162FC0u;
label_162fc0:
    // 0x162fc0: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x162FC0u;
    SET_GPR_U32(ctx, 31, 0x162FC8u);
    ctx->pc = 0x162FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162FC0u;
    // 0x162fc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162FC0u, 0x162FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162FC8u;
label_162fc8:
    // 0x162fc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162fc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162fcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162fd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162fd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162fd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x162FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162FD8u;
        // 0x162fdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162FE0u;
}
