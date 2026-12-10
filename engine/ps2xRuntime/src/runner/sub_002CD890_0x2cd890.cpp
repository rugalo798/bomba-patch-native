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

// Function: sub_002CD890
// Address: 0x2cd890 - 0x2cd920
void sub_002CD890_0x2cd890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD890_0x2cd890");
#endif

    switch (ctx->pc) {
        case 0x2cd8c4u: goto label_2cd8c4;
        case 0x2cd8d0u: goto label_2cd8d0;
        case 0x2cd8ecu: goto label_2cd8ec;
        case 0x2cd8f4u: goto label_2cd8f4;
        case 0x2cd8fcu: goto label_2cd8fc;
        case 0x2cd904u: goto label_2cd904;
        default: break;
    }

    ctx->pc = 0x2cd890u;

    // 0x2cd890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cd890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cd894: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cd894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cd898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd8a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cd8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cd8a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cd8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd8a8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2CD8A8u;
    {
        const bool branch_taken_0x2cd8a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd8a8) {
            ctx->pc = 0x2CD904u;
            goto label_2cd904;
        }
    }
    ctx->pc = 0x2CD8B0u;
    // 0x2cd8b0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2cd8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cd8b4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2cd8b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd8b8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2CD8B8u;
    {
        const bool branch_taken_0x2cd8b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD8B8u;
        // 0x2cd8bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd8b8) {
            ctx->pc = 0x2CD8E4u;
            goto label_2cd8e4;
        }
    }
    ctx->pc = 0x2CD8C0u;
    // 0x2cd8c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2cd8c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd8c4:
    // 0x2cd8c4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2cd8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2cd8c8: 0xc0b37dc  jal         func_2CDF70
    ctx->pc = 0x2CD8C8u;
    SET_GPR_U32(ctx, 31, 0x2CD8D0u);
    ctx->pc = 0x2CD8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8C8u;
    // 0x2cd8cc: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDF70u, 0x2CD8C8u, 0x2CD8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8D0u;
label_2cd8d0:
    // 0x2cd8d0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2cd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cd8d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2cd8d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2cd8d8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2cd8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd8dc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2CD8DCu;
    {
        const bool branch_taken_0x2cd8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD8DCu;
        // 0x2cd8e0: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd8dc) {
            ctx->pc = 0x2CD8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd8c4;
        }
    }
    ctx->pc = 0x2CD8E4u;
label_2cd8e4:
    // 0x2cd8e4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2CD8E4u;
    SET_GPR_U32(ctx, 31, 0x2CD8ECu);
    ctx->pc = 0x2CD8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8E4u;
    // 0x2cd8e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2CD8E4u, 0x2CD8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8ECu;
label_2cd8ec:
    // 0x2cd8ec: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2CD8ECu;
    SET_GPR_U32(ctx, 31, 0x2CD8F4u);
    ctx->pc = 0x2CD8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8ECu;
    // 0x2cd8f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2CD8ECu, 0x2CD8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8F4u;
label_2cd8f4:
    // 0x2cd8f4: 0xc0808a8  jal         func_2022A0
    ctx->pc = 0x2CD8F4u;
    SET_GPR_U32(ctx, 31, 0x2CD8FCu);
    ctx->pc = 0x2CD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8F4u;
    // 0x2cd8f8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2022A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022A0u, 0x2CD8F4u, 0x2CD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD8FCu;
label_2cd8fc:
    // 0x2cd8fc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2CD8FCu;
    SET_GPR_U32(ctx, 31, 0x2CD904u);
    ctx->pc = 0x2CD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD8FCu;
    // 0x2cd900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2CD8FCu, 0x2CD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD904u;
label_2cd904:
    // 0x2cd904: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cd904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd908: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd90c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd910: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd914: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD914u;
        // 0x2cd918: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD91Cu;
    // 0x2cd91c: 0x0  nop
    ctx->pc = 0x2cd91cu;
    // NOP
    ctx->pc = 0x2cd920u;
}
