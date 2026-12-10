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

// Function: sub_0023B550
// Address: 0x23b550 - 0x23b5c0
void sub_0023B550_0x23b550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B550_0x23b550");
#endif

    switch (ctx->pc) {
        case 0x0023b5b0u: goto label_0023b5b0;
        case 0x23b56cu: goto label_23b56c;
        case 0x23b574u: goto label_23b574;
        case 0x23b584u: goto label_23b584;
        default: break;
    }

    ctx->pc = 0x23b550u;

    // 0x23b550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23b550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23b554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23b554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23b558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b55c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b560: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b564: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x23b564u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x23b568: 0x26101370  addiu       $s0, $s0, 0x1370
    ctx->pc = 0x23b568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4976));
label_23b56c:
    // 0x23b56c: 0xc08ecd0  jal         func_23B340
    ctx->pc = 0x23B56Cu;
    SET_GPR_U32(ctx, 31, 0x23B574u);
    ctx->pc = 0x23B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B56Cu;
    // 0x23b570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B340u, 0x23B56Cu, 0x23B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B574u;
label_23b574:
    // 0x23b574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b578: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23b578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b57c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x23B57Cu;
    SET_GPR_U32(ctx, 31, 0x23B584u);
    ctx->pc = 0x23B580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B57Cu;
    // 0x23b580: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x23B57Cu, 0x23B584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B584u;
label_23b584:
    // 0x23b584: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23b584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23b588: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x23b588u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23b58c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23B58Cu;
    {
        const bool branch_taken_0x23b58c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B58Cu;
        // 0x23b590: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b58c) {
            ctx->pc = 0x23B56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b56c;
        }
    }
    ctx->pc = 0x23B594u;
    // 0x23b594: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23b594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b59c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23B5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5A0u;
        // 0x23b5a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B5A8u;
    // 0x23b5a8: 0x0  nop
    ctx->pc = 0x23b5a8u;
    // NOP
    // 0x23b5ac: 0x0  nop
    ctx->pc = 0x23b5acu;
    // NOP
label_0023b5b0:
    // 0x23b5b0: 0x80a9d7c  j           func_2A75F0
    ctx->pc = 0x23B5B0u;
    ctx->pc = 0x2A75F0u;
    sub_002A75F0_0x2a75f0(rdram, ctx, runtime); return;
    ctx->pc = 0x23B5B8u;
    // 0x23b5b8: 0x0  nop
    ctx->pc = 0x23b5b8u;
    // NOP
    // 0x23b5bc: 0x0  nop
    ctx->pc = 0x23b5bcu;
    // NOP
    ctx->pc = 0x23b5c0u;
}
