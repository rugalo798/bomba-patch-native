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

// Function: sub_001D6FB0
// Address: 0x1d6fb0 - 0x1d70c0
void sub_001D6FB0_0x1d6fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6FB0_0x1d6fb0");
#endif

    switch (ctx->pc) {
        case 0x1d6fe4u: goto label_1d6fe4;
        case 0x1d6ff8u: goto label_1d6ff8;
        case 0x1d7010u: goto label_1d7010;
        case 0x1d7028u: goto label_1d7028;
        case 0x1d70a0u: goto label_1d70a0;
        default: break;
    }

    ctx->pc = 0x1d6fb0u;

    // 0x1d6fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d6fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d6fb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6fb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6fbc: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x1d6fbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x1d6fc0: 0x476823  subu        $t5, $v0, $a3
    ctx->pc = 0x1d6fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1d6fc4: 0x1a0082a  slt         $at, $t5, $zero
    ctx->pc = 0x1d6fc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1d6fc8: 0x14200033  bnez        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1D6FC8u;
    {
        const bool branch_taken_0x1d6fc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FC8u;
        // 0x1d6fcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fc8) {
            ctx->pc = 0x1D7098u;
            goto label_1d7098;
        }
    }
    ctx->pc = 0x1D6FD0u;
    // 0x1d6fd0: 0x908c000a  lbu         $t4, 0xA($a0)
    ctx->pc = 0x1d6fd0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1d6fd4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1d6fd4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6fd8: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x1d6fd8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1d6fdc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1d6fdcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6fe0: 0x1865023  subu        $t2, $t4, $a2
    ctx->pc = 0x1d6fe0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
label_1d6fe4:
    // 0x1d6fe4: 0xf1180  sll         $v0, $t7, 6
    ctx->pc = 0x1d6fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1d6fe8: 0x140082a  slt         $at, $t2, $zero
    ctx->pc = 0x1d6fe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1d6fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d6fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ff0: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D6FF0u;
    {
        const bool branch_taken_0x1d6ff0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FF0u;
        // 0x1d6ff4: 0x1621021  addu        $v0, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ff0) {
            ctx->pc = 0x1D7088u;
            goto label_1d7088;
        }
    }
    ctx->pc = 0x1D6FF8u;
label_1d6ff8:
    // 0x1d6ff8: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1d6ff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d6ffc: 0x120c82d  daddu       $t9, $t1, $zero
    ctx->pc = 0x1d6ffcu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7000: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D7000u;
    {
        const bool branch_taken_0x1d7000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7000u;
        // 0x1d7004: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7000) {
            ctx->pc = 0x1D7070u;
            goto label_1d7070;
        }
    }
    ctx->pc = 0x1D7008u;
    // 0x1d7008: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1d7008u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d700c: 0x0  nop
    ctx->pc = 0x1d700cu;
    // NOP
label_1d7010:
    // 0x1d7010: 0xe2980  sll         $a1, $t6, 6
    ctx->pc = 0x1d7010u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1d7014: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x1d7014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d7018: 0x45c021  addu        $t8, $v0, $a1
    ctx->pc = 0x1d7018u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1d701c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D701Cu;
    {
        const bool branch_taken_0x1d701c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D701Cu;
        // 0x1d7020: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d701c) {
            ctx->pc = 0x1D7058u;
            goto label_1d7058;
        }
    }
    ctx->pc = 0x1D7024u;
    // 0x1d7024: 0x0  nop
    ctx->pc = 0x1d7024u;
    // NOP
label_1d7028:
    // 0x1d7028: 0x97050034  lhu         $a1, 0x34($t8)
    ctx->pc = 0x1d7028u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 52)));
    // 0x1d702c: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1d702cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1d7030: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x1d7030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x1d7034: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7034u;
    {
        const bool branch_taken_0x1d7034 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7034) {
            ctx->pc = 0x1D7048u;
            goto label_1d7048;
        }
    }
    ctx->pc = 0x1D703Cu;
    // 0x1d703c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D703Cu;
    {
        const bool branch_taken_0x1d703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D703Cu;
        // 0x1d7040: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d703c) {
            ctx->pc = 0x1D7058u;
            goto label_1d7058;
        }
    }
    ctx->pc = 0x1D7044u;
    // 0x1d7044: 0x0  nop
    ctx->pc = 0x1d7044u;
    // NOP
label_1d7048:
    // 0x1d7048: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d7048u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d704c: 0x226282a  slt         $a1, $s1, $a2
    ctx->pc = 0x1d704cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d7050: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D7050u;
    {
        const bool branch_taken_0x1d7050 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7050u;
        // 0x1d7054: 0x27180040  addiu       $t8, $t8, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7050) {
            ctx->pc = 0x1D7028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7028;
        }
    }
    ctx->pc = 0x1D7058u;
label_1d7058:
    // 0x1d7058: 0x13200005  beqz        $t9, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7058u;
    {
        const bool branch_taken_0x1d7058 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7058) {
            ctx->pc = 0x1D7070u;
            goto label_1d7070;
        }
    }
    ctx->pc = 0x1D7060u;
    // 0x1d7060: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d7060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d7064: 0x207282a  slt         $a1, $s0, $a3
    ctx->pc = 0x1d7064u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d7068: 0x14a0ffe9  bnez        $a1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D7068u;
    {
        const bool branch_taken_0x1d7068 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7068u;
        // 0x1d706c: 0x1cc7021  addu        $t6, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7068) {
            ctx->pc = 0x1D7010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7010;
        }
    }
    ctx->pc = 0x1D7070u;
label_1d7070:
    // 0x1d7070: 0x5720000b  bnel        $t9, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1D7070u;
    {
        const bool branch_taken_0x1d7070 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7070) {
            ctx->pc = 0x1D7074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7070u;
            // 0x1d7074: 0xa5040000  sh          $a0, 0x0($t0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D70A0u;
            goto label_1d70a0;
        }
    }
    ctx->pc = 0x1D7078u;
    // 0x1d7078: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d7078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d707c: 0x144082a  slt         $at, $t2, $a0
    ctx->pc = 0x1d707cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d7080: 0x1020ffdd  beqz        $at, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1D7080u;
    {
        const bool branch_taken_0x1d7080 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7080u;
        // 0x1d7084: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7080) {
            ctx->pc = 0x1D6FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6ff8;
        }
    }
    ctx->pc = 0x1D7088u;
label_1d7088:
    // 0x1d7088: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d7088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d708c: 0x1a3082a  slt         $at, $t5, $v1
    ctx->pc = 0x1d708cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7090: 0x1020ffd4  beqz        $at, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1D7090u;
    {
        const bool branch_taken_0x1d7090 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7090u;
        // 0x1d7094: 0x1ec7821  addu        $t7, $t7, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7090) {
            ctx->pc = 0x1D6FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6fe4;
        }
    }
    ctx->pc = 0x1D7098u;
label_1d7098:
    // 0x1d7098: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7098u;
    {
        const bool branch_taken_0x1d7098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7098u;
        // 0x1d709c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7098) {
            ctx->pc = 0x1D70A4u;
            goto label_1d70a4;
        }
    }
    ctx->pc = 0x1D70A0u;
label_1d70a0:
    // 0x1d70a0: 0xa5030002  sh          $v1, 0x2($t0)
    ctx->pc = 0x1d70a0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 3));
label_1d70a4:
    // 0x1d70a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d70a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d70a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d70a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d70ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D70ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70ACu;
        // 0x1d70b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D70ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D70B4u;
    // 0x1d70b4: 0x0  nop
    ctx->pc = 0x1d70b4u;
    // NOP
    // 0x1d70b8: 0x0  nop
    ctx->pc = 0x1d70b8u;
    // NOP
    // 0x1d70bc: 0x0  nop
    ctx->pc = 0x1d70bcu;
    // NOP
    ctx->pc = 0x1d70c0u;
}
