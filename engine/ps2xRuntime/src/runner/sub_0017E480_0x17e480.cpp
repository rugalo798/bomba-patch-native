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

// Function: sub_0017E480
// Address: 0x17e480 - 0x17e4e0
void sub_0017E480_0x17e480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E480_0x17e480");
#endif

    switch (ctx->pc) {
        case 0x17e4a0u: goto label_17e4a0;
        case 0x17e4b8u: goto label_17e4b8;
        case 0x17e4d0u: goto label_17e4d0;
        default: break;
    }

    ctx->pc = 0x17e480u;

    // 0x17e480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e484: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17e484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17e488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e48c: 0x8c64fa10  lw          $a0, -0x5F0($v1)
    ctx->pc = 0x17e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA10u));
    // 0x17e490: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E490u;
    {
        const bool branch_taken_0x17e490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e490) {
            ctx->pc = 0x17E4A0u;
            goto label_17e4a0;
        }
    }
    ctx->pc = 0x17E498u;
    // 0x17e498: 0xc050284  jal         func_140A10
    ctx->pc = 0x17E498u;
    SET_GPR_U32(ctx, 31, 0x17E4A0u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17E498u, 0x17E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4A0u;
label_17e4a0:
    // 0x17e4a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17e4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17e4a4: 0x8c64fa14  lw          $a0, -0x5EC($v1)
    ctx->pc = 0x17e4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA14u));
    // 0x17e4a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E4A8u;
    {
        const bool branch_taken_0x17e4a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4a8) {
            ctx->pc = 0x17E4B8u;
            goto label_17e4b8;
        }
    }
    ctx->pc = 0x17E4B0u;
    // 0x17e4b0: 0xc050284  jal         func_140A10
    ctx->pc = 0x17E4B0u;
    SET_GPR_U32(ctx, 31, 0x17E4B8u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17E4B0u, 0x17E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4B8u;
label_17e4b8:
    // 0x17e4b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17e4bc: 0x8c64fa18  lw          $a0, -0x5E8($v1)
    ctx->pc = 0x17e4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA18u));
    // 0x17e4c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E4C0u;
    {
        const bool branch_taken_0x17e4c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4c0) {
            ctx->pc = 0x17E4D0u;
            goto label_17e4d0;
        }
    }
    ctx->pc = 0x17E4C8u;
    // 0x17e4c8: 0xc050284  jal         func_140A10
    ctx->pc = 0x17E4C8u;
    SET_GPR_U32(ctx, 31, 0x17E4D0u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x17E4C8u, 0x17E4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4D0u;
label_17e4d0:
    // 0x17e4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x17E4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E4D4u;
        // 0x17e4d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E4DCu;
    // 0x17e4dc: 0x0  nop
    ctx->pc = 0x17e4dcu;
    // NOP
    ctx->pc = 0x17e4e0u;
}
