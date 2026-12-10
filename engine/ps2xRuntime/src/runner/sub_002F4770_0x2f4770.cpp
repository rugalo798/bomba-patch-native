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

// Function: sub_002F4770
// Address: 0x2f4770 - 0x2f47b0
void sub_002F4770_0x2f4770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4770_0x2f4770");
#endif

    switch (ctx->pc) {
        case 0x2f4784u: goto label_2f4784;
        case 0x2f479cu: goto label_2f479c;
        default: break;
    }

    ctx->pc = 0x2f4770u;

    // 0x2f4770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f4770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f4774: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f4774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f4778: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f4778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f477c: 0xc25a1ac  jal         func_9686B0
    ctx->pc = 0x2F477Cu;
    SET_GPR_U32(ctx, 31, 0x2F4784u);
    ctx->pc = 0x2F4780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F477Cu;
    // 0x2f4780: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9686B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9686B0u, 0x2F477Cu, 0x2F4784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4784u;
label_2f4784:
    // 0x2f4784: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f4784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f4788: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f478c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F478Cu;
    {
        const bool branch_taken_0x2f478c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f478c) {
            ctx->pc = 0x2F4790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F478Cu;
            // 0x2f4790: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F479Cu;
            goto label_2f479c;
        }
    }
    ctx->pc = 0x2F4794u;
    // 0x2f4794: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F4794u;
    {
        const bool branch_taken_0x2f4794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4794u;
        // 0x2f4798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4794) {
            ctx->pc = 0x2F47A0u;
            goto label_2f47a0;
        }
    }
    ctx->pc = 0x2F479Cu;
label_2f479c:
    // 0x2f479c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f47a0:
    // 0x2f47a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f47a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f47a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f47a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f47a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F47A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47A8u;
        // 0x2f47ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F47A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F47B0u;
}
