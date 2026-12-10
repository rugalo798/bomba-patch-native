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

// Function: sub_001EED40
// Address: 0x1eed40 - 0x1eee10
void sub_001EED40_0x1eed40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EED40_0x1eed40");
#endif

    switch (ctx->pc) {
        case 0x1eed50u: goto label_1eed50;
        case 0x1eedb8u: goto label_1eedb8;
        case 0x1eeddcu: goto label_1eeddc;
        case 0x1eee08u: goto label_1eee08;
        default: break;
    }

    ctx->pc = 0x1eed40u;

    // 0x1eed40: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1eed40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eed44: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EED44u;
    {
        const bool branch_taken_0x1eed44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED44u;
        // 0x1eed48: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed44) {
            ctx->pc = 0x1EEDD0u;
            goto label_1eedd0;
        }
    }
    ctx->pc = 0x1EED4Cu;
    // 0x1eed4c: 0x3406feff  ori         $a2, $zero, 0xFEFF
    ctx->pc = 0x1eed4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65279);
label_1eed50:
    // 0x1eed50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eed50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eed54: 0x28410080  slti        $at, $v0, 0x80
    ctx->pc = 0x1eed54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1eed58: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EED58u;
    {
        const bool branch_taken_0x1eed58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED58u;
        // 0x1eed5c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed58) {
            ctx->pc = 0x1EEDDCu;
            goto label_1eeddc;
        }
    }
    ctx->pc = 0x1EED60u;
    // 0x1eed60: 0x284100c0  slti        $at, $v0, 0xC0
    ctx->pc = 0x1eed60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)192) ? 1 : 0);
    // 0x1eed64: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1EED64u;
    {
        const bool branch_taken_0x1eed64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eed64) {
            ctx->pc = 0x1EEDB8u;
            goto label_1eedb8;
        }
    }
    ctx->pc = 0x1EED6Cu;
    // 0x1eed6c: 0x284100e0  slti        $at, $v0, 0xE0
    ctx->pc = 0x1eed6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)224) ? 1 : 0);
    // 0x1eed70: 0x1420001d  bnez        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EED70u;
    {
        const bool branch_taken_0x1eed70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eed70) {
            ctx->pc = 0x1EEDE8u;
            goto label_1eede8;
        }
    }
    ctx->pc = 0x1EED78u;
    // 0x1eed78: 0x284100f0  slti        $at, $v0, 0xF0
    ctx->pc = 0x1eed78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x1eed7c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1EED7Cu;
    {
        const bool branch_taken_0x1eed7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eed7c) {
            ctx->pc = 0x1EEDB8u;
            goto label_1eedb8;
        }
    }
    ctx->pc = 0x1EED84u;
    // 0x1eed84: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1eed84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1eed88: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1eed88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eed8c: 0x23b00  sll         $a3, $v0, 12
    ctx->pc = 0x1eed8cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1eed90: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x1eed90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1eed94: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1eed94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1eed98: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1eed98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1eed9c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1eed9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1eeda0: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1eeda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1eeda4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eeda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eeda8: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x1eeda8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1eedac: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x1eedacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1eedb0: 0x10460003  beq         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEDB0u;
    {
        const bool branch_taken_0x1eedb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x1EEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDB0u;
        // 0x1eedb4: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eedb0) {
            ctx->pc = 0x1EEDC0u;
            goto label_1eedc0;
        }
    }
    ctx->pc = 0x1EEDB8u;
label_1eedb8:
    // 0x1eedb8: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x1eedb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1eedbc: 0x0  nop
    ctx->pc = 0x1eedbcu;
    // NOP
label_1eedc0:
    // 0x1eedc0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1eedc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eedc4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1EEDC4u;
    {
        const bool branch_taken_0x1eedc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eedc4) {
            ctx->pc = 0x1EED50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eed50;
        }
    }
    ctx->pc = 0x1EEDCCu;
    // 0x1eedcc: 0x0  nop
    ctx->pc = 0x1eedccu;
    // NOP
label_1eedd0:
    // 0x1eedd0: 0xa5000000  sh          $zero, 0x0($t0)
    ctx->pc = 0x1eedd0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1eedd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1EEDD4u;
    {
        const bool branch_taken_0x1eedd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDD4u;
        // 0x1eedd8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eedd4) {
            ctx->pc = 0x1EEE08u;
            goto label_1eee08;
        }
    }
    ctx->pc = 0x1EEDDCu;
label_1eeddc:
    // 0x1eeddc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1EEDDCu;
    {
        const bool branch_taken_0x1eeddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDDCu;
        // 0x1eede0: 0xa5020000  sh          $v0, 0x0($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeddc) {
            ctx->pc = 0x1EEDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eedb8;
        }
    }
    ctx->pc = 0x1EEDE4u;
    // 0x1eede4: 0x0  nop
    ctx->pc = 0x1eede4u;
    // NOP
label_1eede8:
    // 0x1eede8: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1eede8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1eedec: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1eedecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1eedf0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1eedf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eedf4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1eedf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1eedf8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1eedf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1eedfc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1eedfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1eee00: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EEE00u;
    {
        const bool branch_taken_0x1eee00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE00u;
        // 0x1eee04: 0xa5020000  sh          $v0, 0x0($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee00) {
            ctx->pc = 0x1EEDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eedb8;
        }
    }
    ctx->pc = 0x1EEE08u;
label_1eee08:
    // 0x1eee08: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEE10u;
}
