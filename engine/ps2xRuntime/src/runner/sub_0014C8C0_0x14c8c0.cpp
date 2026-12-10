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

// Function: sub_0014C8C0
// Address: 0x14c8c0 - 0x14c950
void sub_0014C8C0_0x14c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C8C0_0x14c8c0");
#endif

    switch (ctx->pc) {
        case 0x14c8dcu: goto label_14c8dc;
        case 0x14c8e8u: goto label_14c8e8;
        case 0x14c908u: goto label_14c908;
        case 0x14c934u: goto label_14c934;
        default: break;
    }

    ctx->pc = 0x14c8c0u;

    // 0x14c8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14c8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14c8c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14c8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14c8c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c8cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c8d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14c8d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c8d4: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C8D4u;
    SET_GPR_U32(ctx, 31, 0x14C8DCu);
    ctx->pc = 0x14C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8D4u;
    // 0x14c8d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C8D4u, 0x14C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8DCu;
label_14c8dc:
    // 0x14c8dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14c8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c8e0: 0xc050244  jal         func_140910
    ctx->pc = 0x14C8E0u;
    SET_GPR_U32(ctx, 31, 0x14C8E8u);
    ctx->pc = 0x14C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8E0u;
    // 0x14c8e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14C8E0u, 0x14C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8E8u;
label_14c8e8:
    // 0x14c8e8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14c8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14c8ec: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x14C8ECu;
    {
        const bool branch_taken_0x14c8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c8ec) {
            ctx->pc = 0x14C8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C8ECu;
            // 0x14c8f0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C934u;
            goto label_14c934;
        }
    }
    ctx->pc = 0x14C8F4u;
    // 0x14c8f4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14c8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14c8f8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C8F8u;
    {
        const bool branch_taken_0x14c8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c8f8) {
            ctx->pc = 0x14C908u;
            goto label_14c908;
        }
    }
    ctx->pc = 0x14C900u;
    // 0x14c900: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14C900u;
    {
        const bool branch_taken_0x14c900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C900u;
        // 0x14c904: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c900) {
            ctx->pc = 0x14C938u;
            goto label_14c938;
        }
    }
    ctx->pc = 0x14C908u;
label_14c908:
    // 0x14c908: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14c908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14c90c: 0x3223001f  andi        $v1, $s1, 0x1F
    ctx->pc = 0x14c90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)31);
    // 0x14c910: 0x24429190  addiu       $v0, $v0, -0x6E70
    ctx->pc = 0x14c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939024));
    // 0x14c914: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c918: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14c918u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c91c: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14c920: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x14c920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x14c924: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14c924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14c928: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14c928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14c92c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14C92Cu;
    {
        const bool branch_taken_0x14c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C92Cu;
        // 0x14c930: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c92c) {
            ctx->pc = 0x14C938u;
            goto label_14c938;
        }
    }
    ctx->pc = 0x14C934u;
label_14c934:
    // 0x14c934: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14c934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_14c938:
    // 0x14c938: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14c938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c93c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c940: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c944: 0x3e00008  jr          $ra
    ctx->pc = 0x14C944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C944u;
        // 0x14c948: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C94Cu;
    // 0x14c94c: 0x0  nop
    ctx->pc = 0x14c94cu;
    // NOP
    ctx->pc = 0x14c950u;
}
