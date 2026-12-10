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

// Function: sub_0011C718
// Address: 0x11c718 - 0x11c760
void sub_0011C718_0x11c718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C718_0x11c718");
#endif

    ctx->pc = 0x11c718u;

    // 0x11c718: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x11c718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11c71c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11c71cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11c720: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11c720u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11c724: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11c724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11c728: 0x3c067ff0  lui         $a2, 0x7FF0
    ctx->pc = 0x11c728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32752 << 16));
    // 0x11c72c: 0x32823  negu        $a1, $v1
    ctx->pc = 0x11c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x11c730: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c734: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x11c734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x11c738: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x11c738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11c73c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x11c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x11c740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c744: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x11c744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11c748: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x11c748u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x11c74c: 0x41823  negu        $v1, $a0
    ctx->pc = 0x11c74cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x11c750: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x11c750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11c754: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x11c754u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x11c758: 0x3e00008  jr          $ra
    ctx->pc = 0x11C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C758u;
        // 0x11c75c: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C760u;
}
