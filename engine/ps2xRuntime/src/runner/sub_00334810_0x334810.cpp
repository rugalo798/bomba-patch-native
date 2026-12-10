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

// Function: sub_00334810
// Address: 0x334810 - 0x334890
void sub_00334810_0x334810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334810_0x334810");
#endif

    switch (ctx->pc) {
        case 0x334854u: goto label_334854;
        case 0x334870u: goto label_334870;
        default: break;
    }

    ctx->pc = 0x334810u;

    // 0x334810: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x334814: 0x8c666ec8  lw          $a2, 0x6EC8($v1)
    ctx->pc = 0x334814u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5F6EC8u));
    // 0x334818: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x334818u;
    {
        const bool branch_taken_0x334818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x334818) {
            ctx->pc = 0x334854u;
            goto label_334854;
        }
    }
    ctx->pc = 0x334820u;
    // 0x334820: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x334824: 0x8c656ed0  lw          $a1, 0x6ED0($v1)
    ctx->pc = 0x334824u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5F6ED0u));
    // 0x334828: 0x85182a  slt         $v1, $a0, $a1
    ctx->pc = 0x334828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x33482c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x33482Cu;
    {
        const bool branch_taken_0x33482c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33482c) {
            ctx->pc = 0x334838u;
            goto label_334838;
        }
    }
    ctx->pc = 0x334834u;
    // 0x334834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x334834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334838:
    // 0x334838: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x334838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x33483c: 0x1200a  movz        $a0, $zero, $at
    ctx->pc = 0x33483cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x334840: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x334840u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x334844: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x334848: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x334848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x33484c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33484Cu;
    {
        const bool branch_taken_0x33484c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33484Cu;
        // 0x334850: 0xac646ecc  sw          $a0, 0x6ECC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28364), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33484c) {
            ctx->pc = 0x33485Cu;
            goto label_33485c;
        }
    }
    ctx->pc = 0x334854u;
label_334854:
    // 0x334854: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x334858: 0xac606ecc  sw          $zero, 0x6ECC($v1)
    ctx->pc = 0x334858u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5F6ECCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F6ECCu, _value); } while (0);
label_33485c:
    // 0x33485c: 0x3e00008  jr          $ra
    ctx->pc = 0x33485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334864u;
    // 0x334864: 0x0  nop
    ctx->pc = 0x334864u;
    // NOP
    // 0x334868: 0x0  nop
    ctx->pc = 0x334868u;
    // NOP
    // 0x33486c: 0x0  nop
    ctx->pc = 0x33486cu;
    // NOP
label_334870:
    // 0x334870: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x334874: 0xac646ec8  sw          $a0, 0x6EC8($v1)
    ctx->pc = 0x334874u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5F6EC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F6EC8u, _value); } while (0);
    // 0x334878: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x33487c: 0xac656ed0  sw          $a1, 0x6ED0($v1)
    ctx->pc = 0x33487cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5F6ED0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5F6ED0u, _value); } while (0);
    // 0x334880: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x334880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x334884: 0x3e00008  jr          $ra
    ctx->pc = 0x334884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334884u;
        // 0x334888: 0xac606ecc  sw          $zero, 0x6ECC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28364), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33488Cu;
    // 0x33488c: 0x0  nop
    ctx->pc = 0x33488cu;
    // NOP
    ctx->pc = 0x334890u;
}
