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

// Function: sub_00299960
// Address: 0x299960 - 0x299b50
void sub_00299960_0x299960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00299960_0x299960");
#endif

    switch (ctx->pc) {
        case 0x2999b0u: goto label_2999b0;
        case 0x2999dcu: goto label_2999dc;
        case 0x2999ecu: goto label_2999ec;
        case 0x299a30u: goto label_299a30;
        case 0x299a40u: goto label_299a40;
        case 0x299ab8u: goto label_299ab8;
        case 0x299ad8u: goto label_299ad8;
        case 0x299b04u: goto label_299b04;
        case 0x299b1cu: goto label_299b1c;
        case 0x299b24u: goto label_299b24;
        case 0x299b30u: goto label_299b30;
        case 0x299b3cu: goto label_299b3c;
        default: break;
    }

    ctx->pc = 0x299960u;

    // 0x299960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x299960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x299964: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x299968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29996c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29996cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299970: 0xc46113bc  lwc1        $f1, 0x13BC($v1)
    ctx->pc = 0x299970u;
    { uint32_t bits = FAST_READ32(0x5C13BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299974: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x299974u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299978: 0x45010070  bc1t        . + 4 + (0x70 << 2)
    ctx->pc = 0x299978u;
    {
        const bool branch_taken_0x299978 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299978) {
            ctx->pc = 0x299B3Cu;
            goto label_299b3c;
        }
    }
    ctx->pc = 0x299980u;
    // 0x299980: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299984: 0x946513b6  lhu         $a1, 0x13B6($v1)
    ctx->pc = 0x299984u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x299988: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x299988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x29998c: 0x1060006b  beqz        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x29998Cu;
    {
        const bool branch_taken_0x29998c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29998c) {
            ctx->pc = 0x299B3Cu;
            goto label_299b3c;
        }
    }
    ctx->pc = 0x299994u;
    // 0x299994: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299998: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x299998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29999c: 0xac4013b8  sw          $zero, 0x13B8($v0)
    ctx->pc = 0x29999cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13B8u, _value); } while (0);
    // 0x2999a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2999a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2999a4: 0x904613b0  lbu         $a2, 0x13B0($v0)
    ctx->pc = 0x2999a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x2999a8: 0xc0a683c  jal         func_29A0F0
    ctx->pc = 0x2999A8u;
    SET_GPR_U32(ctx, 31, 0x2999B0u);
    ctx->pc = 0x2999ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2999A8u;
    // 0x2999ac: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A0F0u, 0x2999A8u, 0x2999B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2999B0u;
label_2999b0:
    // 0x2999b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2999b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2999b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2999b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2999b8: 0x904513b0  lbu         $a1, 0x13B0($v0)
    ctx->pc = 0x2999b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x2999bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2999bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2999c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2999c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2999c4: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x2999c4u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2999c8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2999c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2999cc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2999CCu;
    {
        const bool branch_taken_0x2999cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2999D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2999CCu;
        // 0x2999d0: 0xc46413bc  lwc1        $f4, 0x13BC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2999cc) {
            ctx->pc = 0x2999DCu;
            goto label_2999dc;
        }
    }
    ctx->pc = 0x2999D4u;
    // 0x2999d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2999D4u;
    {
        const bool branch_taken_0x2999d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2999D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2999D4u;
        // 0x2999d8: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2999d4) {
            ctx->pc = 0x2999ECu;
            goto label_2999ec;
        }
    }
    ctx->pc = 0x2999DCu;
label_2999dc:
    // 0x2999dc: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2999dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2999e0: 0x45010050  bc1t        . + 4 + (0x50 << 2)
    ctx->pc = 0x2999E0u;
    {
        const bool branch_taken_0x2999e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2999e0) {
            ctx->pc = 0x299B24u;
            goto label_299b24;
        }
    }
    ctx->pc = 0x2999E8u;
    // 0x2999e8: 0x460010c7  neg.s       $f3, $f2
    ctx->pc = 0x2999e8u;
    ctx->f[3] = FPU_NEG_S(ctx->f[2]);
label_2999ec:
    // 0x2999ec: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x2999ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x2999f0: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x2999f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x2999f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2999f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2999f8: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2999f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2999fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2999fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299a00: 0x0  nop
    ctx->pc = 0x299a00u;
    // NOP
    // 0x299a04: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x299a04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x299a08: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x299a08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x299a0c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x299a0cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x299a10: 0x0  nop
    ctx->pc = 0x299a10u;
    // NOP
    // 0x299a14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x299a14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299a18: 0x0  nop
    ctx->pc = 0x299a18u;
    // NOP
    // 0x299a1c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x299a1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299a20: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x299A20u;
    {
        const bool branch_taken_0x299a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299a20) {
            ctx->pc = 0x299A30u;
            goto label_299a30;
        }
    }
    ctx->pc = 0x299A28u;
    // 0x299a28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x299A28u;
    {
        const bool branch_taken_0x299a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299A28u;
        // 0x299a2c: 0x3c034340  lui         $v1, 0x4340 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299a28) {
            ctx->pc = 0x299A44u;
            goto label_299a44;
        }
    }
    ctx->pc = 0x299A30u;
label_299a30:
    // 0x299a30: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x299a30u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299a34: 0x4501003e  bc1t        . + 4 + (0x3E << 2)
    ctx->pc = 0x299A34u;
    {
        const bool branch_taken_0x299a34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299a34) {
            ctx->pc = 0x299B30u;
            goto label_299b30;
        }
    }
    ctx->pc = 0x299A3Cu;
    // 0x299a3c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x299a3cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_299a40:
    // 0x299a40: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x299a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
label_299a44:
    // 0x299a44: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x299a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x299a48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x299a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x299a4c: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x299a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x299a50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299a50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299a54: 0x0  nop
    ctx->pc = 0x299a54u;
    // NOP
    // 0x299a58: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x299a58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x299a5c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x299a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x299a60: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x299a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x299a64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x299a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x299a68: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x299a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299a6c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x299a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x299a70: 0x246314bc  addiu       $v1, $v1, 0x14BC
    ctx->pc = 0x299a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5308));
    // 0x299a74: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x299a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x299a78: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x299a78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x299a7c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x299a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x299a80: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x299a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x299a84: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x299a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x299a88: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x299a88u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x299a8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299a90: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x299a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299a94: 0x460c0382  mul.s       $f14, $f0, $f12
    ctx->pc = 0x299a94u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x299a98: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x299a98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x299a9c: 0x0  nop
    ctx->pc = 0x299a9cu;
    // NOP
    // 0x299aa0: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x299aa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x299aa4: 0x460e0036  c.le.s      $f0, $f14
    ctx->pc = 0x299aa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299aa8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x299AA8u;
    {
        const bool branch_taken_0x299aa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299aa8) {
            ctx->pc = 0x299AB8u;
            goto label_299ab8;
        }
    }
    ctx->pc = 0x299AB0u;
    // 0x299ab0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x299AB0u;
    {
        const bool branch_taken_0x299ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x299ab0) {
            ctx->pc = 0x299ACCu;
            goto label_299acc;
        }
    }
    ctx->pc = 0x299AB8u;
label_299ab8:
    // 0x299ab8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x299ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299abc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x299ABCu;
    {
        const bool branch_taken_0x299abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299abc) {
            ctx->pc = 0x299AC8u;
            goto label_299ac8;
        }
    }
    ctx->pc = 0x299AC4u;
    // 0x299ac4: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x299ac4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_299ac8:
    // 0x299ac8: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x299ac8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
label_299acc:
    // 0x299acc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x299accu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x299ad0: 0xc0a67b0  jal         func_299EC0
    ctx->pc = 0x299AD0u;
    SET_GPR_U32(ctx, 31, 0x299AD8u);
    ctx->pc = 0x299AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299AD0u;
    // 0x299ad4: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299EC0u, 0x299AD0u, 0x299AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299AD8u;
label_299ad8:
    // 0x299ad8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299adc: 0xc44c13c0  lwc1        $f12, 0x13C0($v0)
    ctx->pc = 0x299adcu;
    { uint32_t bits = FAST_READ32(0x5C13C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x299ae0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x299ae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299ae4: 0x0  nop
    ctx->pc = 0x299ae4u;
    // NOP
    // 0x299ae8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x299ae8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299aec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x299AECu;
    {
        const bool branch_taken_0x299aec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299aec) {
            ctx->pc = 0x299B04u;
            goto label_299b04;
        }
    }
    ctx->pc = 0x299AF4u;
    // 0x299af4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x299af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x299af8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x299af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x299afc: 0xc0a6890  jal         func_29A240
    ctx->pc = 0x299AFCu;
    SET_GPR_U32(ctx, 31, 0x299B04u);
    ctx->pc = 0x299B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299AFCu;
    // 0x299b00: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A240u, 0x299AFCu, 0x299B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299B04u;
label_299b04:
    // 0x299b04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299b08: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x299b08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x299b0c: 0x904513b0  lbu         $a1, 0x13B0($v0)
    ctx->pc = 0x299b0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x299b10: 0xc78c81a8  lwc1        $f12, -0x7E58($gp)
    ctx->pc = 0x299b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x299b14: 0xc0a66d4  jal         func_299B50
    ctx->pc = 0x299B14u;
    SET_GPR_U32(ctx, 31, 0x299B1Cu);
    ctx->pc = 0x299B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299B14u;
    // 0x299b18: 0x248413b8  addiu       $a0, $a0, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299B50u, 0x299B14u, 0x299B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299B1Cu;
label_299b1c:
    // 0x299b1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x299B1Cu;
    {
        const bool branch_taken_0x299b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B1Cu;
        // 0x299b20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b1c) {
            ctx->pc = 0x299B40u;
            goto label_299b40;
        }
    }
    ctx->pc = 0x299B24u;
label_299b24:
    // 0x299b24: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299b28: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x299B28u;
    {
        const bool branch_taken_0x299b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B28u;
        // 0x299b2c: 0xc4431c00  lwc1        $f3, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b28) {
            ctx->pc = 0x2999ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2999ec;
        }
    }
    ctx->pc = 0x299B30u;
label_299b30:
    // 0x299b30: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299b34: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x299B34u;
    {
        const bool branch_taken_0x299b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B34u;
        // 0x299b38: 0xc4421c00  lwc1        $f2, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b34) {
            ctx->pc = 0x299A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299a40;
        }
    }
    ctx->pc = 0x299B3Cu;
label_299b3c:
    // 0x299b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x299b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_299b40:
    // 0x299b40: 0x3e00008  jr          $ra
    ctx->pc = 0x299B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B40u;
        // 0x299b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299B48u;
    // 0x299b48: 0x0  nop
    ctx->pc = 0x299b48u;
    // NOP
    // 0x299b4c: 0x0  nop
    ctx->pc = 0x299b4cu;
    // NOP
    ctx->pc = 0x299b50u;
}
