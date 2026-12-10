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

// Function: sub_0015B498
// Address: 0x15b498 - 0x15b530
void sub_0015B498_0x15b498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B498_0x15b498");
#endif

    switch (ctx->pc) {
        case 0x15b4c0u: goto label_15b4c0;
        case 0x15b4c8u: goto label_15b4c8;
        case 0x15b4d0u: goto label_15b4d0;
        case 0x15b4d8u: goto label_15b4d8;
        case 0x15b4e0u: goto label_15b4e0;
        case 0x15b4f8u: goto label_15b4f8;
        case 0x15b504u: goto label_15b504;
        case 0x15b510u: goto label_15b510;
        default: break;
    }

    ctx->pc = 0x15b498u;

    // 0x15b498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15b49c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15b4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15b4a4: 0x2463e074  addiu       $v1, $v1, -0x1F8C
    ctx->pc = 0x15b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959220));
    // 0x15b4a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35E074u));
    // 0x15b4ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15b4b0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x15B4B0u;
    {
        const bool branch_taken_0x15b4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4B0u;
        // 0x15b4b4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b4b0) {
            ctx->pc = 0x15B520u;
            goto label_15b520;
        }
    }
    ctx->pc = 0x15B4B8u;
    // 0x15b4b8: 0xc056d12  jal         func_15B448
    ctx->pc = 0x15B4B8u;
    SET_GPR_U32(ctx, 31, 0x15B4C0u);
    ctx->pc = 0x15B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B448u, 0x15B4B8u, 0x15B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4C0u;
label_15b4c0:
    // 0x15b4c0: 0xc056d80  jal         func_15B600
    ctx->pc = 0x15B4C0u;
    SET_GPR_U32(ctx, 31, 0x15B4C8u);
    ctx->pc = 0x15B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B600u, 0x15B4C0u, 0x15B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4C8u;
label_15b4c8:
    // 0x15b4c8: 0xc056de8  jal         func_15B7A0
    ctx->pc = 0x15B4C8u;
    SET_GPR_U32(ctx, 31, 0x15B4D0u);
    ctx->pc = 0x15B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7A0u, 0x15B4C8u, 0x15B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4D0u;
label_15b4d0:
    // 0x15b4d0: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x15B4D0u;
    SET_GPR_U32(ctx, 31, 0x15B4D8u);
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x15B4D0u, 0x15B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4D8u;
label_15b4d8:
    // 0x15b4d8: 0xc056e68  jal         func_15B9A0
    ctx->pc = 0x15B4D8u;
    SET_GPR_U32(ctx, 31, 0x15B4E0u);
    ctx->pc = 0x15B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B9A0u, 0x15B4D8u, 0x15B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4E0u;
label_15b4e0:
    // 0x15b4e0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b4e4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b4e8: 0x2442e118  addiu       $v0, $v0, -0x1EE8
    ctx->pc = 0x15b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959384));
    // 0x15b4ec: 0x8c6559a8  lw          $a1, 0x59A8($v1)
    ctx->pc = 0x15b4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3659A8u));
    // 0x15b4f0: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B4F0u;
    SET_GPR_U32(ctx, 31, 0x15B4F8u);
    ctx->pc = 0x15B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B4F0u;
    // 0x15b4f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B4F0u, 0x15B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B4F8u;
label_15b4f8:
    // 0x15b4f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15b4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b4fc: 0xc05d492  jal         func_175248
    ctx->pc = 0x15B4FCu;
    SET_GPR_U32(ctx, 31, 0x15B504u);
    ctx->pc = 0x15B500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B4FCu;
    // 0x15b500: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175248u, 0x15B4FCu, 0x15B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B504u;
label_15b504:
    // 0x15b504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15b504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b508: 0xc05d498  jal         func_175260
    ctx->pc = 0x15B508u;
    SET_GPR_U32(ctx, 31, 0x15B510u);
    ctx->pc = 0x15B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B508u;
    // 0x15b50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175260u, 0x15B508u, 0x15B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B510u;
label_15b510:
    // 0x15b510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15b510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b514: 0x805d56a  j           func_1755A8
    ctx->pc = 0x15B514u;
    ctx->pc = 0x15B518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B514u;
    // 0x15b518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1755A8u;
    sub_001755A8_0x1755a8(rdram, ctx, runtime); return;
    ctx->pc = 0x15B51Cu;
    // 0x15b51c: 0x0  nop
    ctx->pc = 0x15b51cu;
    // NOP
label_15b520:
    // 0x15b520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15b520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b524: 0x3e00008  jr          $ra
    ctx->pc = 0x15B524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B524u;
        // 0x15b528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B52Cu;
    // 0x15b52c: 0x0  nop
    ctx->pc = 0x15b52cu;
    // NOP
    ctx->pc = 0x15b530u;
}
