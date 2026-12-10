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

// Function: sub_001A47D0
// Address: 0x1a47d0 - 0x1a4890
void sub_001A47D0_0x1a47d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A47D0_0x1a47d0");
#endif

    switch (ctx->pc) {
        case 0x1a47f0u: goto label_1a47f0;
        case 0x1a4804u: goto label_1a4804;
        case 0x1a4810u: goto label_1a4810;
        case 0x1a484cu: goto label_1a484c;
        case 0x1a4864u: goto label_1a4864;
        case 0x1a486cu: goto label_1a486c;
        default: break;
    }

    ctx->pc = 0x1a47d0u;

    // 0x1a47d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a47d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a47d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a47d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a47d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a47d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a47dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a47dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a47e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a47e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a47e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a47e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a47e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a47ec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1a47ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a47f0:
    // 0x1a47f0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1a47f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1a47f4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A47F4u;
    {
        const bool branch_taken_0x1a47f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a47f4) {
            ctx->pc = 0x1A4818u;
            goto label_1a4818;
        }
    }
    ctx->pc = 0x1A47FCu;
    // 0x1a47fc: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A47FCu;
    SET_GPR_U32(ctx, 31, 0x1A4804u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A47FCu, 0x1A4804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4804u;
label_1a4804:
    // 0x1a4804: 0x56400017  bnel        $s2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A4804u;
    {
        const bool branch_taken_0x1a4804 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4804) {
            ctx->pc = 0x1A4808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4804u;
            // 0x1a4808: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4864u;
            goto label_1a4864;
        }
    }
    ctx->pc = 0x1A480Cu;
    // 0x1a480c: 0x0  nop
    ctx->pc = 0x1a480cu;
    // NOP
label_1a4810:
    // 0x1a4810: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1a4810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1a4814: 0x0  nop
    ctx->pc = 0x1a4814u;
    // NOP
label_1a4818:
    // 0x1a4818: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a4818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a481c: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x1a481cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4820: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1A4820u;
    {
        const bool branch_taken_0x1a4820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4820u;
        // 0x1a4824: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4820) {
            ctx->pc = 0x1A47F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a47f0;
        }
    }
    ctx->pc = 0x1A4828u;
    // 0x1a4828: 0x9203000a  lbu         $v1, 0xA($s0)
    ctx->pc = 0x1a4828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a482c: 0x28630017  slti        $v1, $v1, 0x17
    ctx->pc = 0x1a482cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a4830: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4830u;
    {
        const bool branch_taken_0x1a4830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4830) {
            ctx->pc = 0x1A484Cu;
            goto label_1a484c;
        }
    }
    ctx->pc = 0x1A4838u;
    // 0x1a4838: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a4838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a483c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A483Cu;
    {
        const bool branch_taken_0x1a483c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a483c) {
            ctx->pc = 0x1A484Cu;
            goto label_1a484c;
        }
    }
    ctx->pc = 0x1A4844u;
    // 0x1a4844: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4844u;
    SET_GPR_U32(ctx, 31, 0x1A484Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4844u, 0x1A484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A484Cu;
label_1a484c:
    // 0x1a484c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1a484cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1a4850: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x1a4850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a4854: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x1a4854u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a4858: 0x9203000a  lbu         $v1, 0xA($s0)
    ctx->pc = 0x1a4858u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a485c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A485Cu;
    {
        const bool branch_taken_0x1a485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A485Cu;
        // 0x1a4860: 0xa3839bd4  sb          $v1, -0x642C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941652), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a485c) {
            ctx->pc = 0x1A4878u;
            goto label_1a4878;
        }
    }
    ctx->pc = 0x1A4864u;
label_1a4864:
    // 0x1a4864: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4864u;
    SET_GPR_U32(ctx, 31, 0x1A486Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4864u, 0x1A486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A486Cu;
label_1a486c:
    // 0x1a486c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1A486Cu;
    {
        const bool branch_taken_0x1a486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a486c) {
            ctx->pc = 0x1A4810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4810;
        }
    }
    ctx->pc = 0x1A4874u;
    // 0x1a4874: 0x0  nop
    ctx->pc = 0x1a4874u;
    // NOP
label_1a4878:
    // 0x1a4878: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a4878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a487c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a487cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4884: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4888: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4888u;
        // 0x1a488c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4890u;
}
