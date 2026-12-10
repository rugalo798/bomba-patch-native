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

// Function: sub_001EB8C0
// Address: 0x1eb8c0 - 0x1eb920
void sub_001EB8C0_0x1eb8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB8C0_0x1eb8c0");
#endif

    switch (ctx->pc) {
        case 0x1eb8ecu: goto label_1eb8ec;
        case 0x1eb8f4u: goto label_1eb8f4;
        case 0x1eb908u: goto label_1eb908;
        default: break;
    }

    ctx->pc = 0x1eb8c0u;

    // 0x1eb8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eb8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eb8c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eb8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eb8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eb8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eb8cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eb8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eb8d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eb8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb8d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb8d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eb8d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb8dc: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EB8DCu;
    {
        const bool branch_taken_0x1eb8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8DCu;
        // 0x1eb8e0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8dc) {
            ctx->pc = 0x1EB908u;
            goto label_1eb908;
        }
    }
    ctx->pc = 0x1EB8E4u;
    // 0x1eb8e4: 0xc040da6  jal         func_103698
    ctx->pc = 0x1EB8E4u;
    SET_GPR_U32(ctx, 31, 0x1EB8ECu);
    ctx->pc = 0x1EB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB8E4u;
    // 0x1eb8e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x1EB8E4u, 0x1EB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB8ECu;
label_1eb8ec:
    // 0x1eb8ec: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1EB8ECu;
    SET_GPR_U32(ctx, 31, 0x1EB8F4u);
    ctx->pc = 0x1EB8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB8ECu;
    // 0x1eb8f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1EB8ECu, 0x1EB8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB8F4u;
label_1eb8f4:
    // 0x1eb8f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eb8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb8f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eb8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb8fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1eb8fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb900: 0xc050048  jal         func_140120
    ctx->pc = 0x1EB900u;
    SET_GPR_U32(ctx, 31, 0x1EB908u);
    ctx->pc = 0x1EB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB900u;
    // 0x1eb904: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x1EB900u, 0x1EB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB908u;
label_1eb908:
    // 0x1eb908: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eb908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb90c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eb90cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb910: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eb910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb914: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb918: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB918u;
        // 0x1eb91c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB920u;
}
