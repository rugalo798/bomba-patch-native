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

// Function: sub_002F6810
// Address: 0x2f6810 - 0x2f6870
void sub_002F6810_0x2f6810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6810_0x2f6810");
#endif

    switch (ctx->pc) {
        case 0x2f6824u: goto label_2f6824;
        case 0x2f6838u: goto label_2f6838;
        case 0x2f6840u: goto label_2f6840;
        case 0x2f6848u: goto label_2f6848;
        case 0x2f685cu: goto label_2f685c;
        default: break;
    }

    ctx->pc = 0x2f6810u;

    // 0x2f6810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f6818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f681c: 0xc2fb384  jal         func_BECE10
    ctx->pc = 0x2F681Cu;
    SET_GPR_U32(ctx, 31, 0x2F6824u);
    ctx->pc = 0x2F6820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F681Cu;
    // 0x2f6820: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECE10u, 0x2F681Cu, 0x2F6824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6824u;
label_2f6824:
    // 0x2f6824: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2f6824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2f6828: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2f6828u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2f682c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F682Cu;
    {
        const bool branch_taken_0x2f682c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f682c) {
            ctx->pc = 0x2F6830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F682Cu;
            // 0x2f6830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6840u;
            goto label_2f6840;
        }
    }
    ctx->pc = 0x2F6834u;
    // 0x2f6834: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f6834u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_2f6838:
    // 0x2f6838: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2F6838u;
    {
        const bool branch_taken_0x2f6838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6838u;
        // 0x2f683c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6838) {
            ctx->pc = 0x2F685Cu;
            goto label_2f685c;
        }
    }
    ctx->pc = 0x2F6840u;
label_2f6840:
    // 0x2f6840: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x2F6840u;
    SET_GPR_U32(ctx, 31, 0x2F6848u);
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x2F6840u, 0x2F6848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6848u;
label_2f6848:
    // 0x2f6848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2f6848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f684c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6850: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2f6850u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2f6854: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2F6854u;
    {
        const bool branch_taken_0x2f6854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6854u;
        // 0x2f6858: 0xa2040000  sb          $a0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6854) {
            ctx->pc = 0x2F6838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6838;
        }
    }
    ctx->pc = 0x2F685Cu;
label_2f685c:
    // 0x2f685c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f685cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6864: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6864u;
        // 0x2f6868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F686Cu;
    // 0x2f686c: 0x0  nop
    ctx->pc = 0x2f686cu;
    // NOP
    ctx->pc = 0x2f6870u;
}
