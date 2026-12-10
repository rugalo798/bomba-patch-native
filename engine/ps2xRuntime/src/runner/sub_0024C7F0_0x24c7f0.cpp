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

// Function: sub_0024C7F0
// Address: 0x24c7f0 - 0x24c8b0
void sub_0024C7F0_0x24c7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C7F0_0x24c7f0");
#endif

    switch (ctx->pc) {
        case 0x24c814u: goto label_24c814;
        case 0x24c824u: goto label_24c824;
        case 0x24c82cu: goto label_24c82c;
        case 0x24c864u: goto label_24c864;
        case 0x24c870u: goto label_24c870;
        case 0x24c87cu: goto label_24c87c;
        case 0x24c884u: goto label_24c884;
        case 0x24c88cu: goto label_24c88c;
        default: break;
    }

    ctx->pc = 0x24c7f0u;

    // 0x24c7f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24c7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24c7f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24c7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24c7f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24c7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24c7fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24c7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24c800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24c804: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c808: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c80c: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24C80Cu;
    {
        const bool branch_taken_0x24c80c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C80Cu;
        // 0x24c810: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c80c) {
            ctx->pc = 0x24C864u;
            goto label_24c864;
        }
    }
    ctx->pc = 0x24C814u;
label_24c814:
    // 0x24c814: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x24C814u;
    {
        const bool branch_taken_0x24c814 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c814) {
            ctx->pc = 0x24C88Cu;
            goto label_24c88c;
        }
    }
    ctx->pc = 0x24C81Cu;
    // 0x24c81c: 0xc06dbe0  jal         func_1B6F80
    ctx->pc = 0x24C81Cu;
    SET_GPR_U32(ctx, 31, 0x24C824u);
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x24C81Cu, 0x24C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C824u;
label_24c824:
    // 0x24c824: 0xc06dbe0  jal         func_1B6F80
    ctx->pc = 0x24C824u;
    SET_GPR_U32(ctx, 31, 0x24C82Cu);
    ctx->pc = 0x24C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C824u;
    // 0x24c828: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x24C824u, 0x24C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C82Cu;
label_24c82c:
    // 0x24c82c: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x24C82Cu;
    {
        const bool branch_taken_0x24c82c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C82Cu;
        // 0x24c830: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c82c) {
            ctx->pc = 0x24C87Cu;
            goto label_24c87c;
        }
    }
    ctx->pc = 0x24C834u;
    // 0x24c834: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x24C834u;
    {
        const bool branch_taken_0x24c834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c834) {
            ctx->pc = 0x24C87Cu;
            goto label_24c87c;
        }
    }
    ctx->pc = 0x24C83Cu;
    // 0x24c83c: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x24c83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x24c840: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x24c840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c844: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x24c844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x24c848: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x24c848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x24c84c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x24c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x24c850: 0x9204000c  lbu         $a0, 0xC($s0)
    ctx->pc = 0x24c850u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24c854: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x24c854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x24c858: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24c858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24c85c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24C85Cu;
    {
        const bool branch_taken_0x24c85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C85Cu;
        // 0x24c860: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c85c) {
            ctx->pc = 0x24C88Cu;
            goto label_24c88c;
        }
    }
    ctx->pc = 0x24C864u;
label_24c864:
    // 0x24c864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24c864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c868: 0xc053d10  jal         func_14F440
    ctx->pc = 0x24C868u;
    SET_GPR_U32(ctx, 31, 0x24C870u);
    ctx->pc = 0x24C86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C868u;
    // 0x24c86c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x24C868u, 0x24C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C870u;
label_24c870:
    // 0x24c870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24c870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c874: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x24C874u;
    {
        const bool branch_taken_0x24c874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C874u;
        // 0x24c878: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c874) {
            ctx->pc = 0x24C814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c814;
        }
    }
    ctx->pc = 0x24C87Cu;
label_24c87c:
    // 0x24c87c: 0xc06dbd8  jal         func_1B6F60
    ctx->pc = 0x24C87Cu;
    SET_GPR_U32(ctx, 31, 0x24C884u);
    ctx->pc = 0x24C880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C87Cu;
    // 0x24c880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F60u, 0x24C87Cu, 0x24C884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C884u;
label_24c884:
    // 0x24c884: 0xc06dbd8  jal         func_1B6F60
    ctx->pc = 0x24C884u;
    SET_GPR_U32(ctx, 31, 0x24C88Cu);
    ctx->pc = 0x24C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C884u;
    // 0x24c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F60u, 0x24C884u, 0x24C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C88Cu;
label_24c88c:
    // 0x24c88c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24c88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c890: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24c890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c894: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24c894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24c898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c89c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c8a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x24C8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8A4u;
        // 0x24c8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C8ACu;
    // 0x24c8ac: 0x0  nop
    ctx->pc = 0x24c8acu;
    // NOP
    ctx->pc = 0x24c8b0u;
}
