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

// Function: sub_00165368
// Address: 0x165368 - 0x165390
void sub_00165368_0x165368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165368_0x165368");
#endif

    ctx->pc = 0x165368u;

    // 0x165368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16536c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16536cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x165374: 0x24470032  addiu       $a3, $v0, 0x32
    ctx->pc = 0x165374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x165378: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x165378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16537c: 0x24460030  addiu       $a2, $v0, 0x30
    ctx->pc = 0x16537cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x165380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165384: 0x80554aa  j           func_1552A8
    ctx->pc = 0x165384u;
    ctx->pc = 0x165388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165384u;
    // 0x165388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A8u;
    sub_001552A8_0x1552a8(rdram, ctx, runtime); return;
    ctx->pc = 0x16538Cu;
    // 0x16538c: 0x0  nop
    ctx->pc = 0x16538cu;
    // NOP
    ctx->pc = 0x165390u;
}
