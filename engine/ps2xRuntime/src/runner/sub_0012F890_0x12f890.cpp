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

// Function: sub_0012F890
// Address: 0x12f890 - 0x12f900
void sub_0012F890_0x12f890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F890_0x12f890");
#endif

    ctx->pc = 0x12f890u;

    // 0x12f890: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x12f890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x12f894: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f898: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f89c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f8a0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x12f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12f8a4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x12f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12f8a8: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x12f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12f8ac: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x12f8acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12f8b0: 0x41280a  movz        $a1, $v0, $at
    ctx->pc = 0x12f8b0u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x12f8b4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f8b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f8bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12f8c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x12f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x12f8c4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x12f8c4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12f8c8: 0x3810  mfhi        $a3
    ctx->pc = 0x12f8c8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x12f8cc: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x12f8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x12f8d0: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x12f8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x12f8d4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f8d8: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x12f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x12f8dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f8e0: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x12f8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x12f8e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f8e8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x12f8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12f8ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12f8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12f8f0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x12f8f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x12F8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F8F4u;
        // 0x12f8f8: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F8FCu;
    // 0x12f8fc: 0x0  nop
    ctx->pc = 0x12f8fcu;
    // NOP
    ctx->pc = 0x12f900u;
}
