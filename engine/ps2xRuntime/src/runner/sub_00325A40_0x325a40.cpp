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

// Function: sub_00325A40
// Address: 0x325a40 - 0x325a80
void sub_00325A40_0x325a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325A40_0x325a40");
#endif

    switch (ctx->pc) {
        case 0x325a6cu: goto label_325a6c;
        default: break;
    }

    ctx->pc = 0x325a40u;

    // 0x325a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x325a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x325a44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x325a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325a4c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325a50: 0xc441a5a8  lwc1        $f1, -0x5A58($v0)
    ctx->pc = 0x325a50u;
    { uint32_t bits = FAST_READ32(0x39A5A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x325a54: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x325a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x325a58: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x325a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x325a5c: 0xc440a5ac  lwc1        $f0, -0x5A54($v0)
    ctx->pc = 0x325a5cu;
    { uint32_t bits = FAST_READ32(0x39A5ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x325a60: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x325a60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x325a64: 0xc0d49f4  jal         func_3527D0
    ctx->pc = 0x325A64u;
    SET_GPR_U32(ctx, 31, 0x325A6Cu);
    ctx->pc = 0x325A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325A64u;
    // 0x325a68: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3527D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3527D0u, 0x325A64u, 0x325A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325A6Cu;
label_325a6c:
    // 0x325a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325a70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325a74: 0x3e00008  jr          $ra
    ctx->pc = 0x325A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325A74u;
        // 0x325a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325A7Cu;
    // 0x325a7c: 0x0  nop
    ctx->pc = 0x325a7cu;
    // NOP
    ctx->pc = 0x325a80u;
}
