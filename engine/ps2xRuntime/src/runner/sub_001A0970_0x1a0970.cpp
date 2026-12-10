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

// Function: sub_001A0970
// Address: 0x1a0970 - 0x1a09a0
void sub_001A0970_0x1a0970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0970_0x1a0970");
#endif

    ctx->pc = 0x1a0970u;

    // 0x1a0970: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0974: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0978: 0xe46c0010  swc1        $f12, 0x10($v1)
    ctx->pc = 0x1a0978u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500010u, _value); } while (0); }
    // 0x1a097c: 0xaf809b9c  sw          $zero, -0x6464($gp)
    ctx->pc = 0x1a097cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 0));
    // 0x1a0980: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0984: 0xe48d0014  swc1        $f13, 0x14($a0)
    ctx->pc = 0x1a0984u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500014u, _value); } while (0); }
    // 0x1a0988: 0xe46e0018  swc1        $f14, 0x18($v1)
    ctx->pc = 0x1a0988u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500018u, _value); } while (0); }
    // 0x1a098c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1a098cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0990: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0994: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0994u;
        // 0x1a0998: 0xac64001c  sw          $a0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A099Cu;
    // 0x1a099c: 0x0  nop
    ctx->pc = 0x1a099cu;
    // NOP
    ctx->pc = 0x1a09a0u;
}
