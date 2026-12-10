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

// Function: sub_0029D0D0
// Address: 0x29d0d0 - 0x29d210
void sub_0029D0D0_0x29d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D0D0_0x29d0d0");
#endif

    switch (ctx->pc) {
        case 0x29d114u: goto label_29d114;
        case 0x29d1c8u: goto label_29d1c8;
        default: break;
    }

    ctx->pc = 0x29d0d0u;

    // 0x29d0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d0d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d0d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d0dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d0e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29d0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29d0e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29d0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d0e8: 0xa0701732  sb          $s0, 0x1732($v1)
    ctx->pc = 0x29d0e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5C1732u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1732u, _value); } while (0);
    // 0x29d0ec: 0x90421732  lbu         $v0, 0x1732($v0)
    ctx->pc = 0x29d0ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1732u));
    // 0x29d0f0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x29d0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x29d0f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x29d0f8: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x29d0f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x29d0fc: 0xb082a  slt         $at, $zero, $t3
    ctx->pc = 0x29d0fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x29d100: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x29D100u;
    {
        const bool branch_taken_0x29d100 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D100u;
        // 0x29d104: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d100) {
            ctx->pc = 0x29D1C0u;
            goto label_29d1c0;
        }
    }
    ctx->pc = 0x29D108u;
    // 0x29d108: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x29d108u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x29d10c: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x29d10cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x29d110: 0x254a13a0  addiu       $t2, $t2, 0x13A0
    ctx->pc = 0x29d110u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5024));
label_29d114:
    // 0x29d114: 0x84a70004  lh          $a3, 0x4($a1)
    ctx->pc = 0x29d114u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x29d118: 0x318300ff  andi        $v1, $t4, 0xFF
    ctx->pc = 0x29d118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x29d11c: 0x84a60002  lh          $a2, 0x2($a1)
    ctx->pc = 0x29d11cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x29d120: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x29d120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x29d124: 0x1424821  addu        $t1, $t2, $v0
    ctx->pc = 0x29d124u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x29d128: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x29d128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29d12c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x29d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29d130: 0x1421821  addu        $v1, $t2, $v0
    ctx->pc = 0x29d130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x29d134: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x29d134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x29d138: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x29d138u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d13c: 0x304c00ff  andi        $t4, $v0, 0xFF
    ctx->pc = 0x29d13cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x29d140: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x29d140u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d144: 0x18b102a  slt         $v0, $t4, $t3
    ctx->pc = 0x29d144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x29d148: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x29d148u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x29d14c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x29d14cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29d150: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29d150u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d154: 0x0  nop
    ctx->pc = 0x29d154u;
    // NOP
    // 0x29d158: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29d158u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29d15c: 0xe52003e0  swc1        $f0, 0x3E0($t1)
    ctx->pc = 0x29d15cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 992), bits); }
    // 0x29d160: 0xe52103e4  swc1        $f1, 0x3E4($t1)
    ctx->pc = 0x29d160u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 996), bits); }
    // 0x29d164: 0xe52203e8  swc1        $f2, 0x3E8($t1)
    ctx->pc = 0x29d164u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 1000), bits); }
    // 0x29d168: 0xad2803ec  sw          $t0, 0x3EC($t1)
    ctx->pc = 0x29d168u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 1004), GPR_U32(ctx, 8));
    // 0x29d16c: 0x84a7000a  lh          $a3, 0xA($a1)
    ctx->pc = 0x29d16cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x29d170: 0x84a60008  lh          $a2, 0x8($a1)
    ctx->pc = 0x29d170u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x29d174: 0x84a40006  lh          $a0, 0x6($a1)
    ctx->pc = 0x29d174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x29d178: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x29d178u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d17c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x29d17cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d180: 0x0  nop
    ctx->pc = 0x29d180u;
    // NOP
    // 0x29d184: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x29d184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x29d188: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x29d188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29d18c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29d18cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d190: 0x0  nop
    ctx->pc = 0x29d190u;
    // NOP
    // 0x29d194: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29d194u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29d198: 0xe52003a0  swc1        $f0, 0x3A0($t1)
    ctx->pc = 0x29d198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 928), bits); }
    // 0x29d19c: 0xe52103a4  swc1        $f1, 0x3A4($t1)
    ctx->pc = 0x29d19cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 932), bits); }
    // 0x29d1a0: 0xe52203a8  swc1        $f2, 0x3A8($t1)
    ctx->pc = 0x29d1a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 936), bits); }
    // 0x29d1a4: 0xad2803ac  sw          $t0, 0x3AC($t1)
    ctx->pc = 0x29d1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 940), GPR_U32(ctx, 8));
    // 0x29d1a8: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x29d1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d1ac: 0xe4600420  swc1        $f0, 0x420($v1)
    ctx->pc = 0x29d1acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1056), bits); }
    // 0x29d1b0: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x29d1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d1b4: 0xe4600430  swc1        $f0, 0x430($v1)
    ctx->pc = 0x29d1b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1072), bits); }
    // 0x29d1b8: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x29D1B8u;
    {
        const bool branch_taken_0x29d1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D1B8u;
        // 0x29d1bc: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d1b8) {
            ctx->pc = 0x29D114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d114;
        }
    }
    ctx->pc = 0x29D1C0u;
label_29d1c0:
    // 0x29d1c0: 0xc0a7484  jal         func_29D210
    ctx->pc = 0x29D1C0u;
    SET_GPR_U32(ctx, 31, 0x29D1C8u);
    ctx->pc = 0x29D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D210u, 0x29D1C0u, 0x29D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D1C8u;
label_29d1c8:
    // 0x29d1c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x29d1c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x29d1cc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x29d1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x29d1d0: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x29d1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x29d1d4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x29d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x29d1d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x29d1d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x29d1dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d1e0: 0xac4017f4  sw          $zero, 0x17F4($v0)
    ctx->pc = 0x29d1e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C17F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C17F4u, _value); } while (0);
    // 0x29d1e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d1e8: 0xa0431732  sb          $v1, 0x1732($v0)
    ctx->pc = 0x29d1e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C1732u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1732u, _value); } while (0);
    // 0x29d1ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d1f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d1f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29d1f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29d1f8: 0xc4401938  lwc1        $f0, 0x1938($v0)
    ctx->pc = 0x29d1f8u;
    { uint32_t bits = FAST_READ32(0x5C1938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x29D1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D1FCu;
        // 0x29d200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D204u;
    // 0x29d204: 0x0  nop
    ctx->pc = 0x29d204u;
    // NOP
    // 0x29d208: 0x0  nop
    ctx->pc = 0x29d208u;
    // NOP
    // 0x29d20c: 0x0  nop
    ctx->pc = 0x29d20cu;
    // NOP
    ctx->pc = 0x29d210u;
}
