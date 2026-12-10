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

// Function: sub_00125160
// Address: 0x125160 - 0x1251a0
void sub_00125160_0x125160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125160_0x125160");
#endif

    switch (ctx->pc) {
        case 0x12517cu: goto label_12517c;
        case 0x125184u: goto label_125184;
        case 0x12518cu: goto label_12518c;
        default: break;
    }

    ctx->pc = 0x125160u;

    // 0x125160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x125160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125164: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x125168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12516c: 0x2484aae0  addiu       $a0, $a0, -0x5520
    ctx->pc = 0x12516cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945504));
    // 0x125170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x125170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125174: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x125174u;
    SET_GPR_U32(ctx, 31, 0x12517Cu);
    ctx->pc = 0x125178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125174u;
    // 0x125178: 0x24060370  addiu       $a2, $zero, 0x370 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x125174u, 0x12517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12517Cu;
label_12517c:
    // 0x12517c: 0xc049404  jal         func_125010
    ctx->pc = 0x12517Cu;
    SET_GPR_U32(ctx, 31, 0x125184u);
    ctx->pc = 0x125010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125010u, 0x12517Cu, 0x125184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125184u;
label_125184:
    // 0x125184: 0xc049468  jal         func_1251A0
    ctx->pc = 0x125184u;
    SET_GPR_U32(ctx, 31, 0x12518Cu);
    ctx->pc = 0x125188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125184u;
    // 0x125188: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1251A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1251A0u, 0x125184u, 0x12518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12518Cu;
label_12518c:
    // 0x12518c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12518cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125190: 0x3e00008  jr          $ra
    ctx->pc = 0x125190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125190u;
        // 0x125194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125198u;
    // 0x125198: 0x0  nop
    ctx->pc = 0x125198u;
    // NOP
    // 0x12519c: 0x0  nop
    ctx->pc = 0x12519cu;
    // NOP
    ctx->pc = 0x1251a0u;
}
