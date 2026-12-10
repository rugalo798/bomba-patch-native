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

// Function: sub_00156750
// Address: 0x156750 - 0x1567c0
void sub_00156750_0x156750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156750_0x156750");
#endif

    ctx->pc = 0x156750u;

    // 0x156750: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x156750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x156754: 0xa5400  sll         $t2, $t2, 16
    ctx->pc = 0x156754u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
    // 0x156758: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x156758u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x15675c: 0x8c43a7b8  lw          $v1, -0x5848($v0)
    ctx->pc = 0x15675cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944696)));
    // 0x156760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156764: 0xa6403  sra         $t4, $t2, 16
    ctx->pc = 0x156764u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 10), 16));
    // 0x156768: 0xb6c03  sra         $t5, $t3, 16
    ctx->pc = 0x156768u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 11), 16));
    // 0x15676c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15676cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156770: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x156770u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156774: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x156774u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156778: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x156778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15677c: 0x87af0038  lh          $t7, 0x38($sp)
    ctx->pc = 0x15677cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156780: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x156780u;
    {
        const bool branch_taken_0x156780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x156784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156780u;
        // 0x156784: 0x87a20040  lh          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156780) {
            ctx->pc = 0x1567A0u;
            goto label_1567a0;
        }
    }
    ctx->pc = 0x156788u;
    // 0x156788: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x156788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15678c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x15678cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x156790: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x156790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x156794: 0x8055902  j           func_156408
    ctx->pc = 0x156794u;
    ctx->pc = 0x156798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156794u;
    // 0x156798: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156408u, 0x156794u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15679Cu;
    // 0x15679c: 0x0  nop
    ctx->pc = 0x15679cu;
    // NOP
label_1567a0:
    // 0x1567a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1567a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1567a4: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x1567a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1567a8: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1567a8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1567ac: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1567acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1567b0: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1567b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1567b4: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1567b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1567b8: 0x8055810  j           func_156040
    ctx->pc = 0x1567B8u;
    ctx->pc = 0x1567BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1567B8u;
    // 0x1567bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156040u, 0x1567B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1567C0u;
}
