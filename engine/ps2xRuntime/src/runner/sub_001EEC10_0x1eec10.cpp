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

// Function: sub_001EEC10
// Address: 0x1eec10 - 0x1eed40
void sub_001EEC10_0x1eec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEC10_0x1eec10");
#endif

    switch (ctx->pc) {
        case 0x1eec4cu: goto label_1eec4c;
        case 0x1eec8cu: goto label_1eec8c;
        case 0x1eecd4u: goto label_1eecd4;
        case 0x1eed00u: goto label_1eed00;
        default: break;
    }

    ctx->pc = 0x1eec10u;

    // 0x1eec10: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x1eec10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1eec14: 0x61203  sra         $v0, $a2, 8
    ctx->pc = 0x1eec14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 8));
    // 0x1eec18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1eec18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eec1c: 0x3402f040  ori         $v0, $zero, 0xF040
    ctx->pc = 0x1eec1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61504);
    // 0x1eec20: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1eec20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eec24: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EEC24u;
    {
        const bool branch_taken_0x1eec24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC24u;
        // 0x1eec28: 0x308500ff  andi        $a1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec24) {
            ctx->pc = 0x1EEC4Cu;
            goto label_1eec4c;
        }
    }
    ctx->pc = 0x1EEC2Cu;
    // 0x1eec2c: 0x3401f9fd  ori         $at, $zero, 0xF9FD
    ctx->pc = 0x1eec2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63997);
    // 0x1eec30: 0xc1082a  slt         $at, $a2, $at
    ctx->pc = 0x1eec30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eec34: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEC34u;
    {
        const bool branch_taken_0x1eec34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eec34) {
            ctx->pc = 0x1EEC4Cu;
            goto label_1eec4c;
        }
    }
    ctx->pc = 0x1EEC3Cu;
    // 0x1eec3c: 0x24c27fff  addiu       $v0, $a2, 0x7FFF
    ctx->pc = 0x1eec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 32767));
    // 0x1eec40: 0x24426fc1  addiu       $v0, $v0, 0x6FC1
    ctx->pc = 0x1eec40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28609));
    // 0x1eec44: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1EEC44u;
    {
        const bool branch_taken_0x1eec44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC44u;
        // 0x1eec48: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec44) {
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EEC4Cu;
label_1eec4c:
    // 0x1eec4c: 0x3402ed95  ori         $v0, $zero, 0xED95
    ctx->pc = 0x1eec4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60821);
    // 0x1eec50: 0x50c20036  beql        $a2, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EEC50u;
    {
        const bool branch_taken_0x1eec50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eec50) {
            ctx->pc = 0x1EEC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEC50u;
            // 0x1eec54: 0x3402fa11  ori         $v0, $zero, 0xFA11 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64017);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EEC58u;
    // 0x1eec58: 0x3402edc7  ori         $v0, $zero, 0xEDC7
    ctx->pc = 0x1eec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60871);
    // 0x1eec5c: 0x50c20033  beql        $a2, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1EEC5Cu;
    {
        const bool branch_taken_0x1eec5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eec5c) {
            ctx->pc = 0x1EEC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEC5Cu;
            // 0x1eec60: 0x24026852  addiu       $v0, $zero, 0x6852 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26706));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EEC64u;
    // 0x1eec64: 0x3402eee0  ori         $v0, $zero, 0xEEE0
    ctx->pc = 0x1eec64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61152);
    // 0x1eec68: 0x50c20030  beql        $a2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1EEC68u;
    {
        const bool branch_taken_0x1eec68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1eec68) {
            ctx->pc = 0x1EEC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEC68u;
            // 0x1eec6c: 0x34029ad9  ori         $v0, $zero, 0x9AD9 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39641);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EEC70u;
    // 0x1eec70: 0x651025  or          $v0, $v1, $a1
    ctx->pc = 0x1eec70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1eec74: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1eec74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1eec78: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EEC78u;
    {
        const bool branch_taken_0x1eec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eec78) {
            ctx->pc = 0x1EEC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEC78u;
            // 0x1eec7c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EEC80u;
    // 0x1eec80: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x1eec80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1eec84: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EEC84u;
    {
        const bool branch_taken_0x1eec84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eec84) {
            ctx->pc = 0x1EEC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEC84u;
            // 0x1eec88: 0x2ca200a0  sltiu       $v0, $a1, 0xA0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)160) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EECD4u;
            goto label_1eecd4;
        }
    }
    ctx->pc = 0x1EEC8Cu;
label_1eec8c:
    // 0x1eec8c: 0x2c610081  sltiu       $at, $v1, 0x81
    ctx->pc = 0x1eec8cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x1eec90: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EEC90u;
    {
        const bool branch_taken_0x1eec90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eec90) {
            ctx->pc = 0x1EED00u;
            goto label_1eed00;
        }
    }
    ctx->pc = 0x1EEC98u;
    // 0x1eec98: 0x2c6100a0  sltiu       $at, $v1, 0xA0
    ctx->pc = 0x1eec98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)160) ? 1 : 0);
    // 0x1eec9c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EEC9Cu;
    {
        const bool branch_taken_0x1eec9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eec9c) {
            ctx->pc = 0x1EED00u;
            goto label_1eed00;
        }
    }
    ctx->pc = 0x1EECA4u;
    // 0x1eeca4: 0x2464ff7f  addiu       $a0, $v1, -0x81
    ctx->pc = 0x1eeca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967167));
    // 0x1eeca8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1eeca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1eecac: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x1eecacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1eecb0: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x1eecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x1eecb4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1eecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eecb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1eecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1eecbc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1eecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eecc0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1eecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1eecc4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1eecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1eecc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eeccc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1EECCCu;
    {
        const bool branch_taken_0x1eeccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EECCCu;
        // 0x1eecd0: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeccc) {
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EECD4u;
label_1eecd4:
    // 0x1eecd4: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EECD4u;
    {
        const bool branch_taken_0x1eecd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eecd4) {
            ctx->pc = 0x1EEC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eec8c;
        }
    }
    ctx->pc = 0x1EECDCu;
    // 0x1eecdc: 0x2ca100e0  sltiu       $at, $a1, 0xE0
    ctx->pc = 0x1eecdcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)224) ? 1 : 0);
    // 0x1eece0: 0x1020ffea  beqz        $at, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EECE0u;
    {
        const bool branch_taken_0x1eece0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eece0) {
            ctx->pc = 0x1EEC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eec8c;
        }
    }
    ctx->pc = 0x1EECE8u;
    // 0x1eece8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1eece8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1eecec: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1eececu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1eecf0: 0x2442ab5e  addiu       $v0, $v0, -0x54A2
    ctx->pc = 0x1eecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945630));
    // 0x1eecf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eecf8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1EECF8u;
    {
        const bool branch_taken_0x1eecf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EECF8u;
        // 0x1eecfc: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eecf8) {
            ctx->pc = 0x1EED2Cu;
            goto label_1eed2c;
        }
    }
    ctx->pc = 0x1EED00u;
label_1eed00:
    // 0x1eed00: 0x2464ff20  addiu       $a0, $v1, -0xE0
    ctx->pc = 0x1eed00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967072));
    // 0x1eed04: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1eed04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1eed08: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x1eed08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1eed0c: 0x24429c80  addiu       $v0, $v0, -0x6380
    ctx->pc = 0x1eed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941824));
    // 0x1eed10: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1eed10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eed14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1eed14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1eed18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1eed18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eed1c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1eed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1eed20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1eed20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1eed24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eed28: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1eed28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1eed2c:
    // 0x1eed2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EED2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EED34u;
    // 0x1eed34: 0x0  nop
    ctx->pc = 0x1eed34u;
    // NOP
    // 0x1eed38: 0x0  nop
    ctx->pc = 0x1eed38u;
    // NOP
    // 0x1eed3c: 0x0  nop
    ctx->pc = 0x1eed3cu;
    // NOP
    ctx->pc = 0x1eed40u;
}
