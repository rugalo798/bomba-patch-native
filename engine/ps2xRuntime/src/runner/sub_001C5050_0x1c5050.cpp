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

// Function: sub_001C5050
// Address: 0x1c5050 - 0x1c5090
void sub_001C5050_0x1c5050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5050_0x1c5050");
#endif

    ctx->pc = 0x1c5050u;

    // 0x1c5050: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c5054: 0x2404c000  addiu       $a0, $zero, -0x4000
    ctx->pc = 0x1c5054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
    // 0x1c5058: 0xdc67a570  ld          $a3, -0x5A90($v1)
    ctx->pc = 0x1c5058u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x50A570u));
    // 0x1c505c: 0x3c050003  lui         $a1, 0x3
    ctx->pc = 0x1c505cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)3 << 16));
    // 0x1c5060: 0x70042389  pcpyld      $a0, $zero, $a0
    ctx->pc = 0x1c5060u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x1c5064: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x1c5064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x1c5068: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c5068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c506c: 0x70033389  pcpyld      $a2, $zero, $v1
    ctx->pc = 0x1c506cu;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1c5070: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x1c5070u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x1c5074: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c5078: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1c5078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1c507c: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x1c507cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1c5080: 0x34841001  ori         $a0, $a0, 0x1001
    ctx->pc = 0x1c5080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4097);
    // 0x1c5084: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5084u;
        // 0x1c5088: 0xfc64a570  sd          $a0, -0x5A90($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294944112), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C508Cu;
    // 0x1c508c: 0x0  nop
    ctx->pc = 0x1c508cu;
    // NOP
    ctx->pc = 0x1c5090u;
}
