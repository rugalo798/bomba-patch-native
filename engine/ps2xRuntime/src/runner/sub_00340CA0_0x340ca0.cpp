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

// Function: sub_00340CA0
// Address: 0x340ca0 - 0x3411e0
void sub_00340CA0_0x340ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00340CA0_0x340ca0");
#endif

    switch (ctx->pc) {
        case 0x340ce8u: goto label_340ce8;
        case 0x340cf8u: goto label_340cf8;
        case 0x340d90u: goto label_340d90;
        case 0x340e68u: goto label_340e68;
        case 0x340ef0u: goto label_340ef0;
        case 0x340f38u: goto label_340f38;
        case 0x340fb8u: goto label_340fb8;
        case 0x341070u: goto label_341070;
        case 0x341078u: goto label_341078;
        case 0x341128u: goto label_341128;
        case 0x341130u: goto label_341130;
        case 0x3411a8u: goto label_3411a8;
        default: break;
    }

    ctx->pc = 0x340ca0u;

    // 0x340ca0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x340ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x340ca4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x340ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x340ca8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x340ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x340cac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x340cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x340cb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x340cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x340cb4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x340cb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x340cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x340cbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x340cbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340cc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x340cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x340cc4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x340cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340cc8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x340cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340ccc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x340cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340cd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x340cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x340cd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x340cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x340cd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x340cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340cdc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x340cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x340ce0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x340CE0u;
    SET_GPR_U32(ctx, 31, 0x340CE8u);
    ctx->pc = 0x340CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340CE0u;
    // 0x340ce4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x340CE0u, 0x340CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340CE8u;
label_340ce8:
    // 0x340ce8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x340ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340cec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x340cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x340cf0: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x340CF0u;
    SET_GPR_U32(ctx, 31, 0x340CF8u);
    ctx->pc = 0x340CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x340CF0u;
    // 0x340cf4: 0x24060079  addiu       $a2, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x340CF0u, 0x340CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x340CF8u;
label_340cf8:
    // 0x340cf8: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x340cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x340cfc: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x340cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x340d00: 0x27a700bc  addiu       $a3, $sp, 0xBC
    ctx->pc = 0x340d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x340d04: 0xc5040000  lwc1        $f4, 0x0($t0)
    ctx->pc = 0x340d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x340d08: 0xc4e60000  lwc1        $f6, 0x0($a3)
    ctx->pc = 0x340d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x340d0c: 0xc4630008  lwc1        $f3, 0x8($v1)
    ctx->pc = 0x340d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x340d10: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x340d10u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x340d14: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x340d14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
    // 0x340d18: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x340d18u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340d1c: 0x0  nop
    ctx->pc = 0x340d1cu;
    // NOP
    // 0x340d20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x340d20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340d24: 0x45030020  bc1tl       . + 4 + (0x20 << 2)
    ctx->pc = 0x340D24u;
    {
        const bool branch_taken_0x340d24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340d24) {
            ctx->pc = 0x340D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340D24u;
            // 0x340d28: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x340DA8u;
            goto label_340da8;
        }
    }
    ctx->pc = 0x340D2Cu;
    // 0x340d2c: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x340d2cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x340d30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x340d30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340d34: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x340D34u;
    {
        const bool branch_taken_0x340d34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340d34) {
            ctx->pc = 0x340DA8u;
            goto label_340da8;
        }
    }
    ctx->pc = 0x340D3Cu;
    // 0x340d3c: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x340d3cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x340d40: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x340d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x340d44: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x340d44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x340d48: 0x0  nop
    ctx->pc = 0x340d48u;
    // NOP
    // 0x340d4c: 0x46022043  div.s       $f1, $f4, $f2
    ctx->pc = 0x340d4cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x340d50: 0x0  nop
    ctx->pc = 0x340d50u;
    // NOP
    // 0x340d54: 0x0  nop
    ctx->pc = 0x340d54u;
    // NOP
    // 0x340d58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x340d58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340d5c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x340D5Cu;
    {
        const bool branch_taken_0x340d5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x340d5c) {
            ctx->pc = 0x340DA8u;
            goto label_340da8;
        }
    }
    ctx->pc = 0x340D64u;
    // 0x340d64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x340d64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340d68: 0x0  nop
    ctx->pc = 0x340d68u;
    // NOP
    // 0x340d6c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x340d6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340d70: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x340D70u;
    {
        const bool branch_taken_0x340d70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340d70) {
            ctx->pc = 0x340D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340D70u;
            // 0x340d74: 0x46002007  neg.s       $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x340D90u;
            goto label_340d90;
        }
    }
    ctx->pc = 0x340D78u;
    // 0x340d78: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x340d78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x340d7c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x340d7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340d80: 0x0  nop
    ctx->pc = 0x340d80u;
    // NOP
    // 0x340d84: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x340d84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x340d88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x340D88u;
    {
        const bool branch_taken_0x340d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340D88u;
        // 0x340d8c: 0xe4600008  swc1        $f0, 0x8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340d88) {
            ctx->pc = 0x340DA8u;
            goto label_340da8;
        }
    }
    ctx->pc = 0x340D90u;
label_340d90:
    // 0x340d90: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x340d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x340d94: 0x46020043  div.s       $f1, $f0, $f2
    ctx->pc = 0x340d94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x340d98: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x340d98u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340d9c: 0x0  nop
    ctx->pc = 0x340d9cu;
    // NOP
    // 0x340da0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x340da0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x340da4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x340da4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_340da8:
    // 0x340da8: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x340da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340dac: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x340dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x340db0: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x340db0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x340db4: 0x8f89a1e0  lw          $t1, -0x5E20($gp)
    ctx->pc = 0x340db4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340db8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x340db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x340dbc: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x340dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x340dc0: 0x2784a1e4  addiu       $a0, $gp, -0x5E1C
    ctx->pc = 0x340dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x340dc4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x340dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x340dc8: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x340dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x340dcc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x340dccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x340dd0: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x340dd0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x340dd4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x340dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x340dd8: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x340dd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x340ddc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x340ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x340de0: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x340de0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x340de4: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x340de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x340de8: 0xe4a2027c  swc1        $f2, 0x27C($a1)
    ctx->pc = 0x340de8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 636), bits); }
    // 0x340dec: 0x8f89a1e0  lw          $t1, -0x5E20($gp)
    ctx->pc = 0x340decu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x340df0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x340df0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x340df4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x340df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x340df8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x340df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x340dfc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x340dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x340e00: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x340e00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x340e04: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x340e04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x340e08: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x340e08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x340e0c: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x340e0cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x340e10: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x340e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x340e14: 0xe4a00280  swc1        $f0, 0x280($a1)
    ctx->pc = 0x340e14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 640), bits); }
    // 0x340e18: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x340e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x340e1c: 0x10a000e0  beqz        $a1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x340E1Cu;
    {
        const bool branch_taken_0x340e1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x340E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340E1Cu;
        // 0x340e20: 0xe7a20050  swc1        $f2, 0x50($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340e1c) {
            ctx->pc = 0x3411A0u;
            goto label_3411a0;
        }
    }
    ctx->pc = 0x340E24u;
    // 0x340e24: 0x46063000  add.s       $f0, $f6, $f6
    ctx->pc = 0x340e24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[6]);
    // 0x340e28: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x340e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x340e2c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x340e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x340e30: 0x3c0b3f80  lui         $t3, 0x3F80
    ctx->pc = 0x340e30u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16256 << 16));
    // 0x340e34: 0x3c0c40a0  lui         $t4, 0x40A0
    ctx->pc = 0x340e34u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16544 << 16));
    // 0x340e38: 0x24690050  addiu       $t1, $v1, 0x50
    ctx->pc = 0x340e38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x340e3c: 0x3c0a3fc0  lui         $t2, 0x3FC0
    ctx->pc = 0x340e3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16320 << 16));
    // 0x340e40: 0x3c0dbf80  lui         $t5, 0xBF80
    ctx->pc = 0x340e40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)49024 << 16));
    // 0x340e44: 0x460420c0  add.s       $f3, $f4, $f4
    ctx->pc = 0x340e44u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
    // 0x340e48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x340e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x340e4c: 0x46050203  div.s       $f8, $f0, $f5
    ctx->pc = 0x340e4cu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x340e50: 0x46051983  div.s       $f6, $f3, $f5
    ctx->pc = 0x340e50u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[3], ctx->f[5]); }
    // 0x340e54: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x340e54u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x340e58: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x340e58u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x340e5c: 0x448d2000  mtc1        $t5, $f4
    ctx->pc = 0x340e5cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x340e60: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x340e60u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x340e64: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x340e64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_340e68:
    // 0x340e68: 0xc4ae000c  lwc1        $f14, 0xC($a1)
    ctx->pc = 0x340e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x340e6c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x340e6cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340e70: 0xc64d000c  lwc1        $f13, 0xC($s2)
    ctx->pc = 0x340e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x340e74: 0xc6470008  lwc1        $f7, 0x8($s2)
    ctx->pc = 0x340e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x340e78: 0xc64b0004  lwc1        $f11, 0x4($s2)
    ctx->pc = 0x340e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x340e7c: 0xc6490000  lwc1        $f9, 0x0($s2)
    ctx->pc = 0x340e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x340e80: 0xc4ac0008  lwc1        $f12, 0x8($a1)
    ctx->pc = 0x340e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x340e84: 0x46002286  mov.s       $f10, $f4
    ctx->pc = 0x340e84u;
    ctx->f[10] = FPU_MOV_S(ctx->f[4]);
    // 0x340e88: 0x460d7341  sub.s       $f13, $f14, $f13
    ctx->pc = 0x340e88u;
    ctx->f[13] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x340e8c: 0x460b6ac3  div.s       $f11, $f13, $f11
    ctx->pc = 0x340e8cu;
    { if (ctx->f[11] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[11] = FPU_DIV_S(ctx->f[13], ctx->f[11]); }
    // 0x340e90: 0x46071818  adda.s      $f3, $f7
    ctx->pc = 0x340e90u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[7]));
    // 0x340e94: 0x460b4a5c  madd.s      $f9, $f9, $f11
    ctx->pc = 0x340e94u;
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[11]));
    // 0x340e98: 0x460061c5  abs.s       $f7, $f12
    ctx->pc = 0x340e98u;
    ctx->f[7] = FPU_ABS_S(ctx->f[12]);
    // 0x340e9c: 0x46023836  c.le.s      $f7, $f2
    ctx->pc = 0x340e9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340ea0: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x340EA0u;
    {
        const bool branch_taken_0x340ea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340ea0) {
            ctx->pc = 0x340EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x340EA0u;
            // 0x340ea4: 0xe4a30008  swc1        $f3, 0x8($a1) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x340F00u;
            goto label_340f00;
        }
    }
    ctx->pc = 0x340EA8u;
    // 0x340ea8: 0x460061c5  abs.s       $f7, $f12
    ctx->pc = 0x340ea8u;
    ctx->f[7] = FPU_ABS_S(ctx->f[12]);
    // 0x340eac: 0x46023836  c.le.s      $f7, $f2
    ctx->pc = 0x340eacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340eb0: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x340EB0u;
    {
        const bool branch_taken_0x340eb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340eb0) {
            ctx->pc = 0x340F00u;
            goto label_340f00;
        }
    }
    ctx->pc = 0x340EB8u;
    // 0x340eb8: 0x46006345  abs.s       $f13, $f12
    ctx->pc = 0x340eb8u;
    ctx->f[13] = FPU_ABS_S(ctx->f[12]);
    // 0x340ebc: 0xc50b0000  lwc1        $f11, 0x0($t0)
    ctx->pc = 0x340ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x340ec0: 0x460559c3  div.s       $f7, $f11, $f5
    ctx->pc = 0x340ec0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[11], ctx->f[5]); }
    // 0x340ec4: 0x0  nop
    ctx->pc = 0x340ec4u;
    // NOP
    // 0x340ec8: 0x0  nop
    ctx->pc = 0x340ec8u;
    // NOP
    // 0x340ecc: 0x46076834  c.lt.s      $f13, $f7
    ctx->pc = 0x340eccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340ed0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x340ED0u;
    {
        const bool branch_taken_0x340ed0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x340ed0) {
            ctx->pc = 0x340F00u;
            goto label_340f00;
        }
    }
    ctx->pc = 0x340ED8u;
    // 0x340ed8: 0x46036036  c.le.s      $f12, $f3
    ctx->pc = 0x340ed8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340edc: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x340EDCu;
    {
        const bool branch_taken_0x340edc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340edc) {
            ctx->pc = 0x340EF0u;
            goto label_340ef0;
        }
    }
    ctx->pc = 0x340EE4u;
    // 0x340ee4: 0x460709c0  add.s       $f7, $f1, $f7
    ctx->pc = 0x340ee4u;
    ctx->f[7] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x340ee8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x340EE8u;
    {
        const bool branch_taken_0x340ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x340EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340EE8u;
        // 0x340eec: 0xe4a70008  swc1        $f7, 0x8($a1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x340ee8) {
            ctx->pc = 0x340F00u;
            goto label_340f00;
        }
    }
    ctx->pc = 0x340EF0u;
label_340ef0:
    // 0x340ef0: 0x460059c7  neg.s       $f7, $f11
    ctx->pc = 0x340ef0u;
    ctx->f[7] = FPU_NEG_S(ctx->f[11]);
    // 0x340ef4: 0x460539c3  div.s       $f7, $f7, $f5
    ctx->pc = 0x340ef4u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[7], ctx->f[5]); }
    // 0x340ef8: 0x460139c1  sub.s       $f7, $f7, $f1
    ctx->pc = 0x340ef8u;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
    // 0x340efc: 0xe4a70008  swc1        $f7, 0x8($a1)
    ctx->pc = 0x340efcu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_340f00:
    // 0x340f00: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x340f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x340f04: 0x46001c06  mov.s       $f16, $f3
    ctx->pc = 0x340f04u;
    ctx->f[16] = FPU_MOV_S(ctx->f[3]);
    // 0x340f08: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x340f08u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340f0c: 0x102000a6  beqz        $at, . + 4 + (0xA6 << 2)
    ctx->pc = 0x340F0Cu;
    {
        const bool branch_taken_0x340f0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x340F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340F0Cu;
        // 0x340f10: 0x460019c6  mov.s       $f7, $f3 (Delay Slot)
        ctx->f[7] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340f0c) {
            ctx->pc = 0x3411A8u;
            goto label_3411a8;
        }
    }
    ctx->pc = 0x340F14u;
    // 0x340f14: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x340f14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x340f18: 0x102000a3  beqz        $at, . + 4 + (0xA3 << 2)
    ctx->pc = 0x340F18u;
    {
        const bool branch_taken_0x340f18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x340f18) {
            ctx->pc = 0x3411A8u;
            goto label_3411a8;
        }
    }
    ctx->pc = 0x340F20u;
    // 0x340f20: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x340f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x340f24: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x340f24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340f28: 0xc4ac000c  lwc1        $f12, 0xC($a1)
    ctx->pc = 0x340f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x340f2c: 0xc4af0008  lwc1        $f15, 0x8($a1)
    ctx->pc = 0x340f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x340f30: 0x46055ac3  div.s       $f11, $f11, $f5
    ctx->pc = 0x340f30u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[11] = FPU_DIV_S(ctx->f[11], ctx->f[5]); }
    // 0x340f34: 0x460b6380  add.s       $f14, $f12, $f11
    ctx->pc = 0x340f34u;
    ctx->f[14] = FPU_ADD_S(ctx->f[12], ctx->f[11]);
label_340f38:
    // 0x340f38: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x340f38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x340f3c: 0xc56c0000  lwc1        $f12, 0x0($t3)
    ctx->pc = 0x340f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x340f40: 0x460c7ac1  sub.s       $f11, $f15, $f12
    ctx->pc = 0x340f40u;
    ctx->f[11] = FPU_SUB_S(ctx->f[15], ctx->f[12]);
    // 0x340f44: 0x46005c45  abs.s       $f17, $f11
    ctx->pc = 0x340f44u;
    ctx->f[17] = FPU_ABS_S(ctx->f[11]);
    // 0x340f48: 0xc56d0004  lwc1        $f13, 0x4($t3)
    ctx->pc = 0x340f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x340f4c: 0x460d72c1  sub.s       $f11, $f14, $f13
    ctx->pc = 0x340f4cu;
    ctx->f[11] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x340f50: 0x46005ac5  abs.s       $f11, $f11
    ctx->pc = 0x340f50u;
    ctx->f[11] = FPU_ABS_S(ctx->f[11]);
    // 0x340f54: 0x46068836  c.le.s      $f17, $f6
    ctx->pc = 0x340f54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[17], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340f58: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x340F58u;
    {
        const bool branch_taken_0x340f58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x340f58) {
            ctx->pc = 0x340F70u;
            goto label_340f70;
        }
    }
    ctx->pc = 0x340F60u;
    // 0x340f60: 0x46085836  c.le.s      $f11, $f8
    ctx->pc = 0x340f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[11], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340f64: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x340F64u;
    {
        const bool branch_taken_0x340f64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x340f64) {
            ctx->pc = 0x340F70u;
            goto label_340f70;
        }
    }
    ctx->pc = 0x340F6Cu;
    // 0x340f6c: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x340f6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_340f70:
    // 0x340f70: 0x1140000b  beqz        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x340F70u;
    {
        const bool branch_taken_0x340f70 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x340f70) {
            ctx->pc = 0x340FA0u;
            goto label_340fa0;
        }
    }
    ctx->pc = 0x340F78u;
    // 0x340f78: 0x460062c5  abs.s       $f11, $f12
    ctx->pc = 0x340f78u;
    ctx->f[11] = FPU_ABS_S(ctx->f[12]);
    // 0x340f7c: 0x460b5034  c.lt.s      $f10, $f11
    ctx->pc = 0x340f7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[10], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340f80: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x340F80u;
    {
        const bool branch_taken_0x340f80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x340f80) {
            ctx->pc = 0x340FA0u;
            goto label_340fa0;
        }
    }
    ctx->pc = 0x340F88u;
    // 0x340f88: 0x46006285  abs.s       $f10, $f12
    ctx->pc = 0x340f88u;
    ctx->f[10] = FPU_ABS_S(ctx->f[12]);
    // 0x340f8c: 0x258a0001  addiu       $t2, $t4, 0x1
    ctx->pc = 0x340f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x340f90: 0x46006406  mov.s       $f16, $f12
    ctx->pc = 0x340f90u;
    ctx->f[16] = FPU_MOV_S(ctx->f[12]);
    // 0x340f94: 0x314c00ff  andi        $t4, $t2, 0xFF
    ctx->pc = 0x340f94u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x340f98: 0x460069c6  mov.s       $f7, $f13
    ctx->pc = 0x340f98u;
    ctx->f[7] = FPU_MOV_S(ctx->f[13]);
    // 0x340f9c: 0x0  nop
    ctx->pc = 0x340f9cu;
    // NOP
label_340fa0:
    // 0x340fa0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x340fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x340fa4: 0x1b0502a  slt         $t2, $t5, $s0
    ctx->pc = 0x340fa4u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x340fa8: 0x1540ffe3  bnez        $t2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x340FA8u;
    {
        const bool branch_taken_0x340fa8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x340FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340FA8u;
        // 0x340fac: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x340fa8) {
            ctx->pc = 0x340F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340f38;
        }
    }
    ctx->pc = 0x340FB0u;
    // 0x340fb0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x340FB0u;
    {
        const bool branch_taken_0x340fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x340fb0) {
            ctx->pc = 0x3411A8u;
            goto label_3411a8;
        }
    }
    ctx->pc = 0x340FB8u;
label_340fb8:
    // 0x340fb8: 0xc4aa0008  lwc1        $f10, 0x8($a1)
    ctx->pc = 0x340fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x340fbc: 0x46035036  c.le.s      $f10, $f3
    ctx->pc = 0x340fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340fc0: 0x4501002d  bc1t        . + 4 + (0x2D << 2)
    ctx->pc = 0x340FC0u;
    {
        const bool branch_taken_0x340fc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340fc0) {
            ctx->pc = 0x341078u;
            goto label_341078;
        }
    }
    ctx->pc = 0x340FC8u;
    // 0x340fc8: 0xc50a0000  lwc1        $f10, 0x0($t0)
    ctx->pc = 0x340fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x340fcc: 0x460a8280  add.s       $f10, $f16, $f10
    ctx->pc = 0x340fccu;
    ctx->f[10] = FPU_ADD_S(ctx->f[16], ctx->f[10]);
    // 0x340fd0: 0x46095036  c.le.s      $f10, $f9
    ctx->pc = 0x340fd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x340fd4: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x340FD4u;
    {
        const bool branch_taken_0x340fd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x340fd4) {
            ctx->pc = 0x341070u;
            goto label_341070;
        }
    }
    ctx->pc = 0x340FDCu;
    // 0x340fdc: 0xe4a90008  swc1        $f9, 0x8($a1)
    ctx->pc = 0x340fdcu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x340fe0: 0xc4a90008  lwc1        $f9, 0x8($a1)
    ctx->pc = 0x340fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x340fe4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x340fe4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x340fe8: 0x46104a41  sub.s       $f9, $f9, $f16
    ctx->pc = 0x340fe8u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[16]);
    // 0x340fec: 0x46004a85  abs.s       $f10, $f9
    ctx->pc = 0x340fecu;
    ctx->f[10] = FPU_ABS_S(ctx->f[9]);
    // 0x340ff0: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x340ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x340ff4: 0x46054a43  div.s       $f9, $f9, $f5
    ctx->pc = 0x340ff4u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[9], ctx->f[5]); }
    // 0x340ff8: 0x0  nop
    ctx->pc = 0x340ff8u;
    // NOP
    // 0x340ffc: 0x0  nop
    ctx->pc = 0x340ffcu;
    // NOP
    // 0x341000: 0x46095036  c.le.s      $f10, $f9
    ctx->pc = 0x341000u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x341004: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x341004u;
    {
        const bool branch_taken_0x341004 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x341004) {
            ctx->pc = 0x341018u;
            goto label_341018;
        }
    }
    ctx->pc = 0x34100Cu;
    // 0x34100c: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x34100Cu;
    {
        const bool branch_taken_0x34100c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x34100c) {
            ctx->pc = 0x341018u;
            goto label_341018;
        }
    }
    ctx->pc = 0x341014u;
    // 0x341014: 0x46002b06  mov.s       $f12, $f5
    ctx->pc = 0x341014u;
    ctx->f[12] = FPU_MOV_S(ctx->f[5]);
label_341018:
    // 0x341018: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x341018u;
    {
        const bool branch_taken_0x341018 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x341018) {
            ctx->pc = 0x341060u;
            goto label_341060;
        }
    }
    ctx->pc = 0x341020u;
    // 0x341020: 0x46071818  adda.s      $f3, $f7
    ctx->pc = 0x341020u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[7]));
    // 0x341024: 0xc4e70000  lwc1        $f7, 0x0($a3)
    ctx->pc = 0x341024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x341028: 0x460761dd  msub.s      $f7, $f12, $f7
    ctx->pc = 0x341028u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[7]));
    // 0x34102c: 0xe4a7000c  swc1        $f7, 0xC($a1)
    ctx->pc = 0x34102cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x341030: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x341030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x341034: 0xc64a0000  lwc1        $f10, 0x0($s2)
    ctx->pc = 0x341034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x341038: 0xc6490004  lwc1        $f9, 0x4($s2)
    ctx->pc = 0x341038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x34103c: 0xc4a70008  lwc1        $f7, 0x8($a1)
    ctx->pc = 0x34103cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x341040: 0x460b62c2  mul.s       $f11, $f12, $f11
    ctx->pc = 0x341040u;
    ctx->f[11] = FPU_MUL_S(ctx->f[12], ctx->f[11]);
    // 0x341044: 0x460b5282  mul.s       $f10, $f10, $f11
    ctx->pc = 0x341044u;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[11]);
    // 0x341048: 0x46095243  div.s       $f9, $f10, $f9
    ctx->pc = 0x341048u;
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[10], ctx->f[9]); }
    // 0x34104c: 0x0  nop
    ctx->pc = 0x34104cu;
    // NOP
    // 0x341050: 0x460939c1  sub.s       $f7, $f7, $f9
    ctx->pc = 0x341050u;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[9]);
    // 0x341054: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x341054u;
    {
        const bool branch_taken_0x341054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341054u;
        // 0x341058: 0xe4a70008  swc1        $f7, 0x8($a1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x341054) {
            ctx->pc = 0x341130u;
            goto label_341130;
        }
    }
    ctx->pc = 0x34105Cu;
    // 0x34105c: 0x0  nop
    ctx->pc = 0x34105cu;
    // NOP
label_341060:
    // 0x341060: 0xc4e90000  lwc1        $f9, 0x0($a3)
    ctx->pc = 0x341060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x341064: 0x460939c0  add.s       $f7, $f7, $f9
    ctx->pc = 0x341064u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[9]);
    // 0x341068: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x341068u;
    {
        const bool branch_taken_0x341068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341068u;
        // 0x34106c: 0xe4a7000c  swc1        $f7, 0xC($a1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x341068) {
            ctx->pc = 0x341130u;
            goto label_341130;
        }
    }
    ctx->pc = 0x341070u;
label_341070:
    // 0x341070: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x341070u;
    {
        const bool branch_taken_0x341070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341070u;
        // 0x341074: 0xe4aa0008  swc1        $f10, 0x8($a1) (Delay Slot)
        { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x341070) {
            ctx->pc = 0x341130u;
            goto label_341130;
        }
    }
    ctx->pc = 0x341078u;
label_341078:
    // 0x341078: 0xc50a0000  lwc1        $f10, 0x0($t0)
    ctx->pc = 0x341078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x34107c: 0x46004a47  neg.s       $f9, $f9
    ctx->pc = 0x34107cu;
    ctx->f[9] = FPU_NEG_S(ctx->f[9]);
    // 0x341080: 0x460a8281  sub.s       $f10, $f16, $f10
    ctx->pc = 0x341080u;
    ctx->f[10] = FPU_SUB_S(ctx->f[16], ctx->f[10]);
    // 0x341084: 0x46095034  c.lt.s      $f10, $f9
    ctx->pc = 0x341084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[10], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x341088: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x341088u;
    {
        const bool branch_taken_0x341088 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x341088) {
            ctx->pc = 0x341128u;
            goto label_341128;
        }
    }
    ctx->pc = 0x341090u;
    // 0x341090: 0xe4a90008  swc1        $f9, 0x8($a1)
    ctx->pc = 0x341090u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x341094: 0xc4a90008  lwc1        $f9, 0x8($a1)
    ctx->pc = 0x341094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x341098: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x341098u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x34109c: 0x46104a41  sub.s       $f9, $f9, $f16
    ctx->pc = 0x34109cu;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[16]);
    // 0x3410a0: 0x46004a85  abs.s       $f10, $f9
    ctx->pc = 0x3410a0u;
    ctx->f[10] = FPU_ABS_S(ctx->f[9]);
    // 0x3410a4: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x3410a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x3410a8: 0x46054a43  div.s       $f9, $f9, $f5
    ctx->pc = 0x3410a8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[9], ctx->f[5]); }
    // 0x3410ac: 0x0  nop
    ctx->pc = 0x3410acu;
    // NOP
    // 0x3410b0: 0x0  nop
    ctx->pc = 0x3410b0u;
    // NOP
    // 0x3410b4: 0x46095036  c.le.s      $f10, $f9
    ctx->pc = 0x3410b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3410b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x3410B8u;
    {
        const bool branch_taken_0x3410b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3410b8) {
            ctx->pc = 0x3410D0u;
            goto label_3410d0;
        }
    }
    ctx->pc = 0x3410C0u;
    // 0x3410c0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3410C0u;
    {
        const bool branch_taken_0x3410c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3410c0) {
            ctx->pc = 0x3410D0u;
            goto label_3410d0;
        }
    }
    ctx->pc = 0x3410C8u;
    // 0x3410c8: 0x46002b06  mov.s       $f12, $f5
    ctx->pc = 0x3410c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[5]);
    // 0x3410cc: 0x0  nop
    ctx->pc = 0x3410ccu;
    // NOP
label_3410d0:
    // 0x3410d0: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3410D0u;
    {
        const bool branch_taken_0x3410d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3410d0) {
            ctx->pc = 0x341118u;
            goto label_341118;
        }
    }
    ctx->pc = 0x3410D8u;
    // 0x3410d8: 0x46071818  adda.s      $f3, $f7
    ctx->pc = 0x3410d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[7]));
    // 0x3410dc: 0xc4e70000  lwc1        $f7, 0x0($a3)
    ctx->pc = 0x3410dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x3410e0: 0x460761dd  msub.s      $f7, $f12, $f7
    ctx->pc = 0x3410e0u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[7]));
    // 0x3410e4: 0xe4a7000c  swc1        $f7, 0xC($a1)
    ctx->pc = 0x3410e4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x3410e8: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x3410e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x3410ec: 0xc64a0000  lwc1        $f10, 0x0($s2)
    ctx->pc = 0x3410ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x3410f0: 0xc6490004  lwc1        $f9, 0x4($s2)
    ctx->pc = 0x3410f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x3410f4: 0xc4a70008  lwc1        $f7, 0x8($a1)
    ctx->pc = 0x3410f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x3410f8: 0x460b62c2  mul.s       $f11, $f12, $f11
    ctx->pc = 0x3410f8u;
    ctx->f[11] = FPU_MUL_S(ctx->f[12], ctx->f[11]);
    // 0x3410fc: 0x460b5282  mul.s       $f10, $f10, $f11
    ctx->pc = 0x3410fcu;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[11]);
    // 0x341100: 0x46095243  div.s       $f9, $f10, $f9
    ctx->pc = 0x341100u;
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[10], ctx->f[9]); }
    // 0x341104: 0x0  nop
    ctx->pc = 0x341104u;
    // NOP
    // 0x341108: 0x460939c0  add.s       $f7, $f7, $f9
    ctx->pc = 0x341108u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[9]);
    // 0x34110c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x34110Cu;
    {
        const bool branch_taken_0x34110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34110Cu;
        // 0x341110: 0xe4a70008  swc1        $f7, 0x8($a1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x34110c) {
            ctx->pc = 0x341130u;
            goto label_341130;
        }
    }
    ctx->pc = 0x341114u;
    // 0x341114: 0x0  nop
    ctx->pc = 0x341114u;
    // NOP
label_341118:
    // 0x341118: 0xc4e90000  lwc1        $f9, 0x0($a3)
    ctx->pc = 0x341118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x34111c: 0x460939c0  add.s       $f7, $f7, $f9
    ctx->pc = 0x34111cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[9]);
    // 0x341120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x341120u;
    {
        const bool branch_taken_0x341120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341120u;
        // 0x341124: 0xe4a7000c  swc1        $f7, 0xC($a1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x341120) {
            ctx->pc = 0x341130u;
            goto label_341130;
        }
    }
    ctx->pc = 0x341128u;
label_341128:
    // 0x341128: 0xe4aa0008  swc1        $f10, 0x8($a1)
    ctx->pc = 0x341128u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x34112c: 0x0  nop
    ctx->pc = 0x34112cu;
    // NOP
label_341130:
    // 0x341130: 0x8f8ba1e0  lw          $t3, -0x5E20($gp)
    ctx->pc = 0x341130u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x341134: 0xc4e70000  lwc1        $f7, 0x0($a3)
    ctx->pc = 0x341134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x341138: 0x8caa0000  lw          $t2, 0x0($a1)
    ctx->pc = 0x341138u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34113c: 0xc4aa0008  lwc1        $f10, 0x8($a1)
    ctx->pc = 0x34113cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x341140: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x341140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x341144: 0xc4a9000c  lwc1        $f9, 0xC($a1)
    ctx->pc = 0x341144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x341148: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x341148u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x34114c: 0x460539c3  div.s       $f7, $f7, $f5
    ctx->pc = 0x34114cu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[7], ctx->f[5]); }
    // 0x341150: 0x8b6021  addu        $t4, $a0, $t3
    ctx->pc = 0x341150u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x341154: 0xa5900  sll         $t3, $t2, 4
    ctx->pc = 0x341154u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x341158: 0x8d8a0000  lw          $t2, 0x0($t4)
    ctx->pc = 0x341158u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x34115c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x34115cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x341160: 0xe54a027c  swc1        $f10, 0x27C($t2)
    ctx->pc = 0x341160u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 636), bits); }
    // 0x341164: 0x8f8ba1e0  lw          $t3, -0x5E20($gp)
    ctx->pc = 0x341164u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x341168: 0x460749c0  add.s       $f7, $f9, $f7
    ctx->pc = 0x341168u;
    ctx->f[7] = FPU_ADD_S(ctx->f[9], ctx->f[7]);
    // 0x34116c: 0x8caa0000  lw          $t2, 0x0($a1)
    ctx->pc = 0x34116cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x341170: 0xe52a0000  swc1        $f10, 0x0($t1)
    ctx->pc = 0x341170u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x341174: 0xe5270004  swc1        $f7, 0x4($t1)
    ctx->pc = 0x341174u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x341178: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x341178u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x34117c: 0x8b6021  addu        $t4, $a0, $t3
    ctx->pc = 0x34117cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x341180: 0xa5900  sll         $t3, $t2, 4
    ctx->pc = 0x341180u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x341184: 0x8d8a0000  lw          $t2, 0x0($t4)
    ctx->pc = 0x341184u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x341188: 0xc4a7000c  lwc1        $f7, 0xC($a1)
    ctx->pc = 0x341188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x34118c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x34118cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x341190: 0xe5470280  swc1        $f7, 0x280($t2)
    ctx->pc = 0x341190u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 640), bits); }
    // 0x341194: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x341194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x341198: 0x14a0ff33  bnez        $a1, . + 4 + (-0xCD << 2)
    ctx->pc = 0x341198u;
    {
        const bool branch_taken_0x341198 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x34119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341198u;
        // 0x34119c: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341198) {
            ctx->pc = 0x340E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340e68;
        }
    }
    ctx->pc = 0x3411A0u;
label_3411a0:
    // 0x3411a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3411A0u;
    {
        const bool branch_taken_0x3411a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3411a0) {
            ctx->pc = 0x3411C0u;
            goto label_3411c0;
        }
    }
    ctx->pc = 0x3411A8u;
label_3411a8:
    // 0x3411a8: 0x318a00ff  andi        $t2, $t4, 0xFF
    ctx->pc = 0x3411a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x3411ac: 0x1140ffe0  beqz        $t2, . + 4 + (-0x20 << 2)
    ctx->pc = 0x3411ACu;
    {
        const bool branch_taken_0x3411ac = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x3411ac) {
            ctx->pc = 0x341130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341130;
        }
    }
    ctx->pc = 0x3411B4u;
    // 0x3411b4: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x3411B4u;
    {
        const bool branch_taken_0x3411b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3411b4) {
            ctx->pc = 0x340FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340fb8;
        }
    }
    ctx->pc = 0x3411BCu;
    // 0x3411bc: 0x0  nop
    ctx->pc = 0x3411bcu;
    // NOP
label_3411c0:
    // 0x3411c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3411c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3411c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3411c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3411c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3411c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3411cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3411ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3411d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3411d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3411d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3411D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3411D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411D4u;
        // 0x3411d8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3411D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3411DCu;
    // 0x3411dc: 0x0  nop
    ctx->pc = 0x3411dcu;
    // NOP
    ctx->pc = 0x3411e0u;
}
