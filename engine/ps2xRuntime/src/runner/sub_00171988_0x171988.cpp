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

// Function: sub_00171988
// Address: 0x171988 - 0x1719d0
void sub_00171988_0x171988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171988_0x171988");
#endif

    switch (ctx->pc) {
        case 0x1719a4u: goto label_1719a4;
        case 0x1719b0u: goto label_1719b0;
        case 0x1719b8u: goto label_1719b8;
        default: break;
    }

    ctx->pc = 0x171988u;

    // 0x171988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17198c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17198cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171990: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171994: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x171998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x171998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17199c: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x17199Cu;
    SET_GPR_U32(ctx, 31, 0x1719A4u);
    ctx->pc = 0x1719A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17199Cu;
    // 0x1719a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x17199Cu, 0x1719A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719A4u;
label_1719a4:
    // 0x1719a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1719a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719a8: 0xc05c674  jal         func_1719D0
    ctx->pc = 0x1719A8u;
    SET_GPR_U32(ctx, 31, 0x1719B0u);
    ctx->pc = 0x1719ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1719A8u;
    // 0x1719ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1719D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1719D0u, 0x1719A8u, 0x1719B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719B0u;
label_1719b0:
    // 0x1719b0: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x1719B0u;
    SET_GPR_U32(ctx, 31, 0x1719B8u);
    ctx->pc = 0x1719B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1719B0u;
    // 0x1719b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x1719B0u, 0x1719B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719B8u;
label_1719b8:
    // 0x1719b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1719b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1719bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1719bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1719c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1719c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1719c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1719c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1719C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1719CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719C8u;
        // 0x1719cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1719D0u;
}
