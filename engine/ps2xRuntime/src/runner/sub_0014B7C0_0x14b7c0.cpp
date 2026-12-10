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

// Function: sub_0014B7C0
// Address: 0x14b7c0 - 0x14b880
void sub_0014B7C0_0x14b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B7C0_0x14b7c0");
#endif

    switch (ctx->pc) {
        case 0x14b7ecu: goto label_14b7ec;
        case 0x14b808u: goto label_14b808;
        case 0x14b828u: goto label_14b828;
        case 0x14b834u: goto label_14b834;
        default: break;
    }

    ctx->pc = 0x14b7c0u;

    // 0x14b7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14b7c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14b7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14b7c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b7cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b7d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14b7d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b7d4: 0x2a010005  slti        $at, $s0, 0x5
    ctx->pc = 0x14b7d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14b7d8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14B7D8u;
    {
        const bool branch_taken_0x14b7d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B7D8u;
        // 0x14b7dc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b7d8) {
            ctx->pc = 0x14B818u;
            goto label_14b818;
        }
    }
    ctx->pc = 0x14B7E0u;
    // 0x14b7e0: 0x92240019  lbu         $a0, 0x19($s1)
    ctx->pc = 0x14b7e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x14b7e4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b7e8: 0x246391c0  addiu       $v1, $v1, -0x6E40
    ctx->pc = 0x14b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939072));
label_14b7ec:
    // 0x14b7ec: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x14b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x14b7f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14b7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14b7f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b7f8: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B7F8u;
    {
        const bool branch_taken_0x14b7f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x14b7f8) {
            ctx->pc = 0x14B7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B7F8u;
            // 0x14b7fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B808u;
            goto label_14b808;
        }
    }
    ctx->pc = 0x14B800u;
    // 0x14b800: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14B800u;
    {
        const bool branch_taken_0x14b800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B800u;
        // 0x14b804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b800) {
            ctx->pc = 0x14B820u;
            goto label_14b820;
        }
    }
    ctx->pc = 0x14B808u;
label_14b808:
    // 0x14b808: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x14b808u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14b80c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14B80Cu;
    {
        const bool branch_taken_0x14b80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14b80c) {
            ctx->pc = 0x14B7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b7ec;
        }
    }
    ctx->pc = 0x14B814u;
    // 0x14b814: 0x0  nop
    ctx->pc = 0x14b814u;
    // NOP
label_14b818:
    // 0x14b818: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14b818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b81c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14b81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_14b820:
    // 0x14b820: 0xc05024c  jal         func_140930
    ctx->pc = 0x14B820u;
    SET_GPR_U32(ctx, 31, 0x14B828u);
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14B820u, 0x14B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B828u;
label_14b828:
    // 0x14b828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14b828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b82c: 0xc050248  jal         func_140920
    ctx->pc = 0x14B82Cu;
    SET_GPR_U32(ctx, 31, 0x14B834u);
    ctx->pc = 0x14B830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B82Cu;
    // 0x14b830: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14B82Cu, 0x14B834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B834u;
label_14b834:
    // 0x14b834: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x14b834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14b838: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x14b838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x14b83c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14b840: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x14b840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x14b844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14b844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14b848: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b84c: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x14b84cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b850: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B850u;
    {
        const bool branch_taken_0x14b850 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B850u;
        // 0x14b854: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b850) {
            ctx->pc = 0x14B860u;
            goto label_14b860;
        }
    }
    ctx->pc = 0x14B858u;
    // 0x14b858: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x14b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14b85c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14b85cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_14b860:
    // 0x14b860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14b860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b86c: 0x3e00008  jr          $ra
    ctx->pc = 0x14B86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B86Cu;
        // 0x14b870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B874u;
    // 0x14b874: 0x0  nop
    ctx->pc = 0x14b874u;
    // NOP
    // 0x14b878: 0x0  nop
    ctx->pc = 0x14b878u;
    // NOP
    // 0x14b87c: 0x0  nop
    ctx->pc = 0x14b87cu;
    // NOP
    ctx->pc = 0x14b880u;
}
