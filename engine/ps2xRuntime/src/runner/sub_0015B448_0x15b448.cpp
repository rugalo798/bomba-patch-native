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

// Function: sub_0015B448
// Address: 0x15b448 - 0x15b498
void sub_0015B448_0x15b448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B448_0x15b448");
#endif

    ctx->pc = 0x15b448u;

    // 0x15b448: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b44c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15b450: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x15b450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x15b454: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x15b454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x15b458: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x15b458u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x15b45c: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x15b45cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x15b460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b464: 0x2463e128  addiu       $v1, $v1, -0x1ED8
    ctx->pc = 0x15b464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959400));
    // 0x15b468: 0x2484e138  addiu       $a0, $a0, -0x1EC8
    ctx->pc = 0x15b468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959416));
    // 0x15b46c: 0x24a5e148  addiu       $a1, $a1, -0x1EB8
    ctx->pc = 0x15b46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959432));
    // 0x15b470: 0x24c6e158  addiu       $a2, $a2, -0x1EA8
    ctx->pc = 0x15b470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959448));
    // 0x15b474: 0x24e7e168  addiu       $a3, $a3, -0x1E98
    ctx->pc = 0x15b474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959464));
    // 0x15b478: 0x2508e178  addiu       $t0, $t0, -0x1E88
    ctx->pc = 0x15b478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959480));
    // 0x15b47c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x15b47cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E128u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x35E128u, _value); } while (0);
    // 0x15b480: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x15b480u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E138u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x35E138u, _value); } while (0);
    // 0x15b484: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x15b484u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E148u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x35E148u, _value); } while (0);
    // 0x15b488: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x15b488u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E158u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x35E158u, _value); } while (0);
    // 0x15b48c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x15b48cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35E168u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x35E168u, _value); } while (0);
    // 0x15b490: 0x3e00008  jr          $ra
    ctx->pc = 0x15B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B490u;
        // 0x15b494: 0xfd020000  sd          $v0, 0x0($t0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B498u;
}
