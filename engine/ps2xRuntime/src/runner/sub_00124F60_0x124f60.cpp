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

// Function: sub_00124F60
// Address: 0x124f60 - 0x124f90
void sub_00124F60_0x124f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124F60_0x124f60");
#endif

    ctx->pc = 0x124f60u;

    // 0x124f60: 0x9483001a  lhu         $v1, 0x1A($a0)
    ctx->pc = 0x124f60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x124f64: 0x24020a00  addiu       $v0, $zero, 0xA00
    ctx->pc = 0x124f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x124f68: 0x31d7c  dsll32      $v1, $v1, 21
    ctx->pc = 0x124f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 21));
    // 0x124f6c: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x124f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x124f70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x124f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x124f74: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x124f74u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x124f78: 0x1012  mflo        $v0
    ctx->pc = 0x124f78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x124f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x124F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124F84u;
    // 0x124f84: 0x0  nop
    ctx->pc = 0x124f84u;
    // NOP
    // 0x124f88: 0x0  nop
    ctx->pc = 0x124f88u;
    // NOP
    // 0x124f8c: 0x0  nop
    ctx->pc = 0x124f8cu;
    // NOP
    ctx->pc = 0x124f90u;
}
