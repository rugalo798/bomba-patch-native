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

// Function: sub_001A4890
// Address: 0x1a4890 - 0x1a4940
void sub_001A4890_0x1a4890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4890_0x1a4890");
#endif

    switch (ctx->pc) {
        case 0x1a48acu: goto label_1a48ac;
        case 0x1a48d0u: goto label_1a48d0;
        case 0x1a48e4u: goto label_1a48e4;
        case 0x1a48ecu: goto label_1a48ec;
        case 0x1a490cu: goto label_1a490c;
        default: break;
    }

    ctx->pc = 0x1a4890u;

    // 0x1a4890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a4890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a4894: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a4894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a4898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a489c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a489cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a48a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a48a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a48a4: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1a48a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1a48a8: 0x26101860  addiu       $s0, $s0, 0x1860
    ctx->pc = 0x1a48a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6240));
label_1a48ac:
    // 0x1a48ac: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x1a48acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a48b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a48b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a48b4: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A48B4u;
    {
        const bool branch_taken_0x1a48b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a48b4) {
            ctx->pc = 0x1A4900u;
            goto label_1a4900;
        }
    }
    ctx->pc = 0x1A48BCu;
    // 0x1a48bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a48c0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A48C0u;
    {
        const bool branch_taken_0x1a48c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a48c0) {
            ctx->pc = 0x1A48D0u;
            goto label_1a48d0;
        }
    }
    ctx->pc = 0x1A48C8u;
    // 0x1a48c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A48C8u;
    {
        const bool branch_taken_0x1a48c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a48c8) {
            ctx->pc = 0x1A4918u;
            goto label_1a4918;
        }
    }
    ctx->pc = 0x1A48D0u;
label_1a48d0:
    // 0x1a48d0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1a48d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a48d4: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A48D4u;
    {
        const bool branch_taken_0x1a48d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a48d4) {
            ctx->pc = 0x1A4918u;
            goto label_1a4918;
        }
    }
    ctx->pc = 0x1A48DCu;
    // 0x1a48dc: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A48DCu;
    SET_GPR_U32(ctx, 31, 0x1A48E4u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A48DCu, 0x1A48E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A48E4u;
label_1a48e4:
    // 0x1a48e4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A48E4u;
    SET_GPR_U32(ctx, 31, 0x1A48ECu);
    ctx->pc = 0x1A48E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A48E4u;
    // 0x1a48e8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A48E4u, 0x1A48ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A48ECu;
label_1a48ec:
    // 0x1a48ec: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1a48ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x1a48f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a48f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a48f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A48F4u;
    {
        const bool branch_taken_0x1a48f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A48F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A48F4u;
        // 0x1a48f8: 0xa2030008  sb          $v1, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a48f4) {
            ctx->pc = 0x1A4918u;
            goto label_1a4918;
        }
    }
    ctx->pc = 0x1A48FCu;
    // 0x1a48fc: 0x0  nop
    ctx->pc = 0x1a48fcu;
    // NOP
label_1a4900:
    // 0x1a4900: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a4900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a4904: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A4904u;
    SET_GPR_U32(ctx, 31, 0x1A490Cu);
    ctx->pc = 0x1A4908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4904u;
    // 0x1a4908: 0x244405aa  addiu       $a0, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A4904u, 0x1A490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A490Cu;
label_1a490c:
    // 0x1a490c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a490cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a4910: 0xa2030008  sb          $v1, 0x8($s0)
    ctx->pc = 0x1a4910u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a4914: 0x0  nop
    ctx->pc = 0x1a4914u;
    // NOP
label_1a4918:
    // 0x1a4918: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a4918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a491c: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x1a491cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a4920: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1A4920u;
    {
        const bool branch_taken_0x1a4920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4920u;
        // 0x1a4924: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4920) {
            ctx->pc = 0x1A48ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a48ac;
        }
    }
    ctx->pc = 0x1A4928u;
    // 0x1a4928: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a4928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a492c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a492cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4930: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4934: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4934u;
        // 0x1a4938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A493Cu;
    // 0x1a493c: 0x0  nop
    ctx->pc = 0x1a493cu;
    // NOP
    ctx->pc = 0x1a4940u;
}
