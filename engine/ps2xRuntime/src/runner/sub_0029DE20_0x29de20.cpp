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

// Function: sub_0029DE20
// Address: 0x29de20 - 0x29dfc0
void sub_0029DE20_0x29de20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029DE20_0x29de20");
#endif

    switch (ctx->pc) {
        case 0x29de88u: goto label_29de88;
        case 0x29df1cu: goto label_29df1c;
        case 0x29df2cu: goto label_29df2c;
        case 0x29df3cu: goto label_29df3c;
        case 0x29df90u: goto label_29df90;
        default: break;
    }

    ctx->pc = 0x29de20u;

    // 0x29de20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29de20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29de24: 0x3e00008  jr          $ra
    ctx->pc = 0x29DE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DE24u;
        // 0x29de28: 0xe46c13c8  swc1        $f12, 0x13C8($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5064), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DE2Cu;
    // 0x29de2c: 0x0  nop
    ctx->pc = 0x29de2cu;
    // NOP
    // 0x29de30: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x29de30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x29de34: 0x3c044740  lui         $a0, 0x4740
    ctx->pc = 0x29de34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18240 << 16));
    // 0x29de38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29de38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29de3c: 0x0  nop
    ctx->pc = 0x29de3cu;
    // NOP
    // 0x29de40: 0x460c0082  mul.s       $f2, $f0, $f12
    ctx->pc = 0x29de40u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x29de44: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x29de44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x29de48: 0x34650fdb  ori         $a1, $v1, 0xFDB
    ctx->pc = 0x29de48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x29de4c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x29de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x29de50: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x29de50u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29de54: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29de54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29de58: 0x0  nop
    ctx->pc = 0x29de58u;
    // NOP
    // 0x29de5c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x29de5cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x29de60: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x29de60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29de64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29de64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29de68: 0x0  nop
    ctx->pc = 0x29de68u;
    // NOP
    // 0x29de6c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29de6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29de70: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x29DE70u;
    {
        const bool branch_taken_0x29de70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29de70) {
            ctx->pc = 0x29DE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29DE70u;
            // 0x29de74: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29DE88u;
            goto label_29de88;
        }
    }
    ctx->pc = 0x29DE78u;
    // 0x29de78: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29de78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29de7c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x29de7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29de80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29DE80u;
    {
        const bool branch_taken_0x29de80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DE80u;
        // 0x29de84: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29de80) {
            ctx->pc = 0x29DEA0u;
            goto label_29dea0;
        }
    }
    ctx->pc = 0x29DE88u;
label_29de88:
    // 0x29de88: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x29de88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x29de8c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29de8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29de90: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x29de90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29de94: 0x0  nop
    ctx->pc = 0x29de94u;
    // NOP
    // 0x29de98: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x29de98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29de9c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29de9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_29dea0:
    // 0x29dea0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dea4: 0x3e00008  jr          $ra
    ctx->pc = 0x29DEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DEA4u;
        // 0x29dea8: 0xa4641430  sh          $a0, 0x1430($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5168), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DEACu;
    // 0x29deac: 0x0  nop
    ctx->pc = 0x29deacu;
    // NOP
    // 0x29deb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29deb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29deb4: 0x0  nop
    ctx->pc = 0x29deb4u;
    // NOP
    // 0x29deb8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x29deb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29debc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29DEBCu;
    {
        const bool branch_taken_0x29debc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29debc) {
            ctx->pc = 0x29DEC8u;
            goto label_29dec8;
        }
    }
    ctx->pc = 0x29DEC4u;
    // 0x29dec4: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x29dec4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_29dec8:
    // 0x29dec8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29decc: 0x3c054396  lui         $a1, 0x4396
    ctx->pc = 0x29deccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17302 << 16));
    // 0x29ded0: 0xe46c1400  swc1        $f12, 0x1400($v1)
    ctx->pc = 0x29ded0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1400u, _value); } while (0); }
    // 0x29ded4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29ded8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ded8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dedc: 0xe46e1408  swc1        $f14, 0x1408($v1)
    ctx->pc = 0x29dedcu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1408u, _value); } while (0); }
    // 0x29dee0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dee4: 0xac65140c  sw          $a1, 0x140C($v1)
    ctx->pc = 0x29dee4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C140Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C140Cu, _value); } while (0);
    // 0x29dee8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x29dee8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29deec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29deecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29def0: 0xe46c13f0  swc1        $f12, 0x13F0($v1)
    ctx->pc = 0x29def0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13F0u, _value); } while (0); }
    // 0x29def4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29def4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29def8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x29def8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29defc: 0xe48d1404  swc1        $f13, 0x1404($a0)
    ctx->pc = 0x29defcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1404u, _value); } while (0); }
    // 0x29df00: 0xe46e13f8  swc1        $f14, 0x13F8($v1)
    ctx->pc = 0x29df00u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13F8u, _value); } while (0); }
    // 0x29df04: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29df04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29df08: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29df08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29df0c: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x29df0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29df10: 0xac6513fc  sw          $a1, 0x13FC($v1)
    ctx->pc = 0x29df10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13FCu, _value); } while (0);
    // 0x29df14: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x29DF14u;
    {
        const bool branch_taken_0x29df14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DF14u;
        // 0x29df18: 0xe48d13f4  swc1        $f13, 0x13F4($a0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29df14) {
            ctx->pc = 0x29DF2Cu;
            goto label_29df2c;
        }
    }
    ctx->pc = 0x29DF1Cu;
label_29df1c:
    // 0x29df1c: 0x3c044396  lui         $a0, 0x4396
    ctx->pc = 0x29df1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17302 << 16));
    // 0x29df20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29df20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29df24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29DF24u;
    {
        const bool branch_taken_0x29df24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DF24u;
        // 0x29df28: 0xac641410  sw          $a0, 0x1410($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5136), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29df24) {
            ctx->pc = 0x29DF3Cu;
            goto label_29df3c;
        }
    }
    ctx->pc = 0x29DF2Cu;
label_29df2c:
    // 0x29df2c: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x29df2cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x29df30: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29df30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29df34: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x29DF34u;
    {
        const bool branch_taken_0x29df34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DF34u;
        // 0x29df38: 0xe46013fc  swc1        $f0, 0x13FC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29df34) {
            ctx->pc = 0x29DF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29df1c;
        }
    }
    ctx->pc = 0x29DF3Cu;
label_29df3c:
    // 0x29df3c: 0x3e00008  jr          $ra
    ctx->pc = 0x29DF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DF44u;
    // 0x29df44: 0x0  nop
    ctx->pc = 0x29df44u;
    // NOP
    // 0x29df48: 0x0  nop
    ctx->pc = 0x29df48u;
    // NOP
    // 0x29df4c: 0x0  nop
    ctx->pc = 0x29df4cu;
    // NOP
    // 0x29df50: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x29df50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x29df54: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29df54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x29df58: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29df58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29df5c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29df5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29df60: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x29df60u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x29df64: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29df64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29df68: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x29df68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x29df6c: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x29df6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x29df70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29df70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29df74: 0xac67142c  sw          $a3, 0x142C($v1)
    ctx->pc = 0x29df74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5C142Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C142Cu, _value); } while (0);
    // 0x29df78: 0xe4c01420  swc1        $f0, 0x1420($a2)
    ctx->pc = 0x29df78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1420u, _value); } while (0); }
    // 0x29df7c: 0x460d0802  mul.s       $f0, $f1, $f13
    ctx->pc = 0x29df7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
    // 0x29df80: 0xe4a01424  swc1        $f0, 0x1424($a1)
    ctx->pc = 0x29df80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1424u, _value); } while (0); }
    // 0x29df84: 0x460e0802  mul.s       $f0, $f1, $f14
    ctx->pc = 0x29df84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[14]);
    // 0x29df88: 0x3e00008  jr          $ra
    ctx->pc = 0x29DF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DF88u;
        // 0x29df8c: 0xe4801428  swc1        $f0, 0x1428($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5160), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DF90u;
label_29df90:
    // 0x29df90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29df90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29df94: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x29df94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x29df98: 0xe46c1420  swc1        $f12, 0x1420($v1)
    ctx->pc = 0x29df98u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1420u, _value); } while (0); }
    // 0x29df9c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29df9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dfa0: 0xe46d1424  swc1        $f13, 0x1424($v1)
    ctx->pc = 0x29dfa0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1424u, _value); } while (0); }
    // 0x29dfa4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dfa8: 0xe46e1428  swc1        $f14, 0x1428($v1)
    ctx->pc = 0x29dfa8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1428u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1428u, _value); } while (0); }
    // 0x29dfac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dfb0: 0x3e00008  jr          $ra
    ctx->pc = 0x29DFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DFB0u;
        // 0x29dfb4: 0xac64142c  sw          $a0, 0x142C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5164), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DFB8u;
    // 0x29dfb8: 0x0  nop
    ctx->pc = 0x29dfb8u;
    // NOP
    // 0x29dfbc: 0x0  nop
    ctx->pc = 0x29dfbcu;
    // NOP
    ctx->pc = 0x29dfc0u;
}
