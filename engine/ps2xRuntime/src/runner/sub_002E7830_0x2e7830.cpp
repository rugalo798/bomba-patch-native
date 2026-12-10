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

// Function: sub_002E7830
// Address: 0x2e7830 - 0x2e78d0
void sub_002E7830_0x2e7830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7830_0x2e7830");
#endif

    switch (ctx->pc) {
        case 0x2e7844u: goto label_2e7844;
        case 0x2e7898u: goto label_2e7898;
        case 0x2e78a0u: goto label_2e78a0;
        case 0x2e78a8u: goto label_2e78a8;
        case 0x2e78b8u: goto label_2e78b8;
        default: break;
    }

    ctx->pc = 0x2e7830u;

    // 0x2e7830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7838: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e783c: 0xc2e9034  jal         func_BA40D0
    ctx->pc = 0x2E783Cu;
    SET_GPR_U32(ctx, 31, 0x2E7844u);
    ctx->pc = 0x2E7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E783Cu;
    // 0x2e7840: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA40D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA40D0u, 0x2E783Cu, 0x2E7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7844u;
label_2e7844:
    // 0x2e7844: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2E7844u;
    {
        const bool branch_taken_0x2e7844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7844) {
            ctx->pc = 0x2E7848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7844u;
            // 0x2e7848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E78BCu;
            goto label_2e78bc;
        }
    }
    ctx->pc = 0x2E784Cu;
    // 0x2e784c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e784cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e7850: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e7850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e7854: 0x9044f752  lbu         $a0, -0x8AE($v0)
    ctx->pc = 0x2e7854u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7F752u));
    // 0x2e7858: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E7858u;
    {
        const bool branch_taken_0x2e7858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e7858) {
            ctx->pc = 0x2E785Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7858u;
            // 0x2e785c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E786Cu;
            goto label_2e786c;
        }
    }
    ctx->pc = 0x2E7860u;
    // 0x2e7860: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e7860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e7864: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e7864u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e7868: 0x2010  mfhi        $a0
    ctx->pc = 0x2e7868u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e786c:
    // 0x2e786c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e786cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e7870: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e7870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e7874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e7874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e7878: 0x2442dfc2  addiu       $v0, $v0, -0x203E
    ctx->pc = 0x2e7878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959042));
    // 0x2e787c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e787cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e7880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e7880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e7884: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2e7884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e7888: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E7888u;
    {
        const bool branch_taken_0x2e7888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7888) {
            ctx->pc = 0x2E788Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7888u;
            // 0x2e788c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E78A0u;
            goto label_2e78a0;
        }
    }
    ctx->pc = 0x2E7890u;
    // 0x2e7890: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7890u;
    SET_GPR_U32(ctx, 31, 0x2E7898u);
    ctx->pc = 0x2E7894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7890u;
    // 0x2e7894: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7890u, 0x2E7898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7898u;
label_2e7898:
    // 0x2e7898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7898u;
    {
        const bool branch_taken_0x2e7898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7898) {
            ctx->pc = 0x2E78A8u;
            goto label_2e78a8;
        }
    }
    ctx->pc = 0x2E78A0u;
label_2e78a0:
    // 0x2e78a0: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E78A0u;
    SET_GPR_U32(ctx, 31, 0x2E78A8u);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E78A0u, 0x2E78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E78A8u;
label_2e78a8:
    // 0x2e78a8: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e78a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e78ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e78acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e78b0: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E78B0u;
    SET_GPR_U32(ctx, 31, 0x2E78B8u);
    ctx->pc = 0x2E78B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E78B0u;
    // 0x2e78b4: 0x24a57790  addiu       $a1, $a1, 0x7790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E78B0u, 0x2E78B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E78B8u;
label_2e78b8:
    // 0x2e78b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e78bc:
    // 0x2e78bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e78bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e78c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e78c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e78c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E78C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E78C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E78C4u;
        // 0x2e78c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E78C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E78CCu;
    // 0x2e78cc: 0x0  nop
    ctx->pc = 0x2e78ccu;
    // NOP
    ctx->pc = 0x2e78d0u;
}
