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

// Function: sub_001B66D0
// Address: 0x1b66d0 - 0x1b6750
void sub_001B66D0_0x1b66d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B66D0_0x1b66d0");
#endif

    switch (ctx->pc) {
        case 0x1b6710u: goto label_1b6710;
        default: break;
    }

    ctx->pc = 0x1b66d0u;

    // 0x1b66d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b66d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b66d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b66d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b66d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b66d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b66dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b66dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b66e0: 0x1880000f  blez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B66E0u;
    {
        const bool branch_taken_0x1b66e0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B66E0u;
        // 0x1b66e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b66e0) {
            ctx->pc = 0x1B6720u;
            goto label_1b6720;
        }
    }
    ctx->pc = 0x1B66E8u;
    // 0x1b66e8: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b66e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b66ec: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1B66ECu;
    {
        const bool branch_taken_0x1b66ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b66ec) {
            ctx->pc = 0x1B6720u;
            goto label_1b6720;
        }
    }
    ctx->pc = 0x1B66F4u;
    // 0x1b66f4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b66f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b66f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b66fc: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b66fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6700: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6704: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b6704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6708: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6708u;
    SET_GPR_U32(ctx, 31, 0x1B6710u);
    ctx->pc = 0x1B670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6708u;
    // 0x1b670c: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6708u, 0x1B6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6710u;
label_1b6710:
    // 0x1b6710: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6714: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6714u;
    {
        const bool branch_taken_0x1b6714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6714) {
            ctx->pc = 0x1B6720u;
            goto label_1b6720;
        }
    }
    ctx->pc = 0x1B671Cu;
    // 0x1b671c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b671cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6720:
    // 0x1b6720: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6720u;
    {
        const bool branch_taken_0x1b6720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6720) {
            ctx->pc = 0x1B6734u;
            goto label_1b6734;
        }
    }
    ctx->pc = 0x1B6728u;
    // 0x1b6728: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x1b6728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1b672c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b672cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6730: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x1b6730u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_1b6734:
    // 0x1b6734: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6738: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b673c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b673cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6740: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6740u;
        // 0x1b6744: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6748u;
    // 0x1b6748: 0x0  nop
    ctx->pc = 0x1b6748u;
    // NOP
    // 0x1b674c: 0x0  nop
    ctx->pc = 0x1b674cu;
    // NOP
    ctx->pc = 0x1b6750u;
}
