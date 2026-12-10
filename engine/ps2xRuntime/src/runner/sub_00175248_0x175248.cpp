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

// Function: sub_00175248
// Address: 0x175248 - 0x175260
void sub_00175248_0x175248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175248_0x175248");
#endif

    ctx->pc = 0x175248u;

    // 0x175248: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x17524c: 0x24420a20  addiu       $v0, $v0, 0xA20
    ctx->pc = 0x17524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2592));
    // 0x175250: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x175250u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F0A24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A24u, _value); } while (0);
    // 0x175254: 0x3e00008  jr          $ra
    ctx->pc = 0x175254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175254u;
        // 0x175258: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17525Cu;
    // 0x17525c: 0x0  nop
    ctx->pc = 0x17525cu;
    // NOP
    ctx->pc = 0x175260u;
}
