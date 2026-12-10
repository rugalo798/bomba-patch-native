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

// Function: sub_00161588
// Address: 0x161588 - 0x1615c0
void sub_00161588_0x161588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161588_0x161588");
#endif

    switch (ctx->pc) {
        case 0x16159cu: goto label_16159c;
        case 0x1615a4u: goto label_1615a4;
        case 0x1615acu: goto label_1615ac;
        default: break;
    }

    ctx->pc = 0x161588u;

    // 0x161588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16158c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16158cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161590: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161594: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161594u;
    SET_GPR_U32(ctx, 31, 0x16159Cu);
    ctx->pc = 0x161598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161594u;
    // 0x161598: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161594u, 0x16159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16159Cu;
label_16159c:
    // 0x16159c: 0xc058570  jal         func_1615C0
    ctx->pc = 0x16159Cu;
    SET_GPR_U32(ctx, 31, 0x1615A4u);
    ctx->pc = 0x1615A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16159Cu;
    // 0x1615a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1615C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1615C0u, 0x16159Cu, 0x1615A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615A4u;
label_1615a4:
    // 0x1615a4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1615A4u;
    SET_GPR_U32(ctx, 31, 0x1615ACu);
    ctx->pc = 0x1615A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1615A4u;
    // 0x1615a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1615A4u, 0x1615ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1615ACu;
label_1615ac:
    // 0x1615ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1615acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1615b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1615b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1615b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1615b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1615b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1615B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1615BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1615B8u;
        // 0x1615bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1615B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1615C0u;
}
