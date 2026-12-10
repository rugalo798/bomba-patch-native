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

// Function: sub_0017C780
// Address: 0x17c780 - 0x17c7c0
void sub_0017C780_0x17c780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C780_0x17c780");
#endif

    switch (ctx->pc) {
        case 0x17c794u: goto label_17c794;
        case 0x17c79cu: goto label_17c79c;
        case 0x17c7a4u: goto label_17c7a4;
        default: break;
    }

    ctx->pc = 0x17c780u;

    // 0x17c780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17c780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17c784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17c784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17c788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c78c: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C78Cu;
    SET_GPR_U32(ctx, 31, 0x17C794u);
    ctx->pc = 0x17C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C78Cu;
    // 0x17c790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C78Cu, 0x17C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C794u;
label_17c794:
    // 0x17c794: 0xc055e60  jal         func_157980
    ctx->pc = 0x17C794u;
    SET_GPR_U32(ctx, 31, 0x17C79Cu);
    ctx->pc = 0x17C798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C794u;
    // 0x17c798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157980u, 0x17C794u, 0x17C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C79Cu;
label_17c79c:
    // 0x17c79c: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C79Cu;
    SET_GPR_U32(ctx, 31, 0x17C7A4u);
    ctx->pc = 0x17C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C79Cu;
    // 0x17c7a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C79Cu, 0x17C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C7A4u;
label_17c7a4:
    // 0x17c7a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c7a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17c7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c7ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x17C7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7B0u;
        // 0x17c7b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C7B8u;
    // 0x17c7b8: 0x0  nop
    ctx->pc = 0x17c7b8u;
    // NOP
    // 0x17c7bc: 0x0  nop
    ctx->pc = 0x17c7bcu;
    // NOP
    ctx->pc = 0x17c7c0u;
}
