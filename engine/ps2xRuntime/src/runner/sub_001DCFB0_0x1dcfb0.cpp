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

// Function: sub_001DCFB0
// Address: 0x1dcfb0 - 0x1dd050
void sub_001DCFB0_0x1dcfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCFB0_0x1dcfb0");
#endif

    switch (ctx->pc) {
        case 0x1dcfccu: goto label_1dcfcc;
        case 0x1dcfd4u: goto label_1dcfd4;
        case 0x1dcfdcu: goto label_1dcfdc;
        case 0x1dcff8u: goto label_1dcff8;
        case 0x1dd008u: goto label_1dd008;
        case 0x1dd01cu: goto label_1dd01c;
        case 0x1dd030u: goto label_1dd030;
        case 0x1dd038u: goto label_1dd038;
        case 0x1dd040u: goto label_1dd040;
        default: break;
    }

    ctx->pc = 0x1dcfb0u;

    // 0x1dcfb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dcfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dcfb4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcfb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dcfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dcfbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dcfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dcfc0: 0x8c70abb0  lw          $s0, -0x5450($v1)
    ctx->pc = 0x1dcfc0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50ABB0u));
    // 0x1dcfc4: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DCFC4u;
    {
        const bool branch_taken_0x1dcfc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcfc4) {
            ctx->pc = 0x1DD040u;
            goto label_1dd040;
        }
    }
    ctx->pc = 0x1DCFCCu;
label_1dcfcc:
    // 0x1dcfcc: 0xc050240  jal         func_140900
    ctx->pc = 0x1DCFCCu;
    SET_GPR_U32(ctx, 31, 0x1DCFD4u);
    ctx->pc = 0x1DCFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCFCCu;
    // 0x1dcfd0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1DCFCCu, 0x1DCFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCFD4u;
label_1dcfd4:
    // 0x1dcfd4: 0xc050cb8  jal         func_1432E0
    ctx->pc = 0x1DCFD4u;
    SET_GPR_U32(ctx, 31, 0x1DCFDCu);
    ctx->pc = 0x1DCFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCFD4u;
    // 0x1dcfd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1432E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1432E0u, 0x1DCFD4u, 0x1DCFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCFDCu;
label_1dcfdc:
    // 0x1dcfdc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DCFDCu;
    {
        const bool branch_taken_0x1dcfdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcfdc) {
            ctx->pc = 0x1DD01Cu;
            goto label_1dd01c;
        }
    }
    ctx->pc = 0x1DCFE4u;
    // 0x1dcfe4: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x1dcfe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1dcfe8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCFE8u;
    {
        const bool branch_taken_0x1dcfe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcfe8) {
            ctx->pc = 0x1DCFF8u;
            goto label_1dcff8;
        }
    }
    ctx->pc = 0x1DCFF0u;
    // 0x1dcff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dcff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcff4: 0xa2030019  sb          $v1, 0x19($s0)
    ctx->pc = 0x1dcff4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 3));
label_1dcff8:
    // 0x1dcff8: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x1dcff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x1dcffc: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCFFCu;
    {
        const bool branch_taken_0x1dcffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcffc) {
            ctx->pc = 0x1DD028u;
            goto label_1dd028;
        }
    }
    ctx->pc = 0x1DD004u;
    // 0x1dd004: 0x0  nop
    ctx->pc = 0x1dd004u;
    // NOP
label_1dd008:
    // 0x1dd008: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1dd008u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dd00c: 0x1600ffef  bnez        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DD00Cu;
    {
        const bool branch_taken_0x1dd00c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd00c) {
            ctx->pc = 0x1DCFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcfcc;
        }
    }
    ctx->pc = 0x1DD014u;
    // 0x1dd014: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DD014u;
    {
        const bool branch_taken_0x1dd014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd014) {
            ctx->pc = 0x1DD040u;
            goto label_1dd040;
        }
    }
    ctx->pc = 0x1DD01Cu;
label_1dd01c:
    // 0x1dd01c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1DD01Cu;
    {
        const bool branch_taken_0x1dd01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD01Cu;
        // 0x1dd020: 0xa2000019  sb          $zero, 0x19($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd01c) {
            ctx->pc = 0x1DCFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcff8;
        }
    }
    ctx->pc = 0x1DD024u;
    // 0x1dd024: 0x0  nop
    ctx->pc = 0x1dd024u;
    // NOP
label_1dd028:
    // 0x1dd028: 0xc050240  jal         func_140900
    ctx->pc = 0x1DD028u;
    SET_GPR_U32(ctx, 31, 0x1DD030u);
    ctx->pc = 0x1DD02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD028u;
    // 0x1dd02c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1DD028u, 0x1DD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD030u;
label_1dd030:
    // 0x1dd030: 0xc050cb4  jal         func_1432D0
    ctx->pc = 0x1DD030u;
    SET_GPR_U32(ctx, 31, 0x1DD038u);
    ctx->pc = 0x1DD034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD030u;
    // 0x1dd034: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1432D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1432D0u, 0x1DD030u, 0x1DD038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD038u;
label_1dd038:
    // 0x1dd038: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1DD038u;
    {
        const bool branch_taken_0x1dd038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD038u;
        // 0x1dd03c: 0xfe020010  sd          $v0, 0x10($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd038) {
            ctx->pc = 0x1DD008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd008;
        }
    }
    ctx->pc = 0x1DD040u;
label_1dd040:
    // 0x1dd040: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dd040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd044: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd048: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD048u;
        // 0x1dd04c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD050u;
}
