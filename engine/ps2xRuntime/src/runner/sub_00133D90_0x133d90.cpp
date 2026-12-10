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

// Function: sub_00133D90
// Address: 0x133d90 - 0x133df0
void sub_00133D90_0x133d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133D90_0x133d90");
#endif

    switch (ctx->pc) {
        case 0x133dacu: goto label_133dac;
        default: break;
    }

    ctx->pc = 0x133d90u;

    // 0x133d90: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x133d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x133d94: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x133d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x133d98: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x133d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x133d9c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x133D9Cu;
    {
        const bool branch_taken_0x133d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133d9c) {
            ctx->pc = 0x133DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133D9Cu;
            // 0x133da0: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133DACu;
            goto label_133dac;
        }
    }
    ctx->pc = 0x133DA4u;
    // 0x133da4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x133DA4u;
    {
        const bool branch_taken_0x133da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133DA4u;
        // 0x133da8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133da4) {
            ctx->pc = 0x133DE8u;
            goto label_133de8;
        }
    }
    ctx->pc = 0x133DACu;
label_133dac:
    // 0x133dac: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x133dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x133db0: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x133db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x133db4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x133db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x133db8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x133db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x133dbc: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x133dbcu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x133dc0: 0x2810  mfhi        $a1
    ctx->pc = 0x133dc0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x133dc4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x133dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133dc8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x133dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x133dcc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x133dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133dd0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x133dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x133dd4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133dd8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x133dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x133ddc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x133ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x133de0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x133de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x133de4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x133de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_133de8:
    // 0x133de8: 0x3e00008  jr          $ra
    ctx->pc = 0x133DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133DF0u;
}
