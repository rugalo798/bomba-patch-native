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

// Function: sub_001F6B10
// Address: 0x1f6b10 - 0x1f6c00
void sub_001F6B10_0x1f6b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6B10_0x1f6b10");
#endif

    switch (ctx->pc) {
        case 0x1f6b3cu: goto label_1f6b3c;
        case 0x1f6b6cu: goto label_1f6b6c;
        case 0x1f6b98u: goto label_1f6b98;
        case 0x1f6bb8u: goto label_1f6bb8;
        case 0x1f6bd8u: goto label_1f6bd8;
        default: break;
    }

    ctx->pc = 0x1f6b10u;

    // 0x1f6b10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f6b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f6b14: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1f6b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1f6b18: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f6b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f6b1c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f6b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f6b20: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f6b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f6b24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f6b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f6b28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f6b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f6b2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f6b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f6b30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f6b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f6b34: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1F6B34u;
    SET_GPR_U32(ctx, 31, 0x1F6B3Cu);
    ctx->pc = 0x1F6B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6B34u;
    // 0x1f6b38: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1F6B34u, 0x1F6B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6B3Cu;
label_1f6b3c:
    // 0x1f6b3c: 0x27b600a4  addiu       $s6, $sp, 0xA4
    ctx->pc = 0x1f6b3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1f6b40: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x1f6b40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f6b44: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f6b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6b48: 0x27b50084  addiu       $s5, $sp, 0x84
    ctx->pc = 0x1f6b48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1f6b4c: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1f6b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6b50: 0x27b30088  addiu       $s3, $sp, 0x88
    ctx->pc = 0x1f6b50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1f6b54: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1f6b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6b58: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f6b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f6b5c: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x1f6b5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1f6b60: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x1f6b60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1f6b64: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F6B64u;
    SET_GPR_U32(ctx, 31, 0x1F6B6Cu);
    ctx->pc = 0x1F6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6B64u;
    // 0x1f6b68: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F6B64u, 0x1F6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6B6Cu;
label_1f6b6c:
    // 0x1f6b6c: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f6b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6b70: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x1f6b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f6b74: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1f6b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6b78: 0x27b10094  addiu       $s1, $sp, 0x94
    ctx->pc = 0x1f6b78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1f6b7c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1f6b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6b80: 0x27b00098  addiu       $s0, $sp, 0x98
    ctx->pc = 0x1f6b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1f6b84: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1f6b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f6b88: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x1f6b88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1f6b8c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x1f6b8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f6b90: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F6B90u;
    SET_GPR_U32(ctx, 31, 0x1F6B98u);
    ctx->pc = 0x1F6B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6B90u;
    // 0x1f6b94: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F6B90u, 0x1F6B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6B98u;
label_1f6b98:
    // 0x1f6b98: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1f6b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6b9c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f6b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f6ba0: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x1f6ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6ba4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1f6ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6ba8: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x1f6ba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1f6bac: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f6bacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1f6bb0: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1F6BB0u;
    SET_GPR_U32(ctx, 31, 0x1F6BB8u);
    ctx->pc = 0x1F6BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6BB0u;
    // 0x1f6bb4: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1F6BB0u, 0x1F6BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6BB8u;
label_1f6bb8:
    // 0x1f6bb8: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x1f6bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6bbc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f6bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f6bc0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1f6bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6bc4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1f6bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6bc8: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f6bc8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1f6bcc: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x1f6bccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1f6bd0: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1F6BD0u;
    SET_GPR_U32(ctx, 31, 0x1F6BD8u);
    ctx->pc = 0x1F6BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6BD0u;
    // 0x1f6bd4: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1F6BD0u, 0x1F6BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6BD8u;
label_1f6bd8:
    // 0x1f6bd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1f6bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f6bdc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f6bdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f6be0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f6be0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f6be4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f6be4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6be8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f6be8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f6bec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f6becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f6bf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f6bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6bf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f6bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BF8u;
        // 0x1f6bfc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6C00u;
}
