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

// Function: sub_00294430
// Address: 0x294430 - 0x2945d0
void sub_00294430_0x294430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294430_0x294430");
#endif

    switch (ctx->pc) {
        case 0x29449cu: goto label_29449c;
        case 0x2944acu: goto label_2944ac;
        case 0x2944fcu: goto label_2944fc;
        case 0x294534u: goto label_294534;
        case 0x294544u: goto label_294544;
        case 0x294554u: goto label_294554;
        case 0x294564u: goto label_294564;
        case 0x294574u: goto label_294574;
        case 0x294584u: goto label_294584;
        case 0x294594u: goto label_294594;
        case 0x29459cu: goto label_29459c;
        case 0x2945a8u: goto label_2945a8;
        case 0x2945b4u: goto label_2945b4;
        default: break;
    }

    ctx->pc = 0x294430u;

    // 0x294430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x294430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x294434: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x294434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x294438: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x294438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29443c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29443cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294440: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x294440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x294444: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x294444u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294448: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x294448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    // 0x29444c: 0x26101970  addiu       $s0, $s0, 0x1970
    ctx->pc = 0x29444cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6512));
    // 0x294450: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x294450u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1970u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1970u, _value); } while (0);
    // 0x294454: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x294454u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1974u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1974u, _value); } while (0);
    // 0x294458: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x294458u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1978u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1978u, _value); } while (0);
    // 0x29445c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x29445cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1980u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1980u, _value); } while (0);
    // 0x294460: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x294460u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294464: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x294464u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1984u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1984u, _value); } while (0);
    // 0x294468: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x294468u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1988u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1988u, _value); } while (0);
    // 0x29446c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x29446cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19A0u, _value); } while (0);
    // 0x294470: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x294470u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19A4u, _value); } while (0);
    // 0x294474: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x294474u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19A8u, _value); } while (0);
    // 0x294478: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x294478u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1990u, _value); } while (0);
    // 0x29447c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x29447cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1994u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1994u, _value); } while (0);
    // 0x294480: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x294480u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1998u, _value); } while (0);
    // 0x294484: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x294484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19B0u, _value); } while (0);
    // 0x294488: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x294488u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19B4u, _value); } while (0);
    // 0x29448c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29448Cu;
    {
        const bool branch_taken_0x29448c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x294490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29448Cu;
        // 0x294490: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29448c) {
            ctx->pc = 0x29449Cu;
            goto label_29449c;
        }
    }
    ctx->pc = 0x294494u;
    // 0x294494: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x294494u;
    {
        const bool branch_taken_0x294494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294494u;
        // 0x294498: 0x3c034380  lui         $v1, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294494) {
            ctx->pc = 0x2944B0u;
            goto label_2944b0;
        }
    }
    ctx->pc = 0x29449Cu;
label_29449c:
    // 0x29449c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x29449cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2944a0: 0x4501003e  bc1t        . + 4 + (0x3E << 2)
    ctx->pc = 0x2944A0u;
    {
        const bool branch_taken_0x2944a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2944a0) {
            ctx->pc = 0x29459Cu;
            goto label_29459c;
        }
    }
    ctx->pc = 0x2944A8u;
    // 0x2944a8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x2944a8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_2944ac:
    // 0x2944ac: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x2944acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
label_2944b0:
    // 0x2944b0: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x2944b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x2944b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2944b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2944b8: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2944b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2944bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2944bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2944c0: 0x0  nop
    ctx->pc = 0x2944c0u;
    // NOP
    // 0x2944c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2944c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2944c8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2944c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2944cc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2944ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2944d0: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x2944d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x2944d4: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x2944d4u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2944d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2944d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2944dc: 0x0  nop
    ctx->pc = 0x2944dcu;
    // NOP
    // 0x2944e0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2944e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2944e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2944E4u;
    {
        const bool branch_taken_0x2944e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2944e4) {
            ctx->pc = 0x2944FCu;
            goto label_2944fc;
        }
    }
    ctx->pc = 0x2944ECu;
    // 0x2944ec: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2944ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2944f0: 0x4501002d  bc1t        . + 4 + (0x2D << 2)
    ctx->pc = 0x2944F0u;
    {
        const bool branch_taken_0x2944f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2944f0) {
            ctx->pc = 0x2945A8u;
            goto label_2945a8;
        }
    }
    ctx->pc = 0x2944F8u;
    // 0x2944f8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x2944f8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_2944fc:
    // 0x2944fc: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x2944fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x294500: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x294500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x294504: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294504u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294508: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x294508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x29450c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29450cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294510: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x294510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x294514: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x294514u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x294518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29451c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x29451cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x294520: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x294520u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x294524: 0x0  nop
    ctx->pc = 0x294524u;
    // NOP
    // 0x294528: 0x0  nop
    ctx->pc = 0x294528u;
    // NOP
    // 0x29452c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29452Cu;
    SET_GPR_U32(ctx, 31, 0x294534u);
    ctx->pc = 0x294530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29452Cu;
    // 0x294530: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29452Cu, 0x294534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294534u;
label_294534:
    // 0x294534: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x294534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x294538: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29453c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29453Cu;
    SET_GPR_U32(ctx, 31, 0x294544u);
    ctx->pc = 0x294540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29453Cu;
    // 0x294540: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29453Cu, 0x294544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294544u;
label_294544:
    // 0x294544: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x294544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x294548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29454c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29454Cu;
    SET_GPR_U32(ctx, 31, 0x294554u);
    ctx->pc = 0x294550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29454Cu;
    // 0x294550: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29454Cu, 0x294554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294554u;
label_294554:
    // 0x294554: 0x260400dc  addiu       $a0, $s0, 0xDC
    ctx->pc = 0x294554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x294558: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29455c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29455Cu;
    SET_GPR_U32(ctx, 31, 0x294564u);
    ctx->pc = 0x294560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29455Cu;
    // 0x294560: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29455Cu, 0x294564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294564u;
label_294564:
    // 0x294564: 0x26040108  addiu       $a0, $s0, 0x108
    ctx->pc = 0x294564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x294568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29456c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29456Cu;
    SET_GPR_U32(ctx, 31, 0x294574u);
    ctx->pc = 0x294570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29456Cu;
    // 0x294570: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29456Cu, 0x294574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294574u;
label_294574:
    // 0x294574: 0x26040144  addiu       $a0, $s0, 0x144
    ctx->pc = 0x294574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x294578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29457c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29457Cu;
    SET_GPR_U32(ctx, 31, 0x294584u);
    ctx->pc = 0x294580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29457Cu;
    // 0x294580: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29457Cu, 0x294584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294584u;
label_294584:
    // 0x294584: 0x26040180  addiu       $a0, $s0, 0x180
    ctx->pc = 0x294584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x294588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x294588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29458c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x29458Cu;
    SET_GPR_U32(ctx, 31, 0x294594u);
    ctx->pc = 0x294590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29458Cu;
    // 0x294590: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x29458Cu, 0x294594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294594u;
label_294594:
    // 0x294594: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x294594u;
    {
        const bool branch_taken_0x294594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294594u;
        // 0x294598: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294594) {
            ctx->pc = 0x2945B8u;
            goto label_2945b8;
        }
    }
    ctx->pc = 0x29459Cu;
label_29459c:
    // 0x29459c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29459cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2945a0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2945A0u;
    {
        const bool branch_taken_0x2945a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2945A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945A0u;
        // 0x2945a4: 0xc4421c00  lwc1        $f2, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945a0) {
            ctx->pc = 0x2944ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2944ac;
        }
    }
    ctx->pc = 0x2945A8u;
label_2945a8:
    // 0x2945a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2945a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2945ac: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2945ACu;
    {
        const bool branch_taken_0x2945ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2945B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945ACu;
        // 0x2945b0: 0xc4421c00  lwc1        $f2, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945ac) {
            ctx->pc = 0x2944FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2944fc;
        }
    }
    ctx->pc = 0x2945B4u;
label_2945b4:
    // 0x2945b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2945b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2945b8:
    // 0x2945b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2945b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2945bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2945BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2945C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945BCu;
        // 0x2945c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2945BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2945C4u;
    // 0x2945c4: 0x0  nop
    ctx->pc = 0x2945c4u;
    // NOP
    // 0x2945c8: 0x0  nop
    ctx->pc = 0x2945c8u;
    // NOP
    // 0x2945cc: 0x0  nop
    ctx->pc = 0x2945ccu;
    // NOP
    ctx->pc = 0x2945d0u;
}
