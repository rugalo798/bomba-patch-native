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

// Function: sub_0015F550
// Address: 0x15f550 - 0x15f588
void sub_0015F550_0x15f550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F550_0x15f550");
#endif

    switch (ctx->pc) {
        case 0x15f564u: goto label_15f564;
        case 0x15f56cu: goto label_15f56c;
        case 0x15f574u: goto label_15f574;
        default: break;
    }

    ctx->pc = 0x15f550u;

    // 0x15f550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f554: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f558: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f55c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F55Cu;
    SET_GPR_U32(ctx, 31, 0x15F564u);
    ctx->pc = 0x15F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F55Cu;
    // 0x15f560: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F55Cu, 0x15F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F564u;
label_15f564:
    // 0x15f564: 0xc057d62  jal         func_15F588
    ctx->pc = 0x15F564u;
    SET_GPR_U32(ctx, 31, 0x15F56Cu);
    ctx->pc = 0x15F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F564u;
    // 0x15f568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F588u, 0x15F564u, 0x15F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F56Cu;
label_15f56c:
    // 0x15f56c: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F56Cu;
    SET_GPR_U32(ctx, 31, 0x15F574u);
    ctx->pc = 0x15F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F56Cu;
    // 0x15f570: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F56Cu, 0x15F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F574u;
label_15f574:
    // 0x15f574: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f578: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f57c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f57cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f580: 0x3e00008  jr          $ra
    ctx->pc = 0x15F580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F580u;
        // 0x15f584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F588u;
}
