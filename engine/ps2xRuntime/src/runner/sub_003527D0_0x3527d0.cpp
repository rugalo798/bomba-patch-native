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

// Function: sub_003527D0
// Address: 0x3527d0 - 0x352830
void sub_003527D0_0x3527d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003527D0_0x3527d0");
#endif

    switch (ctx->pc) {
        case 0x352804u: goto label_352804;
        case 0x352814u: goto label_352814;
        default: break;
    }

    ctx->pc = 0x3527d0u;

    // 0x3527d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3527d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3527d4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3527d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3527d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3527d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3527dc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3527dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3527e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3527e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3527e4: 0x24e77b28  addiu       $a3, $a3, 0x7B28
    ctx->pc = 0x3527e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31528));
    // 0x3527e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3527e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3527ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3527ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3527f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3527f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3527f4: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x3527f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x3527f8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x3527f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x3527fc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3527FCu;
    SET_GPR_U32(ctx, 31, 0x352804u);
    ctx->pc = 0x352800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3527FCu;
    // 0x352800: 0x24a52760  addiu       $a1, $a1, 0x2760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3527FCu, 0x352804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352804u;
label_352804:
    // 0x352804: 0xac50002c  sw          $s0, 0x2C($v0)
    ctx->pc = 0x352804u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 16));
    // 0x352808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x352808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35280c: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x35280Cu;
    SET_GPR_U32(ctx, 31, 0x352814u);
    ctx->pc = 0x352810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35280Cu;
    // 0x352810: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x35280Cu, 0x352814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352814u;
label_352814:
    // 0x352814: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x352814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x352818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35281c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35281cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352820: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x352820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352824: 0x3e00008  jr          $ra
    ctx->pc = 0x352824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352824u;
        // 0x352828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35282Cu;
    // 0x35282c: 0x0  nop
    ctx->pc = 0x35282cu;
    // NOP
    ctx->pc = 0x352830u;
}
