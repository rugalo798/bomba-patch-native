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

// Function: sub_00254440
// Address: 0x254440 - 0x2544e0
void sub_00254440_0x254440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254440_0x254440");
#endif

    switch (ctx->pc) {
        case 0x254494u: goto label_254494;
        case 0x2544a4u: goto label_2544a4;
        default: break;
    }

    ctx->pc = 0x254440u;

    // 0x254440: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x254440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x254444: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x254444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x254448: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x254448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25444c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x25444cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x254450: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x254450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x254454: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x254454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x254458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x254458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25445c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25445cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254464: 0x2442cc04  addiu       $v0, $v0, -0x33FC
    ctx->pc = 0x254464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953988));
    // 0x254468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25446c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x25446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x254470: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x254470u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254474: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254478: 0x2463cc08  addiu       $v1, $v1, -0x33F8
    ctx->pc = 0x254478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953992));
    // 0x25447c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25447cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254480: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x254480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x254484: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x254484u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x254488: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x254488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x25448c: 0xc05024c  jal         func_140930
    ctx->pc = 0x25448Cu;
    SET_GPR_U32(ctx, 31, 0x254494u);
    ctx->pc = 0x254490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25448Cu;
    // 0x254490: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x25448Cu, 0x254494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254494u;
label_254494:
    // 0x254494: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x254494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x254498: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x254498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25449c: 0xc050248  jal         func_140920
    ctx->pc = 0x25449Cu;
    SET_GPR_U32(ctx, 31, 0x2544A4u);
    ctx->pc = 0x2544A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25449Cu;
    // 0x2544a0: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x25449Cu, 0x2544A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2544A4u;
label_2544a4:
    // 0x2544a4: 0x86440002  lh          $a0, 0x2($s2)
    ctx->pc = 0x2544a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x2544a8: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2544a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2544ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2544acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2544b0: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x2544b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2544b4: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x2544b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2544b8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2544b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2544bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2544bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2544c0: 0xa0710000  sb          $s1, 0x0($v1)
    ctx->pc = 0x2544c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x2544c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2544c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2544c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2544c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2544cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2544ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2544d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2544d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2544d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2544d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2544d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2544D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2544DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544D8u;
        // 0x2544dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2544D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2544E0u;
}
