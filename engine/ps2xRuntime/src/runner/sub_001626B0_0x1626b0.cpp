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

// Function: sub_001626B0
// Address: 0x1626b0 - 0x162700
void sub_001626B0_0x1626b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001626B0_0x1626b0");
#endif

    switch (ctx->pc) {
        case 0x1626dcu: goto label_1626dc;
        case 0x1626e4u: goto label_1626e4;
        case 0x1626ecu: goto label_1626ec;
        default: break;
    }

    ctx->pc = 0x1626b0u;

    // 0x1626b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1626b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1626b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1626b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1626b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1626b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1626bc: 0x8058966  j           func_162598
    ctx->pc = 0x1626BCu;
    ctx->pc = 0x1626C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626BCu;
    // 0x1626c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162598u;
    sub_00162598_0x162598(rdram, ctx, runtime); return;
    ctx->pc = 0x1626C4u;
    // 0x1626c4: 0x0  nop
    ctx->pc = 0x1626c4u;
    // NOP
    // 0x1626c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1626c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1626cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1626ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1626d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1626d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1626d4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1626D4u;
    SET_GPR_U32(ctx, 31, 0x1626DCu);
    ctx->pc = 0x1626D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626D4u;
    // 0x1626d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1626D4u, 0x1626DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626DCu;
label_1626dc:
    // 0x1626dc: 0xc0589c0  jal         func_162700
    ctx->pc = 0x1626DCu;
    SET_GPR_U32(ctx, 31, 0x1626E4u);
    ctx->pc = 0x1626E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626DCu;
    // 0x1626e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162700u, 0x1626DCu, 0x1626E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626E4u;
label_1626e4:
    // 0x1626e4: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1626E4u;
    SET_GPR_U32(ctx, 31, 0x1626ECu);
    ctx->pc = 0x1626E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626E4u;
    // 0x1626e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1626E4u, 0x1626ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626ECu;
label_1626ec:
    // 0x1626ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1626ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1626f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1626f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1626f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1626f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1626f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1626F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1626FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1626F8u;
        // 0x1626fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1626F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162700u;
}
