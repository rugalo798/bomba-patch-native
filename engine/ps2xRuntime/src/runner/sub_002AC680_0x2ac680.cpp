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

// Function: sub_002AC680
// Address: 0x2ac680 - 0x2ac6f0
void sub_002AC680_0x2ac680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC680_0x2ac680");
#endif

    switch (ctx->pc) {
        case 0x2ac6a0u: goto label_2ac6a0;
        default: break;
    }

    ctx->pc = 0x2ac680u;

    // 0x2ac680: 0x82f7b18  j           func_BDEC60
    ctx->pc = 0x2AC680u;
    ctx->pc = 0xBDEC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC60u, 0x2AC680u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2AC688u;
    // 0x2ac688: 0x0  nop
    ctx->pc = 0x2ac688u;
    // NOP
    // 0x2ac68c: 0x0  nop
    ctx->pc = 0x2ac68cu;
    // NOP
    // 0x2ac690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ac690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ac694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ac694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ac698: 0xc2f88d8  jal         func_BE2360
    ctx->pc = 0x2AC698u;
    SET_GPR_U32(ctx, 31, 0x2AC6A0u);
    ctx->pc = 0xBE2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2360u, 0x2AC698u, 0x2AC6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC6A0u;
label_2ac6a0:
    // 0x2ac6a0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2ac6a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac6a4: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x2ac6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x2ac6a8: 0x30c5007f  andi        $a1, $a2, 0x7F
    ctx->pc = 0x2ac6a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2ac6ac: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x2ac6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x2ac6b0: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2ac6b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ac6b4: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x2ac6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2ac6b8: 0x0  nop
    ctx->pc = 0x2ac6b8u;
    // NOP
    // 0x2ac6bc: 0x1810  mfhi        $v1
    ctx->pc = 0x2ac6bcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ac6c0: 0x611c3  sra         $v0, $a2, 7
    ctx->pc = 0x2ac6c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 7));
    // 0x2ac6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ac6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac6c8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ac6c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ac6cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ac6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ac6d0: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x2ac6d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x2ac6d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ac6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac6d8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2ac6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ac6dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ac6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6E0u;
        // 0x2ac6e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC6E8u;
    // 0x2ac6e8: 0x0  nop
    ctx->pc = 0x2ac6e8u;
    // NOP
    // 0x2ac6ec: 0x0  nop
    ctx->pc = 0x2ac6ecu;
    // NOP
    ctx->pc = 0x2ac6f0u;
}
