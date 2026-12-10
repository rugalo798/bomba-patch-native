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

// Function: sub_00221160
// Address: 0x221160 - 0x2211d0
void sub_00221160_0x221160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221160_0x221160");
#endif

    switch (ctx->pc) {
        case 0x221170u: goto label_221170;
        case 0x221184u: goto label_221184;
        case 0x221198u: goto label_221198;
        case 0x2211acu: goto label_2211ac;
        default: break;
    }

    ctx->pc = 0x221160u;

    // 0x221160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221168: 0xc08a010  jal         func_228040
    ctx->pc = 0x221168u;
    SET_GPR_U32(ctx, 31, 0x221170u);
    ctx->pc = 0x22116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221168u;
    // 0x22116c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221168u, 0x221170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221170u;
label_221170:
    // 0x221170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221174: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221174u;
    {
        const bool branch_taken_0x221174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221174) {
            ctx->pc = 0x221178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221174u;
            // 0x221178: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221184u;
            goto label_221184;
        }
    }
    ctx->pc = 0x22117Cu;
    // 0x22117c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22117Cu;
    {
        const bool branch_taken_0x22117c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22117Cu;
        // 0x221180: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22117c) {
            ctx->pc = 0x221190u;
            goto label_221190;
        }
    }
    ctx->pc = 0x221184u;
label_221184:
    // 0x221184: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221184u;
    {
        const bool branch_taken_0x221184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221184) {
            ctx->pc = 0x221188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221184u;
            // 0x221188: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221190u;
            goto label_221190;
        }
    }
    ctx->pc = 0x22118Cu;
    // 0x22118c: 0x24507980  addiu       $s0, $v0, 0x7980
    ctx->pc = 0x22118cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_221190:
    // 0x221190: 0xc08a010  jal         func_228040
    ctx->pc = 0x221190u;
    SET_GPR_U32(ctx, 31, 0x221198u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221190u, 0x221198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221198u;
label_221198:
    // 0x221198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22119c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22119Cu;
    {
        const bool branch_taken_0x22119c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22119c) {
            ctx->pc = 0x2211ACu;
            goto label_2211ac;
        }
    }
    ctx->pc = 0x2211A4u;
    // 0x2211a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2211A4u;
    {
        const bool branch_taken_0x2211a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2211A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2211A4u;
        // 0x2211a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2211a4) {
            ctx->pc = 0x2211BCu;
            goto label_2211bc;
        }
    }
    ctx->pc = 0x2211ACu;
label_2211ac:
    // 0x2211ac: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2211ACu;
    {
        const bool branch_taken_0x2211ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2211ac) {
            ctx->pc = 0x2211B8u;
            goto label_2211b8;
        }
    }
    ctx->pc = 0x2211B4u;
    // 0x2211b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2211b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2211b8:
    // 0x2211b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2211b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2211bc:
    // 0x2211bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2211bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2211c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2211c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2211c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2211C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2211C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2211C4u;
        // 0x2211c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2211C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2211CCu;
    // 0x2211cc: 0x0  nop
    ctx->pc = 0x2211ccu;
    // NOP
    ctx->pc = 0x2211d0u;
}
