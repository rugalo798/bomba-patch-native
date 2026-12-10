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

// Function: sub_002D8580
// Address: 0x2d8580 - 0x2d8680
void sub_002D8580_0x2d8580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8580_0x2d8580");
#endif

    switch (ctx->pc) {
        case 0x2d85b0u: goto label_2d85b0;
        case 0x2d85c0u: goto label_2d85c0;
        case 0x2d85e4u: goto label_2d85e4;
        case 0x2d8610u: goto label_2d8610;
        case 0x2d8634u: goto label_2d8634;
        case 0x2d8644u: goto label_2d8644;
        case 0x2d8668u: goto label_2d8668;
        default: break;
    }

    ctx->pc = 0x2d8580u;

    // 0x2d8580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d8580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d8584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d8588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d858c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d858cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8590: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d8590u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8594: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8594u;
    {
        const bool branch_taken_0x2d8594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8594u;
        // 0x2d8598: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8594) {
            ctx->pc = 0x2D85C0u;
            goto label_2d85c0;
        }
    }
    ctx->pc = 0x2D859Cu;
    // 0x2d859c: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d859cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d85a0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D85A0u;
    {
        const bool branch_taken_0x2d85a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d85a0) {
            ctx->pc = 0x2D85C0u;
            goto label_2d85c0;
        }
    }
    ctx->pc = 0x2D85A8u;
    // 0x2d85a8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D85A8u;
    SET_GPR_U32(ctx, 31, 0x2D85B0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D85A8u, 0x2D85B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D85B0u;
label_2d85b0:
    // 0x2d85b0: 0x2603fedc  addiu       $v1, $s0, -0x124
    ctx->pc = 0x2d85b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967004));
    // 0x2d85b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d85b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d85b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D85B8u;
    {
        const bool branch_taken_0x2d85b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85B8u;
        // 0x2d85bc: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d85b8) {
            ctx->pc = 0x2D85DCu;
            goto label_2d85dc;
        }
    }
    ctx->pc = 0x2D85C0u;
label_2d85c0:
    // 0x2d85c0: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d85c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d85c4: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D85C4u;
    {
        const bool branch_taken_0x2d85c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d85c4) {
            ctx->pc = 0x2D85C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D85C4u;
            // 0x2d85c8: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D85DCu;
            goto label_2d85dc;
        }
    }
    ctx->pc = 0x2D85CCu;
    // 0x2d85cc: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d85ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d85d0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D85D0u;
    {
        const bool branch_taken_0x2d85d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d85d0) {
            ctx->pc = 0x2D85DCu;
            goto label_2d85dc;
        }
    }
    ctx->pc = 0x2D85D8u;
    // 0x2d85d8: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d85d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d85dc:
    // 0x2d85dc: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D85DCu;
    SET_GPR_U32(ctx, 31, 0x2D85E4u);
    ctx->pc = 0x2D85E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D85DCu;
    // 0x2d85e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D85DCu, 0x2D85E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D85E4u;
label_2d85e4:
    // 0x2d85e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d85e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d85e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d85e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d85ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2D85ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D85F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D85ECu;
        // 0x2d85f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D85ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D85F4u;
    // 0x2d85f4: 0x0  nop
    ctx->pc = 0x2d85f4u;
    // NOP
    // 0x2d85f8: 0x0  nop
    ctx->pc = 0x2d85f8u;
    // NOP
    // 0x2d85fc: 0x0  nop
    ctx->pc = 0x2d85fcu;
    // NOP
    // 0x2d8600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d8600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d8604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d8608: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2D8608u;
    SET_GPR_U32(ctx, 31, 0x2D8610u);
    ctx->pc = 0x2D860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8608u;
    // 0x2d860c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2D8608u, 0x2D8610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8610u;
label_2d8610:
    // 0x2d8610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d8610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8614: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d8614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8618: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8618u;
    {
        const bool branch_taken_0x2d8618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8618u;
        // 0x2d861c: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8618) {
            ctx->pc = 0x2D8644u;
            goto label_2d8644;
        }
    }
    ctx->pc = 0x2D8620u;
    // 0x2d8620: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d8620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8624: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8624u;
    {
        const bool branch_taken_0x2d8624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8624) {
            ctx->pc = 0x2D8644u;
            goto label_2d8644;
        }
    }
    ctx->pc = 0x2D862Cu;
    // 0x2d862c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D862Cu;
    SET_GPR_U32(ctx, 31, 0x2D8634u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D862Cu, 0x2D8634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8634u;
label_2d8634:
    // 0x2d8634: 0x2603fedc  addiu       $v1, $s0, -0x124
    ctx->pc = 0x2d8634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967004));
    // 0x2d8638: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d863c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D863Cu;
    {
        const bool branch_taken_0x2d863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D863Cu;
        // 0x2d8640: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d863c) {
            ctx->pc = 0x2D8660u;
            goto label_2d8660;
        }
    }
    ctx->pc = 0x2D8644u;
label_2d8644:
    // 0x2d8644: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8648: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8648u;
    {
        const bool branch_taken_0x2d8648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8648) {
            ctx->pc = 0x2D864Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8648u;
            // 0x2d864c: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8660u;
            goto label_2d8660;
        }
    }
    ctx->pc = 0x2D8650u;
    // 0x2d8650: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8654: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8654u;
    {
        const bool branch_taken_0x2d8654 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8654) {
            ctx->pc = 0x2D8660u;
            goto label_2d8660;
        }
    }
    ctx->pc = 0x2D865Cu;
    // 0x2d865c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d865cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d8660:
    // 0x2d8660: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D8660u;
    SET_GPR_U32(ctx, 31, 0x2D8668u);
    ctx->pc = 0x2D8664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8660u;
    // 0x2d8664: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D8660u, 0x2D8668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8668u;
label_2d8668:
    // 0x2d8668: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d8668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d866c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d866cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8670: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8670u;
        // 0x2d8674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8678u;
    // 0x2d8678: 0x0  nop
    ctx->pc = 0x2d8678u;
    // NOP
    // 0x2d867c: 0x0  nop
    ctx->pc = 0x2d867cu;
    // NOP
    ctx->pc = 0x2d8680u;
}
