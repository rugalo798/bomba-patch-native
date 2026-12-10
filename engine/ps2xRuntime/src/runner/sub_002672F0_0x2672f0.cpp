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

// Function: sub_002672F0
// Address: 0x2672f0 - 0x267340
void sub_002672F0_0x2672f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002672F0_0x2672f0");
#endif

    switch (ctx->pc) {
        case 0x267300u: goto label_267300;
        case 0x267314u: goto label_267314;
        case 0x267334u: goto label_267334;
        default: break;
    }

    ctx->pc = 0x2672f0u;

    // 0x2672f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2672f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2672f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2672f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2672f8: 0xc050250  jal         func_140940
    ctx->pc = 0x2672F8u;
    SET_GPR_U32(ctx, 31, 0x267300u);
    ctx->pc = 0x2672FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2672F8u;
    // 0x2672fc: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2672F8u, 0x267300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267300u;
label_267300:
    // 0x267300: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x267300u;
    {
        const bool branch_taken_0x267300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x267300) {
            ctx->pc = 0x267334u;
            goto label_267334;
        }
    }
    ctx->pc = 0x267308u;
    // 0x267308: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x267308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x26730c: 0xc050cd4  jal         func_143350
    ctx->pc = 0x26730Cu;
    SET_GPR_U32(ctx, 31, 0x267314u);
    ctx->pc = 0x267310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26730Cu;
    // 0x267310: 0xafa4001c  sw          $a0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x26730Cu, 0x267314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267314u;
label_267314:
    // 0x267314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x267314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267318: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x267318u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x26731c: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x26731cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x267320: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x267320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267324: 0x24e77700  addiu       $a3, $a3, 0x7700
    ctx->pc = 0x267324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30464));
    // 0x267328: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x267328u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26732c: 0xc050ce0  jal         func_143380
    ctx->pc = 0x26732Cu;
    SET_GPR_U32(ctx, 31, 0x267334u);
    ctx->pc = 0x267330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26732Cu;
    // 0x267330: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143380u, 0x26732Cu, 0x267334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267334u;
label_267334:
    // 0x267334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267338: 0x3e00008  jr          $ra
    ctx->pc = 0x267338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267338u;
        // 0x26733c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267340u;
}
