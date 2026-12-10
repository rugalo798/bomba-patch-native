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

// Function: sub_0026D0C0
// Address: 0x26d0c0 - 0x26d1a0
void sub_0026D0C0_0x26d0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D0C0_0x26d0c0");
#endif

    switch (ctx->pc) {
        case 0x26d0ecu: goto label_26d0ec;
        case 0x26d0f4u: goto label_26d0f4;
        case 0x26d100u: goto label_26d100;
        case 0x26d13cu: goto label_26d13c;
        case 0x26d154u: goto label_26d154;
        default: break;
    }

    ctx->pc = 0x26d0c0u;

    // 0x26d0c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d0c4: 0x2463235b  addiu       $v1, $v1, 0x235B
    ctx->pc = 0x26d0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9051));
    // 0x26d0c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d0cc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x26d0ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26d0d0: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x26d0d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x26d0d4: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x26D0D4u;
    {
        const bool branch_taken_0x26d0d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D0D4u;
        // 0x26d0d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d0d4) {
            ctx->pc = 0x26D0F4u;
            goto label_26d0f4;
        }
    }
    ctx->pc = 0x26D0DCu;
    // 0x26d0dc: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x26d0dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26d0e0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x26D0E0u;
    {
        const bool branch_taken_0x26d0e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d0e0) {
            ctx->pc = 0x26D0F4u;
            goto label_26d0f4;
        }
    }
    ctx->pc = 0x26D0E8u;
    // 0x26d0e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26d0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26d0ec:
    // 0x26d0ec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x26D0ECu;
    {
        const bool branch_taken_0x26d0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d0ec) {
            ctx->pc = 0x26D154u;
            goto label_26d154;
        }
    }
    ctx->pc = 0x26D0F4u;
label_26d0f4:
    // 0x26d0f4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26d0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26d0f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26d0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0fc: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x26d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
label_26d100:
    // 0x26d100: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x26d100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26d104: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x26d104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x26d108: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x26D108u;
    {
        const bool branch_taken_0x26d108 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d108) {
            ctx->pc = 0x26D13Cu;
            goto label_26d13c;
        }
    }
    ctx->pc = 0x26D110u;
    // 0x26d110: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x26d110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26d114: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x26D114u;
    {
        const bool branch_taken_0x26d114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d114) {
            ctx->pc = 0x26D13Cu;
            goto label_26d13c;
        }
    }
    ctx->pc = 0x26D11Cu;
    // 0x26d11c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x26d11cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x26d120: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26D120u;
    {
        const bool branch_taken_0x26d120 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26d120) {
            ctx->pc = 0x26D13Cu;
            goto label_26d13c;
        }
    }
    ctx->pc = 0x26D128u;
    // 0x26d128: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x26d128u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x26d12c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D12Cu;
    {
        const bool branch_taken_0x26d12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d12c) {
            ctx->pc = 0x26D13Cu;
            goto label_26d13c;
        }
    }
    ctx->pc = 0x26D134u;
    // 0x26d134: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x26D134u;
    {
        const bool branch_taken_0x26d134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D134u;
        // 0x26d138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d134) {
            ctx->pc = 0x26D0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d0ec;
        }
    }
    ctx->pc = 0x26D13Cu;
label_26d13c:
    // 0x26d13c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x26d13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x26d140: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x26d140u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26d144: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x26D144u;
    {
        const bool branch_taken_0x26d144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D144u;
        // 0x26d148: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d144) {
            ctx->pc = 0x26D100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d100;
        }
    }
    ctx->pc = 0x26D14Cu;
    // 0x26d14c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x26D14Cu;
    {
        const bool branch_taken_0x26d14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d14c) {
            ctx->pc = 0x26D0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d0ec;
        }
    }
    ctx->pc = 0x26D154u;
label_26d154:
    // 0x26d154: 0x3e00008  jr          $ra
    ctx->pc = 0x26D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D15Cu;
    // 0x26d15c: 0x0  nop
    ctx->pc = 0x26d15cu;
    // NOP
    // 0x26d160: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x26d160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26d164: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x26d164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26d168: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26d168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26d16c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d170: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26d170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26d174: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x26d174u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26d178: 0x24842210  addiu       $a0, $a0, 0x2210
    ctx->pc = 0x26d178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8720));
    // 0x26d17c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d180: 0x2463220c  addiu       $v1, $v1, 0x220C
    ctx->pc = 0x26d180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8716));
    // 0x26d184: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x26d184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x26d188: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x26d188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26d18c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x26d18cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x26d190: 0x3e00008  jr          $ra
    ctx->pc = 0x26D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D190u;
        // 0x26d194: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D198u;
    // 0x26d198: 0x0  nop
    ctx->pc = 0x26d198u;
    // NOP
    // 0x26d19c: 0x0  nop
    ctx->pc = 0x26d19cu;
    // NOP
    ctx->pc = 0x26d1a0u;
}
