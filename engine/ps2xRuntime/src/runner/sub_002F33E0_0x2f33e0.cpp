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

// Function: sub_002F33E0
// Address: 0x2f33e0 - 0x2f3450
void sub_002F33E0_0x2f33e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F33E0_0x2f33e0");
#endif

    switch (ctx->pc) {
        case 0x2f3408u: goto label_2f3408;
        case 0x2f3440u: goto label_2f3440;
        default: break;
    }

    ctx->pc = 0x2f33e0u;

    // 0x2f33e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f33e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f33e4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f33e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f33e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f33e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f33ec: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F33ECu;
    {
        const bool branch_taken_0x2f33ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F33F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F33ECu;
        // 0x2f33f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f33ec) {
            ctx->pc = 0x2F3408u;
            goto label_2f3408;
        }
    }
    ctx->pc = 0x2F33F4u;
    // 0x2f33f4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f33f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f33f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f33f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f33fc: 0x0  nop
    ctx->pc = 0x2f33fcu;
    // NOP
    // 0x2f3400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3400u;
    {
        const bool branch_taken_0x2f3400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3400u;
        // 0x2f3404: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3400) {
            ctx->pc = 0x2F340Cu;
            goto label_2f340c;
        }
    }
    ctx->pc = 0x2F3408u;
label_2f3408:
    // 0x2f3408: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f3408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f340c:
    // 0x2f340c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f340cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f3410: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3414: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f3414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f3418: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f3418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f341c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f341cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f3420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3424: 0x90430012  lbu         $v1, 0x12($v0)
    ctx->pc = 0x2f3424u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f3428: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x2f3428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f342c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2f342cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2f3430: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2f3430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2f3434: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2f3434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f3438: 0xc0acf70  jal         func_2B3DC0
    ctx->pc = 0x2F3438u;
    SET_GPR_U32(ctx, 31, 0x2F3440u);
    ctx->pc = 0x2F343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3438u;
    // 0x2f343c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3DC0u, 0x2F3438u, 0x2F3440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3440u;
label_2f3440:
    // 0x2f3440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3444: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f3444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3448: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3448u;
        // 0x2f344c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3450u;
}
