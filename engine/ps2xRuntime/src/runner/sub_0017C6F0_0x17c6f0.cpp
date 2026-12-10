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

// Function: sub_0017C6F0
// Address: 0x17c6f0 - 0x17c780
void sub_0017C6F0_0x17c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C6F0_0x17c6f0");
#endif

    switch (ctx->pc) {
        case 0x17c72cu: goto label_17c72c;
        case 0x17c748u: goto label_17c748;
        case 0x17c750u: goto label_17c750;
        default: break;
    }

    ctx->pc = 0x17c6f0u;

    // 0x17c6f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17c6f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17c6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17c6f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17c6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17c6fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17c6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17c700: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x17c700u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c704: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17c708: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x17c708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c70c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c710: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x17c710u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c714: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c718: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x17c718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c71c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c720: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x17c720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c724: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C724u;
    SET_GPR_U32(ctx, 31, 0x17C72Cu);
    ctx->pc = 0x17C728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C724u;
    // 0x17c728: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C724u, 0x17C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C72Cu;
label_17c72c:
    // 0x17c72c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17c72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c730: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17c730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c734: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x17c734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c738: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x17c738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c73c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x17c73cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c740: 0xc055d06  jal         func_157418
    ctx->pc = 0x17C740u;
    SET_GPR_U32(ctx, 31, 0x17C748u);
    ctx->pc = 0x17C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C740u;
    // 0x17c744: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157418u, 0x17C740u, 0x17C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C748u;
label_17c748:
    // 0x17c748: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C748u;
    SET_GPR_U32(ctx, 31, 0x17C750u);
    ctx->pc = 0x17C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C748u;
    // 0x17c74c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C748u, 0x17C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C750u;
label_17c750:
    // 0x17c750: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c754: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17c754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17c758: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17c758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17c75c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17c75cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17c760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17c760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c76c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c770: 0x3e00008  jr          $ra
    ctx->pc = 0x17C770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C770u;
        // 0x17c774: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C778u;
    // 0x17c778: 0x0  nop
    ctx->pc = 0x17c778u;
    // NOP
    // 0x17c77c: 0x0  nop
    ctx->pc = 0x17c77cu;
    // NOP
    ctx->pc = 0x17c780u;
}
