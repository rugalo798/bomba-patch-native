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

// Function: sub_0033E030
// Address: 0x33e030 - 0x33e250
void sub_0033E030_0x33e030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033E030_0x33e030");
#endif

    switch (ctx->pc) {
        case 0x33e070u: goto label_33e070;
        case 0x33e088u: goto label_33e088;
        case 0x33e148u: goto label_33e148;
        case 0x33e16cu: goto label_33e16c;
        case 0x33e174u: goto label_33e174;
        case 0x33e188u: goto label_33e188;
        case 0x33e1acu: goto label_33e1ac;
        case 0x33e1c4u: goto label_33e1c4;
        case 0x33e1ecu: goto label_33e1ec;
        case 0x33e20cu: goto label_33e20c;
        case 0x33e224u: goto label_33e224;
        default: break;
    }

    ctx->pc = 0x33e030u;

    // 0x33e030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x33e034: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e038: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x33e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x33e03c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x33e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x33e040: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x33e044: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x33e044u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e048: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x33e04c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33e04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x33e050: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33e050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33e054: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x33e054u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x33e058: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e05c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e068: 0xc0b0df0  jal         func_2C37C0
    ctx->pc = 0x33E068u;
    SET_GPR_U32(ctx, 31, 0x33E070u);
    ctx->pc = 0x33E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E068u;
    // 0x33e06c: 0x24440264  addiu       $a0, $v0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C37C0u, 0x33E068u, 0x33E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E070u;
label_33e070:
    // 0x33e070: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33e070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33e074: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E074u;
    {
        const bool branch_taken_0x33e074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33e074) {
            ctx->pc = 0x33E080u;
            goto label_33e080;
        }
    }
    ctx->pc = 0x33E07Cu;
    // 0x33e07c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x33e07cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33e080:
    // 0x33e080: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x33E080u;
    SET_GPR_U32(ctx, 31, 0x33E088u);
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x33E080u, 0x33E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E088u;
label_33e088:
    // 0x33e088: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33e088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e08c: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e090: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33e090u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33e094: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33e094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33e098: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33e098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33e09c: 0x8c830270  lw          $v1, 0x270($a0)
    ctx->pc = 0x33e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 624)));
    // 0x33e0a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x33e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e0a4: 0x2c410015  sltiu       $at, $v0, 0x15
    ctx->pc = 0x33e0a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x33e0a8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E0A8u;
    {
        const bool branch_taken_0x33e0a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e0a8) {
            ctx->pc = 0x33E0B4u;
            goto label_33e0b4;
        }
    }
    ctx->pc = 0x33E0B0u;
    // 0x33e0b0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x33e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33e0b4:
    // 0x33e0b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x33e0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x33e0b8: 0x0  nop
    ctx->pc = 0x33e0b8u;
    // NOP
    // 0x33e0bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x33e0bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x33e0c0: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x33e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x33e0c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33e0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33e0c8: 0x0  nop
    ctx->pc = 0x33e0c8u;
    // NOP
    // 0x33e0cc: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x33e0ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x33e0d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33e0d4: 0x0  nop
    ctx->pc = 0x33e0d4u;
    // NOP
    // 0x33e0d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33e0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33e0dc: 0x0  nop
    ctx->pc = 0x33e0dcu;
    // NOP
    // 0x33e0e0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x33e0e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33e0e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x33E0E4u;
    {
        const bool branch_taken_0x33e0e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33e0e4) {
            ctx->pc = 0x33E0F0u;
            goto label_33e0f0;
        }
    }
    ctx->pc = 0x33E0ECu;
    // 0x33e0ec: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x33e0ecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_33e0f0:
    // 0x33e0f0: 0x8c890260  lw          $t1, 0x260($a0)
    ctx->pc = 0x33e0f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 608)));
    // 0x33e0f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33e0f8: 0x8c880278  lw          $t0, 0x278($a0)
    ctx->pc = 0x33e0f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 632)));
    // 0x33e0fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33e0fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33e100: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x33e100u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x33e104: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x33e104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33e108: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33e108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33e10c: 0x24e7ab60  addiu       $a3, $a3, -0x54A0
    ctx->pc = 0x33e10cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945632));
    // 0x33e110: 0x2442aa18  addiu       $v0, $v0, -0x55E8
    ctx->pc = 0x33e110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945304));
    // 0x33e114: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x33e114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x33e118: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x33e118u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x33e11c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x33e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x33e120: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x33e120u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x33e124: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x33e124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x33e128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e12c: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x33e12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x33e130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e134: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33e134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33e138: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x33e138u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e13c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x33e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x33e140: 0xc0cffd8  jal         func_33FF60
    ctx->pc = 0x33E140u;
    SET_GPR_U32(ctx, 31, 0x33E148u);
    ctx->pc = 0x33E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E140u;
    // 0x33e144: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FF60u, 0x33E140u, 0x33E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E148u;
label_33e148:
    // 0x33e148: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e14c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e150: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e154: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e158: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e15c: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e15cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e160: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e164: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33E164u;
    {
        const bool branch_taken_0x33e164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E164u;
        // 0x33e168: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e164) {
            ctx->pc = 0x33E174u;
            goto label_33e174;
        }
    }
    ctx->pc = 0x33E16Cu;
label_33e16c:
    // 0x33e16c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x33E16Cu;
    {
        const bool branch_taken_0x33e16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E16Cu;
        // 0x33e170: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e16c) {
            ctx->pc = 0x33E224u;
            goto label_33e224;
        }
    }
    ctx->pc = 0x33E174u;
label_33e174:
    // 0x33e174: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x33e174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x33e178: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33e178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e17c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33e17cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33e180: 0x0  nop
    ctx->pc = 0x33e180u;
    // NOP
    // 0x33e184: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x33e184u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_33e188:
    // 0x33e188: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e18c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e194: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e19c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e1a0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e1a4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E1A4u;
    SET_GPR_U32(ctx, 31, 0x33E1ACu);
    ctx->pc = 0x33E1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E1A4u;
    // 0x33e1a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E1A4u, 0x33E1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E1ACu;
label_33e1ac:
    // 0x33e1ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E1ACu;
    {
        const bool branch_taken_0x33e1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e1ac) {
            ctx->pc = 0x33E1B8u;
            goto label_33e1b8;
        }
    }
    ctx->pc = 0x33E1B4u;
    // 0x33e1b4: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33e1b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e1b8:
    // 0x33e1b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e1bc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E1BCu;
    SET_GPR_U32(ctx, 31, 0x33E1C4u);
    ctx->pc = 0x33E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E1BCu;
    // 0x33e1c0: 0x26250003  addiu       $a1, $s1, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E1BCu, 0x33E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E1C4u;
label_33e1c4:
    // 0x33e1c4: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x33e1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x33e1c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x33e1c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33e1cc: 0x0  nop
    ctx->pc = 0x33e1ccu;
    // NOP
    // 0x33e1d0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x33e1d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33e1d4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x33E1D4u;
    {
        const bool branch_taken_0x33e1d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33e1d4) {
            ctx->pc = 0x33E1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E1D4u;
            // 0x33e1d8: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E1ECu;
            goto label_33e1ec;
        }
    }
    ctx->pc = 0x33E1DCu;
    // 0x33e1dc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x33e1dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x33e1e0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x33e1e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x33e1e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x33E1E4u;
    {
        const bool branch_taken_0x33e1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E1E4u;
        // 0x33e1e8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e1e4) {
            ctx->pc = 0x33E204u;
            goto label_33e204;
        }
    }
    ctx->pc = 0x33E1ECu;
label_33e1ec:
    // 0x33e1ec: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x33e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x33e1f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x33e1f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x33e1f4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x33e1f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x33e1f8: 0x0  nop
    ctx->pc = 0x33e1f8u;
    // NOP
    // 0x33e1fc: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x33e1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x33e200: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x33e200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_33e204:
    // 0x33e204: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E204u;
    SET_GPR_U32(ctx, 31, 0x33E20Cu);
    ctx->pc = 0x33E208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E204u;
    // 0x33e208: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E204u, 0x33E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E20Cu;
label_33e20c:
    // 0x33e20c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33e20cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33e210: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x33e210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e214: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x33E214u;
    {
        const bool branch_taken_0x33e214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E214u;
        // 0x33e218: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e214) {
            ctx->pc = 0x33E188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e188;
        }
    }
    ctx->pc = 0x33E21Cu;
    // 0x33e21c: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x33E21Cu;
    {
        const bool branch_taken_0x33e21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e21c) {
            ctx->pc = 0x33E16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e16c;
        }
    }
    ctx->pc = 0x33E224u;
label_33e224:
    // 0x33e224: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x33e224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33e228: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x33e228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x33e22c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x33e22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33e230: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33e230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33e234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33e234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33e238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33e238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33e23c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33e23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33e240: 0x3e00008  jr          $ra
    ctx->pc = 0x33E240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E240u;
        // 0x33e244: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33E248u;
    // 0x33e248: 0x0  nop
    ctx->pc = 0x33e248u;
    // NOP
    // 0x33e24c: 0x0  nop
    ctx->pc = 0x33e24cu;
    // NOP
    ctx->pc = 0x33e250u;
}
