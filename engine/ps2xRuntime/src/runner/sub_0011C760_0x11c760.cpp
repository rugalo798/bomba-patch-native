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

// Function: sub_0011C760
// Address: 0x11c760 - 0x11c7a0
void sub_0011C760_0x11c760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C760_0x11c760");
#endif

    ctx->pc = 0x11c760u;

    // 0x11c760: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11c760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c764: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x11c764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c768: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11c768u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11c76c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c76cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11c770: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11c770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11c774: 0x3c067ff0  lui         $a2, 0x7FF0
    ctx->pc = 0x11c774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32752 << 16));
    // 0x11c778: 0x42823  negu        $a1, $a0
    ctx->pc = 0x11c778u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x11c77c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c780: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11c780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11c784: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11c784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11c788: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x11c788u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x11c78c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x11c78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11c790: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x11c790u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x11c794: 0x3e00008  jr          $ra
    ctx->pc = 0x11C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C794u;
        // 0x11c798: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C79Cu;
    // 0x11c79c: 0x0  nop
    ctx->pc = 0x11c79cu;
    // NOP
    ctx->pc = 0x11c7a0u;
}
