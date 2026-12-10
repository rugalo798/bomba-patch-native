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

// Function: sub_002A7000
// Address: 0x2a7000 - 0x2a7100
void sub_002A7000_0x2a7000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7000_0x2a7000");
#endif

    switch (ctx->pc) {
        case 0x2a7028u: goto label_2a7028;
        case 0x2a7038u: goto label_2a7038;
        case 0x2a7040u: goto label_2a7040;
        case 0x2a7078u: goto label_2a7078;
        case 0x2a7094u: goto label_2a7094;
        case 0x2a709cu: goto label_2a709c;
        case 0x2a70d8u: goto label_2a70d8;
        case 0x2a70e8u: goto label_2a70e8;
        case 0x2a70f0u: goto label_2a70f0;
        default: break;
    }

    ctx->pc = 0x2a7000u;

    // 0x2a7000: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A7000u;
    {
        const bool branch_taken_0x2a7000 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a7000) {
            ctx->pc = 0x2A7038u;
            goto label_2a7038;
        }
    }
    ctx->pc = 0x2A7008u;
    // 0x2a7008: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a7008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a700c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2A700Cu;
    {
        const bool branch_taken_0x2a700c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a700c) {
            ctx->pc = 0x2A7038u;
            goto label_2a7038;
        }
    }
    ctx->pc = 0x2A7014u;
    // 0x2a7014: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a7014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a7018: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a7018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a701c: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a7020: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a7020u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a7024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a7024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a7028:
    // 0x2a7028: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7028u;
    {
        const bool branch_taken_0x2a7028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7028) {
            ctx->pc = 0x2A702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7028u;
            // 0x2a702c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7040u;
            goto label_2a7040;
        }
    }
    ctx->pc = 0x2A7030u;
    // 0x2a7030: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7030u;
    {
        const bool branch_taken_0x2a7030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7030u;
        // 0x2a7034: 0x90420002  lbu         $v0, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7030) {
            ctx->pc = 0x2A7040u;
            goto label_2a7040;
        }
    }
    ctx->pc = 0x2A7038u;
label_2a7038:
    // 0x2a7038: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2A7038u;
    {
        const bool branch_taken_0x2a7038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7038u;
        // 0x2a703c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7038) {
            ctx->pc = 0x2A7028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7028;
        }
    }
    ctx->pc = 0x2A7040u;
label_2a7040:
    // 0x2a7040: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7048u;
    // 0x2a7048: 0x0  nop
    ctx->pc = 0x2a7048u;
    // NOP
    // 0x2a704c: 0x0  nop
    ctx->pc = 0x2a704cu;
    // NOP
    // 0x2a7050: 0x4800010  bltz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A7050u;
    {
        const bool branch_taken_0x2a7050 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a7050) {
            ctx->pc = 0x2A7094u;
            goto label_2a7094;
        }
    }
    ctx->pc = 0x2A7058u;
    // 0x2a7058: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a7058u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a705c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2A705Cu;
    {
        const bool branch_taken_0x2a705c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a705c) {
            ctx->pc = 0x2A7094u;
            goto label_2a7094;
        }
    }
    ctx->pc = 0x2A7064u;
    // 0x2a7064: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a7064u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a7068: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a706c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a706cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a7070: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a7070u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a7074: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a7074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a7078:
    // 0x2a7078: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A7078u;
    {
        const bool branch_taken_0x2a7078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7078) {
            ctx->pc = 0x2A70A0u;
            goto label_2a70a0;
        }
    }
    ctx->pc = 0x2A7080u;
    // 0x2a7080: 0x28a30003  slti        $v1, $a1, 0x3
    ctx->pc = 0x2a7080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a7084: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7084u;
    {
        const bool branch_taken_0x2a7084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7084) {
            ctx->pc = 0x2A709Cu;
            goto label_2a709c;
        }
    }
    ctx->pc = 0x2A708Cu;
    // 0x2a708c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A708Cu;
    {
        const bool branch_taken_0x2a708c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a708c) {
            ctx->pc = 0x2A70A0u;
            goto label_2a70a0;
        }
    }
    ctx->pc = 0x2A7094u;
label_2a7094:
    // 0x2a7094: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A7094u;
    {
        const bool branch_taken_0x2a7094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7094u;
        // 0x2a7098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7094) {
            ctx->pc = 0x2A7078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7078;
        }
    }
    ctx->pc = 0x2A709Cu;
label_2a709c:
    // 0x2a709c: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x2a709cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
label_2a70a0:
    // 0x2a70a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A70A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A70A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A70A8u;
    // 0x2a70a8: 0x0  nop
    ctx->pc = 0x2a70a8u;
    // NOP
    // 0x2a70ac: 0x0  nop
    ctx->pc = 0x2a70acu;
    // NOP
    // 0x2a70b0: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A70B0u;
    {
        const bool branch_taken_0x2a70b0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a70b0) {
            ctx->pc = 0x2A70E8u;
            goto label_2a70e8;
        }
    }
    ctx->pc = 0x2A70B8u;
    // 0x2a70b8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a70b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a70bc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2A70BCu;
    {
        const bool branch_taken_0x2a70bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a70bc) {
            ctx->pc = 0x2A70E8u;
            goto label_2a70e8;
        }
    }
    ctx->pc = 0x2A70C4u;
    // 0x2a70c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a70c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a70c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a70c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a70cc: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a70d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a70d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a70d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a70d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a70d8:
    // 0x2a70d8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A70D8u;
    {
        const bool branch_taken_0x2a70d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a70d8) {
            ctx->pc = 0x2A70DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A70D8u;
            // 0x2a70dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A70F0u;
            goto label_2a70f0;
        }
    }
    ctx->pc = 0x2A70E0u;
    // 0x2a70e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A70E0u;
    {
        const bool branch_taken_0x2a70e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A70E0u;
        // 0x2a70e4: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a70e0) {
            ctx->pc = 0x2A70F0u;
            goto label_2a70f0;
        }
    }
    ctx->pc = 0x2A70E8u;
label_2a70e8:
    // 0x2a70e8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2A70E8u;
    {
        const bool branch_taken_0x2a70e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A70E8u;
        // 0x2a70ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a70e8) {
            ctx->pc = 0x2A70D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a70d8;
        }
    }
    ctx->pc = 0x2A70F0u;
label_2a70f0:
    // 0x2a70f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A70F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A70F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A70F8u;
    // 0x2a70f8: 0x0  nop
    ctx->pc = 0x2a70f8u;
    // NOP
    // 0x2a70fc: 0x0  nop
    ctx->pc = 0x2a70fcu;
    // NOP
    ctx->pc = 0x2a7100u;
}
