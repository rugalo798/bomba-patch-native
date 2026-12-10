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

// Function: sub_0015E570
// Address: 0x15e570 - 0x15e5c8
void sub_0015E570_0x15e570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E570_0x15e570");
#endif

    switch (ctx->pc) {
        case 0x15e58cu: goto label_15e58c;
        case 0x15e594u: goto label_15e594;
        default: break;
    }

    ctx->pc = 0x15e570u;

    // 0x15e570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e574: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15e578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e57c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x15E57Cu;
    {
        const bool branch_taken_0x15e57c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E57Cu;
        // 0x15e580: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e57c) {
            ctx->pc = 0x15E5B8u;
            goto label_15e5b8;
        }
    }
    ctx->pc = 0x15E584u;
    // 0x15e584: 0xc057ac8  jal         func_15EB20
    ctx->pc = 0x15E584u;
    SET_GPR_U32(ctx, 31, 0x15E58Cu);
    ctx->pc = 0x15EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB20u, 0x15E584u, 0x15E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E58Cu;
label_15e58c:
    // 0x15e58c: 0xc0579f2  jal         func_15E7C8
    ctx->pc = 0x15E58Cu;
    SET_GPR_U32(ctx, 31, 0x15E594u);
    ctx->pc = 0x15E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E58Cu;
    // 0x15e590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7C8u, 0x15E58Cu, 0x15E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E594u;
label_15e594:
    // 0x15e594: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x15e594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x15e598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15e598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e59c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e59cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e5a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e5a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e5a8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x15e5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x15e5ac: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x15E5ACu;
    ctx->pc = 0x15E5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E5ACu;
    // 0x15e5b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x15E5B4u;
    // 0x15e5b4: 0x0  nop
    ctx->pc = 0x15e5b4u;
    // NOP
label_15e5b8:
    // 0x15e5b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e5b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e5bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E5C0u;
        // 0x15e5c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E5C8u;
}
