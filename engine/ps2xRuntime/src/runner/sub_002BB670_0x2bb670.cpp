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

// Function: sub_002BB670
// Address: 0x2bb670 - 0x2bb720
void sub_002BB670_0x2bb670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB670_0x2bb670");
#endif

    switch (ctx->pc) {
        case 0x2bb68cu: goto label_2bb68c;
        case 0x2bb690u: goto label_2bb690;
        case 0x2bb6a0u: goto label_2bb6a0;
        case 0x2bb6b4u: goto label_2bb6b4;
        case 0x2bb6d8u: goto label_2bb6d8;
        case 0x2bb6e4u: goto label_2bb6e4;
        case 0x2bb6f4u: goto label_2bb6f4;
        default: break;
    }

    ctx->pc = 0x2bb670u;

    // 0x2bb670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bb670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bb674: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2bb674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2bb678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bb678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bb67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb680: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2bb680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb684: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2bb684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2bb688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bb688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2bb68c:
    // 0x2bb68c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bb68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bb690:
    // 0x2bb690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb694: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bb694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb698: 0xc06bd78  jal         func_1AF5E0
    ctx->pc = 0x2BB698u;
    SET_GPR_U32(ctx, 31, 0x2BB6A0u);
    ctx->pc = 0x2BB69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB698u;
    // 0x2bb69c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF5E0u, 0x2BB698u, 0x2BB6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6A0u;
label_2bb6a0:
    // 0x2bb6a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2bb6a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2bb6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6ac: 0xc0b87f0  jal         func_2E1FC0
    ctx->pc = 0x2BB6ACu;
    SET_GPR_U32(ctx, 31, 0x2BB6B4u);
    ctx->pc = 0x2BB6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB6ACu;
    // 0x2bb6b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1FC0u, 0x2BB6ACu, 0x2BB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6B4u;
label_2bb6b4:
    // 0x2bb6b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2bb6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bb6b8: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x2bb6b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2bb6bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2BB6BCu;
    {
        const bool branch_taken_0x2bb6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb6bc) {
            ctx->pc = 0x2BB690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb690;
        }
    }
    ctx->pc = 0x2BB6C4u;
    // 0x2bb6c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bb6c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bb6c8: 0x2a420009  slti        $v0, $s2, 0x9
    ctx->pc = 0x2bb6c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bb6cc: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2BB6CCu;
    {
        const bool branch_taken_0x2bb6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb6cc) {
            ctx->pc = 0x2BB68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb68c;
        }
    }
    ctx->pc = 0x2BB6D4u;
    // 0x2bb6d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bb6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bb6d8:
    // 0x2bb6d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6dc: 0xc0b8850  jal         func_2E2140
    ctx->pc = 0x2BB6DCu;
    SET_GPR_U32(ctx, 31, 0x2BB6E4u);
    ctx->pc = 0x2BB6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB6DCu;
    // 0x2bb6e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2140u, 0x2BB6DCu, 0x2BB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6E4u;
label_2bb6e4:
    // 0x2bb6e4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2bb6e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2bb6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6ec: 0xc06bd88  jal         func_1AF620
    ctx->pc = 0x2BB6ECu;
    SET_GPR_U32(ctx, 31, 0x2BB6F4u);
    ctx->pc = 0x2BB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB6ECu;
    // 0x2bb6f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF620u, 0x2BB6ECu, 0x2BB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6F4u;
label_2bb6f4:
    // 0x2bb6f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2bb6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bb6f8: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x2bb6f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2bb6fc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2BB6FCu;
    {
        const bool branch_taken_0x2bb6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb6fc) {
            ctx->pc = 0x2BB6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bb6d8;
        }
    }
    ctx->pc = 0x2BB704u;
    // 0x2bb704: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2bb704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bb708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bb708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb70c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2bb710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb714: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB714u;
        // 0x2bb718: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB71Cu;
    // 0x2bb71c: 0x0  nop
    ctx->pc = 0x2bb71cu;
    // NOP
    ctx->pc = 0x2bb720u;
}
