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

// Function: sub_001A77F0
// Address: 0x1a77f0 - 0x1a7880
void sub_001A77F0_0x1a77f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A77F0_0x1a77f0");
#endif

    switch (ctx->pc) {
        case 0x1a7804u: goto label_1a7804;
        case 0x1a780cu: goto label_1a780c;
        case 0x1a7818u: goto label_1a7818;
        case 0x1a781cu: goto label_1a781c;
        case 0x1a7828u: goto label_1a7828;
        case 0x1a7838u: goto label_1a7838;
        case 0x1a7844u: goto label_1a7844;
        case 0x1a7860u: goto label_1a7860;
        case 0x1a7868u: goto label_1a7868;
        default: break;
    }

    ctx->pc = 0x1a77f0u;

    // 0x1a77f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a77f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a77f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a77f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a77f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a77f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a77fc: 0xc06b08c  jal         func_1AC230
    ctx->pc = 0x1A77FCu;
    SET_GPR_U32(ctx, 31, 0x1A7804u);
    ctx->pc = 0x1A7800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A77FCu;
    // 0x1a7800: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC230u, 0x1A77FCu, 0x1A7804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7804u;
label_1a7804:
    // 0x1a7804: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A7804u;
    SET_GPR_U32(ctx, 31, 0x1A780Cu);
    ctx->pc = 0x1A7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7804u;
    // 0x1a7808: 0x24042511  addiu       $a0, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A7804u, 0x1A780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A780Cu;
label_1a780c:
    // 0x1a780c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a780cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7810: 0xc050ce4  jal         func_143390
    ctx->pc = 0x1A7810u;
    SET_GPR_U32(ctx, 31, 0x1A7818u);
    ctx->pc = 0x1A7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7810u;
    // 0x1a7814: 0x24052511  addiu       $a1, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143390u, 0x1A7810u, 0x1A7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7818u;
label_1a7818:
    // 0x1a7818: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a7818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a781c:
    // 0x1a781c: 0x263026d4  addiu       $s0, $s1, 0x26D4
    ctx->pc = 0x1a781cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9940));
    // 0x1a7820: 0xc050250  jal         func_140940
    ctx->pc = 0x1A7820u;
    SET_GPR_U32(ctx, 31, 0x1A7828u);
    ctx->pc = 0x1A7824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7820u;
    // 0x1a7824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A7820u, 0x1A7828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7828u;
label_1a7828:
    // 0x1a7828: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A7828u;
    {
        const bool branch_taken_0x1a7828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7828) {
            ctx->pc = 0x1A7848u;
            goto label_1a7848;
        }
    }
    ctx->pc = 0x1A7830u;
    // 0x1a7830: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A7830u;
    SET_GPR_U32(ctx, 31, 0x1A7838u);
    ctx->pc = 0x1A7834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7830u;
    // 0x1a7834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A7830u, 0x1A7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7838u;
label_1a7838:
    // 0x1a7838: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a7838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a783c: 0xc050ce4  jal         func_143390
    ctx->pc = 0x1A783Cu;
    SET_GPR_U32(ctx, 31, 0x1A7844u);
    ctx->pc = 0x1A7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A783Cu;
    // 0x1a7840: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143390u, 0x1A783Cu, 0x1A7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7844u;
label_1a7844:
    // 0x1a7844: 0x0  nop
    ctx->pc = 0x1a7844u;
    // NOP
label_1a7848:
    // 0x1a7848: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a7848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a784c: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1a784cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7850: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A7850u;
    {
        const bool branch_taken_0x1a7850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7850) {
            ctx->pc = 0x1A781Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a781c;
        }
    }
    ctx->pc = 0x1A7858u;
    // 0x1a7858: 0xc069250  jal         func_1A4940
    ctx->pc = 0x1A7858u;
    SET_GPR_U32(ctx, 31, 0x1A7860u);
    ctx->pc = 0x1A4940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4940u, 0x1A7858u, 0x1A7860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7860u;
label_1a7860:
    // 0x1a7860: 0xc0688ec  jal         func_1A23B0
    ctx->pc = 0x1A7860u;
    SET_GPR_U32(ctx, 31, 0x1A7868u);
    ctx->pc = 0x1A23B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A23B0u, 0x1A7860u, 0x1A7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7868u;
label_1a7868:
    // 0x1a7868: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a7868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a786c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a786cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7870: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a7870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7874: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7874u;
        // 0x1a7878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A787Cu;
    // 0x1a787c: 0x0  nop
    ctx->pc = 0x1a787cu;
    // NOP
    ctx->pc = 0x1a7880u;
}
