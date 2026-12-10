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

// Function: sub_0017C550
// Address: 0x17c550 - 0x17c5b0
void sub_0017C550_0x17c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C550_0x17c550");
#endif

    switch (ctx->pc) {
        case 0x17c574u: goto label_17c574;
        case 0x17c584u: goto label_17c584;
        case 0x17c58cu: goto label_17c58c;
        default: break;
    }

    ctx->pc = 0x17c550u;

    // 0x17c550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17c554: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17c554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17c558: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c55c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c560: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17c560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c564: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c568: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17c568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c56c: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C56Cu;
    SET_GPR_U32(ctx, 31, 0x17C574u);
    ctx->pc = 0x17C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C56Cu;
    // 0x17c570: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C56Cu, 0x17C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C574u;
label_17c574:
    // 0x17c574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17c574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c578: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17c578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c57c: 0xc056396  jal         func_158E58
    ctx->pc = 0x17C57Cu;
    SET_GPR_U32(ctx, 31, 0x17C584u);
    ctx->pc = 0x17C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C57Cu;
    // 0x17c580: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158E58u, 0x17C57Cu, 0x17C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C584u;
label_17c584:
    // 0x17c584: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C584u;
    SET_GPR_U32(ctx, 31, 0x17C58Cu);
    ctx->pc = 0x17C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C584u;
    // 0x17c588: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C584u, 0x17C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C58Cu;
label_17c58c:
    // 0x17c58c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c58cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c590: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17c590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c594: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c59c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x17C5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C5A0u;
        // 0x17c5a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C5A8u;
    // 0x17c5a8: 0x0  nop
    ctx->pc = 0x17c5a8u;
    // NOP
    // 0x17c5ac: 0x0  nop
    ctx->pc = 0x17c5acu;
    // NOP
    ctx->pc = 0x17c5b0u;
}
