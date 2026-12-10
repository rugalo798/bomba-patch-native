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

// Function: sub_0017C5B0
// Address: 0x17c5b0 - 0x17c610
void sub_0017C5B0_0x17c5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C5B0_0x17c5b0");
#endif

    switch (ctx->pc) {
        case 0x17c5d4u: goto label_17c5d4;
        case 0x17c5e4u: goto label_17c5e4;
        case 0x17c5ecu: goto label_17c5ec;
        default: break;
    }

    ctx->pc = 0x17c5b0u;

    // 0x17c5b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17c5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17c5b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17c5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17c5b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c5bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c5c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17c5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c5c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c5c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17c5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c5cc: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C5CCu;
    SET_GPR_U32(ctx, 31, 0x17C5D4u);
    ctx->pc = 0x17C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5CCu;
    // 0x17c5d0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C5CCu, 0x17C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5D4u;
label_17c5d4:
    // 0x17c5d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17c5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c5d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17c5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c5dc: 0xc056292  jal         func_158A48
    ctx->pc = 0x17C5DCu;
    SET_GPR_U32(ctx, 31, 0x17C5E4u);
    ctx->pc = 0x17C5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5DCu;
    // 0x17c5e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158A48u, 0x17C5DCu, 0x17C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5E4u;
label_17c5e4:
    // 0x17c5e4: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C5E4u;
    SET_GPR_U32(ctx, 31, 0x17C5ECu);
    ctx->pc = 0x17C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C5E4u;
    // 0x17c5e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C5E4u, 0x17C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C5ECu;
label_17c5ec:
    // 0x17c5ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c5ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c5f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17c5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c5f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c5f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c5fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c600: 0x3e00008  jr          $ra
    ctx->pc = 0x17C600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C600u;
        // 0x17c604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C608u;
    // 0x17c608: 0x0  nop
    ctx->pc = 0x17c608u;
    // NOP
    // 0x17c60c: 0x0  nop
    ctx->pc = 0x17c60cu;
    // NOP
    ctx->pc = 0x17c610u;
}
