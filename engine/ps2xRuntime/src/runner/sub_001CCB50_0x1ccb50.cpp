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

// Function: sub_001CCB50
// Address: 0x1ccb50 - 0x1ccc10
void sub_001CCB50_0x1ccb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCB50_0x1ccb50");
#endif

    switch (ctx->pc) {
        case 0x1ccb80u: goto label_1ccb80;
        case 0x1ccb90u: goto label_1ccb90;
        case 0x1ccbc4u: goto label_1ccbc4;
        case 0x1ccbd8u: goto label_1ccbd8;
        default: break;
    }

    ctx->pc = 0x1ccb50u;

    // 0x1ccb50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ccb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ccb54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ccb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ccb58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ccb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ccb5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ccb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ccb60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ccb60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ccb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ccb68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ccb68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ccb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ccb70: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ccb70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb74: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1ccb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ccb78: 0xc0790b8  jal         func_1E42E0
    ctx->pc = 0x1CCB78u;
    SET_GPR_U32(ctx, 31, 0x1CCB80u);
    ctx->pc = 0x1CCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCB78u;
    // 0x1ccb7c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E42E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E42E0u, 0x1CCB78u, 0x1CCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB80u;
label_1ccb80:
    // 0x1ccb80: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CCB80u;
    {
        const bool branch_taken_0x1ccb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccb80) {
            ctx->pc = 0x1CCBDCu;
            goto label_1ccbdc;
        }
    }
    ctx->pc = 0x1CCB88u;
    // 0x1ccb88: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1CCB88u;
    SET_GPR_U32(ctx, 31, 0x1CCB90u);
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1CCB88u, 0x1CCB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB90u;
label_1ccb90:
    // 0x1ccb90: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1ccb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1ccb94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ccb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ccb98: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CCB98u;
    {
        const bool branch_taken_0x1ccb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ccb98) {
            ctx->pc = 0x1CCBD0u;
            goto label_1ccbd0;
        }
    }
    ctx->pc = 0x1CCBA0u;
    // 0x1ccba0: 0x92620024  lbu         $v0, 0x24($s3)
    ctx->pc = 0x1ccba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1ccba4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ccba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ccba8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CCBA8u;
    {
        const bool branch_taken_0x1ccba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccba8) {
            ctx->pc = 0x1CCBD0u;
            goto label_1ccbd0;
        }
    }
    ctx->pc = 0x1CCBB0u;
    // 0x1ccbb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ccbb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccbb4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ccbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccbb8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ccbb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccbbc: 0xc073348  jal         func_1CCD20
    ctx->pc = 0x1CCBBCu;
    SET_GPR_U32(ctx, 31, 0x1CCBC4u);
    ctx->pc = 0x1CCBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCBBCu;
    // 0x1ccbc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCD20u, 0x1CCBBCu, 0x1CCBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBC4u;
label_1ccbc4:
    // 0x1ccbc4: 0x92620024  lbu         $v0, 0x24($s3)
    ctx->pc = 0x1ccbc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1ccbc8: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x1ccbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x1ccbcc: 0xa2620024  sb          $v0, 0x24($s3)
    ctx->pc = 0x1ccbccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 36), (uint8_t)GPR_U32(ctx, 2));
label_1ccbd0:
    // 0x1ccbd0: 0xc07985c  jal         func_1E6170
    ctx->pc = 0x1CCBD0u;
    SET_GPR_U32(ctx, 31, 0x1CCBD8u);
    ctx->pc = 0x1CCBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCBD0u;
    // 0x1ccbd4: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6170u, 0x1CCBD0u, 0x1CCBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBD8u;
label_1ccbd8:
    // 0x1ccbd8: 0xa2600024  sb          $zero, 0x24($s3)
    ctx->pc = 0x1ccbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 36), (uint8_t)GPR_U32(ctx, 0));
label_1ccbdc:
    // 0x1ccbdc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ccbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ccbe0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ccbe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ccbe4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ccbe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ccbe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ccbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccbec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ccbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBF0u;
        // 0x1ccbf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCBF8u;
    // 0x1ccbf8: 0x0  nop
    ctx->pc = 0x1ccbf8u;
    // NOP
    // 0x1ccbfc: 0x0  nop
    ctx->pc = 0x1ccbfcu;
    // NOP
    // 0x1ccc00: 0x8079068  j           func_1E41A0
    ctx->pc = 0x1CCC00u;
    ctx->pc = 0x1CCC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC00u;
    // 0x1ccc04: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    sub_001E41A0_0x1e41a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1CCC08u;
    // 0x1ccc08: 0x0  nop
    ctx->pc = 0x1ccc08u;
    // NOP
    // 0x1ccc0c: 0x0  nop
    ctx->pc = 0x1ccc0cu;
    // NOP
    ctx->pc = 0x1ccc10u;
}
