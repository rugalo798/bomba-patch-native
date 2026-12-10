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

// Function: sub_0025B5B0
// Address: 0x25b5b0 - 0x25b630
void sub_0025B5B0_0x25b5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B5B0_0x25b5b0");
#endif

    switch (ctx->pc) {
        case 0x25b5d4u: goto label_25b5d4;
        case 0x25b5dcu: goto label_25b5dc;
        case 0x25b5f4u: goto label_25b5f4;
        case 0x25b5fcu: goto label_25b5fc;
        case 0x25b604u: goto label_25b604;
        case 0x25b60cu: goto label_25b60c;
        case 0x25b614u: goto label_25b614;
        case 0x25b61cu: goto label_25b61c;
        default: break;
    }

    ctx->pc = 0x25b5b0u;

    // 0x25b5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25b5b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25b5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25b5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b5bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b5c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25b5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b5c4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x25b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25b5c8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x25b5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25b5cc: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B5CCu;
    {
        const bool branch_taken_0x25b5cc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x25B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5CCu;
        // 0x25b5d0: 0xac900010  sw          $s0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b5cc) {
            ctx->pc = 0x25B5DCu;
            goto label_25b5dc;
        }
    }
    ctx->pc = 0x25B5D4u;
label_25b5d4:
    // 0x25b5d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25B5D4u;
    {
        const bool branch_taken_0x25b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5D4u;
        // 0x25b5d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b5d4) {
            ctx->pc = 0x25B61Cu;
            goto label_25b61c;
        }
    }
    ctx->pc = 0x25B5DCu;
label_25b5dc:
    // 0x25b5dc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x25b5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x25b5e0: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x25B5E0u;
    {
        const bool branch_taken_0x25b5e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b5e0) {
            ctx->pc = 0x25B5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B5E0u;
            // 0x25b5e4: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B60Cu;
            goto label_25b60c;
        }
    }
    ctx->pc = 0x25B5E8u;
    // 0x25b5e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b5ec: 0xc0745dc  jal         func_1D1770
    ctx->pc = 0x25B5ECu;
    SET_GPR_U32(ctx, 31, 0x25B5F4u);
    ctx->pc = 0x25B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5ECu;
    // 0x25b5f0: 0x8c44ce54  lw          $a0, -0x31AC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1770u, 0x25B5ECu, 0x25B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5F4u;
label_25b5f4:
    // 0x25b5f4: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x25B5F4u;
    SET_GPR_U32(ctx, 31, 0x25B5FCu);
    ctx->pc = 0x25B5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5F4u;
    // 0x25b5f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x25B5F4u, 0x25B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5FCu;
label_25b5fc:
    // 0x25b5fc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25B5FCu;
    SET_GPR_U32(ctx, 31, 0x25B604u);
    ctx->pc = 0x25B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5FCu;
    // 0x25b600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25B5FCu, 0x25B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B604u;
label_25b604:
    // 0x25b604: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x25B604u;
    {
        const bool branch_taken_0x25b604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b604) {
            ctx->pc = 0x25B5D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b5d4;
        }
    }
    ctx->pc = 0x25B60Cu;
label_25b60c:
    // 0x25b60c: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x25B60Cu;
    SET_GPR_U32(ctx, 31, 0x25B614u);
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x25B60Cu, 0x25B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B614u;
label_25b614:
    // 0x25b614: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x25B614u;
    {
        const bool branch_taken_0x25b614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b614) {
            ctx->pc = 0x25B5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b5f4;
        }
    }
    ctx->pc = 0x25B61Cu;
label_25b61c:
    // 0x25b61c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25b61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b620: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b628: 0x3e00008  jr          $ra
    ctx->pc = 0x25B628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B628u;
        // 0x25b62c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B630u;
}
