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

// Function: sub_00178A70
// Address: 0x178a70 - 0x178ad0
void sub_00178A70_0x178a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178A70_0x178a70");
#endif

    switch (ctx->pc) {
        case 0x178a94u: goto label_178a94;
        case 0x178aa0u: goto label_178aa0;
        case 0x178ab4u: goto label_178ab4;
        default: break;
    }

    ctx->pc = 0x178a70u;

    // 0x178a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x178a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x178a74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x178a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x178a78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x178a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x178a7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178a80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x178a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178a88: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x178a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a8c: 0xc050250  jal         func_140940
    ctx->pc = 0x178A8Cu;
    SET_GPR_U32(ctx, 31, 0x178A94u);
    ctx->pc = 0x178A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A8Cu;
    // 0x178a90: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178A8Cu, 0x178A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A94u;
label_178a94:
    // 0x178a94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a98: 0xc050250  jal         func_140940
    ctx->pc = 0x178A98u;
    SET_GPR_U32(ctx, 31, 0x178AA0u);
    ctx->pc = 0x178A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A98u;
    // 0x178a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x178A98u, 0x178AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AA0u;
label_178aa0:
    // 0x178aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x178aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178aa4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x178aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178aa8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x178aa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178aac: 0xc052afc  jal         func_14ABF0
    ctx->pc = 0x178AACu;
    SET_GPR_U32(ctx, 31, 0x178AB4u);
    ctx->pc = 0x178AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178AACu;
    // 0x178ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14ABF0u, 0x178AACu, 0x178AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AB4u;
label_178ab4:
    // 0x178ab4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x178ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178ab8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178ab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178abc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178abcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178ac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x178AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AC4u;
        // 0x178ac8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178ACCu;
    // 0x178acc: 0x0  nop
    ctx->pc = 0x178accu;
    // NOP
    ctx->pc = 0x178ad0u;
}
