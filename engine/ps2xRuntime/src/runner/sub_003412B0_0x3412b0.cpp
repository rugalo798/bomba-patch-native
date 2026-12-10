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

// Function: sub_003412B0
// Address: 0x3412b0 - 0x341350
void sub_003412B0_0x3412b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003412B0_0x3412b0");
#endif

    switch (ctx->pc) {
        case 0x3412e0u: goto label_3412e0;
        case 0x3412f0u: goto label_3412f0;
        case 0x3412f8u: goto label_3412f8;
        case 0x341304u: goto label_341304;
        case 0x341314u: goto label_341314;
        case 0x34132cu: goto label_34132c;
        default: break;
    }

    ctx->pc = 0x3412b0u;

    // 0x3412b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3412b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3412b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3412b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3412b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3412b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3412bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3412bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3412c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3412c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3412c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3412c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3412c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3412c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3412cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3412ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3412d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3412d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3412d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3412d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3412d8: 0xc0b8ea8  jal         func_2E3AA0
    ctx->pc = 0x3412D8u;
    SET_GPR_U32(ctx, 31, 0x3412E0u);
    ctx->pc = 0x3412DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3412D8u;
    // 0x3412dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3AA0u, 0x3412D8u, 0x3412E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3412E0u;
label_3412e0:
    // 0x3412e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3412e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3412e4: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x3412e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3412e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3412E8u;
    {
        const bool branch_taken_0x3412e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3412ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412E8u;
        // 0x3412ec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3412e8) {
            ctx->pc = 0x3412F8u;
            goto label_3412f8;
        }
    }
    ctx->pc = 0x3412F0u;
label_3412f0:
    // 0x3412f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3412F0u;
    {
        const bool branch_taken_0x3412f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3412F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412F0u;
        // 0x3412f4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3412f0) {
            ctx->pc = 0x34132Cu;
            goto label_34132c;
        }
    }
    ctx->pc = 0x3412F8u;
label_3412f8:
    // 0x3412f8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3412f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3412fc: 0xc0b8dc0  jal         func_2E3700
    ctx->pc = 0x3412FCu;
    SET_GPR_U32(ctx, 31, 0x341304u);
    ctx->pc = 0x341300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3412FCu;
    // 0x341300: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3700u, 0x3412FCu, 0x341304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341304u;
label_341304:
    // 0x341304: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x341304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341308: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x341308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34130c: 0xc0b8e78  jal         func_2E39E0
    ctx->pc = 0x34130Cu;
    SET_GPR_U32(ctx, 31, 0x341314u);
    ctx->pc = 0x341310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34130Cu;
    // 0x341310: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39E0u, 0x34130Cu, 0x341314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341314u;
label_341314:
    // 0x341314: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x341314u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x341318: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x341318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x34131c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x34131Cu;
    {
        const bool branch_taken_0x34131c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x341320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34131Cu;
        // 0x341320: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34131c) {
            ctx->pc = 0x3412F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3412f8;
        }
    }
    ctx->pc = 0x341324u;
    // 0x341324: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x341324u;
    {
        const bool branch_taken_0x341324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x341324) {
            ctx->pc = 0x3412F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3412f0;
        }
    }
    ctx->pc = 0x34132Cu;
label_34132c:
    // 0x34132c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34132cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x341330: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x341330u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x341334: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x341334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x341338: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x341338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34133c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34133cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341340: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341344: 0x3e00008  jr          $ra
    ctx->pc = 0x341344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341344u;
        // 0x341348: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34134Cu;
    // 0x34134c: 0x0  nop
    ctx->pc = 0x34134cu;
    // NOP
    ctx->pc = 0x341350u;
}
