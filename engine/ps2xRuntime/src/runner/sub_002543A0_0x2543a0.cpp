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

// Function: sub_002543A0
// Address: 0x2543a0 - 0x254440
void sub_002543A0_0x2543a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002543A0_0x2543a0");
#endif

    switch (ctx->pc) {
        case 0x2543f0u: goto label_2543f0;
        case 0x254400u: goto label_254400;
        default: break;
    }

    ctx->pc = 0x2543a0u;

    // 0x2543a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2543a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2543a4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2543a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2543a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2543a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2543ac: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2543acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2543b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2543b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2543b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2543b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2543b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2543b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2543bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2543bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2543c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2543c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2543c4: 0x2442cc04  addiu       $v0, $v0, -0x33FC
    ctx->pc = 0x2543c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953988));
    // 0x2543c8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2543c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2543cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2543ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2543d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2543d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2543d4: 0x2463cc08  addiu       $v1, $v1, -0x33F8
    ctx->pc = 0x2543d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953992));
    // 0x2543d8: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x2543d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2543dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2543dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2543e0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x2543e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2543e4: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2543e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2543e8: 0xc05024c  jal         func_140930
    ctx->pc = 0x2543E8u;
    SET_GPR_U32(ctx, 31, 0x2543F0u);
    ctx->pc = 0x2543ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2543E8u;
    // 0x2543ec: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x2543E8u, 0x2543F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2543F0u;
label_2543f0:
    // 0x2543f0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2543f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2543f4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2543f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2543f8: 0xc050248  jal         func_140920
    ctx->pc = 0x2543F8u;
    SET_GPR_U32(ctx, 31, 0x254400u);
    ctx->pc = 0x2543FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2543F8u;
    // 0x2543fc: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x2543F8u, 0x254400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254400u;
label_254400:
    // 0x254400: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x254400u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x254404: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x254404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x254408: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x254408u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x25440c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x25440cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x254410: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x254410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254414: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x254414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254418: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x254418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25441c: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x25441cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x254420: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x254420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x254424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254428: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x254428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25442c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25442cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254430: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x254430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254434: 0x3e00008  jr          $ra
    ctx->pc = 0x254434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254434u;
        // 0x254438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25443Cu;
    // 0x25443c: 0x0  nop
    ctx->pc = 0x25443cu;
    // NOP
    ctx->pc = 0x254440u;
}
