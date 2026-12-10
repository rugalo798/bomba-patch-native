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

// Function: sub_00126400
// Address: 0x126400 - 0x126460
void sub_00126400_0x126400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126400_0x126400");
#endif

    switch (ctx->pc) {
        case 0x12642cu: goto label_12642c;
        case 0x126440u: goto label_126440;
        default: break;
    }

    ctx->pc = 0x126400u;

    // 0x126400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x126400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x126404: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x126404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x126408: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x126408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12640c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12640cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x126410: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x126410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126414: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126418: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x126418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12641c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12641cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126420: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x126420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x126424: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x126424u;
    SET_GPR_U32(ctx, 31, 0x12642Cu);
    ctx->pc = 0x126428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126424u;
    // 0x126428: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x126424u, 0x12642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12642Cu;
label_12642c:
    // 0x12642c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x12642cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x126430: 0xafb20044  sw          $s2, 0x44($sp)
    ctx->pc = 0x126430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 18));
    // 0x126434: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x126434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x126438: 0xc0414d8  jal         func_105360
    ctx->pc = 0x126438u;
    SET_GPR_U32(ctx, 31, 0x126440u);
    ctx->pc = 0x12643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126438u;
    // 0x12643c: 0xafb00054  sw          $s0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x126438u, 0x126440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126440u;
label_126440:
    // 0x126440: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x126440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126444: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x126444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12644c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12644cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126450: 0x3e00008  jr          $ra
    ctx->pc = 0x126450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126450u;
        // 0x126454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126458u;
    // 0x126458: 0x0  nop
    ctx->pc = 0x126458u;
    // NOP
    // 0x12645c: 0x0  nop
    ctx->pc = 0x12645cu;
    // NOP
    ctx->pc = 0x126460u;
}
