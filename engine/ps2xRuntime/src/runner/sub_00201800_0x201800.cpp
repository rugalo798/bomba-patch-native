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

// Function: sub_00201800
// Address: 0x201800 - 0x201860
void sub_00201800_0x201800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201800_0x201800");
#endif

    switch (ctx->pc) {
        case 0x201810u: goto label_201810;
        case 0x201818u: goto label_201818;
        case 0x201824u: goto label_201824;
        case 0x201844u: goto label_201844;
        case 0x20184cu: goto label_20184c;
        default: break;
    }

    ctx->pc = 0x201800u;

    // 0x201800: 0x0  nop
    ctx->pc = 0x201800u;
    // NOP
    // 0x201804: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201808: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x201808u;
    {
        const bool branch_taken_0x201808 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x201808) {
            ctx->pc = 0x201844u;
            goto label_201844;
        }
    }
    ctx->pc = 0x201810u;
label_201810:
    // 0x201810: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x201810u;
    {
        const bool branch_taken_0x201810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201810u;
        // 0x201814: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201810) {
            ctx->pc = 0x201850u;
            goto label_201850;
        }
    }
    ctx->pc = 0x201818u;
label_201818:
    // 0x201818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20181c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x20181Cu;
    {
        const bool branch_taken_0x20181c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20181Cu;
        // 0x201820: 0xa2220050  sb          $v0, 0x50($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20181c) {
            ctx->pc = 0x201774u;
            return;
        }
    }
    ctx->pc = 0x201824u;
label_201824:
    // 0x201824: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x201824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x201828: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x201828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20182c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x201830: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x201830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x201834: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x201834u;
    {
        const bool branch_taken_0x201834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x201834) {
            ctx->pc = 0x2017D4u;
            return;
        }
    }
    ctx->pc = 0x20183Cu;
    // 0x20183c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20183Cu;
    {
        const bool branch_taken_0x20183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20183c) {
            ctx->pc = 0x20184Cu;
            goto label_20184c;
        }
    }
    ctx->pc = 0x201844u;
label_201844:
    // 0x201844: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x201844u;
    {
        const bool branch_taken_0x201844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201844u;
        // 0x201848: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201844) {
            ctx->pc = 0x201810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201810;
        }
    }
    ctx->pc = 0x20184Cu;
label_20184c:
    // 0x20184c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20184cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_201850:
    // 0x201850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201854: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201858: 0x3e00008  jr          $ra
    ctx->pc = 0x201858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201858u;
        // 0x20185c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201860u;
}
