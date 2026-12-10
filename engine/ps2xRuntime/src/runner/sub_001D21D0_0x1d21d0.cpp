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

// Function: sub_001D21D0
// Address: 0x1d21d0 - 0x1d2230
void sub_001D21D0_0x1d21d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D21D0_0x1d21d0");
#endif

    switch (ctx->pc) {
        case 0x1d21fcu: goto label_1d21fc;
        case 0x1d2214u: goto label_1d2214;
        default: break;
    }

    ctx->pc = 0x1d21d0u;

    // 0x1d21d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d21d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d21d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d21d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d21d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d21d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d21dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d21dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d21e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d21e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d21e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d21e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d21e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d21e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d21ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d21ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d21f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d21f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d21f4: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D21F4u;
    SET_GPR_U32(ctx, 31, 0x1D21FCu);
    ctx->pc = 0x1D21F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D21F4u;
    // 0x1d21f8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D21F4u, 0x1D21FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D21FCu;
label_1d21fc:
    // 0x1d21fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d21fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2200: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2204: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d2204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2208: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d2208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d220c: 0xc0747f8  jal         func_1D1FE0
    ctx->pc = 0x1D220Cu;
    SET_GPR_U32(ctx, 31, 0x1D2214u);
    ctx->pc = 0x1D2210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D220Cu;
    // 0x1d2210: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FE0u, 0x1D220Cu, 0x1D2214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2214u;
label_1d2214:
    // 0x1d2214: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d2214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2218: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d2218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d221c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d221cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2228: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2228u;
        // 0x1d222c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2230u;
}
