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

// Function: sub_00327060
// Address: 0x327060 - 0x327100
void sub_00327060_0x327060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327060_0x327060");
#endif

    switch (ctx->pc) {
        case 0x327088u: goto label_327088;
        case 0x327094u: goto label_327094;
        case 0x3270a4u: goto label_3270a4;
        case 0x3270b8u: goto label_3270b8;
        case 0x3270c4u: goto label_3270c4;
        case 0x3270d4u: goto label_3270d4;
        case 0x3270dcu: goto label_3270dc;
        default: break;
    }

    ctx->pc = 0x327060u;

    // 0x327060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x327060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x327064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x327064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327068: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x327068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32706c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x32706cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x327070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x327074: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x327074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x327078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x327078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32707c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x32707cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x327080: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x327080u;
    SET_GPR_U32(ctx, 31, 0x327088u);
    ctx->pc = 0x327084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327080u;
    // 0x327084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x327080u, 0x327088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327088u;
label_327088:
    // 0x327088: 0x9225002c  lbu         $a1, 0x2C($s1)
    ctx->pc = 0x327088u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x32708c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x32708Cu;
    SET_GPR_U32(ctx, 31, 0x327094u);
    ctx->pc = 0x327090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32708Cu;
    // 0x327090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x32708Cu, 0x327094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327094u;
label_327094:
    // 0x327094: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x327094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327098: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x327098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32709c: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x32709Cu;
    SET_GPR_U32(ctx, 31, 0x3270A4u);
    ctx->pc = 0x3270A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32709Cu;
    // 0x3270a0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x32709Cu, 0x3270A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3270A4u;
label_3270a4:
    // 0x3270a4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x3270a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3270a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3270A8u;
    {
        const bool branch_taken_0x3270a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3270a8) {
            ctx->pc = 0x3270BCu;
            goto label_3270bc;
        }
    }
    ctx->pc = 0x3270B0u;
    // 0x3270b0: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x3270B0u;
    SET_GPR_U32(ctx, 31, 0x3270B8u);
    ctx->pc = 0x3270B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3270B0u;
    // 0x3270b4: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x3270B0u, 0x3270B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3270B8u;
label_3270b8:
    // 0x3270b8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x3270b8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3270bc:
    // 0x3270bc: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x3270BCu;
    SET_GPR_U32(ctx, 31, 0x3270C4u);
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x3270BCu, 0x3270C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3270C4u;
label_3270c4:
    // 0x3270c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3270c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3270c8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x3270c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3270cc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3270CCu;
    SET_GPR_U32(ctx, 31, 0x3270D4u);
    ctx->pc = 0x3270D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3270CCu;
    // 0x3270d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3270CCu, 0x3270D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3270D4u;
label_3270d4:
    // 0x3270d4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3270D4u;
    SET_GPR_U32(ctx, 31, 0x3270DCu);
    ctx->pc = 0x3270D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3270D4u;
    // 0x3270d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3270D4u, 0x3270DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3270DCu;
label_3270dc:
    // 0x3270dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3270dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3270e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3270e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3270e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3270e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3270e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3270e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3270ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3270ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3270F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3270ECu;
        // 0x3270f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3270ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3270F4u;
    // 0x3270f4: 0x0  nop
    ctx->pc = 0x3270f4u;
    // NOP
    // 0x3270f8: 0x0  nop
    ctx->pc = 0x3270f8u;
    // NOP
    // 0x3270fc: 0x0  nop
    ctx->pc = 0x3270fcu;
    // NOP
    ctx->pc = 0x327100u;
}
