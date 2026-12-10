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

// Function: sub_002DBCD0
// Address: 0x2dbcd0 - 0x2dbcf0
void sub_002DBCD0_0x2dbcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBCD0_0x2dbcd0");
#endif

    ctx->pc = 0x2dbcd0u;

    // 0x2dbcd0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x2dbcd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbcd4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x2dbcd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbcd8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2dbcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbcdc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2dbcdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbce0: 0x24a6ffff  addiu       $a2, $a1, -0x1
    ctx->pc = 0x2dbce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2dbce4: 0x80b70d8  j           func_2DC360
    ctx->pc = 0x2DBCE4u;
    ctx->pc = 0x2DBCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBCE4u;
    // 0x2dbce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC360u;
    sub_002DC360_0x2dc360(rdram, ctx, runtime); return;
    ctx->pc = 0x2DBCECu;
    // 0x2dbcec: 0x0  nop
    ctx->pc = 0x2dbcecu;
    // NOP
    ctx->pc = 0x2dbcf0u;
}
