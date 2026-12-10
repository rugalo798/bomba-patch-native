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

// Function: sub_002D9FD0
// Address: 0x2d9fd0 - 0x2da080
void sub_002D9FD0_0x2d9fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9FD0_0x2d9fd0");
#endif

    switch (ctx->pc) {
        case 0x2da008u: goto label_2da008;
        case 0x2da024u: goto label_2da024;
        case 0x2da050u: goto label_2da050;
        case 0x2da06cu: goto label_2da06c;
        default: break;
    }

    ctx->pc = 0x2d9fd0u;

    // 0x2d9fd0: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2D9FD0u;
    {
        const bool branch_taken_0x2d9fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9fd0) {
            ctx->pc = 0x2DA070u;
            goto label_2da070;
        }
    }
    ctx->pc = 0x2D9FD8u;
    // 0x2d9fd8: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2D9FD8u;
    {
        const bool branch_taken_0x2d9fd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9fd8) {
            ctx->pc = 0x2DA070u;
            goto label_2da070;
        }
    }
    ctx->pc = 0x2D9FE0u;
    // 0x2d9fe0: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2d9fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d9fe4: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x2d9fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x2d9fe8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2d9fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2d9fec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2d9fecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d9ff0: 0x0  nop
    ctx->pc = 0x2d9ff0u;
    // NOP
    // 0x2d9ff4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2d9ff4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d9ff8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9FF8u;
    {
        const bool branch_taken_0x2d9ff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d9ff8) {
            ctx->pc = 0x2DA008u;
            goto label_2da008;
        }
    }
    ctx->pc = 0x2DA000u;
    // 0x2da000: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA000u;
    {
        const bool branch_taken_0x2da000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA000u;
        // 0x2da004: 0xe4800058  swc1        $f0, 0x58($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da000) {
            ctx->pc = 0x2DA028u;
            goto label_2da028;
        }
    }
    ctx->pc = 0x2DA008u;
label_2da008:
    // 0x2da008: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2da008u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da00c: 0x0  nop
    ctx->pc = 0x2da00cu;
    // NOP
    // 0x2da010: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2da010u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da014: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA014u;
    {
        const bool branch_taken_0x2da014 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da014) {
            ctx->pc = 0x2DA018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA014u;
            // 0x2da018: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA024u;
            goto label_2da024;
        }
    }
    ctx->pc = 0x2DA01Cu;
    // 0x2da01c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DA01Cu;
    {
        const bool branch_taken_0x2da01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da01c) {
            ctx->pc = 0x2DA024u;
            goto label_2da024;
        }
    }
    ctx->pc = 0x2DA024u;
label_2da024:
    // 0x2da024: 0xe4800058  swc1        $f0, 0x58($a0)
    ctx->pc = 0x2da024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
label_2da028:
    // 0x2da028: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x2da028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x2da02c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x2da02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2da030: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2da030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2da034: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2da034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da038: 0x0  nop
    ctx->pc = 0x2da038u;
    // NOP
    // 0x2da03c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2da03cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da040: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA040u;
    {
        const bool branch_taken_0x2da040 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da040) {
            ctx->pc = 0x2DA050u;
            goto label_2da050;
        }
    }
    ctx->pc = 0x2DA048u;
    // 0x2da048: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2DA048u;
    {
        const bool branch_taken_0x2da048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA048u;
        // 0x2da04c: 0xe480005c  swc1        $f0, 0x5C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da048) {
            ctx->pc = 0x2DA070u;
            goto label_2da070;
        }
    }
    ctx->pc = 0x2DA050u;
label_2da050:
    // 0x2da050: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2da050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da054: 0x0  nop
    ctx->pc = 0x2da054u;
    // NOP
    // 0x2da058: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2da058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da05c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA05Cu;
    {
        const bool branch_taken_0x2da05c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da05c) {
            ctx->pc = 0x2DA060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA05Cu;
            // 0x2da060: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA06Cu;
            goto label_2da06c;
        }
    }
    ctx->pc = 0x2DA064u;
    // 0x2da064: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DA064u;
    {
        const bool branch_taken_0x2da064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da064) {
            ctx->pc = 0x2DA06Cu;
            goto label_2da06c;
        }
    }
    ctx->pc = 0x2DA06Cu;
label_2da06c:
    // 0x2da06c: 0xe480005c  swc1        $f0, 0x5C($a0)
    ctx->pc = 0x2da06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
label_2da070:
    // 0x2da070: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA078u;
    // 0x2da078: 0x0  nop
    ctx->pc = 0x2da078u;
    // NOP
    // 0x2da07c: 0x0  nop
    ctx->pc = 0x2da07cu;
    // NOP
    ctx->pc = 0x2da080u;
}
