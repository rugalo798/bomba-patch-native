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

// Function: sub_0017C850
// Address: 0x17c850 - 0x17c920
void sub_0017C850_0x17c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C850_0x17c850");
#endif

    switch (ctx->pc) {
        case 0x17c894u: goto label_17c894;
        case 0x17c8a4u: goto label_17c8a4;
        case 0x17c8b8u: goto label_17c8b8;
        case 0x17c8c0u: goto label_17c8c0;
        case 0x17c8f0u: goto label_17c8f0;
        case 0x17c8f8u: goto label_17c8f8;
        default: break;
    }

    ctx->pc = 0x17c850u;

    // 0x17c850: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x17c850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x17c854: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17c854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x17c858: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17c858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17c85c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17c85cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x17c860: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c864: 0x24429740  addiu       $v0, $v0, -0x68C0
    ctx->pc = 0x17c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940480));
    // 0x17c868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c86c: 0x24a5ebc0  addiu       $a1, $a1, -0x1440
    ctx->pc = 0x17c86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962112));
    // 0x17c870: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c874: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17c874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c878: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x17c878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17c87c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17c880: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x17c880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17c884: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x17c884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x17c888: 0x8c476cb4  lw          $a3, 0x6CB4($v0)
    ctx->pc = 0x17c888u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3C6CB4u));
    // 0x17c88c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x17C88Cu;
    SET_GPR_U32(ctx, 31, 0x17C894u);
    ctx->pc = 0x17C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C88Cu;
    // 0x17c890: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x17C88Cu, 0x17C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C894u;
label_17c894:
    // 0x17c894: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x17C894u;
    {
        const bool branch_taken_0x17c894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c894) {
            ctx->pc = 0x17C8D8u;
            goto label_17c8d8;
        }
    }
    ctx->pc = 0x17C89Cu;
    // 0x17c89c: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x17C89Cu;
    SET_GPR_U32(ctx, 31, 0x17C8A4u);
    ctx->pc = 0x17C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C89Cu;
    // 0x17c8a0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x17C89Cu, 0x17C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8A4u;
label_17c8a4:
    // 0x17c8a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17c8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c8a8: 0x10082b  sltu        $at, $zero, $s0
    ctx->pc = 0x17c8a8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x17c8ac: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17C8ACu;
    {
        const bool branch_taken_0x17c8ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C8ACu;
        // 0x17c8b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c8ac) {
            ctx->pc = 0x17C8D8u;
            goto label_17c8d8;
        }
    }
    ctx->pc = 0x17C8B4u;
    // 0x17c8b4: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x17c8b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_17c8b8:
    // 0x17c8b8: 0xc0707bc  jal         func_1C1EF0
    ctx->pc = 0x17C8B8u;
    SET_GPR_U32(ctx, 31, 0x17C8C0u);
    ctx->pc = 0x17C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C8B8u;
    // 0x17c8bc: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1EF0u, 0x17C8B8u, 0x17C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8C0u;
label_17c8c0:
    // 0x17c8c0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x17c8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x17c8c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x17c8c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17c8c8: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x17c8c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x17c8cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17C8CCu;
    {
        const bool branch_taken_0x17c8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C8CCu;
        // 0x17c8d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c8cc) {
            ctx->pc = 0x17C8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c8b8;
        }
    }
    ctx->pc = 0x17C8D4u;
    // 0x17c8d4: 0x0  nop
    ctx->pc = 0x17c8d4u;
    // NOP
label_17c8d8:
    // 0x17c8d8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x17c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x17c8dc: 0x8c446cb0  lw          $a0, 0x6CB0($v0)
    ctx->pc = 0x17c8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C6CB0u));
    // 0x17c8e0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x17c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x17c8e4: 0x8c45a5d0  lw          $a1, -0x5A30($v0)
    ctx->pc = 0x17c8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x39A5D0u));
    // 0x17c8e8: 0xc05ef84  jal         func_17BE10
    ctx->pc = 0x17C8E8u;
    SET_GPR_U32(ctx, 31, 0x17C8F0u);
    ctx->pc = 0x17C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C8E8u;
    // 0x17c8ec: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BE10u, 0x17C8E8u, 0x17C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8F0u;
label_17c8f0:
    // 0x17c8f0: 0xc05ef60  jal         func_17BD80
    ctx->pc = 0x17C8F0u;
    SET_GPR_U32(ctx, 31, 0x17C8F8u);
    ctx->pc = 0x17BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BD80u, 0x17C8F0u, 0x17C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C8F8u;
label_17c8f8:
    // 0x17c8f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17c8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c8fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c90c: 0x3e00008  jr          $ra
    ctx->pc = 0x17C90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C90Cu;
        // 0x17c910: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C914u;
    // 0x17c914: 0x0  nop
    ctx->pc = 0x17c914u;
    // NOP
    // 0x17c918: 0x0  nop
    ctx->pc = 0x17c918u;
    // NOP
    // 0x17c91c: 0x0  nop
    ctx->pc = 0x17c91cu;
    // NOP
    ctx->pc = 0x17c920u;
}
