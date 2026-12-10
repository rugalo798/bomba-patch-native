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

// Function: sub_00201A80
// Address: 0x201a80 - 0x201af0
void sub_00201A80_0x201a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201A80_0x201a80");
#endif

    switch (ctx->pc) {
        case 0x201aa8u: goto label_201aa8;
        case 0x201ac4u: goto label_201ac4;
        default: break;
    }

    ctx->pc = 0x201a80u;

    // 0x201a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x201a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x201a84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201a88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x201a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x201a8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x201a90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x201a90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201a98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x201a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201a9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x201a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201aa0: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x201AA0u;
    SET_GPR_U32(ctx, 31, 0x201AA8u);
    ctx->pc = 0x201AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201AA0u;
    // 0x201aa4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x201AA0u, 0x201AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201AA8u;
label_201aa8:
    // 0x201aa8: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x201aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x201aac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x201aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x201ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ab4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x201ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ab8: 0x24e773a0  addiu       $a3, $a3, 0x73A0
    ctx->pc = 0x201ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29600));
    // 0x201abc: 0xc096b00  jal         func_25AC00
    ctx->pc = 0x201ABCu;
    SET_GPR_U32(ctx, 31, 0x201AC4u);
    ctx->pc = 0x201AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201ABCu;
    // 0x201ac0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AC00u, 0x201ABCu, 0x201AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201AC4u;
label_201ac4:
    // 0x201ac4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x201AC4u;
    {
        const bool branch_taken_0x201ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x201ac4) {
            ctx->pc = 0x201AD8u;
            goto label_201ad8;
        }
    }
    ctx->pc = 0x201ACCu;
    // 0x201acc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x201accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x201ad0: 0x246373a0  addiu       $v1, $v1, 0x73A0
    ctx->pc = 0x201ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29600));
    // 0x201ad4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x201ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_201ad8:
    // 0x201ad8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x201ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201adc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x201adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201ae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x201AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201AE8u;
        // 0x201aec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201AF0u;
}
