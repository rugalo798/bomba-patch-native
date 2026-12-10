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

// Function: sub_001BBA40
// Address: 0x1bba40 - 0x1bbb60
void sub_001BBA40_0x1bba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBA40_0x1bba40");
#endif

    switch (ctx->pc) {
        case 0x1bba6cu: goto label_1bba6c;
        case 0x1bba84u: goto label_1bba84;
        case 0x1bbae0u: goto label_1bbae0;
        case 0x1bbaf8u: goto label_1bbaf8;
        case 0x1bbb14u: goto label_1bbb14;
        case 0x1bbb30u: goto label_1bbb30;
        case 0x1bbb38u: goto label_1bbb38;
        case 0x1bbb40u: goto label_1bbb40;
        case 0x1bbb48u: goto label_1bbb48;
        default: break;
    }

    ctx->pc = 0x1bba40u;

    // 0x1bba40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bba44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bba44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bba48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bba4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bba50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bba50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bba54: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1bba54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1bba58: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1bba58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1bba5c: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BBA5Cu;
    {
        const bool branch_taken_0x1bba5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBA5Cu;
        // 0x1bba60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bba5c) {
            ctx->pc = 0x1BBB30u;
            goto label_1bbb30;
        }
    }
    ctx->pc = 0x1BBA64u;
    // 0x1bba64: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BBA64u;
    SET_GPR_U32(ctx, 31, 0x1BBA6Cu);
    ctx->pc = 0x1BBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA64u;
    // 0x1bba68: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BBA64u, 0x1BBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA6Cu;
label_1bba6c:
    // 0x1bba6c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x1BBA6Cu;
    {
        const bool branch_taken_0x1bba6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bba6c) {
            ctx->pc = 0x1BBA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBA6Cu;
            // 0x1bba70: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBB38u;
            goto label_1bbb38;
        }
    }
    ctx->pc = 0x1BBA74u;
    // 0x1bba74: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1bba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bba78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bba78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bba7c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1bba7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1bba80: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1bba80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1bba84:
    // 0x1bba84: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BBA84u;
    {
        const bool branch_taken_0x1bba84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bba84) {
            ctx->pc = 0x1BBAA4u;
            goto label_1bbaa4;
        }
    }
    ctx->pc = 0x1BBA8Cu;
    // 0x1bba8c: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x1bba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1bba90: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1bba90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1bba94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1bba94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1bba98: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBA98u;
    {
        const bool branch_taken_0x1bba98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bba98) {
            ctx->pc = 0x1BBAA4u;
            goto label_1bbaa4;
        }
    }
    ctx->pc = 0x1BBAA0u;
    // 0x1bbaa0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1bbaa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bbaa4:
    // 0x1bbaa4: 0x82020018  lb          $v0, 0x18($s0)
    ctx->pc = 0x1bbaa4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1bbaa8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1bbaa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bbaac: 0x50200026  beql        $at, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BBAACu;
    {
        const bool branch_taken_0x1bbaac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbaac) {
            ctx->pc = 0x1BBAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBAACu;
            // 0x1bbab0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBB48u;
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBAB4u;
    // 0x1bbab4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1bbab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1bbab8: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x1bbab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x1bbabc: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x1bbabcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bbac0: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BBAC0u;
    {
        const bool branch_taken_0x1bbac0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbac0) {
            ctx->pc = 0x1BBB28u;
            goto label_1bbb28;
        }
    }
    ctx->pc = 0x1BBAC8u;
    // 0x1bbac8: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1bbac8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1bbacc: 0x2652add0  addiu       $s2, $s2, -0x5230
    ctx->pc = 0x1bbaccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946256));
    // 0x1bbad0: 0x52400009  beql        $s2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BBAD0u;
    {
        const bool branch_taken_0x1bbad0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbad0) {
            ctx->pc = 0x1BBAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBAD0u;
            // 0x1bbad4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBAF8u;
            goto label_1bbaf8;
        }
    }
    ctx->pc = 0x1BBAD8u;
    // 0x1bbad8: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BBAD8u;
    SET_GPR_U32(ctx, 31, 0x1BBAE0u);
    ctx->pc = 0x1BBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAD8u;
    // 0x1bbadc: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BBAD8u, 0x1BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAE0u;
label_1bbae0:
    // 0x1bbae0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BBAE0u;
    {
        const bool branch_taken_0x1bbae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbae0) {
            ctx->pc = 0x1BBAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBAE0u;
            // 0x1bbae4: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBB40u;
            goto label_1bbb40;
        }
    }
    ctx->pc = 0x1BBAE8u;
    // 0x1bbae8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1bbae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1bbaec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbaf0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x1bbaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x1bbaf4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1bbaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1bbaf8:
    // 0x1bbaf8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BBAF8u;
    {
        const bool branch_taken_0x1bbaf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbaf8) {
            ctx->pc = 0x1BBB14u;
            goto label_1bbb14;
        }
    }
    ctx->pc = 0x1BBB00u;
    // 0x1bbb00: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1bbb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1bbb04: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBB04u;
    {
        const bool branch_taken_0x1bbb04 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1bbb04) {
            ctx->pc = 0x1BBB14u;
            goto label_1bbb14;
        }
    }
    ctx->pc = 0x1BBB0Cu;
    // 0x1bbb0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BBB0Cu;
    {
        const bool branch_taken_0x1bbb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB0Cu;
        // 0x1bbb10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb0c) {
            ctx->pc = 0x1BBB28u;
            goto label_1bbb28;
        }
    }
    ctx->pc = 0x1BBB14u;
label_1bbb14:
    // 0x1bbb14: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1bbb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1bbb18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBB18u;
    {
        const bool branch_taken_0x1bbb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbb18) {
            ctx->pc = 0x1BBB28u;
            goto label_1bbb28;
        }
    }
    ctx->pc = 0x1BBB20u;
    // 0x1bbb20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bbb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bbb24: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1bbb24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_1bbb28:
    // 0x1bbb28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BBB28u;
    {
        const bool branch_taken_0x1bbb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB28u;
        // 0x1bbb2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb28) {
            ctx->pc = 0x1BBB48u;
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBB30u;
label_1bbb30:
    // 0x1bbb30: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1BBB30u;
    {
        const bool branch_taken_0x1bbb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB30u;
        // 0x1bbb34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb30) {
            ctx->pc = 0x1BBA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bba84;
        }
    }
    ctx->pc = 0x1BBB38u;
label_1bbb38:
    // 0x1bbb38: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1BBB38u;
    {
        const bool branch_taken_0x1bbb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB38u;
        // 0x1bbb3c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb38) {
            ctx->pc = 0x1BBA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bba84;
        }
    }
    ctx->pc = 0x1BBB40u;
label_1bbb40:
    // 0x1bbb40: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1BBB40u;
    {
        const bool branch_taken_0x1bbb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB40u;
        // 0x1bbb44: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb40) {
            ctx->pc = 0x1BBAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbaf8;
        }
    }
    ctx->pc = 0x1BBB48u;
label_1bbb48:
    // 0x1bbb48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bbb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bbb4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bbb4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bbb50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bbb50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbb54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bbb54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbb58: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB58u;
        // 0x1bbb5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBB60u;
}
