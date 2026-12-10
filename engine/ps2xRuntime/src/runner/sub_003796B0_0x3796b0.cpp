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

// Function: sub_003796B0
// Address: 0x3796b0 - 0x3796c0
void sub_003796B0_0x3796b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003796B0_0x3796b0");
#endif

    ctx->pc = 0x3796b0u;

    // 0x3796b0: 0x10024  and         $zero, $zero, $at
    ctx->pc = 0x3796b0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) & GPR_U64(ctx, 1));
    // 0x3796b4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x3796b4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x3796b8: 0x0  nop
    ctx->pc = 0x3796b8u;
    // NOP
    // 0x3796bc: 0x0  nop
    ctx->pc = 0x3796bcu;
    // NOP
    ctx->pc = 0x3796c0u;
}
