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

// Function: sub_002558B0
// Address: 0x2558b0 - 0x255920
void sub_002558B0_0x2558b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002558B0_0x2558b0");
#endif

    ctx->pc = 0x2558b0u;

    // 0x2558b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2558b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2558b4: 0x8465cce4  lh          $a1, -0x331C($v1)
    ctx->pc = 0x2558b4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x2558b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2558b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2558bc: 0x8463cce6  lh          $v1, -0x331A($v1)
    ctx->pc = 0x2558bcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x2558c0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x2558c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x2558c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2558C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2558C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558C4u;
        // 0x2558c8: 0xa4830002  sh          $v1, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2558C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2558CCu;
    // 0x2558cc: 0x0  nop
    ctx->pc = 0x2558ccu;
    // NOP
    // 0x2558d0: 0x84890000  lh          $t1, 0x0($a0)
    ctx->pc = 0x2558d0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2558d4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2558d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2558d8: 0x84880002  lh          $t0, 0x2($a0)
    ctx->pc = 0x2558d8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2558dc: 0x24e7cd04  addiu       $a3, $a3, -0x32FC
    ctx->pc = 0x2558dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954244));
    // 0x2558e0: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2558e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2558e4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2558e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2558e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2558e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2558ec: 0xa4a8cce6  sh          $t0, -0x331A($a1)
    ctx->pc = 0x2558ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CCE6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CCE6u, _value); } while (0);
    // 0x2558f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2558f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2558f4: 0xa4c9cce4  sh          $t1, -0x331C($a2)
    ctx->pc = 0x2558f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CCE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CCE4u, _value); } while (0);
    // 0x2558f8: 0x8484cce4  lh          $a0, -0x331C($a0)
    ctx->pc = 0x2558f8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x2558fc: 0x8463cce6  lh          $v1, -0x331A($v1)
    ctx->pc = 0x2558fcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x255900: 0xa4e00000  sh          $zero, 0x0($a3)
    ctx->pc = 0x255900u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD04u, _value); } while (0);
    // 0x255904: 0xa4e00002  sh          $zero, 0x2($a3)
    ctx->pc = 0x255904u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CD06u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD06u, _value); } while (0);
    // 0x255908: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x255908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x25590c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25590cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x255910: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x255910u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CD08u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CD08u, _value); } while (0);
    // 0x255914: 0x3e00008  jr          $ra
    ctx->pc = 0x255914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255914u;
        // 0x255918: 0xa4e30006  sh          $v1, 0x6($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25591Cu;
    // 0x25591c: 0x0  nop
    ctx->pc = 0x25591cu;
    // NOP
    ctx->pc = 0x255920u;
}
