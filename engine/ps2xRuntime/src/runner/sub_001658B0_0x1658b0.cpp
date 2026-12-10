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

// Function: sub_001658B0
// Address: 0x1658b0 - 0x165900
void sub_001658B0_0x1658b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001658B0_0x1658b0");
#endif

    switch (ctx->pc) {
        case 0x1658d8u: goto label_1658d8;
        default: break;
    }

    ctx->pc = 0x1658b0u;

    // 0x1658b0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1658b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1658b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1658b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1658b8: 0x8c43ddb4  lw          $v1, -0x224C($v0)
    ctx->pc = 0x1658b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EDDB4u));
    // 0x1658bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1658bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1658c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1658c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1658c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1658c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1658c8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1658C8u;
    {
        const bool branch_taken_0x1658c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1658CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658C8u;
        // 0x1658cc: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1658c8) {
            ctx->pc = 0x1658F0u;
            goto label_1658f0;
        }
    }
    ctx->pc = 0x1658D0u;
    // 0x1658d0: 0xc0595e8  jal         func_1657A0
    ctx->pc = 0x1658D0u;
    SET_GPR_U32(ctx, 31, 0x1658D8u);
    ctx->pc = 0x1657A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1657A0u, 0x1658D0u, 0x1658D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1658D8u;
label_1658d8:
    // 0x1658d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1658d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1658dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1658DCu;
    {
        const bool branch_taken_0x1658dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1658E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658DCu;
        // 0x1658e0: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1658dc) {
            ctx->pc = 0x1658F0u;
            goto label_1658f0;
        }
    }
    ctx->pc = 0x1658E4u;
    // 0x1658e4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1658e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1658e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1658e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1658ec: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1658ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1658f0:
    // 0x1658f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1658f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1658f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1658f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1658f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1658F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1658FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658F8u;
        // 0x1658fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1658F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165900u;
}
