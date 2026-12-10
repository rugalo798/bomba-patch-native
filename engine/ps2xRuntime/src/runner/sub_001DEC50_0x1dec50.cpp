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

// Function: sub_001DEC50
// Address: 0x1dec50 - 0x1ded40
void sub_001DEC50_0x1dec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEC50_0x1dec50");
#endif

    switch (ctx->pc) {
        case 0x1dec8cu: goto label_1dec8c;
        case 0x1decc0u: goto label_1decc0;
        case 0x1decc8u: goto label_1decc8;
        case 0x1decd0u: goto label_1decd0;
        case 0x1dece4u: goto label_1dece4;
        case 0x1dececu: goto label_1decec;
        case 0x1ded00u: goto label_1ded00;
        case 0x1ded0cu: goto label_1ded0c;
        case 0x1ded14u: goto label_1ded14;
        case 0x1ded1cu: goto label_1ded1c;
        default: break;
    }

    ctx->pc = 0x1dec50u;

    // 0x1dec50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dec54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dec54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dec58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dec5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dec60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dec64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dec68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dec68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dec6c: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1DEC6Cu;
    {
        const bool branch_taken_0x1dec6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC6Cu;
        // 0x1dec70: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec6c) {
            ctx->pc = 0x1DED1Cu;
            goto label_1ded1c;
        }
    }
    ctx->pc = 0x1DEC74u;
    // 0x1dec74: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DEC74u;
    {
        const bool branch_taken_0x1dec74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dec74) {
            ctx->pc = 0x1DED1Cu;
            goto label_1ded1c;
        }
    }
    ctx->pc = 0x1DEC7Cu;
    // 0x1dec7c: 0x52200012  beql        $s1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DEC7Cu;
    {
        const bool branch_taken_0x1dec7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dec7c) {
            ctx->pc = 0x1DEC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEC7Cu;
            // 0x1dec80: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DECC8u;
            goto label_1decc8;
        }
    }
    ctx->pc = 0x1DEC84u;
    // 0x1dec84: 0xc050244  jal         func_140910
    ctx->pc = 0x1DEC84u;
    SET_GPR_U32(ctx, 31, 0x1DEC8Cu);
    ctx->pc = 0x1DEC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC84u;
    // 0x1dec88: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DEC84u, 0x1DEC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC8Cu;
label_1dec8c:
    // 0x1dec8c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1dec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1dec90: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1DEC90u;
    {
        const bool branch_taken_0x1dec90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dec90) {
            ctx->pc = 0x1DEC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEC90u;
            // 0x1dec94: 0x24120040  addiu       $s2, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DECC8u;
            goto label_1decc8;
        }
    }
    ctx->pc = 0x1DEC98u;
    // 0x1dec98: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1dec98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1dec9c: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DEC9Cu;
    {
        const bool branch_taken_0x1dec9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dec9c) {
            ctx->pc = 0x1DECA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEC9Cu;
            // 0x1deca0: 0x24120400  addiu       $s2, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DECC8u;
            goto label_1decc8;
        }
    }
    ctx->pc = 0x1DECA4u;
    // 0x1deca4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1deca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1deca8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DECA8u;
    {
        const bool branch_taken_0x1deca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1deca8) {
            ctx->pc = 0x1DECC0u;
            goto label_1decc0;
        }
    }
    ctx->pc = 0x1DECB0u;
    // 0x1decb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DECB0u;
    {
        const bool branch_taken_0x1decb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1decb0) {
            ctx->pc = 0x1DECC0u;
            goto label_1decc0;
        }
    }
    ctx->pc = 0x1DECB8u;
    // 0x1decb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DECB8u;
    {
        const bool branch_taken_0x1decb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1decb8) {
            ctx->pc = 0x1DECC8u;
            goto label_1decc8;
        }
    }
    ctx->pc = 0x1DECC0u;
label_1decc0:
    // 0x1decc0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DECC0u;
    {
        const bool branch_taken_0x1decc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DECC0u;
        // 0x1decc4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1decc0) {
            ctx->pc = 0x1DECC8u;
            goto label_1decc8;
        }
    }
    ctx->pc = 0x1DECC8u;
label_1decc8:
    // 0x1decc8: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1DECC8u;
    SET_GPR_U32(ctx, 31, 0x1DECD0u);
    ctx->pc = 0x1DECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DECC8u;
    // 0x1deccc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1DECC8u, 0x1DECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DECD0u;
label_1decd0:
    // 0x1decd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1decd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decd4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1decd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1decd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decdc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DECDCu;
    SET_GPR_U32(ctx, 31, 0x1DECE4u);
    ctx->pc = 0x1DECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DECDCu;
    // 0x1dece0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DECDCu, 0x1DECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DECE4u;
label_1dece4:
    // 0x1dece4: 0xc077290  jal         func_1DCA40
    ctx->pc = 0x1DECE4u;
    SET_GPR_U32(ctx, 31, 0x1DECECu);
    ctx->pc = 0x1DECE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DECE4u;
    // 0x1dece8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA40u, 0x1DECE4u, 0x1DECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DECECu;
label_1decec:
    // 0x1decec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DECECu;
    {
        const bool branch_taken_0x1decec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1decec) {
            ctx->pc = 0x1DED00u;
            goto label_1ded00;
        }
    }
    ctx->pc = 0x1DECF4u;
    // 0x1decf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1decf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decf8: 0xc078560  jal         func_1E1580
    ctx->pc = 0x1DECF8u;
    SET_GPR_U32(ctx, 31, 0x1DED00u);
    ctx->pc = 0x1DECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DECF8u;
    // 0x1decfc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1580u, 0x1DECF8u, 0x1DED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED00u;
label_1ded00:
    // 0x1ded00: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1ded00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1ded04: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1DED04u;
    SET_GPR_U32(ctx, 31, 0x1DED0Cu);
    ctx->pc = 0x1DED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED04u;
    // 0x1ded08: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1DED04u, 0x1DED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED0Cu;
label_1ded0c:
    // 0x1ded0c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DED0Cu;
    SET_GPR_U32(ctx, 31, 0x1DED14u);
    ctx->pc = 0x1DED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED0Cu;
    // 0x1ded10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DED0Cu, 0x1DED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED14u;
label_1ded14:
    // 0x1ded14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DED14u;
    {
        const bool branch_taken_0x1ded14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED14u;
        // 0x1ded18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded14) {
            ctx->pc = 0x1DED20u;
            goto label_1ded20;
        }
    }
    ctx->pc = 0x1DED1Cu;
label_1ded1c:
    // 0x1ded1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ded1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ded20:
    // 0x1ded20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ded20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ded24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ded24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ded28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ded28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ded2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ded2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ded30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ded30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ded34: 0x3e00008  jr          $ra
    ctx->pc = 0x1DED34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED34u;
        // 0x1ded38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DED34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DED3Cu;
    // 0x1ded3c: 0x0  nop
    ctx->pc = 0x1ded3cu;
    // NOP
    ctx->pc = 0x1ded40u;
}
