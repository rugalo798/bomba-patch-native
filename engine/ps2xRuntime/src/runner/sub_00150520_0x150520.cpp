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

// Function: sub_00150520
// Address: 0x150520 - 0x1505b0
void sub_00150520_0x150520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150520_0x150520");
#endif

    switch (ctx->pc) {
        case 0x15053cu: goto label_15053c;
        case 0x150544u: goto label_150544;
        default: break;
    }

    ctx->pc = 0x150520u;

    // 0x150520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x150524: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x150524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x150528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x150528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15052c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15052cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x150530: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x150530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150534: 0xa3809b48  sb          $zero, -0x64B8($gp)
    ctx->pc = 0x150534u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941512), (uint8_t)GPR_U32(ctx, 0));
    // 0x150538: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x150538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15053c:
    // 0x15053c: 0xc0540de  jal         func_150378
    ctx->pc = 0x15053Cu;
    SET_GPR_U32(ctx, 31, 0x150544u);
    ctx->pc = 0x150540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15053Cu;
    // 0x150540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150378u, 0x15053Cu, 0x150544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150544u;
label_150544:
    // 0x150544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x150544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150548: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x150548u;
    {
        const bool branch_taken_0x150548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x150548) {
            ctx->pc = 0x150570u;
            goto label_150570;
        }
    }
    ctx->pc = 0x150550u;
    // 0x150550: 0x93829b48  lbu         $v0, -0x64B8($gp)
    ctx->pc = 0x150550u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941512)));
    // 0x150554: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x150554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x150558: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x150558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x15055c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15055cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x150560: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x150560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x150564: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x150564u;
    {
        const bool branch_taken_0x150564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150564u;
        // 0x150568: 0xa3829b48  sb          $v0, -0x64B8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941512), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150564) {
            ctx->pc = 0x150588u;
            goto label_150588;
        }
    }
    ctx->pc = 0x15056Cu;
    // 0x15056c: 0x0  nop
    ctx->pc = 0x15056cu;
    // NOP
label_150570:
    // 0x150570: 0x2031004  sllv        $v0, $v1, $s0
    ctx->pc = 0x150570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x150574: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150578: 0x93829b48  lbu         $v0, -0x64B8($gp)
    ctx->pc = 0x150578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941512)));
    // 0x15057c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15057cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x150580: 0xa3829b48  sb          $v0, -0x64B8($gp)
    ctx->pc = 0x150580u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941512), (uint8_t)GPR_U32(ctx, 2));
    // 0x150584: 0x0  nop
    ctx->pc = 0x150584u;
    // NOP
label_150588:
    // 0x150588: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x150588u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15058c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x15058cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x150590: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x150590u;
    {
        const bool branch_taken_0x150590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x150594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150590u;
        // 0x150594: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150590) {
            ctx->pc = 0x15053Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15053c;
        }
    }
    ctx->pc = 0x150598u;
    // 0x150598: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15059c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15059cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1505a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1505a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1505a4: 0x93829b48  lbu         $v0, -0x64B8($gp)
    ctx->pc = 0x1505a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941512)));
    // 0x1505a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1505A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1505ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505A8u;
        // 0x1505ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1505A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1505B0u;
}
