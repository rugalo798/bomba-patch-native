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

// Function: sub_001DB940
// Address: 0x1db940 - 0x1dbb30
void sub_001DB940_0x1db940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB940_0x1db940");
#endif

    switch (ctx->pc) {
        case 0x1db958u: goto label_1db958;
        case 0x1db964u: goto label_1db964;
        case 0x1db9d8u: goto label_1db9d8;
        default: break;
    }

    ctx->pc = 0x1db940u;

    // 0x1db940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1db940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1db944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1db944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1db948: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db94c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db950: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x1DB950u;
    SET_GPR_U32(ctx, 31, 0x1DB958u);
    ctx->pc = 0x1DB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB950u;
    // 0x1db954: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x1DB950u, 0x1DB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB958u;
label_1db958:
    // 0x1db958: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db95c: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x1DB95Cu;
    SET_GPR_U32(ctx, 31, 0x1DB964u);
    ctx->pc = 0x1DB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB95Cu;
    // 0x1db960: 0xa462ab20  sh          $v0, -0x54E0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294945568), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x1DB95Cu, 0x1DB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB964u;
label_1db964:
    // 0x1db964: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db968: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1db968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1db96c: 0x8469ab20  lh          $t1, -0x54E0($v1)
    ctx->pc = 0x1db96cu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x50AB20u));
    // 0x1db970: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1db970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1db974: 0xa482ab22  sh          $v0, -0x54DE($a0)
    ctx->pc = 0x1db974u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50AB22u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x50AB22u, _value); } while (0);
    // 0x1db978: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1db978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1db97c: 0x8f8680b8  lw          $a2, -0x7F48($gp)
    ctx->pc = 0x1db97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934712)));
    // 0x1db980: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db984: 0x93843  sra         $a3, $t1, 1
    ctx->pc = 0x1db984u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 9), 1));
    // 0x1db988: 0x8468ab22  lh          $t0, -0x54DE($v1)
    ctx->pc = 0x1db988u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294945570)));
    // 0x1db98c: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1db98cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db990: 0x0  nop
    ctx->pc = 0x1db990u;
    // NOP
    // 0x1db994: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1db994u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1db998: 0x83843  sra         $a3, $t0, 1
    ctx->pc = 0x1db998u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 1));
    // 0x1db99c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db9a0: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1db9a0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db9a4: 0x0  nop
    ctx->pc = 0x1db9a4u;
    // NOP
    // 0x1db9a8: 0xe4a1ab24  swc1        $f1, -0x54DC($a1)
    ctx->pc = 0x1db9a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294945572), bits); }
    // 0x1db9ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1db9acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1db9b0: 0xe480ab28  swc1        $f0, -0x54D8($a0)
    ctx->pc = 0x1db9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945576), bits); }
    // 0x1db9b4: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1db9b4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db9b8: 0x0  nop
    ctx->pc = 0x1db9b8u;
    // NOP
    // 0x1db9bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1db9bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1db9c0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB9C0u;
    {
        const bool branch_taken_0x1db9c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9C0u;
        // 0x1db9c4: 0xe460ab2c  swc1        $f0, -0x54D4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945580), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9c0) {
            ctx->pc = 0x1DB9D8u;
            goto label_1db9d8;
        }
    }
    ctx->pc = 0x1DB9C8u;
    // 0x1db9c8: 0x3c0443e0  lui         $a0, 0x43E0
    ctx->pc = 0x1db9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17376 << 16));
    // 0x1db9cc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db9d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB9D0u;
    {
        const bool branch_taken_0x1db9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9D0u;
        // 0x1db9d4: 0xac64ab30  sw          $a0, -0x54D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945584), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9d0) {
            ctx->pc = 0x1DB9E8u;
            goto label_1db9e8;
        }
    }
    ctx->pc = 0x1DB9D8u;
label_1db9d8:
    // 0x1db9d8: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1db9d8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db9dc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db9e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1db9e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1db9e4: 0xe460ab30  swc1        $f0, -0x54D0($v1)
    ctx->pc = 0x1db9e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB30u, _value); } while (0); }
label_1db9e8:
    // 0x1db9e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1db9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1db9ec: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1db9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x1db9f0: 0xc463ab2c  lwc1        $f3, -0x54D4($v1)
    ctx->pc = 0x1db9f0u;
    { uint32_t bits = FAST_READ32(0x50AB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1db9f4: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x1db9f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x1db9f8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1db9f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db9fc: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x1db9fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x1dba00: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1dba00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1dba04: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1dba04u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1dba08: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1dba08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1dba0c: 0x3c184480  lui         $t8, 0x4480
    ctx->pc = 0x1dba0cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)17536 << 16));
    // 0x1dba10: 0xc504ab4c  lwc1        $f4, -0x54B4($t0)
    ctx->pc = 0x1dba10u;
    { uint32_t bits = FAST_READ32(0x3DAB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1dba14: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1dba14u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1dba18: 0x3c0fbf80  lui         $t7, 0xBF80
    ctx->pc = 0x1dba18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)49024 << 16));
    // 0x1dba1c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1dba1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1dba20: 0x46011803  div.s       $f0, $f3, $f1
    ctx->pc = 0x1dba20u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1dba24: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dba24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dba28: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1dba28u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1dba2c: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1dba2cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1dba30: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1dba30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1dba34: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dba34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dba38: 0xc462ab30  lwc1        $f2, -0x54D0($v1)
    ctx->pc = 0x1dba38u;
    { uint32_t bits = FAST_READ32(0x50AB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dba3c: 0xe5c0ab34  swc1        $f0, -0x54CC($t6)
    ctx->pc = 0x1dba3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB34u, _value); } while (0); }
    // 0x1dba40: 0x46011003  div.s       $f0, $f2, $f1
    ctx->pc = 0x1dba40u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1dba44: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dba44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dba48: 0x8472ab20  lh          $s2, -0x54E0($v1)
    ctx->pc = 0x1dba48u;
    SET_GPR_S32(ctx, 18, (int16_t)FAST_READ16(0x50AB20u));
    // 0x1dba4c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dba50: 0x8471ab22  lh          $s1, -0x54DE($v1)
    ctx->pc = 0x1dba50u;
    SET_GPR_S32(ctx, 17, (int16_t)FAST_READ16(0x50AB22u));
    // 0x1dba54: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1dba54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1dba58: 0x8c70ab5c  lw          $s0, -0x54A4($v1)
    ctx->pc = 0x1dba58u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3DAB5Cu));
    // 0x1dba5c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1dba5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1dba60: 0xad50ab78  sw          $s0, -0x5488($t2)
    ctx->pc = 0x1dba60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50AB78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB78u, _value); } while (0);
    // 0x1dba64: 0x8c79ab60  lw          $t9, -0x54A0($v1)
    ctx->pc = 0x1dba64u;
    SET_GPR_S32(ctx, 25, (int32_t)FAST_READ32(0x3DAB60u));
    // 0x1dba68: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dba68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dba6c: 0xad39ab7c  sw          $t9, -0x5484($t1)
    ctx->pc = 0x1dba6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 25)); ps2TraceGuestWrite(rdram, 0x50AB7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB7Cu, _value); } while (0);
    // 0x1dba70: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1dba70u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dba74: 0x0  nop
    ctx->pc = 0x1dba74u;
    // NOP
    // 0x1dba78: 0xe5a0ab38  swc1        $f0, -0x54C8($t5)
    ctx->pc = 0x1dba78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB38u, _value); } while (0); }
    // 0x1dba7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dba7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dba80: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1dba80u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1dba84: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1dba84u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dba88: 0x0  nop
    ctx->pc = 0x1dba88u;
    // NOP
    // 0x1dba8c: 0xe581ab3c  swc1        $f1, -0x54C4($t4)
    ctx->pc = 0x1dba8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB3Cu, _value); } while (0); }
    // 0x1dba90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dba90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dba94: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1dba94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1dba98: 0x44990800  mtc1        $t9, $f1
    ctx->pc = 0x1dba98u;
    { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dba9c: 0x0  nop
    ctx->pc = 0x1dba9cu;
    // NOP
    // 0x1dbaa0: 0xe560ab40  swc1        $f0, -0x54C0($t3)
    ctx->pc = 0x1dbaa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50AB40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50AB40u, _value); } while (0); }
    // 0x1dbaa4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1dbaa4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbaa8: 0xc4c2ab50  lwc1        $f2, -0x54B0($a2)
    ctx->pc = 0x1dbaa8u;
    { uint32_t bits = FAST_READ32(0x3DAB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dbaac: 0x468009a0  cvt.s.w     $f6, $f1
    ctx->pc = 0x1dbaacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1dbab0: 0x44981800  mtc1        $t8, $f3
    ctx->pc = 0x1dbab0u;
    { uint32_t bits = GPR_U32(ctx, 24); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1dbab4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dbab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dbab8: 0x46021840  add.s       $f1, $f3, $f2
    ctx->pc = 0x1dbab8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1dbabc: 0x460020e4  .word       0x460020E4                   # cvt.w.s     $f3, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbabcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1dbac0: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dbac0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1dbac4: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x1dbac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1dbac8: 0x46801960  cvt.s.w     $f5, $f3
    ctx->pc = 0x1dbac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1dbacc: 0xace6ab80  sw          $a2, -0x5480($a3)
    ctx->pc = 0x1dbaccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294945664), GPR_U32(ctx, 6));
    // 0x1dbad0: 0x46801120  cvt.s.w     $f4, $f2
    ctx->pc = 0x1dbad0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1dbad4: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x1dbad4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1dbad8: 0x460400c2  mul.s       $f3, $f0, $f4
    ctx->pc = 0x1dbad8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1dbadc: 0xaca6ab84  sw          $a2, -0x547C($a1)
    ctx->pc = 0x1dbadcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294945668), GPR_U32(ctx, 6));
    // 0x1dbae0: 0x46043002  mul.s       $f0, $f6, $f4
    ctx->pc = 0x1dbae0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[4]);
    // 0x1dbae4: 0x4600281a  mula.s      $f5, $f0
    ctx->pc = 0x1dbae4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x1dbae8: 0x46053002  mul.s       $f0, $f6, $f5
    ctx->pc = 0x1dbae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x1dbaec: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1dbaecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1dbaf0: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1dbaf0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbaf4: 0x46052081  sub.s       $f2, $f4, $f5
    ctx->pc = 0x1dbaf4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x1dbaf8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1dbaf8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1dbafc: 0x4603281d  msub.s      $f0, $f5, $f3
    ctx->pc = 0x1dbafcu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
    // 0x1dbb00: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1dbb00u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1dbb04: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1dbb04u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1dbb08: 0xe481ab88  swc1        $f1, -0x5478($a0)
    ctx->pc = 0x1dbb08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945672), bits); }
    // 0x1dbb0c: 0xe460ab8c  swc1        $f0, -0x5474($v1)
    ctx->pc = 0x1dbb0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945676), bits); }
    // 0x1dbb10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dbb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbb14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dbb14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbb18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dbb18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbb1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dbb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbb20: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB20u;
        // 0x1dbb24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBB28u;
    // 0x1dbb28: 0x0  nop
    ctx->pc = 0x1dbb28u;
    // NOP
    // 0x1dbb2c: 0x0  nop
    ctx->pc = 0x1dbb2cu;
    // NOP
    ctx->pc = 0x1dbb30u;
}
