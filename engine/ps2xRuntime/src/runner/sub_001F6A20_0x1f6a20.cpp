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

// Function: sub_001F6A20
// Address: 0x1f6a20 - 0x1f6b10
void sub_001F6A20_0x1f6a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6A20_0x1f6a20");
#endif

    switch (ctx->pc) {
        case 0x1f6aa0u: goto label_1f6aa0;
        default: break;
    }

    ctx->pc = 0x1f6a20u;

    // 0x1f6a20: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f6a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f6a24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6a28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1f6a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1f6a2c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1f6a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f6a30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f6a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f6a34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f6a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f6a38: 0x27b40064  addiu       $s4, $sp, 0x64
    ctx->pc = 0x1f6a38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1f6a3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f6a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f6a40: 0x27b30068  addiu       $s3, $sp, 0x68
    ctx->pc = 0x1f6a40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1f6a44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f6a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f6a48: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x1f6a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f6a4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f6a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f6a50: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x1f6a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1f6a54: 0xc4412120  lwc1        $f1, 0x2120($v0)
    ctx->pc = 0x1f6a54u;
    { uint32_t bits = FAST_READ32(0x572120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6a58: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x1f6a58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1f6a5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6a60: 0xc4432124  lwc1        $f3, 0x2124($v0)
    ctx->pc = 0x1f6a60u;
    { uint32_t bits = FAST_READ32(0x572124u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6a64: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x1f6a64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1f6a68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6a6c: 0xc4402128  lwc1        $f0, 0x2128($v0)
    ctx->pc = 0x1f6a6cu;
    { uint32_t bits = FAST_READ32(0x572128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6a70: 0xe6830000  swc1        $f3, 0x0($s4)
    ctx->pc = 0x1f6a70u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f6a74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6a78: 0xc4422110  lwc1        $f2, 0x2110($v0)
    ctx->pc = 0x1f6a78u;
    { uint32_t bits = FAST_READ32(0x572110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6a7c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1f6a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1f6a80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6a84: 0xc4412114  lwc1        $f1, 0x2114($v0)
    ctx->pc = 0x1f6a84u;
    { uint32_t bits = FAST_READ32(0x572114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6a88: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x1f6a88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1f6a8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6a90: 0xc4402118  lwc1        $f0, 0x2118($v0)
    ctx->pc = 0x1f6a90u;
    { uint32_t bits = FAST_READ32(0x572118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6a94: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x1f6a94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f6a98: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F6A98u;
    SET_GPR_U32(ctx, 31, 0x1F6AA0u);
    ctx->pc = 0x1F6A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6A98u;
    // 0x1f6a9c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F6A98u, 0x1F6AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6AA0u;
label_1f6aa0:
    // 0x1f6aa0: 0xc6840000  lwc1        $f4, 0x0($s4)
    ctx->pc = 0x1f6aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f6aa4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x1f6aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x1f6aa8: 0xc7a50060  lwc1        $f5, 0x60($sp)
    ctx->pc = 0x1f6aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f6aac: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x1f6aacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x1f6ab0: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x1f6ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f6ab4: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x1f6ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x1f6ab8: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x1f6ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f6abc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x1f6abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1f6ac0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1f6ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f6ac4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f6ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f6ac8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1f6ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6acc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6ad0: 0xe4e42124  swc1        $f4, 0x2124($a3)
    ctx->pc = 0x1f6ad0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572124u, _value); } while (0); }
    // 0x1f6ad4: 0xe5052120  swc1        $f5, 0x2120($t0)
    ctx->pc = 0x1f6ad4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572120u, _value); } while (0); }
    // 0x1f6ad8: 0xe4c32128  swc1        $f3, 0x2128($a2)
    ctx->pc = 0x1f6ad8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572128u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572128u, _value); } while (0); }
    // 0x1f6adc: 0xe4a22110  swc1        $f2, 0x2110($a1)
    ctx->pc = 0x1f6adcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572110u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572110u, _value); } while (0); }
    // 0x1f6ae0: 0xe4812114  swc1        $f1, 0x2114($a0)
    ctx->pc = 0x1f6ae0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572114u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572114u, _value); } while (0); }
    // 0x1f6ae4: 0xe4602118  swc1        $f0, 0x2118($v1)
    ctx->pc = 0x1f6ae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x572118u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x572118u, _value); } while (0); }
    // 0x1f6ae8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f6ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f6aec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f6aecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6af0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f6af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f6af4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f6af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f6af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f6af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6afc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f6afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6b00: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B00u;
        // 0x1f6b04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6B08u;
    // 0x1f6b08: 0x0  nop
    ctx->pc = 0x1f6b08u;
    // NOP
    // 0x1f6b0c: 0x0  nop
    ctx->pc = 0x1f6b0cu;
    // NOP
    ctx->pc = 0x1f6b10u;
}
