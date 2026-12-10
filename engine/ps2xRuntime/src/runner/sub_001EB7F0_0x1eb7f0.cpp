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

// Function: sub_001EB7F0
// Address: 0x1eb7f0 - 0x1eb8a0
void sub_001EB7F0_0x1eb7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB7F0_0x1eb7f0");
#endif

    switch (ctx->pc) {
        case 0x1eb818u: goto label_1eb818;
        case 0x1eb828u: goto label_1eb828;
        case 0x1eb83cu: goto label_1eb83c;
        case 0x1eb844u: goto label_1eb844;
        case 0x1eb848u: goto label_1eb848;
        case 0x1eb854u: goto label_1eb854;
        case 0x1eb87cu: goto label_1eb87c;
        default: break;
    }

    ctx->pc = 0x1eb7f0u;

    // 0x1eb7f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1eb7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1eb7f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1eb7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1eb7f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1eb7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1eb7fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1eb7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1eb800: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb804: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb80c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eb80cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb810: 0xc074198  jal         func_1D0660
    ctx->pc = 0x1EB810u;
    SET_GPR_U32(ctx, 31, 0x1EB818u);
    ctx->pc = 0x1EB814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB810u;
    // 0x1eb814: 0xac51add4  sw          $s1, -0x522C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294946260), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0660u, 0x1EB810u, 0x1EB818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB818u;
label_1eb818:
    // 0x1eb818: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1eb818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb81c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1eb81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eb820: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EB820u;
    SET_GPR_U32(ctx, 31, 0x1EB828u);
    ctx->pc = 0x1EB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB820u;
    // 0x1eb824: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EB820u, 0x1EB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB828u;
label_1eb828:
    // 0x1eb828: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb82c: 0xac62add0  sw          $v0, -0x5230($v1)
    ctx->pc = 0x1eb82cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50ADD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ADD0u, _value); } while (0);
    // 0x1eb830: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x1eb830u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1eb834: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB834u;
    {
        const bool branch_taken_0x1eb834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB834u;
        // 0x1eb838: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb834) {
            ctx->pc = 0x1EB844u;
            goto label_1eb844;
        }
    }
    ctx->pc = 0x1EB83Cu;
label_1eb83c:
    // 0x1eb83c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EB83Cu;
    {
        const bool branch_taken_0x1eb83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB83Cu;
        // 0x1eb840: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb83c) {
            ctx->pc = 0x1EB87Cu;
            goto label_1eb87c;
        }
    }
    ctx->pc = 0x1EB844u;
label_1eb844:
    // 0x1eb844: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eb844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb848:
    // 0x1eb848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb84c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EB84Cu;
    SET_GPR_U32(ctx, 31, 0x1EB854u);
    ctx->pc = 0x1EB850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB84Cu;
    // 0x1eb850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EB84Cu, 0x1EB854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB854u;
label_1eb854:
    // 0x1eb854: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb858: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1eb858u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1eb85c: 0x8c64add0  lw          $a0, -0x5230($v1)
    ctx->pc = 0x1eb85cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50ADD0u));
    // 0x1eb860: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1eb860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1eb864: 0x272182a  slt         $v1, $s3, $s2
    ctx->pc = 0x1eb864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1eb868: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1eb868u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1eb86c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1EB86Cu;
    {
        const bool branch_taken_0x1eb86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB86Cu;
        // 0x1eb870: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb86c) {
            ctx->pc = 0x1EB848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb848;
        }
    }
    ctx->pc = 0x1EB874u;
    // 0x1eb874: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EB874u;
    {
        const bool branch_taken_0x1eb874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb874) {
            ctx->pc = 0x1EB83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb83c;
        }
    }
    ctx->pc = 0x1EB87Cu;
label_1eb87c:
    // 0x1eb87c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eb87cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb880: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb884: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb88c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB88Cu;
        // 0x1eb890: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB894u;
    // 0x1eb894: 0x0  nop
    ctx->pc = 0x1eb894u;
    // NOP
    // 0x1eb898: 0x0  nop
    ctx->pc = 0x1eb898u;
    // NOP
    // 0x1eb89c: 0x0  nop
    ctx->pc = 0x1eb89cu;
    // NOP
    ctx->pc = 0x1eb8a0u;
}
