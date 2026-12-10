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

// Function: sub_003096B0
// Address: 0x3096b0 - 0x309750
void sub_003096B0_0x3096b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003096B0_0x3096b0");
#endif

    switch (ctx->pc) {
        case 0x3096e4u: goto label_3096e4;
        case 0x309700u: goto label_309700;
        case 0x309724u: goto label_309724;
        case 0x30972cu: goto label_30972c;
        case 0x309734u: goto label_309734;
        default: break;
    }

    ctx->pc = 0x3096b0u;

    // 0x3096b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3096b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3096b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3096b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3096b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3096b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3096bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3096bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3096c0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3096c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3096c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3096c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3096c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3096c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3096cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3096ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3096d0: 0x848208f4  lh          $v0, 0x8F4($a0)
    ctx->pc = 0x3096d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2292)));
    // 0x3096d4: 0x249008f4  addiu       $s0, $a0, 0x8F4
    ctx->pc = 0x3096d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2292));
    // 0x3096d8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x3096d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3096dc: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x3096DCu;
    {
        const bool branch_taken_0x3096dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3096E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096DCu;
        // 0x3096e0: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3096dc) {
            ctx->pc = 0x30971Cu;
            goto label_30971c;
        }
    }
    ctx->pc = 0x3096E4u;
label_3096e4:
    // 0x3096e4: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x3096e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3096e8: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x3096e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x3096ec: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3096ECu;
    {
        const bool branch_taken_0x3096ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3096ec) {
            ctx->pc = 0x309724u;
            goto label_309724;
        }
    }
    ctx->pc = 0x3096F4u;
    // 0x3096f4: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x3096f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x3096f8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3096F8u;
    {
        const bool branch_taken_0x3096f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3096f8) {
            ctx->pc = 0x309724u;
            goto label_309724;
        }
    }
    ctx->pc = 0x309700u;
label_309700:
    // 0x309700: 0x5093000c  beql        $a0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x309700u;
    {
        const bool branch_taken_0x309700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x309700) {
            ctx->pc = 0x309704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309700u;
            // 0x309704: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309734u;
            goto label_309734;
        }
    }
    ctx->pc = 0x309708u;
    // 0x309708: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x309708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30970c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x30970cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x309710: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x309710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x309714: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x309714u;
    {
        const bool branch_taken_0x309714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309714u;
        // 0x309718: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309714) {
            ctx->pc = 0x3096E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3096e4;
        }
    }
    ctx->pc = 0x30971Cu;
label_30971c:
    // 0x30971c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x30971Cu;
    {
        const bool branch_taken_0x30971c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30971Cu;
        // 0x309720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30971c) {
            ctx->pc = 0x309734u;
            goto label_309734;
        }
    }
    ctx->pc = 0x309724u;
label_309724:
    // 0x309724: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x309724u;
    SET_GPR_U32(ctx, 31, 0x30972Cu);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x309724u, 0x30972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30972Cu;
label_30972c:
    // 0x30972c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30972Cu;
    {
        const bool branch_taken_0x30972c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30972Cu;
        // 0x309730: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30972c) {
            ctx->pc = 0x309700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309700;
        }
    }
    ctx->pc = 0x309734u;
label_309734:
    // 0x309734: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x309734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x309738: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x309738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30973c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30973cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x309740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x309740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x309744: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x309744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x309748: 0x3e00008  jr          $ra
    ctx->pc = 0x309748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309748u;
        // 0x30974c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309750u;
}
