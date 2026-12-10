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

// Function: sub_00184410
// Address: 0x184410 - 0x184480
void sub_00184410_0x184410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184410_0x184410");
#endif

    switch (ctx->pc) {
        case 0x184430u: goto label_184430;
        default: break;
    }

    ctx->pc = 0x184410u;

    // 0x184410: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184414: 0x8c42fb10  lw          $v0, -0x4F0($v0)
    ctx->pc = 0x184414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x184418: 0x8c490020  lw          $t1, 0x20($v0)
    ctx->pc = 0x184418u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x18441c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x18441cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x184420: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x184420u;
    {
        const bool branch_taken_0x184420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x184420) {
            ctx->pc = 0x184424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184420u;
            // 0x184424: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184430u;
            goto label_184430;
        }
    }
    ctx->pc = 0x184428u;
    // 0x184428: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x184428u;
    {
        const bool branch_taken_0x184428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184428u;
        // 0x18442c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184428) {
            ctx->pc = 0x184470u;
            goto label_184470;
        }
    }
    ctx->pc = 0x184430u;
label_184430:
    // 0x184430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184434: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x184434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x184438: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x184438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18443c: 0x1232021  addu        $a0, $t1, $v1
    ctx->pc = 0x18443cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x184440: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x184440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x184444: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x184444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x184448: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x184448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18444c: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x18444cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x184450: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x184450u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x184454: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x184454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x184458: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x184458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18445c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x18445cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x184460: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x184460u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x184464: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x184464u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x184468: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x184468u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x18446c: 0xa5030000  sh          $v1, 0x0($t0)
    ctx->pc = 0x18446cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 3));
label_184470:
    // 0x184470: 0x3e00008  jr          $ra
    ctx->pc = 0x184470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184478u;
    // 0x184478: 0x0  nop
    ctx->pc = 0x184478u;
    // NOP
    // 0x18447c: 0x0  nop
    ctx->pc = 0x18447cu;
    // NOP
    ctx->pc = 0x184480u;
}
