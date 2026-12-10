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

// Function: sub_00255920
// Address: 0x255920 - 0x2559a0
void sub_00255920_0x255920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255920_0x255920");
#endif

    ctx->pc = 0x255920u;

    // 0x255920: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255924: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x255924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x255928: 0x2463ccb0  addiu       $v1, $v1, -0x3350
    ctx->pc = 0x255928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954160));
    // 0x25592c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x255930: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x255930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x255934: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x255934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x255938: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x255938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25593c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x25593cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255940: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x255940u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x255944: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x255944u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x255948: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x255948u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x25594c: 0x3e00008  jr          $ra
    ctx->pc = 0x25594Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25594Cu;
        // 0x255950: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25594Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255954u;
    // 0x255954: 0x0  nop
    ctx->pc = 0x255954u;
    // NOP
    // 0x255958: 0x0  nop
    ctx->pc = 0x255958u;
    // NOP
    // 0x25595c: 0x0  nop
    ctx->pc = 0x25595cu;
    // NOP
    // 0x255960: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x255960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x255964: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255968: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x255968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25596c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25596cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x255970: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x255970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x255974: 0x2463ccb0  addiu       $v1, $v1, -0x3350
    ctx->pc = 0x255974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954160));
    // 0x255978: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x255978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25597c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x255980: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x255980u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x255984: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x255984u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x255988: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x255988u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x25598c: 0x3e00008  jr          $ra
    ctx->pc = 0x25598Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25598Cu;
        // 0x255990: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25598Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255994u;
    // 0x255994: 0x0  nop
    ctx->pc = 0x255994u;
    // NOP
    // 0x255998: 0x0  nop
    ctx->pc = 0x255998u;
    // NOP
    // 0x25599c: 0x0  nop
    ctx->pc = 0x25599cu;
    // NOP
    ctx->pc = 0x2559a0u;
}
