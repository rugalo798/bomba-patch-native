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

// Function: sub_002D8680
// Address: 0x2d8680 - 0x2d8780
void sub_002D8680_0x2d8680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8680_0x2d8680");
#endif

    switch (ctx->pc) {
        case 0x2d86b0u: goto label_2d86b0;
        case 0x2d86c0u: goto label_2d86c0;
        case 0x2d86e4u: goto label_2d86e4;
        case 0x2d8730u: goto label_2d8730;
        case 0x2d8740u: goto label_2d8740;
        case 0x2d8764u: goto label_2d8764;
        default: break;
    }

    ctx->pc = 0x2d8680u;

    // 0x2d8680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d8680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d8684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d8688: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d868c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d868cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8690: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d8690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8694: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8694u;
    {
        const bool branch_taken_0x2d8694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8694u;
        // 0x2d8698: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8694) {
            ctx->pc = 0x2D86C0u;
            goto label_2d86c0;
        }
    }
    ctx->pc = 0x2D869Cu;
    // 0x2d869c: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d869cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d86a0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D86A0u;
    {
        const bool branch_taken_0x2d86a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d86a0) {
            ctx->pc = 0x2D86C0u;
            goto label_2d86c0;
        }
    }
    ctx->pc = 0x2D86A8u;
    // 0x2d86a8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D86A8u;
    SET_GPR_U32(ctx, 31, 0x2D86B0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D86A8u, 0x2D86B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D86B0u;
label_2d86b0:
    // 0x2d86b0: 0x2603fedc  addiu       $v1, $s0, -0x124
    ctx->pc = 0x2d86b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967004));
    // 0x2d86b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d86b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d86b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D86B8u;
    {
        const bool branch_taken_0x2d86b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D86BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86B8u;
        // 0x2d86bc: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d86b8) {
            ctx->pc = 0x2D86DCu;
            goto label_2d86dc;
        }
    }
    ctx->pc = 0x2D86C0u;
label_2d86c0:
    // 0x2d86c0: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d86c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d86c4: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D86C4u;
    {
        const bool branch_taken_0x2d86c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d86c4) {
            ctx->pc = 0x2D86C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D86C4u;
            // 0x2d86c8: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D86DCu;
            goto label_2d86dc;
        }
    }
    ctx->pc = 0x2D86CCu;
    // 0x2d86cc: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d86ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d86d0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D86D0u;
    {
        const bool branch_taken_0x2d86d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d86d0) {
            ctx->pc = 0x2D86DCu;
            goto label_2d86dc;
        }
    }
    ctx->pc = 0x2D86D8u;
    // 0x2d86d8: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d86d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d86dc:
    // 0x2d86dc: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D86DCu;
    SET_GPR_U32(ctx, 31, 0x2D86E4u);
    ctx->pc = 0x2D86E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D86DCu;
    // 0x2d86e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D86DCu, 0x2D86E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D86E4u;
label_2d86e4:
    // 0x2d86e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d86e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d86e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d86e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d86ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2D86ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86ECu;
        // 0x2d86f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D86ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D86F4u;
    // 0x2d86f4: 0x0  nop
    ctx->pc = 0x2d86f4u;
    // NOP
    // 0x2d86f8: 0x0  nop
    ctx->pc = 0x2d86f8u;
    // NOP
    // 0x2d86fc: 0x0  nop
    ctx->pc = 0x2d86fcu;
    // NOP
    // 0x2d8700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d8700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d8704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d8704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d8708: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d870c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d870cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8710: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d8710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8714: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8714u;
    {
        const bool branch_taken_0x2d8714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8714u;
        // 0x2d8718: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8714) {
            ctx->pc = 0x2D8740u;
            goto label_2d8740;
        }
    }
    ctx->pc = 0x2D871Cu;
    // 0x2d871c: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d871cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8720: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8720u;
    {
        const bool branch_taken_0x2d8720 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8720) {
            ctx->pc = 0x2D8740u;
            goto label_2d8740;
        }
    }
    ctx->pc = 0x2D8728u;
    // 0x2d8728: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8728u;
    SET_GPR_U32(ctx, 31, 0x2D8730u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8728u, 0x2D8730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8730u;
label_2d8730:
    // 0x2d8730: 0x2603fedc  addiu       $v1, $s0, -0x124
    ctx->pc = 0x2d8730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967004));
    // 0x2d8734: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8738: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8738u;
    {
        const bool branch_taken_0x2d8738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8738u;
        // 0x2d873c: 0x90440006  lbu         $a0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8738) {
            ctx->pc = 0x2D875Cu;
            goto label_2d875c;
        }
    }
    ctx->pc = 0x2D8740u;
label_2d8740:
    // 0x2d8740: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8744: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8744u;
    {
        const bool branch_taken_0x2d8744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8744) {
            ctx->pc = 0x2D8748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8744u;
            // 0x2d8748: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D875Cu;
            goto label_2d875c;
        }
    }
    ctx->pc = 0x2D874Cu;
    // 0x2d874c: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d874cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8750: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8750u;
    {
        const bool branch_taken_0x2d8750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8750) {
            ctx->pc = 0x2D875Cu;
            goto label_2d875c;
        }
    }
    ctx->pc = 0x2D8758u;
    // 0x2d8758: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x2d8758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d875c:
    // 0x2d875c: 0xc0b61e0  jal         func_2D8780
    ctx->pc = 0x2D875Cu;
    SET_GPR_U32(ctx, 31, 0x2D8764u);
    ctx->pc = 0x2D8760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D875Cu;
    // 0x2d8760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8780u, 0x2D875Cu, 0x2D8764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8764u;
label_2d8764:
    // 0x2d8764: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d8764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8768: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d876c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D876Cu;
        // 0x2d8770: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8774u;
    // 0x2d8774: 0x0  nop
    ctx->pc = 0x2d8774u;
    // NOP
    // 0x2d8778: 0x0  nop
    ctx->pc = 0x2d8778u;
    // NOP
    // 0x2d877c: 0x0  nop
    ctx->pc = 0x2d877cu;
    // NOP
    ctx->pc = 0x2d8780u;
}
