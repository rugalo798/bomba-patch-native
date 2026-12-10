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

// Function: sub_0012BE30
// Address: 0x12be30 - 0x12c010
void sub_0012BE30_0x12be30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BE30_0x12be30");
#endif

    ctx->pc = 0x12be30u;

    // 0x12be30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12be30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12be34: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12be34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12be38: 0x8c68b1c8  lw          $t0, -0x4E38($v1)
    ctx->pc = 0x12be38u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3DB1C8u));
    // 0x12be3c: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x12be3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x12be40: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x12be40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12be44: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12be44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12be48: 0x2507000c  addiu       $a3, $t0, 0xC
    ctx->pc = 0x12be48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x12be4c: 0x8c63b1cc  lw          $v1, -0x4E34($v1)
    ctx->pc = 0x12be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3DB1CCu));
    // 0x12be50: 0xacc7b1c8  sw          $a3, -0x4E38($a2)
    ctx->pc = 0x12be50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3DB1C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1C8u, _value); } while (0);
    // 0x12be54: 0x2466000c  addiu       $a2, $v1, 0xC
    ctx->pc = 0x12be54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x12be58: 0xaca6b1cc  sw          $a2, -0x4E34($a1)
    ctx->pc = 0x12be58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3DB1CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1CCu, _value); } while (0);
    // 0x12be5c: 0x95060002  lhu         $a2, 0x2($t0)
    ctx->pc = 0x12be5cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x12be60: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x12be60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x12be64: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12be64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12be68: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12be68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12be6c: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x12be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x12be70: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x12be70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12be74: 0xe48000a0  swc1        $f0, 0xA0($a0)
    ctx->pc = 0x12be74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
    // 0x12be78: 0x95060006  lhu         $a2, 0x6($t0)
    ctx->pc = 0x12be78u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x12be7c: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x12be7cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x12be80: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12be80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12be84: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12be84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12be88: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12be88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12be8c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x12be8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12be90: 0xe48000a4  swc1        $f0, 0xA4($a0)
    ctx->pc = 0x12be90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
    // 0x12be94: 0x9506000a  lhu         $a2, 0xA($t0)
    ctx->pc = 0x12be94u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x12be98: 0x95050008  lhu         $a1, 0x8($t0)
    ctx->pc = 0x12be98u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x12be9c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12be9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12bea0: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12bea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12bea4: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x12bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x12bea8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x12bea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12beac: 0xe48000a8  swc1        $f0, 0xA8($a0)
    ctx->pc = 0x12beacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
    // 0x12beb0: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x12beb0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12beb4: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x12beb4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12beb8: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12beb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12bebc: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12bebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12bec0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x12bec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x12bec4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x12bec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bec8: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x12bec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
    // 0x12becc: 0x94660006  lhu         $a2, 0x6($v1)
    ctx->pc = 0x12beccu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x12bed0: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x12bed0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12bed4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12bed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12bed8: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12bed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12bedc: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x12bedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x12bee0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12bee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bee4: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x12bee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
    // 0x12bee8: 0x9465000a  lhu         $a1, 0xA($v1)
    ctx->pc = 0x12bee8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x12beec: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x12beecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12bef0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x12bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x12bef4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x12bef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x12bef8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x12bef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x12befc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12befcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bf00: 0xe48000b8  swc1        $f0, 0xB8($a0)
    ctx->pc = 0x12bf00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
    // 0x12bf04: 0x3e00008  jr          $ra
    ctx->pc = 0x12BF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF04u;
        // 0x12bf08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BF0Cu;
    // 0x12bf0c: 0x0  nop
    ctx->pc = 0x12bf0cu;
    // NOP
    // 0x12bf10: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12bf10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12bf14: 0x3c063800  lui         $a2, 0x3800
    ctx->pc = 0x12bf14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)14336 << 16));
    // 0x12bf18: 0x8c69b1c8  lw          $t1, -0x4E38($v1)
    ctx->pc = 0x12bf18u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3DB1C8u));
    // 0x12bf1c: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x12bf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12bf20: 0x34c60100  ori         $a2, $a2, 0x100
    ctx->pc = 0x12bf20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x12bf24: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12bf28: 0x25270008  addiu       $a3, $t1, 0x8
    ctx->pc = 0x12bf28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x12bf2c: 0x8c68b1cc  lw          $t0, -0x4E34($v1)
    ctx->pc = 0x12bf2cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3DB1CCu));
    // 0x12bf30: 0xaca7b1c8  sw          $a3, -0x4E38($a1)
    ctx->pc = 0x12bf30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3DB1C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1C8u, _value); } while (0);
    // 0x12bf34: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12bf38: 0x25050008  addiu       $a1, $t0, 0x8
    ctx->pc = 0x12bf38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x12bf3c: 0xac65b1cc  sw          $a1, -0x4E34($v1)
    ctx->pc = 0x12bf3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DB1CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1CCu, _value); } while (0);
    // 0x12bf40: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x12bf40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x12bf44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bf44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf48: 0x0  nop
    ctx->pc = 0x12bf48u;
    // NOP
    // 0x12bf4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bf50: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x12bf50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x12bf54: 0x85230002  lh          $v1, 0x2($t1)
    ctx->pc = 0x12bf54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x12bf58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bf58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf5c: 0x0  nop
    ctx->pc = 0x12bf5cu;
    // NOP
    // 0x12bf60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bf64: 0xe4800084  swc1        $f0, 0x84($a0)
    ctx->pc = 0x12bf64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
    // 0x12bf68: 0x85230004  lh          $v1, 0x4($t1)
    ctx->pc = 0x12bf68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x12bf6c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bf6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf70: 0x0  nop
    ctx->pc = 0x12bf70u;
    // NOP
    // 0x12bf74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bf78: 0xe4800088  swc1        $f0, 0x88($a0)
    ctx->pc = 0x12bf78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    // 0x12bf7c: 0x85230006  lh          $v1, 0x6($t1)
    ctx->pc = 0x12bf7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x12bf80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bf80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf84: 0x0  nop
    ctx->pc = 0x12bf84u;
    // NOP
    // 0x12bf88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bf8c: 0xe480008c  swc1        $f0, 0x8C($a0)
    ctx->pc = 0x12bf8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 140), bits); }
    // 0x12bf90: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x12bf90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x12bf94: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bf94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bf98: 0x0  nop
    ctx->pc = 0x12bf98u;
    // NOP
    // 0x12bf9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bf9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bfa0: 0xe4800090  swc1        $f0, 0x90($a0)
    ctx->pc = 0x12bfa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
    // 0x12bfa4: 0x85030002  lh          $v1, 0x2($t0)
    ctx->pc = 0x12bfa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x12bfa8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bfa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bfac: 0x0  nop
    ctx->pc = 0x12bfacu;
    // NOP
    // 0x12bfb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bfb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bfb4: 0xe4800094  swc1        $f0, 0x94($a0)
    ctx->pc = 0x12bfb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
    // 0x12bfb8: 0x85030004  lh          $v1, 0x4($t0)
    ctx->pc = 0x12bfb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x12bfbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bfbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bfc0: 0x0  nop
    ctx->pc = 0x12bfc0u;
    // NOP
    // 0x12bfc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bfc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bfc8: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x12bfc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
    // 0x12bfcc: 0x85030006  lh          $v1, 0x6($t0)
    ctx->pc = 0x12bfccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x12bfd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12bfd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bfd4: 0x0  nop
    ctx->pc = 0x12bfd4u;
    // NOP
    // 0x12bfd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12bfd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12bfdc: 0xe480009c  swc1        $f0, 0x9C($a0)
    ctx->pc = 0x12bfdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 156), bits); }
    // 0x12bfe0: 0xd8840080  lqc2        $vf4, 0x80($a0)
    ctx->pc = 0x12bfe0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x12bfe4: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x12bfe4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x12bfe8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x12bfe8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12bfec: 0xf8860080  sqc2        $vf6, 0x80($a0)
    ctx->pc = 0x12bfecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 128), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12bff0: 0xd8840090  lqc2        $vf4, 0x90($a0)
    ctx->pc = 0x12bff0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x12bff4: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x12bff4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x12bff8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x12bff8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12bffc: 0x3e00008  jr          $ra
    ctx->pc = 0x12BFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BFFCu;
        // 0x12c000: 0xf8860090  sqc2        $vf6, 0x90($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 144), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C004u;
    // 0x12c004: 0x0  nop
    ctx->pc = 0x12c004u;
    // NOP
    // 0x12c008: 0x0  nop
    ctx->pc = 0x12c008u;
    // NOP
    // 0x12c00c: 0x0  nop
    ctx->pc = 0x12c00cu;
    // NOP
    ctx->pc = 0x12c010u;
}
