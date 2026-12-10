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

// Function: sub_00131A40
// Address: 0x131a40 - 0x131ac0
void sub_00131A40_0x131a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131A40_0x131a40");
#endif

    ctx->pc = 0x131a40u;

    // 0x131a40: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x131a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x131a44: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x131A44u;
    {
        const bool branch_taken_0x131a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x131a44) {
            ctx->pc = 0x131A88u;
            goto label_131a88;
        }
    }
    ctx->pc = 0x131A4Cu;
    // 0x131a4c: 0x8c86002c  lw          $a2, 0x2C($a0)
    ctx->pc = 0x131a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x131a50: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x131a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x131a54: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x131a54u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x131a58: 0xc5082b  sltu        $at, $a2, $a1
    ctx->pc = 0x131a58u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x131a5c: 0xa1300a  movz        $a2, $a1, $at
    ctx->pc = 0x131a5cu;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x131a60: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x131a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x131a64: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x131a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x131a68: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x131a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x131a6c: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x131a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x131a70: 0x2c630028  sltiu       $v1, $v1, 0x28
    ctx->pc = 0x131a70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x131a74: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131A74u;
    {
        const bool branch_taken_0x131a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x131a74) {
            ctx->pc = 0x131A84u;
            goto label_131a84;
        }
    }
    ctx->pc = 0x131A7Cu;
    // 0x131a7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x131a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131a80: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x131a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_131a84:
    // 0x131a84: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x131a84u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_131a88:
    // 0x131a88: 0x8c860034  lw          $a2, 0x34($a0)
    ctx->pc = 0x131a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x131a8c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x131a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x131a90: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x131a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x131a94: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x131a94u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x131a98: 0x1810  mfhi        $v1
    ctx->pc = 0x131a98u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x131a9c: 0xac830034  sw          $v1, 0x34($a0)
    ctx->pc = 0x131a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 3));
    // 0x131aa0: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x131aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x131aa4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x131aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131aa8: 0xac830038  sw          $v1, 0x38($a0)
    ctx->pc = 0x131aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
    // 0x131aac: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x131aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x131ab0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x131ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x131AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131AB4u;
        // 0x131ab8: 0xac830040  sw          $v1, 0x40($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131ABCu;
    // 0x131abc: 0x0  nop
    ctx->pc = 0x131abcu;
    // NOP
    ctx->pc = 0x131ac0u;
}
