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

// Function: sub_001B6FE0
// Address: 0x1b6fe0 - 0x1b70b0
void sub_001B6FE0_0x1b6fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6FE0_0x1b6fe0");
#endif

    switch (ctx->pc) {
        case 0x1b701cu: goto label_1b701c;
        case 0x1b7030u: goto label_1b7030;
        case 0x1b703cu: goto label_1b703c;
        case 0x1b7044u: goto label_1b7044;
        case 0x1b705cu: goto label_1b705c;
        case 0x1b7064u: goto label_1b7064;
        case 0x1b706cu: goto label_1b706c;
        case 0x1b7080u: goto label_1b7080;
        case 0x1b7088u: goto label_1b7088;
        case 0x1b7090u: goto label_1b7090;
        default: break;
    }

    ctx->pc = 0x1b6fe0u;

    // 0x1b6fe0: 0x806dbfc  j           func_1B6FF0
    ctx->pc = 0x1B6FE0u;
    ctx->pc = 0x1B6FF0u;
    goto label_1b6ff0;
    ctx->pc = 0x1B6FE8u;
    // 0x1b6fe8: 0x0  nop
    ctx->pc = 0x1b6fe8u;
    // NOP
    // 0x1b6fec: 0x0  nop
    ctx->pc = 0x1b6fecu;
    // NOP
label_1b6ff0:
    // 0x1b6ff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b6ff4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b6ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b6ff8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b6ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b6ffc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b7000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7004: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7008: 0x8c4294d4  lw          $v0, -0x6B2C($v0)
    ctx->pc = 0x1b7008u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5094D4u));
    // 0x1b700c: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1b700cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1b7010: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B7010u;
    {
        const bool branch_taken_0x1b7010 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1B7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7010u;
        // 0x1b7014: 0x261094d0  addiu       $s0, $s0, -0x6B30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7010) {
            ctx->pc = 0x1B7080u;
            goto label_1b7080;
        }
    }
    ctx->pc = 0x1B7018u;
    // 0x1b7018: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1b7018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1b701c:
    // 0x1b701c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B701Cu;
    {
        const bool branch_taken_0x1b701c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B701Cu;
        // 0x1b7020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b701c) {
            ctx->pc = 0x1B7028u;
            goto label_1b7028;
        }
    }
    ctx->pc = 0x1B7024u;
    // 0x1b7024: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b7024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b7028:
    // 0x1b7028: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B7028u;
    SET_GPR_U32(ctx, 31, 0x1B7030u);
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B7028u, 0x1B7030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7030u;
label_1b7030:
    // 0x1b7030: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b7030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7034: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B7034u;
    {
        const bool branch_taken_0x1b7034 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7034) {
            ctx->pc = 0x1B7078u;
            goto label_1b7078;
        }
    }
    ctx->pc = 0x1B703Cu;
label_1b703c:
    // 0x1b703c: 0xc06dc2c  jal         func_1B70B0
    ctx->pc = 0x1B703Cu;
    SET_GPR_U32(ctx, 31, 0x1B7044u);
    ctx->pc = 0x1B7040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B703Cu;
    // 0x1b7040: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B70B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B70B0u, 0x1B703Cu, 0x1B7044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7044u;
label_1b7044:
    // 0x1b7044: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7044u;
    {
        const bool branch_taken_0x1b7044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7044u;
        // 0x1b7048: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7044) {
            ctx->pc = 0x1B705Cu;
            goto label_1b705c;
        }
    }
    ctx->pc = 0x1B704Cu;
    // 0x1b704c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1b704cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b7050: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b7050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b7054: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7054u;
    {
        const bool branch_taken_0x1b7054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7054u;
        // 0x1b7058: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7054) {
            ctx->pc = 0x1B7078u;
            goto label_1b7078;
        }
    }
    ctx->pc = 0x1B705Cu;
label_1b705c:
    // 0x1b705c: 0xc06db04  jal         func_1B6C10
    ctx->pc = 0x1B705Cu;
    SET_GPR_U32(ctx, 31, 0x1B7064u);
    ctx->pc = 0x1B7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B705Cu;
    // 0x1b7060: 0x264402f4  addiu       $a0, $s2, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B705Cu, 0x1B7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7064u;
label_1b7064:
    // 0x1b7064: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B7064u;
    SET_GPR_U32(ctx, 31, 0x1B706Cu);
    ctx->pc = 0x1B7068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7064u;
    // 0x1b7068: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B7064u, 0x1B706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B706Cu;
label_1b706c:
    // 0x1b706c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b706cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7070: 0x1640fff2  bnez        $s2, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B7070u;
    {
        const bool branch_taken_0x1b7070 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7070) {
            ctx->pc = 0x1B703Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b703c;
        }
    }
    ctx->pc = 0x1B7078u;
label_1b7078:
    // 0x1b7078: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7078u;
    {
        const bool branch_taken_0x1b7078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7078u;
        // 0x1b707c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7078) {
            ctx->pc = 0x1B7090u;
            goto label_1b7090;
        }
    }
    ctx->pc = 0x1B7080u;
label_1b7080:
    // 0x1b7080: 0xc06dc60  jal         func_1B7180
    ctx->pc = 0x1B7080u;
    SET_GPR_U32(ctx, 31, 0x1B7088u);
    ctx->pc = 0x1B7084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7080u;
    // 0x1b7084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7180u, 0x1B7080u, 0x1B7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7088u;
label_1b7088:
    // 0x1b7088: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1B7088u;
    {
        const bool branch_taken_0x1b7088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7088u;
        // 0x1b708c: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7088) {
            ctx->pc = 0x1B701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b701c;
        }
    }
    ctx->pc = 0x1B7090u;
label_1b7090:
    // 0x1b7090: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b7090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b709c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b709cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b70a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B70A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70A0u;
        // 0x1b70a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B70A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B70A8u;
    // 0x1b70a8: 0x0  nop
    ctx->pc = 0x1b70a8u;
    // NOP
    // 0x1b70ac: 0x0  nop
    ctx->pc = 0x1b70acu;
    // NOP
    ctx->pc = 0x1b70b0u;
}
