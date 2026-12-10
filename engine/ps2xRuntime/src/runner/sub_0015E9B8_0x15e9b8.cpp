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

// Function: sub_0015E9B8
// Address: 0x15e9b8 - 0x15e9f8
void sub_0015E9B8_0x15e9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E9B8_0x15e9b8");
#endif

    switch (ctx->pc) {
        case 0x15e9ccu: goto label_15e9cc;
        case 0x15e9d4u: goto label_15e9d4;
        case 0x15e9e4u: goto label_15e9e4;
        default: break;
    }

    ctx->pc = 0x15e9b8u;

    // 0x15e9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e9bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e9c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e9c4: 0xc05549a  jal         func_155268
    ctx->pc = 0x15E9C4u;
    SET_GPR_U32(ctx, 31, 0x15E9CCu);
    ctx->pc = 0x15E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9C4u;
    // 0x15e9c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15E9C4u, 0x15E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9CCu;
label_15e9cc:
    // 0x15e9cc: 0xc057a52  jal         func_15E948
    ctx->pc = 0x15E9CCu;
    SET_GPR_U32(ctx, 31, 0x15E9D4u);
    ctx->pc = 0x15E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9CCu;
    // 0x15e9d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E948u, 0x15E9CCu, 0x15E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9D4u;
label_15e9d4:
    // 0x15e9d4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x15e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x15e9d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15e9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15e9dc: 0xc0554a0  jal         func_155280
    ctx->pc = 0x15E9DCu;
    SET_GPR_U32(ctx, 31, 0x15E9E4u);
    ctx->pc = 0x15E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E9DCu;
    // 0x15e9e0: 0xae02005c  sw          $v0, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x15E9DCu, 0x15E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E9E4u;
label_15e9e4:
    // 0x15e9e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e9e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e9e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e9ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E9F0u;
        // 0x15e9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E9F8u;
}
