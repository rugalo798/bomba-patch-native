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

// Function: sub_0016CEF8
// Address: 0x16cef8 - 0x16cf20
void sub_0016CEF8_0x16cef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CEF8_0x16cef8");
#endif

    ctx->pc = 0x16cef8u;

    // 0x16cef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16cef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16cefc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16cefcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16cf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16cf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16cf04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16cf04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf08: 0x24849f40  addiu       $a0, $a0, -0x60C0
    ctx->pc = 0x16cf08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942528));
    // 0x16cf0c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16cf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16cf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16cf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cf14: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16CF14u;
    ctx->pc = 0x16CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CF14u;
    // 0x16cf18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16CF1Cu;
    // 0x16cf1c: 0x0  nop
    ctx->pc = 0x16cf1cu;
    // NOP
    ctx->pc = 0x16cf20u;
}
