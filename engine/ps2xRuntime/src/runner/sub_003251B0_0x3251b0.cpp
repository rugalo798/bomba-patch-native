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

// Function: sub_003251B0
// Address: 0x3251b0 - 0x325260
void sub_003251B0_0x3251b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003251B0_0x3251b0");
#endif

    switch (ctx->pc) {
        case 0x3251e0u: goto label_3251e0;
        case 0x3251fcu: goto label_3251fc;
        case 0x325220u: goto label_325220;
        case 0x325234u: goto label_325234;
        default: break;
    }

    ctx->pc = 0x3251b0u;

    // 0x3251b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3251b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3251b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3251b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3251b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3251b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3251bc: 0xffa50038  sd          $a1, 0x38($sp)
    ctx->pc = 0x3251bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
    // 0x3251c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3251c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3251c4: 0xffa60040  sd          $a2, 0x40($sp)
    ctx->pc = 0x3251c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 6));
    // 0x3251c8: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x3251c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x3251cc: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x3251ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x3251d0: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x3251d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x3251d4: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x3251d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
    // 0x3251d8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3251D8u;
    SET_GPR_U32(ctx, 31, 0x3251E0u);
    ctx->pc = 0x3251DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3251D8u;
    // 0x3251dc: 0xffab0068  sd          $t3, 0x68($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3251D8u, 0x3251E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3251E0u;
label_3251e0:
    // 0x3251e0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3251e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3251e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3251e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3251e8: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x3251e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3251ec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3251ECu;
    {
        const bool branch_taken_0x3251ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3251ec) {
            ctx->pc = 0x3251F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3251ECu;
            // 0x3251f0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3251FCu;
            goto label_3251fc;
        }
    }
    ctx->pc = 0x3251F4u;
    // 0x3251f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3251F4u;
    {
        const bool branch_taken_0x3251f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3251F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3251F4u;
        // 0x3251f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3251f4) {
            ctx->pc = 0x325204u;
            goto label_325204;
        }
    }
    ctx->pc = 0x3251FCu;
label_3251fc:
    // 0x3251fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3251fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x325200: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x325200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_325204:
    // 0x325204: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x325204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x325208: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x325208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32520c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x32520cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x325210: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x325210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x325214: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x325214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x325218: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x325218u;
    {
        const bool branch_taken_0x325218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x325218) {
            ctx->pc = 0x325240u;
            goto label_325240;
        }
    }
    ctx->pc = 0x325220u;
label_325220:
    // 0x325220: 0x54650004  bnel        $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x325220u;
    {
        const bool branch_taken_0x325220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x325220) {
            ctx->pc = 0x325224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325220u;
            // 0x325224: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325234u;
            goto label_325234;
        }
    }
    ctx->pc = 0x325228u;
    // 0x325228: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x325228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x32522c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x32522Cu;
    {
        const bool branch_taken_0x32522c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32522Cu;
        // 0x325230: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32522c) {
            ctx->pc = 0x325250u;
            goto label_325250;
        }
    }
    ctx->pc = 0x325234u;
label_325234:
    // 0x325234: 0x8c83fff8  lw          $v1, -0x8($a0)
    ctx->pc = 0x325234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967288)));
    // 0x325238: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x325238u;
    {
        const bool branch_taken_0x325238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x325238) {
            ctx->pc = 0x325220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325220;
        }
    }
    ctx->pc = 0x325240u;
label_325240:
    // 0x325240: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x325240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x325244: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x325244u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x325248: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x325248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32524c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32524cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_325250:
    // 0x325250: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x325250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x325254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x325254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325258: 0x3e00008  jr          $ra
    ctx->pc = 0x325258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325258u;
        // 0x32525c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325260u;
}
