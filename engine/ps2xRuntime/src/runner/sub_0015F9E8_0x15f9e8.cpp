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

// Function: sub_0015F9E8
// Address: 0x15f9e8 - 0x15fa30
void sub_0015F9E8_0x15f9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F9E8_0x15f9e8");
#endif

    switch (ctx->pc) {
        case 0x15fa0cu: goto label_15fa0c;
        case 0x15fa14u: goto label_15fa14;
        case 0x15fa1cu: goto label_15fa1c;
        default: break;
    }

    ctx->pc = 0x15f9e8u;

    // 0x15f9e8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15f9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x15F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F9ECu;
        // 0x15f9f0: 0x8c626458  lw          $v0, 0x6458($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 25688)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F9F4u;
    // 0x15f9f4: 0x0  nop
    ctx->pc = 0x15f9f4u;
    // NOP
    // 0x15f9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f9fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fa00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15fa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15fa04: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15FA04u;
    SET_GPR_U32(ctx, 31, 0x15FA0Cu);
    ctx->pc = 0x15FA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA04u;
    // 0x15fa08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15FA04u, 0x15FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA0Cu;
label_15fa0c:
    // 0x15fa0c: 0xc057e8c  jal         func_15FA30
    ctx->pc = 0x15FA0Cu;
    SET_GPR_U32(ctx, 31, 0x15FA14u);
    ctx->pc = 0x15FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA0Cu;
    // 0x15fa10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FA30u, 0x15FA0Cu, 0x15FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA14u;
label_15fa14:
    // 0x15fa14: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x15FA14u;
    SET_GPR_U32(ctx, 31, 0x15FA1Cu);
    ctx->pc = 0x15FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA14u;
    // 0x15fa18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x15FA14u, 0x15FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA1Cu;
label_15fa1c:
    // 0x15fa1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15fa1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fa20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15fa20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fa24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fa24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fa28: 0x3e00008  jr          $ra
    ctx->pc = 0x15FA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA28u;
        // 0x15fa2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FA30u;
}
