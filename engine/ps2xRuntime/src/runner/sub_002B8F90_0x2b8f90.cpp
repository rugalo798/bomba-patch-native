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

// Function: sub_002B8F90
// Address: 0x2b8f90 - 0x2b8fe0
void sub_002B8F90_0x2b8f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8F90_0x2b8f90");
#endif

    switch (ctx->pc) {
        case 0x2b8fa0u: goto label_2b8fa0;
        case 0x2b8fb8u: goto label_2b8fb8;
        case 0x2b8fc0u: goto label_2b8fc0;
        default: break;
    }

    ctx->pc = 0x2b8f90u;

    // 0x2b8f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8f98: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8F98u;
    SET_GPR_U32(ctx, 31, 0x2B8FA0u);
    ctx->pc = 0x2B8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F98u;
    // 0x2b8f9c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8F98u, 0x2B8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8FA0u;
label_2b8fa0:
    // 0x2b8fa0: 0x3c0500e1  lui         $a1, 0xE1
    ctx->pc = 0x2b8fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)225 << 16));
    // 0x2b8fa4: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x2b8fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x2b8fa8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8fac: 0x24a5a000  addiu       $a1, $a1, -0x6000
    ctx->pc = 0x2b8facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942720));
    // 0x2b8fb0: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8FB0u;
    SET_GPR_U32(ctx, 31, 0x2B8FB8u);
    ctx->pc = 0x2B8FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8FB0u;
    // 0x2b8fb4: 0x3446e000  ori         $a2, $v0, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8FB0u, 0x2B8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8FB8u;
label_2b8fb8:
    // 0x2b8fb8: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8FB8u;
    SET_GPR_U32(ctx, 31, 0x2B8FC0u);
    ctx->pc = 0x2B8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8FB8u;
    // 0x2b8fbc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8FB8u, 0x2B8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8FC0u;
label_2b8fc0:
    // 0x2b8fc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b8fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8fc4: 0xa383a018  sb          $v1, -0x5FE8($gp)
    ctx->pc = 0x2b8fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942744), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b8fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8FCCu;
        // 0x2b8fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8FD4u;
    // 0x2b8fd4: 0x0  nop
    ctx->pc = 0x2b8fd4u;
    // NOP
    // 0x2b8fd8: 0x0  nop
    ctx->pc = 0x2b8fd8u;
    // NOP
    // 0x2b8fdc: 0x0  nop
    ctx->pc = 0x2b8fdcu;
    // NOP
    ctx->pc = 0x2b8fe0u;
}
