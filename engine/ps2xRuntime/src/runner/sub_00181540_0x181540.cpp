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

// Function: sub_00181540
// Address: 0x181540 - 0x181580
void sub_00181540_0x181540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181540_0x181540");
#endif

    ctx->pc = 0x181540u;

    // 0x181540: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181544: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x181544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181548: 0x8c46fa50  lw          $a2, -0x5B0($v0)
    ctx->pc = 0x181548u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x18154c: 0x2408fff9  addiu       $t0, $zero, -0x7
    ctx->pc = 0x18154cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x181550: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181554: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x181554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181558: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18155c: 0xc83024  and         $a2, $a2, $t0
    ctx->pc = 0x18155cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
    // 0x181560: 0x8c47fa58  lw          $a3, -0x5A8($v0)
    ctx->pc = 0x181560u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965848)));
    // 0x181564: 0x34c60090  ori         $a2, $a2, 0x90
    ctx->pc = 0x181564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)144);
    // 0x181568: 0xac66fa50  sw          $a2, -0x5B0($v1)
    ctx->pc = 0x181568u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294965840), GPR_U32(ctx, 6));
    // 0x18156c: 0xe81824  and         $v1, $a3, $t0
    ctx->pc = 0x18156cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x181570: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181574: 0x34630090  ori         $v1, $v1, 0x90
    ctx->pc = 0x181574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)144);
    // 0x181578: 0x8062d7c  j           func_18B5F0
    ctx->pc = 0x181578u;
    ctx->pc = 0x18157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181578u;
    // 0x18157c: 0xac43fa58  sw          $v1, -0x5A8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294965848), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B5F0u, 0x181578u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181580u;
}
