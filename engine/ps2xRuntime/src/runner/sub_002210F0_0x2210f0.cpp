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

// Function: sub_002210F0
// Address: 0x2210f0 - 0x221160
void sub_002210F0_0x2210f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002210F0_0x2210f0");
#endif

    switch (ctx->pc) {
        case 0x221100u: goto label_221100;
        case 0x221114u: goto label_221114;
        case 0x221128u: goto label_221128;
        case 0x22113cu: goto label_22113c;
        default: break;
    }

    ctx->pc = 0x2210f0u;

    // 0x2210f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2210f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2210f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2210f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2210f8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2210F8u;
    SET_GPR_U32(ctx, 31, 0x221100u);
    ctx->pc = 0x2210FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2210F8u;
    // 0x2210fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2210F8u, 0x221100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221100u;
label_221100:
    // 0x221100: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221104: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221104u;
    {
        const bool branch_taken_0x221104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221104) {
            ctx->pc = 0x221108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221104u;
            // 0x221108: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221114u;
            goto label_221114;
        }
    }
    ctx->pc = 0x22110Cu;
    // 0x22110c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22110Cu;
    {
        const bool branch_taken_0x22110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22110Cu;
        // 0x221110: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22110c) {
            ctx->pc = 0x221120u;
            goto label_221120;
        }
    }
    ctx->pc = 0x221114u;
label_221114:
    // 0x221114: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221114u;
    {
        const bool branch_taken_0x221114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221114) {
            ctx->pc = 0x221118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221114u;
            // 0x221118: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221120u;
            goto label_221120;
        }
    }
    ctx->pc = 0x22111Cu;
    // 0x22111c: 0x24507980  addiu       $s0, $v0, 0x7980
    ctx->pc = 0x22111cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_221120:
    // 0x221120: 0xc08a010  jal         func_228040
    ctx->pc = 0x221120u;
    SET_GPR_U32(ctx, 31, 0x221128u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221120u, 0x221128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221128u;
label_221128:
    // 0x221128: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22112c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22112Cu;
    {
        const bool branch_taken_0x22112c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22112c) {
            ctx->pc = 0x22113Cu;
            goto label_22113c;
        }
    }
    ctx->pc = 0x221134u;
    // 0x221134: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221134u;
    {
        const bool branch_taken_0x221134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221134u;
        // 0x221138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221134) {
            ctx->pc = 0x221148u;
            goto label_221148;
        }
    }
    ctx->pc = 0x22113Cu;
label_22113c:
    // 0x22113c: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22113Cu;
    {
        const bool branch_taken_0x22113c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22113c) {
            ctx->pc = 0x221140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22113Cu;
            // 0x221140: 0x26026246  addiu       $v0, $s0, 0x6246 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25158));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221148u;
            goto label_221148;
        }
    }
    ctx->pc = 0x221144u;
    // 0x221144: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x221144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_221148:
    // 0x221148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22114c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22114cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221150: 0x3e00008  jr          $ra
    ctx->pc = 0x221150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221150u;
        // 0x221154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221158u;
    // 0x221158: 0x0  nop
    ctx->pc = 0x221158u;
    // NOP
    // 0x22115c: 0x0  nop
    ctx->pc = 0x22115cu;
    // NOP
    ctx->pc = 0x221160u;
}
