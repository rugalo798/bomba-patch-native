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

// Function: sub_00126390
// Address: 0x126390 - 0x126400
void sub_00126390_0x126390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126390_0x126390");
#endif

    switch (ctx->pc) {
        case 0x1263c4u: goto label_1263c4;
        case 0x1263e4u: goto label_1263e4;
        default: break;
    }

    ctx->pc = 0x126390u;

    // 0x126390: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x126390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x126394: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x126394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x126398: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x126398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12639c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12639cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1263a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1263a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1263a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1263a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1263a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1263a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1263ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1263acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1263b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1263b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1263b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1263b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1263b8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1263b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1263bc: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x1263BCu;
    SET_GPR_U32(ctx, 31, 0x1263C4u);
    ctx->pc = 0x1263C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263BCu;
    // 0x1263c0: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x1263BCu, 0x1263C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263C4u;
label_1263c4:
    // 0x1263c4: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x1263c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x1263c8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1263c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1263cc: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x1263ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x1263d0: 0xafb30054  sw          $s3, 0x54($sp)
    ctx->pc = 0x1263d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 19));
    // 0x1263d4: 0xafb20058  sw          $s2, 0x58($sp)
    ctx->pc = 0x1263d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 18));
    // 0x1263d8: 0xafb1005c  sw          $s1, 0x5C($sp)
    ctx->pc = 0x1263d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 17));
    // 0x1263dc: 0xc041458  jal         func_105160
    ctx->pc = 0x1263DCu;
    SET_GPR_U32(ctx, 31, 0x1263E4u);
    ctx->pc = 0x1263E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263DCu;
    // 0x1263e0: 0xafb00064  sw          $s0, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105160u, 0x1263DCu, 0x1263E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1263E4u;
label_1263e4:
    // 0x1263e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1263e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1263e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1263e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1263ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1263ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1263f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1263f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1263f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1263f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1263f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1263F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1263FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1263F8u;
        // 0x1263fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1263F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126400u;
}
