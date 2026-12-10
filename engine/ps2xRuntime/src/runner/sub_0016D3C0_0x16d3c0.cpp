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

// Function: sub_0016D3C0
// Address: 0x16d3c0 - 0x16d410
void sub_0016D3C0_0x16d3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D3C0_0x16d3c0");
#endif

    switch (ctx->pc) {
        case 0x16d3dcu: goto label_16d3dc;
        default: break;
    }

    ctx->pc = 0x16d3c0u;

    // 0x16d3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d3c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d3c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16d3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d3cc: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x16D3CCu;
    {
        const bool branch_taken_0x16d3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3CCu;
        // 0x16d3d0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d3cc) {
            ctx->pc = 0x16D400u;
            goto label_16d400;
        }
    }
    ctx->pc = 0x16D3D4u;
    // 0x16d3d4: 0xc05b5a0  jal         func_16D680
    ctx->pc = 0x16D3D4u;
    SET_GPR_U32(ctx, 31, 0x16D3DCu);
    ctx->pc = 0x16D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D680u, 0x16D3D4u, 0x16D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D3DCu;
label_16d3dc:
    // 0x16d3dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16d3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d3e0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x16d3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x16d3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d3e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d3ec: 0x24060238  addiu       $a2, $zero, 0x238
    ctx->pc = 0x16d3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x16d3f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d3f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d3f4: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16D3F4u;
    ctx->pc = 0x16D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D3F4u;
    // 0x16d3f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16D3FCu;
    // 0x16d3fc: 0x0  nop
    ctx->pc = 0x16d3fcu;
    // NOP
label_16d400:
    // 0x16d400: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d400u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d404: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16d404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d408: 0x3e00008  jr          $ra
    ctx->pc = 0x16D408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D408u;
        // 0x16d40c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D410u;
}
