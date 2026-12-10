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

// Function: sub_00124E70
// Address: 0x124e70 - 0x124ed0
void sub_00124E70_0x124e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124E70_0x124e70");
#endif

    switch (ctx->pc) {
        case 0x124e94u: goto label_124e94;
        case 0x124eb0u: goto label_124eb0;
        default: break;
    }

    ctx->pc = 0x124e70u;

    // 0x124e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x124e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x124e74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x124e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x124e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x124e7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124e80: 0x858018  mult        $s0, $a0, $a1
    ctx->pc = 0x124e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x124e84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x124e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124e88: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x124e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x124e8c: 0xc04a2f4  jal         func_128BD0
    ctx->pc = 0x124E8Cu;
    SET_GPR_U32(ctx, 31, 0x124E94u);
    ctx->pc = 0x124E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E8Cu;
    // 0x124e90: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128BD0u, 0x124E8Cu, 0x124E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E94u;
label_124e94:
    // 0x124e94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x124e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124e98: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x124E98u;
    {
        const bool branch_taken_0x124e98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x124e98) {
            ctx->pc = 0x124EB0u;
            goto label_124eb0;
        }
    }
    ctx->pc = 0x124EA0u;
    // 0x124ea0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x124ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x124ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124ea8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x124EA8u;
    SET_GPR_U32(ctx, 31, 0x124EB0u);
    ctx->pc = 0x124EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124EA8u;
    // 0x124eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x124EA8u, 0x124EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124EB0u;
label_124eb0:
    // 0x124eb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x124eb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124eb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x124eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124eb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x124eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124ebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x124EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124EC0u;
        // 0x124ec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124EC8u;
    // 0x124ec8: 0x0  nop
    ctx->pc = 0x124ec8u;
    // NOP
    // 0x124ecc: 0x0  nop
    ctx->pc = 0x124eccu;
    // NOP
    ctx->pc = 0x124ed0u;
}
