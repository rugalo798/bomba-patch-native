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

// Function: sub_00289D20
// Address: 0x289d20 - 0x289d90
void sub_00289D20_0x289d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289D20_0x289d20");
#endif

    switch (ctx->pc) {
        case 0x289d60u: goto label_289d60;
        default: break;
    }

    ctx->pc = 0x289d20u;

    // 0x289d20: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x289d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x289d24: 0xc4411ea0  lwc1        $f1, 0x1EA0($v0)
    ctx->pc = 0x289d24u;
    { uint32_t bits = FAST_READ32(0x581EA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x289d28: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x289d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x289d2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289d30: 0x0  nop
    ctx->pc = 0x289d30u;
    // NOP
    // 0x289d34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x289d34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289d38: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x289D38u;
    {
        const bool branch_taken_0x289d38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x289d38) {
            ctx->pc = 0x289D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289D38u;
            // 0x289d3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289D7Cu;
            goto label_289d7c;
        }
    }
    ctx->pc = 0x289D40u;
    // 0x289d40: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x289d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x289d44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289d44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289d48: 0x0  nop
    ctx->pc = 0x289d48u;
    // NOP
    // 0x289d4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x289d4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289d50: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x289D50u;
    {
        const bool branch_taken_0x289d50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x289d50) {
            ctx->pc = 0x289D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289D50u;
            // 0x289d54: 0x3c024170  lui         $v0, 0x4170 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289D60u;
            goto label_289d60;
        }
    }
    ctx->pc = 0x289D58u;
    // 0x289d58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x289D58u;
    {
        const bool branch_taken_0x289d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289D58u;
        // 0x289d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289d58) {
            ctx->pc = 0x289D7Cu;
            goto label_289d7c;
        }
    }
    ctx->pc = 0x289D60u;
label_289d60:
    // 0x289d60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x289d60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289d64: 0x0  nop
    ctx->pc = 0x289d64u;
    // NOP
    // 0x289d68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x289d68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x289d6c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x289D6Cu;
    {
        const bool branch_taken_0x289d6c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x289D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289D6Cu;
        // 0x289d70: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289d6c) {
            ctx->pc = 0x289D78u;
            goto label_289d78;
        }
    }
    ctx->pc = 0x289D74u;
    // 0x289d74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x289d74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_289d78:
    // 0x289d78: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x289d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_289d7c:
    // 0x289d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x289D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289D84u;
    // 0x289d84: 0x0  nop
    ctx->pc = 0x289d84u;
    // NOP
    // 0x289d88: 0x0  nop
    ctx->pc = 0x289d88u;
    // NOP
    // 0x289d8c: 0x0  nop
    ctx->pc = 0x289d8cu;
    // NOP
    ctx->pc = 0x289d90u;
}
