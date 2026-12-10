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

// Function: sub_00197960
// Address: 0x197960 - 0x1979e0
void sub_00197960_0x197960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197960_0x197960");
#endif

    switch (ctx->pc) {
        case 0x19798cu: goto label_19798c;
        case 0x1979a4u: goto label_1979a4;
        case 0x1979acu: goto label_1979ac;
        case 0x1979b4u: goto label_1979b4;
        case 0x1979bcu: goto label_1979bc;
        case 0x1979ccu: goto label_1979cc;
        case 0x1979d4u: goto label_1979d4;
        default: break;
    }

    ctx->pc = 0x197960u;

    // 0x197960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197964: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19796c: 0x8c64fd58  lw          $a0, -0x2A8($v1)
    ctx->pc = 0x19796cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197970: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x197970u;
    {
        const bool branch_taken_0x197970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x197970) {
            ctx->pc = 0x1979D4u;
            goto label_1979d4;
        }
    }
    ctx->pc = 0x197978u;
    // 0x197978: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x197978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19797c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19797Cu;
    {
        const bool branch_taken_0x19797c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19797c) {
            ctx->pc = 0x19798Cu;
            goto label_19798c;
        }
    }
    ctx->pc = 0x197984u;
    // 0x197984: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x197984u;
    {
        const bool branch_taken_0x197984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197984u;
        // 0x197988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197984) {
            ctx->pc = 0x1979D8u;
            goto label_1979d8;
        }
    }
    ctx->pc = 0x19798Cu;
label_19798c:
    // 0x19798c: 0x8c8300f0  lw          $v1, 0xF0($a0)
    ctx->pc = 0x19798cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x197990: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x197990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x197994: 0xa48300d2  sh          $v1, 0xD2($a0)
    ctx->pc = 0x197994u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 210), (uint16_t)GPR_U32(ctx, 3));
    // 0x197998: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x197998u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x19799c: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x19799Cu;
    SET_GPR_U32(ctx, 31, 0x1979A4u);
    ctx->pc = 0x1979A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19799Cu;
    // 0x1979a0: 0x244400d0  addiu       $a0, $v0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x19799Cu, 0x1979A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979A4u;
label_1979a4:
    // 0x1979a4: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1979A4u;
    SET_GPR_U32(ctx, 31, 0x1979ACu);
    ctx->pc = 0x1979A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1979A4u;
    // 0x1979a8: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1979A4u, 0x1979ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979ACu;
label_1979ac:
    // 0x1979ac: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x1979ACu;
    SET_GPR_U32(ctx, 31, 0x1979B4u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x1979ACu, 0x1979B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979B4u;
label_1979b4:
    // 0x1979b4: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1979B4u;
    SET_GPR_U32(ctx, 31, 0x1979BCu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1979B4u, 0x1979BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979BCu;
label_1979bc:
    // 0x1979bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1979bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1979c0: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x1979c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x1979c4: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x1979C4u;
    SET_GPR_U32(ctx, 31, 0x1979CCu);
    ctx->pc = 0x1979C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1979C4u;
    // 0x1979c8: 0x244400d0  addiu       $a0, $v0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x1979C4u, 0x1979CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979CCu;
label_1979cc:
    // 0x1979cc: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1979CCu;
    SET_GPR_U32(ctx, 31, 0x1979D4u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1979CCu, 0x1979D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979D4u;
label_1979d4:
    // 0x1979d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1979d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1979d8:
    // 0x1979d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1979D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1979DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979D8u;
        // 0x1979dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1979D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1979E0u;
}
