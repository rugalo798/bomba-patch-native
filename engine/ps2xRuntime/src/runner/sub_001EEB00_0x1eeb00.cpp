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

// Function: sub_001EEB00
// Address: 0x1eeb00 - 0x1eec10
void sub_001EEB00_0x1eeb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEB00_0x1eeb00");
#endif

    switch (ctx->pc) {
        case 0x1eeb2cu: goto label_1eeb2c;
        case 0x1eeb38u: goto label_1eeb38;
        case 0x1eeb6cu: goto label_1eeb6c;
        case 0x1eeb80u: goto label_1eeb80;
        case 0x1eeb8cu: goto label_1eeb8c;
        case 0x1eebacu: goto label_1eebac;
        case 0x1eebdcu: goto label_1eebdc;
        case 0x1eebf0u: goto label_1eebf0;
        default: break;
    }

    ctx->pc = 0x1eeb00u;

    // 0x1eeb00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1eeb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1eeb04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1eeb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1eeb08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eeb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eeb0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eeb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eeb10: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1eeb10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eeb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eeb18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1eeb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eeb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eeb20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1eeb20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb24: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1EEB24u;
    SET_GPR_U32(ctx, 31, 0x1EEB2Cu);
    ctx->pc = 0x1EEB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB24u;
    // 0x1eeb28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1EEB24u, 0x1EEB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB2Cu;
label_1eeb2c:
    // 0x1eeb2c: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x1eeb2cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1eeb30: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EEB30u;
    {
        const bool branch_taken_0x1eeb30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb30) {
            ctx->pc = 0x1EEB98u;
            goto label_1eeb98;
        }
    }
    ctx->pc = 0x1EEB38u;
label_1eeb38:
    // 0x1eeb38: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x1eeb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1eeb3c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1eeb3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eeb40: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x1eeb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x1eeb44: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EEB44u;
    {
        const bool branch_taken_0x1eeb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb44) {
            ctx->pc = 0x1EEB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEB44u;
            // 0x1eeb48: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEBACu;
            goto label_1eebac;
        }
    }
    ctx->pc = 0x1EEB4Cu;
    // 0x1eeb4c: 0x288200a0  slti        $v0, $a0, 0xA0
    ctx->pc = 0x1eeb4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)160) ? 1 : 0);
    // 0x1eeb50: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EEB50u;
    {
        const bool branch_taken_0x1eeb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb50) {
            ctx->pc = 0x1EEBC0u;
            goto label_1eebc0;
        }
    }
    ctx->pc = 0x1EEB58u;
    // 0x1eeb58: 0x288100e0  slti        $at, $a0, 0xE0
    ctx->pc = 0x1eeb58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)224) ? 1 : 0);
    // 0x1eeb5c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EEB5Cu;
    {
        const bool branch_taken_0x1eeb5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb5c) {
            ctx->pc = 0x1EEBC0u;
            goto label_1eebc0;
        }
    }
    ctx->pc = 0x1EEB64u;
    // 0x1eeb64: 0xc07bb04  jal         func_1EEC10
    ctx->pc = 0x1EEB64u;
    SET_GPR_U32(ctx, 31, 0x1EEB6Cu);
    ctx->pc = 0x1EEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEC10u, 0x1EEB64u, 0x1EEB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB6Cu;
label_1eeb6c:
    // 0x1eeb6c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1eeb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1eeb70: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1eeb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1eeb74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eeb74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eeb78: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1eeb78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1eeb7c: 0x0  nop
    ctx->pc = 0x1eeb7cu;
    // NOP
label_1eeb80:
    // 0x1eeb80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1eeb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb84: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1EEB84u;
    SET_GPR_U32(ctx, 31, 0x1EEB8Cu);
    ctx->pc = 0x1EEB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB84u;
    // 0x1eeb88: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1EEB84u, 0x1EEB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB8Cu;
label_1eeb8c:
    // 0x1eeb8c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1eeb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1eeb90: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1EEB90u;
    {
        const bool branch_taken_0x1eeb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb90) {
            ctx->pc = 0x1EEB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eeb38;
        }
    }
    ctx->pc = 0x1EEB98u;
label_1eeb98:
    // 0x1eeb98: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1eeb98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1eeb9c: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1eeb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1eeba0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1eeba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeba4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1EEBA4u;
    {
        const bool branch_taken_0x1eeba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBA4u;
        // 0x1eeba8: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeba4) {
            ctx->pc = 0x1EEBF0u;
            goto label_1eebf0;
        }
    }
    ctx->pc = 0x1EEBACu;
label_1eebac:
    // 0x1eebac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1eebacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1eebb0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eebb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eebb4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1EEBB4u;
    {
        const bool branch_taken_0x1eebb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBB4u;
        // 0x1eebb8: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebb4) {
            ctx->pc = 0x1EEB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eeb80;
        }
    }
    ctx->pc = 0x1EEBBCu;
    // 0x1eebbc: 0x0  nop
    ctx->pc = 0x1eebbcu;
    // NOP
label_1eebc0:
    // 0x1eebc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1eebc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eebc4: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x1eebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1eebc8: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x1eebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1eebcc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1eebccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1eebd0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eebd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eebd4: 0xc07bb04  jal         func_1EEC10
    ctx->pc = 0x1EEBD4u;
    SET_GPR_U32(ctx, 31, 0x1EEBDCu);
    ctx->pc = 0x1EEBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBD4u;
    // 0x1eebd8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEC10u, 0x1EEBD4u, 0x1EEBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBDCu;
label_1eebdc:
    // 0x1eebdc: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1eebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1eebe0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1eebe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1eebe4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eebe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eebe8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1EEBE8u;
    {
        const bool branch_taken_0x1eebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBE8u;
        // 0x1eebec: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebe8) {
            ctx->pc = 0x1EEB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eeb80;
        }
    }
    ctx->pc = 0x1EEBF0u;
label_1eebf0:
    // 0x1eebf0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1eebf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eebf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eebf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eebf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eebf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eebfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eebfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eec00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eec00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eec04: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC04u;
        // 0x1eec08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEC0Cu;
    // 0x1eec0c: 0x0  nop
    ctx->pc = 0x1eec0cu;
    // NOP
    ctx->pc = 0x1eec10u;
}
