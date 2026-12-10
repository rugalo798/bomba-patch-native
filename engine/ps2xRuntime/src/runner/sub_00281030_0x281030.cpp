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

// Function: sub_00281030
// Address: 0x281030 - 0x281070
void sub_00281030_0x281030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281030_0x281030");
#endif

    ctx->pc = 0x281030u;

    // 0x281030: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x281030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x281034: 0xa33018  mult        $a2, $a1, $v1
    ctx->pc = 0x281034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x281038: 0x908300c0  lbu         $v1, 0xC0($a0)
    ctx->pc = 0x281038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x28103c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x28103cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x281040: 0x24a51490  addiu       $a1, $a1, 0x1490
    ctx->pc = 0x281040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5264));
    // 0x281044: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x281044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x281048: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x281048u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28104c: 0x908300c1  lbu         $v1, 0xC1($a0)
    ctx->pc = 0x28104cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 193)));
    // 0x281050: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x281050u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x281054: 0x908300c2  lbu         $v1, 0xC2($a0)
    ctx->pc = 0x281054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 194)));
    // 0x281058: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x281058u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x28105c: 0x908300c3  lbu         $v1, 0xC3($a0)
    ctx->pc = 0x28105cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 195)));
    // 0x281060: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x281060u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x281064: 0x908300c4  lbu         $v1, 0xC4($a0)
    ctx->pc = 0x281064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x281068: 0x3e00008  jr          $ra
    ctx->pc = 0x281068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281068u;
        // 0x28106c: 0xa0a30004  sb          $v1, 0x4($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281070u;
}
