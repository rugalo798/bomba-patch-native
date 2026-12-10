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

// Function: sub_002C99A0
// Address: 0x2c99a0 - 0x2c99e0
void sub_002C99A0_0x2c99a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C99A0_0x2c99a0");
#endif

    switch (ctx->pc) {
        case 0x2c99ccu: goto label_2c99cc;
        default: break;
    }

    ctx->pc = 0x2c99a0u;

    // 0x2c99a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c99a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c99a4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C99A4u;
    {
        const bool branch_taken_0x2c99a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99A4u;
        // 0x2c99a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99a4) {
            ctx->pc = 0x2C99CCu;
            goto label_2c99cc;
        }
    }
    ctx->pc = 0x2C99ACu;
    // 0x2c99ac: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x2c99acu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2c99b0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2c99b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c99b4: 0xe7ad0014  swc1        $f13, 0x14($sp)
    ctx->pc = 0x2c99b4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2c99b8: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x2c99b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c99bc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x2c99bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2c99c0: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x2c99c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c99c4: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2C99C4u;
    SET_GPR_U32(ctx, 31, 0x2C99CCu);
    ctx->pc = 0x2C99C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C99C4u;
    // 0x2c99c8: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2C99C4u, 0x2C99CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C99CCu;
label_2c99cc:
    // 0x2c99cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c99ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c99d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C99D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99D0u;
        // 0x2c99d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C99D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C99D8u;
    // 0x2c99d8: 0x0  nop
    ctx->pc = 0x2c99d8u;
    // NOP
    // 0x2c99dc: 0x0  nop
    ctx->pc = 0x2c99dcu;
    // NOP
    ctx->pc = 0x2c99e0u;
}
