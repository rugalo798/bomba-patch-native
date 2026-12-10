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

// Function: sub_001CC5B0
// Address: 0x1cc5b0 - 0x1cc600
void sub_001CC5B0_0x1cc5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC5B0_0x1cc5b0");
#endif

    switch (ctx->pc) {
        case 0x1cc5d0u: goto label_1cc5d0;
        case 0x1cc5e0u: goto label_1cc5e0;
        default: break;
    }

    ctx->pc = 0x1cc5b0u;

    // 0x1cc5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc5b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cc5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1cc5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc5bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc5c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cc5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc5c4: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1cc5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cc5c8: 0xc072dec  jal         func_1CB7B0
    ctx->pc = 0x1CC5C8u;
    SET_GPR_U32(ctx, 31, 0x1CC5D0u);
    ctx->pc = 0x1CC5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC5C8u;
    // 0x1cc5cc: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB7B0u, 0x1CC5C8u, 0x1CC5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC5D0u;
label_1cc5d0:
    // 0x1cc5d0: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x1cc5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1cc5d4: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x1cc5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1cc5d8: 0xc072d94  jal         func_1CB650
    ctx->pc = 0x1CC5D8u;
    SET_GPR_U32(ctx, 31, 0x1CC5E0u);
    ctx->pc = 0x1CC5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC5D8u;
    // 0x1cc5dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB650u, 0x1CC5D8u, 0x1CC5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC5E0u;
label_1cc5e0:
    // 0x1cc5e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cc5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc5e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc5e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC5ECu;
        // 0x1cc5f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC5F4u;
    // 0x1cc5f4: 0x0  nop
    ctx->pc = 0x1cc5f4u;
    // NOP
    // 0x1cc5f8: 0x0  nop
    ctx->pc = 0x1cc5f8u;
    // NOP
    // 0x1cc5fc: 0x0  nop
    ctx->pc = 0x1cc5fcu;
    // NOP
    ctx->pc = 0x1cc600u;
}
