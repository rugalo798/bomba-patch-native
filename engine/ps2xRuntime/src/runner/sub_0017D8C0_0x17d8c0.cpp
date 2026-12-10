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

// Function: sub_0017D8C0
// Address: 0x17d8c0 - 0x17d920
void sub_0017D8C0_0x17d8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D8C0_0x17d8c0");
#endif

    switch (ctx->pc) {
        case 0x17d8f4u: goto label_17d8f4;
        case 0x17d908u: goto label_17d908;
        default: break;
    }

    ctx->pc = 0x17d8c0u;

    // 0x17d8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17d8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17d8c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17d8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17d8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d8cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d8d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17d8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d8d8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x17d8d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17d8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8e0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x17d8e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8e4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x17d8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d8e8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x17d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17d8ec: 0xc04f994  jal         func_13E650
    ctx->pc = 0x17D8ECu;
    SET_GPR_U32(ctx, 31, 0x17D8F4u);
    ctx->pc = 0x17D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D8ECu;
    // 0x17d8f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E650u, 0x17D8ECu, 0x17D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D8F4u;
label_17d8f4:
    // 0x17d8f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x17d8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17d8f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17d8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d8fc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x17d8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x17d900: 0xc04f980  jal         func_13E600
    ctx->pc = 0x17D900u;
    SET_GPR_U32(ctx, 31, 0x17D908u);
    ctx->pc = 0x17D904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D900u;
    // 0x17d904: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E600u, 0x17D900u, 0x17D908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D908u;
label_17d908:
    // 0x17d908: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17d908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d90c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d90cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d910: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d914: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d918: 0x3e00008  jr          $ra
    ctx->pc = 0x17D918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D918u;
        // 0x17d91c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D920u;
}
