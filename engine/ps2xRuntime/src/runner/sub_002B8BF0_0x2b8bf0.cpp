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

// Function: sub_002B8BF0
// Address: 0x2b8bf0 - 0x2b8c40
void sub_002B8BF0_0x2b8bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8BF0_0x2b8bf0");
#endif

    switch (ctx->pc) {
        case 0x2b8c10u: goto label_2b8c10;
        case 0x2b8c20u: goto label_2b8c20;
        case 0x2b8c28u: goto label_2b8c28;
        default: break;
    }

    ctx->pc = 0x2b8bf0u;

    // 0x2b8bf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b8bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b8bf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b8bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b8bf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b8bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b8bfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8c00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b8c00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8c04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b8c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8c08: 0xc0740f4  jal         func_1D03D0
    ctx->pc = 0x2B8C08u;
    SET_GPR_U32(ctx, 31, 0x2B8C10u);
    ctx->pc = 0x2B8C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C08u;
    // 0x2b8c0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D03D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D03D0u, 0x2B8C08u, 0x2B8C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C10u;
label_2b8c10:
    // 0x2b8c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b8c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8c14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b8c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8c18: 0xc074134  jal         func_1D04D0
    ctx->pc = 0x2B8C18u;
    SET_GPR_U32(ctx, 31, 0x2B8C20u);
    ctx->pc = 0x2B8C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C18u;
    // 0x2b8c1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D04D0u, 0x2B8C18u, 0x2B8C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C20u;
label_2b8c20:
    // 0x2b8c20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2B8C20u;
    SET_GPR_U32(ctx, 31, 0x2B8C28u);
    ctx->pc = 0x2B8C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C20u;
    // 0x2b8c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2B8C20u, 0x2B8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C28u;
label_2b8c28:
    // 0x2b8c28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b8c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b8c2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b8c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b8c30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8c34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8c38: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C38u;
        // 0x2b8c3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8C40u;
}
