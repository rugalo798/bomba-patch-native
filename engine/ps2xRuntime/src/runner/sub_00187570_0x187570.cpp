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

// Function: sub_00187570
// Address: 0x187570 - 0x1875f0
void sub_00187570_0x187570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187570_0x187570");
#endif

    switch (ctx->pc) {
        case 0x187598u: goto label_187598;
        default: break;
    }

    ctx->pc = 0x187570u;

    // 0x187570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x187574: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x187578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18757c: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x18757cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x187580: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x187580u;
    {
        const bool branch_taken_0x187580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x187580) {
            ctx->pc = 0x1875D8u;
            goto label_1875d8;
        }
    }
    ctx->pc = 0x187588u;
    // 0x187588: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x187588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18758c: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x18758cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x187590: 0xc053d08  jal         func_14F420
    ctx->pc = 0x187590u;
    SET_GPR_U32(ctx, 31, 0x187598u);
    ctx->pc = 0x187594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187590u;
    // 0x187594: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x187590u, 0x187598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187598u;
label_187598:
    // 0x187598: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x187598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18759c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18759Cu;
    {
        const bool branch_taken_0x18759c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1875A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18759Cu;
        // 0x1875a0: 0xac62fbb0  sw          $v0, -0x450($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18759c) {
            ctx->pc = 0x1875D8u;
            goto label_1875d8;
        }
    }
    ctx->pc = 0x1875A4u;
    // 0x1875a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1875a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1875a8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1875a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1875ac: 0x8c66fbb0  lw          $a2, -0x450($v1)
    ctx->pc = 0x1875acu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1875b0: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1875b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1875b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1875b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1875b8: 0xa0c00007  sb          $zero, 0x7($a2)
    ctx->pc = 0x1875b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1875bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1875bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1875c0: 0x8ca5fbb0  lw          $a1, -0x450($a1)
    ctx->pc = 0x1875c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1875c4: 0xa0a0000b  sb          $zero, 0xB($a1)
    ctx->pc = 0x1875c4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1875c8: 0x8c84fbb0  lw          $a0, -0x450($a0)
    ctx->pc = 0x1875c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1875cc: 0xa080000f  sb          $zero, 0xF($a0)
    ctx->pc = 0x1875ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x1875d0: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x1875d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1875d4: 0xa0600013  sb          $zero, 0x13($v1)
    ctx->pc = 0x1875d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
label_1875d8:
    // 0x1875d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1875d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1875dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1875DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1875E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1875DCu;
        // 0x1875e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1875DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1875E4u;
    // 0x1875e4: 0x0  nop
    ctx->pc = 0x1875e4u;
    // NOP
    // 0x1875e8: 0x0  nop
    ctx->pc = 0x1875e8u;
    // NOP
    // 0x1875ec: 0x0  nop
    ctx->pc = 0x1875ecu;
    // NOP
    ctx->pc = 0x1875f0u;
}
