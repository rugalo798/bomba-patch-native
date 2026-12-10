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

// Function: sub_001F0E50
// Address: 0x1f0e50 - 0x1f0f30
void sub_001F0E50_0x1f0e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0E50_0x1f0e50");
#endif

    switch (ctx->pc) {
        case 0x1f0e64u: goto label_1f0e64;
        case 0x1f0ea4u: goto label_1f0ea4;
        case 0x1f0ed8u: goto label_1f0ed8;
        case 0x1f0ee0u: goto label_1f0ee0;
        case 0x1f0eecu: goto label_1f0eec;
        case 0x1f0ef4u: goto label_1f0ef4;
        case 0x1f0f14u: goto label_1f0f14;
        default: break;
    }

    ctx->pc = 0x1f0e50u;

    // 0x1f0e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f0e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f0e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f0e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f0e58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f0e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f0e5c: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F0E5Cu;
    SET_GPR_U32(ctx, 31, 0x1F0E64u);
    ctx->pc = 0x1F0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E5Cu;
    // 0x1f0e60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F0E5Cu, 0x1F0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E64u;
label_1f0e64:
    // 0x1f0e64: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F0E64u;
    {
        const bool branch_taken_0x1f0e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e64) {
            ctx->pc = 0x1F0E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0E64u;
            // 0x1f0e68: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0EECu;
            goto label_1f0eec;
        }
    }
    ctx->pc = 0x1F0E6Cu;
    // 0x1f0e6c: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x1f0e6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f0e70: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F0E70u;
    {
        const bool branch_taken_0x1f0e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e70) {
            ctx->pc = 0x1F0EA4u;
            goto label_1f0ea4;
        }
    }
    ctx->pc = 0x1F0E78u;
    // 0x1f0e78: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x1f0e78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f0e7c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F0E7Cu;
    {
        const bool branch_taken_0x1f0e7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e7c) {
            ctx->pc = 0x1F0EA4u;
            goto label_1f0ea4;
        }
    }
    ctx->pc = 0x1F0E84u;
    // 0x1f0e84: 0x2604ff36  addiu       $a0, $s0, -0xCA
    ctx->pc = 0x1f0e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
    // 0x1f0e88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f0e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f0e8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0e90: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x1f0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x1f0e94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0e98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f0e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0e9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F0E9Cu;
    {
        const bool branch_taken_0x1f0e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E9Cu;
        // 0x1f0ea0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e9c) {
            ctx->pc = 0x1F0ED8u;
            goto label_1f0ed8;
        }
    }
    ctx->pc = 0x1F0EA4u;
label_1f0ea4:
    // 0x1f0ea4: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x1f0ea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f0ea8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F0EA8u;
    {
        const bool branch_taken_0x1f0ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0ea8) {
            ctx->pc = 0x1F0EE0u;
            goto label_1f0ee0;
        }
    }
    ctx->pc = 0x1F0EB0u;
    // 0x1f0eb0: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x1f0eb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f0eb4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0EB4u;
    {
        const bool branch_taken_0x1f0eb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0eb4) {
            ctx->pc = 0x1F0EE0u;
            goto label_1f0ee0;
        }
    }
    ctx->pc = 0x1F0EBCu;
    // 0x1f0ebc: 0x2604ff04  addiu       $a0, $s0, -0xFC
    ctx->pc = 0x1f0ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967044));
    // 0x1f0ec0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f0ec4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0ec8: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x1f0ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x1f0ecc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0ed0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f0ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0ed4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f0ed8:
    // 0x1f0ed8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F0ED8u;
    {
        const bool branch_taken_0x1f0ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0ED8u;
        // 0x1f0edc: 0x90420022  lbu         $v0, 0x22($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ed8) {
            ctx->pc = 0x1F0F14u;
            goto label_1f0f14;
        }
    }
    ctx->pc = 0x1F0EE0u;
label_1f0ee0:
    // 0x1f0ee0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f0ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f0ee4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F0EE4u;
    {
        const bool branch_taken_0x1f0ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EE4u;
        // 0x1f0ee8: 0x244249e0  addiu       $v0, $v0, 0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ee4) {
            ctx->pc = 0x1F0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0ed8;
        }
    }
    ctx->pc = 0x1F0EECu;
label_1f0eec:
    // 0x1f0eec: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F0EECu;
    SET_GPR_U32(ctx, 31, 0x1F0EF4u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F0EECu, 0x1F0EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0EF4u;
label_1f0ef4:
    // 0x1f0ef4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f0ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f0ef8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f0ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f0efc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f0f00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0f04: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1f0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1f0f08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f0f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0f0c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1F0F0Cu;
    {
        const bool branch_taken_0x1f0f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F0Cu;
        // 0x1f0f10: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f0c) {
            ctx->pc = 0x1F0ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0ed8;
        }
    }
    ctx->pc = 0x1F0F14u;
label_1f0f14:
    // 0x1f0f14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f0f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0f18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F1Cu;
        // 0x1f0f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0F24u;
    // 0x1f0f24: 0x0  nop
    ctx->pc = 0x1f0f24u;
    // NOP
    // 0x1f0f28: 0x0  nop
    ctx->pc = 0x1f0f28u;
    // NOP
    // 0x1f0f2c: 0x0  nop
    ctx->pc = 0x1f0f2cu;
    // NOP
    ctx->pc = 0x1f0f30u;
}
