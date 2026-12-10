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

// Function: sub_00125570
// Address: 0x125570 - 0x125590
void sub_00125570_0x125570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125570_0x125570");
#endif

    ctx->pc = 0x125570u;

    // 0x125570: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125574: 0xe46caae0  swc1        $f12, -0x5520($v1)
    ctx->pc = 0x125574u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAE0u, _value); } while (0); }
    // 0x125578: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12557c: 0xe46daae4  swc1        $f13, -0x551C($v1)
    ctx->pc = 0x12557cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAE4u, _value); } while (0); }
    // 0x125580: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125584: 0x3e00008  jr          $ra
    ctx->pc = 0x125584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125584u;
        // 0x125588: 0xe46eaae8  swc1        $f14, -0x5518($v1) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945512), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12558Cu;
    // 0x12558c: 0x0  nop
    ctx->pc = 0x12558cu;
    // NOP
    ctx->pc = 0x125590u;
}
