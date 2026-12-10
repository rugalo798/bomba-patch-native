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

// Function: sub_0013D310
// Address: 0x13d310 - 0x13d360
void sub_0013D310_0x13d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D310_0x13d310");
#endif

    ctx->pc = 0x13d310u;

    // 0x13d310: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d314: 0xdc65d9f8  ld          $a1, -0x2608($v1)
    ctx->pc = 0x13d314u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4DD9F8u));
    // 0x13d318: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x13d318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x13d31c: 0x834024  and         $t0, $a0, $v1
    ctx->pc = 0x13d31cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x13d320: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d324: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d328: 0xdc67d9f0  ld          $a3, -0x2610($v1)
    ctx->pc = 0x13d328u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x4DD9F0u));
    // 0x13d32c: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x13d32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x13d330: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x13d330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x13d334: 0x70033389  pcpyld      $a2, $zero, $v1
    ctx->pc = 0x13d334u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x13d338: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x13d338u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x13d33c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d340: 0xa82825  or          $a1, $a1, $t0
    ctx->pc = 0x13d340u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
    // 0x13d344: 0xfc65d9f8  sd          $a1, -0x2608($v1)
    ctx->pc = 0x13d344u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DD9F8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD9F8u, _value); } while (0);
    // 0x13d348: 0xe61824  and         $v1, $a3, $a2
    ctx->pc = 0x13d348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x13d34c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x13d34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x13d350: 0x3e00008  jr          $ra
    ctx->pc = 0x13D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D350u;
        // 0x13d354: 0xfc83d9f0  sd          $v1, -0x2610($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 4294957552), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D358u;
    // 0x13d358: 0x0  nop
    ctx->pc = 0x13d358u;
    // NOP
    // 0x13d35c: 0x0  nop
    ctx->pc = 0x13d35cu;
    // NOP
    ctx->pc = 0x13d360u;
}
