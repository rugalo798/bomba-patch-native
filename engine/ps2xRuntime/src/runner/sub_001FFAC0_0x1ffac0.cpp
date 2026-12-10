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

// Function: sub_001FFAC0
// Address: 0x1ffac0 - 0x1fff50
void sub_001FFAC0_0x1ffac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFAC0_0x1ffac0");
#endif

    switch (ctx->pc) {
        case 0x1ffaecu: goto label_1ffaec;
        case 0x1ffb0cu: goto label_1ffb0c;
        case 0x1ffb54u: goto label_1ffb54;
        case 0x1ffb60u: goto label_1ffb60;
        case 0x1ffb94u: goto label_1ffb94;
        case 0x1ffbb4u: goto label_1ffbb4;
        case 0x1ffbf8u: goto label_1ffbf8;
        case 0x1ffc00u: goto label_1ffc00;
        case 0x1ffc08u: goto label_1ffc08;
        case 0x1ffc10u: goto label_1ffc10;
        case 0x1ffcc4u: goto label_1ffcc4;
        case 0x1ffd5cu: goto label_1ffd5c;
        case 0x1ffd88u: goto label_1ffd88;
        case 0x1ffe1cu: goto label_1ffe1c;
        case 0x1ffef4u: goto label_1ffef4;
        default: break;
    }

    ctx->pc = 0x1ffac0u;

    // 0x1ffac0: 0x94820030  lhu         $v0, 0x30($a0)
    ctx->pc = 0x1ffac0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1ffac4: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FFAC4u;
    {
        const bool branch_taken_0x1ffac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffac4) {
            ctx->pc = 0x1FFAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFAC4u;
            // 0x1ffac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB58u;
            goto label_1ffb58;
        }
    }
    ctx->pc = 0x1FFACCu;
    // 0x1ffacc: 0x9082004c  lbu         $v0, 0x4C($a0)
    ctx->pc = 0x1ffaccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1ffad0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFAD0u;
    {
        const bool branch_taken_0x1ffad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffad0) {
            ctx->pc = 0x1FFAECu;
            goto label_1ffaec;
        }
    }
    ctx->pc = 0x1FFAD8u;
    // 0x1ffad8: 0x9082004d  lbu         $v0, 0x4D($a0)
    ctx->pc = 0x1ffad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 77)));
    // 0x1ffadc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFADCu;
    {
        const bool branch_taken_0x1ffadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffadc) {
            ctx->pc = 0x1FFAECu;
            goto label_1ffaec;
        }
    }
    ctx->pc = 0x1FFAE4u;
    // 0x1ffae4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1FFAE4u;
    {
        const bool branch_taken_0x1ffae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFAE4u;
        // 0x1ffae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffae4) {
            ctx->pc = 0x1FFB58u;
            goto label_1ffb58;
        }
    }
    ctx->pc = 0x1FFAECu;
label_1ffaec:
    // 0x1ffaec: 0x90820051  lbu         $v0, 0x51($a0)
    ctx->pc = 0x1ffaecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 81)));
    // 0x1ffaf0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFAF0u;
    {
        const bool branch_taken_0x1ffaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffaf0) {
            ctx->pc = 0x1FFB0Cu;
            goto label_1ffb0c;
        }
    }
    ctx->pc = 0x1FFAF8u;
    // 0x1ffaf8: 0x9082004d  lbu         $v0, 0x4D($a0)
    ctx->pc = 0x1ffaf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 77)));
    // 0x1ffafc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFAFCu;
    {
        const bool branch_taken_0x1ffafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffafc) {
            ctx->pc = 0x1FFB0Cu;
            goto label_1ffb0c;
        }
    }
    ctx->pc = 0x1FFB04u;
    // 0x1ffb04: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1FFB04u;
    {
        const bool branch_taken_0x1ffb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB04u;
        // 0x1ffb08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb04) {
            ctx->pc = 0x1FFB58u;
            goto label_1ffb58;
        }
    }
    ctx->pc = 0x1FFB0Cu;
label_1ffb0c:
    // 0x1ffb0c: 0xc4820028  lwc1        $f2, 0x28($a0)
    ctx->pc = 0x1ffb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ffb10: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ffb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ffb14: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ffb14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ffb18: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1ffb18u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffb1c: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x1ffb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ffb20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffb20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffb24: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1ffb24u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1ffb28: 0x0  nop
    ctx->pc = 0x1ffb28u;
    // NOP
    // 0x1ffb2c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ffb2cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ffb30: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1ffb30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ffb34: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1FFB34u;
    {
        const bool branch_taken_0x1ffb34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ffb34) {
            ctx->pc = 0x1FFB54u;
            goto label_1ffb54;
        }
    }
    ctx->pc = 0x1FFB3Cu;
    // 0x1ffb3c: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1ffb3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x1ffb40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ffb40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ffb44: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFB44u;
    {
        const bool branch_taken_0x1ffb44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ffb44) {
            ctx->pc = 0x1FFB54u;
            goto label_1ffb54;
        }
    }
    ctx->pc = 0x1FFB4Cu;
    // 0x1ffb4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFB4Cu;
    {
        const bool branch_taken_0x1ffb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB4Cu;
        // 0x1ffb50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb4c) {
            ctx->pc = 0x1FFB58u;
            goto label_1ffb58;
        }
    }
    ctx->pc = 0x1FFB54u;
label_1ffb54:
    // 0x1ffb54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ffb54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ffb58:
    // 0x1ffb58: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFB60u;
label_1ffb60:
    // 0x1ffb60: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1ffb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ffb64: 0x94820030  lhu         $v0, 0x30($a0)
    ctx->pc = 0x1ffb64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1ffb68: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1ffb68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ffb6c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FFB6Cu;
    {
        const bool branch_taken_0x1ffb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB6Cu;
        // 0x1ffb70: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb6c) {
            ctx->pc = 0x1FFC00u;
            goto label_1ffc00;
        }
    }
    ctx->pc = 0x1FFB74u;
    // 0x1ffb74: 0x9082004c  lbu         $v0, 0x4C($a0)
    ctx->pc = 0x1ffb74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1ffb78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFB78u;
    {
        const bool branch_taken_0x1ffb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffb78) {
            ctx->pc = 0x1FFB94u;
            goto label_1ffb94;
        }
    }
    ctx->pc = 0x1FFB80u;
    // 0x1ffb80: 0x9082004d  lbu         $v0, 0x4D($a0)
    ctx->pc = 0x1ffb80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 77)));
    // 0x1ffb84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFB84u;
    {
        const bool branch_taken_0x1ffb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffb84) {
            ctx->pc = 0x1FFB94u;
            goto label_1ffb94;
        }
    }
    ctx->pc = 0x1FFB8Cu;
    // 0x1ffb8c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FFB8Cu;
    {
        const bool branch_taken_0x1ffb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB8Cu;
        // 0x1ffb90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb8c) {
            ctx->pc = 0x1FFBF8u;
            goto label_1ffbf8;
        }
    }
    ctx->pc = 0x1FFB94u;
label_1ffb94:
    // 0x1ffb94: 0x90820051  lbu         $v0, 0x51($a0)
    ctx->pc = 0x1ffb94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 81)));
    // 0x1ffb98: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFB98u;
    {
        const bool branch_taken_0x1ffb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffb98) {
            ctx->pc = 0x1FFBB4u;
            goto label_1ffbb4;
        }
    }
    ctx->pc = 0x1FFBA0u;
    // 0x1ffba0: 0x9082004d  lbu         $v0, 0x4D($a0)
    ctx->pc = 0x1ffba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 77)));
    // 0x1ffba4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFBA4u;
    {
        const bool branch_taken_0x1ffba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffba4) {
            ctx->pc = 0x1FFBB4u;
            goto label_1ffbb4;
        }
    }
    ctx->pc = 0x1FFBACu;
    // 0x1ffbac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1FFBACu;
    {
        const bool branch_taken_0x1ffbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFBACu;
        // 0x1ffbb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffbac) {
            ctx->pc = 0x1FFBF8u;
            goto label_1ffbf8;
        }
    }
    ctx->pc = 0x1FFBB4u;
label_1ffbb4:
    // 0x1ffbb4: 0xc4820028  lwc1        $f2, 0x28($a0)
    ctx->pc = 0x1ffbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ffbb8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ffbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ffbbc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ffbbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ffbc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ffbc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffbc4: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x1ffbc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ffbc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffbc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffbcc: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1ffbccu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1ffbd0: 0x0  nop
    ctx->pc = 0x1ffbd0u;
    // NOP
    // 0x1ffbd4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ffbd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ffbd8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1ffbd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ffbdc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1FFBDCu;
    {
        const bool branch_taken_0x1ffbdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ffbdc) {
            ctx->pc = 0x1FFC08u;
            goto label_1ffc08;
        }
    }
    ctx->pc = 0x1FFBE4u;
    // 0x1ffbe4: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1ffbe4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x1ffbe8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ffbe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ffbec: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFBECu;
    {
        const bool branch_taken_0x1ffbec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ffbec) {
            ctx->pc = 0x1FFC08u;
            goto label_1ffc08;
        }
    }
    ctx->pc = 0x1FFBF4u;
    // 0x1ffbf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ffbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ffbf8:
    // 0x1ffbf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFBF8u;
    {
        const bool branch_taken_0x1ffbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffbf8) {
            ctx->pc = 0x1FFC10u;
            goto label_1ffc10;
        }
    }
    ctx->pc = 0x1FFC00u;
label_1ffc00:
    // 0x1ffc00: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1FFC00u;
    {
        const bool branch_taken_0x1ffc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC00u;
        // 0x1ffc04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc00) {
            ctx->pc = 0x1FFBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffbf8;
        }
    }
    ctx->pc = 0x1FFC08u;
label_1ffc08:
    // 0x1ffc08: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1FFC08u;
    {
        const bool branch_taken_0x1ffc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC08u;
        // 0x1ffc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc08) {
            ctx->pc = 0x1FFBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffbf8;
        }
    }
    ctx->pc = 0x1FFC10u;
label_1ffc10:
    // 0x1ffc10: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFC18u;
    // 0x1ffc18: 0x0  nop
    ctx->pc = 0x1ffc18u;
    // NOP
    // 0x1ffc1c: 0x0  nop
    ctx->pc = 0x1ffc1cu;
    // NOP
    // 0x1ffc20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1ffc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1ffc24: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ffc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ffc28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ffc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ffc2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ffc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ffc30: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ffc30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffc34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ffc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ffc38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ffc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ffc3c: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x1ffc3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ffc40: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1ffc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ffc44: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x1ffc44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1ffc48: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1ffc48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ffc4c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1ffc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ffc50: 0x8c632fd8  lw          $v1, 0x2FD8($v1)
    ctx->pc = 0x1ffc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12248)));
    // 0x1ffc54: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1ffc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1ffc58: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1ffc58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ffc5c: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x1FFC5Cu;
    {
        const bool branch_taken_0x1ffc5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC5Cu;
        // 0x1ffc60: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc5c) {
            ctx->pc = 0x1FFD5Cu;
            goto label_1ffd5c;
        }
    }
    ctx->pc = 0x1FFC64u;
    // 0x1ffc64: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FFC64u;
    {
        const bool branch_taken_0x1ffc64 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1FFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC64u;
        // 0x1ffc68: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc64) {
            ctx->pc = 0x1FFC78u;
            goto label_1ffc78;
        }
    }
    ctx->pc = 0x1FFC6Cu;
    // 0x1ffc6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFC6Cu;
    {
        const bool branch_taken_0x1ffc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffc6c) {
            ctx->pc = 0x1FFC78u;
            goto label_1ffc78;
        }
    }
    ctx->pc = 0x1FFC74u;
    // 0x1ffc74: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1ffc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1ffc78:
    // 0x1ffc78: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1FFC78u;
    {
        const bool branch_taken_0x1ffc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffc78) {
            ctx->pc = 0x1FFD5Cu;
            goto label_1ffd5c;
        }
    }
    ctx->pc = 0x1FFC80u;
    // 0x1ffc80: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x1ffc80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1ffc84: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1FFC84u;
    {
        const bool branch_taken_0x1ffc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffc84) {
            ctx->pc = 0x1FFC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFC84u;
            // 0x1ffc88: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFCC4u;
            goto label_1ffcc4;
        }
    }
    ctx->pc = 0x1FFC8Cu;
    // 0x1ffc8c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ffc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1ffc90: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1ffc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffc94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ffc94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ffc98: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1ffc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ffc9c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1ffc9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ffca0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1ffca0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ffca4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ffca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffca8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1ffca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ffcac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffcacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffcb0: 0x0  nop
    ctx->pc = 0x1ffcb0u;
    // NOP
    // 0x1ffcb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffcb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffcb8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ffcb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ffcbc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FFCBCu;
    {
        const bool branch_taken_0x1ffcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFCBCu;
        // 0x1ffcc0: 0xe7a000a0  swc1        $f0, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffcbc) {
            ctx->pc = 0x1FFCF0u;
            goto label_1ffcf0;
        }
    }
    ctx->pc = 0x1FFCC4u;
label_1ffcc4:
    // 0x1ffcc4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1ffcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffcc8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ffcc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ffccc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1ffcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ffcd0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1ffcd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ffcd4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1ffcd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ffcd8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ffcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffcdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffcdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffce0: 0x0  nop
    ctx->pc = 0x1ffce0u;
    // NOP
    // 0x1ffce4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffce8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ffce8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ffcec: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ffcecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_1ffcf0:
    // 0x1ffcf0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ffcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1ffcf4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1ffcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffcf8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ffcf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ffcfc: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x1ffcfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1ffd00: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x1ffd00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1ffd04: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1ffd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ffd08: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1ffd08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1ffd0c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1ffd0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ffd10: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ffd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffd14: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1ffd14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ffd18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffd18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffd1c: 0x0  nop
    ctx->pc = 0x1ffd1cu;
    // NOP
    // 0x1ffd20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffd20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffd24: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ffd24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ffd28: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1ffd28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1ffd2c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1ffd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffd30: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1ffd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ffd34: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x1ffd34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ffd38: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1ffd38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ffd3c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ffd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffd40: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1ffd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ffd44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffd44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffd48: 0x0  nop
    ctx->pc = 0x1ffd48u;
    // NOP
    // 0x1ffd4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffd4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffd50: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ffd50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ffd54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1FFD54u;
    {
        const bool branch_taken_0x1ffd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD54u;
        // 0x1ffd58: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd54) {
            ctx->pc = 0x1FFDDCu;
            goto label_1ffddc;
        }
    }
    ctx->pc = 0x1FFD5Cu;
label_1ffd5c:
    // 0x1ffd5c: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x1ffd5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1ffd60: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FFD60u;
    {
        const bool branch_taken_0x1ffd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffd60) {
            ctx->pc = 0x1FFD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFD60u;
            // 0x1ffd64: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFD88u;
            goto label_1ffd88;
        }
    }
    ctx->pc = 0x1FFD68u;
    // 0x1ffd68: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1ffd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffd6c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1ffd6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ffd70: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1ffd70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ffd74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffd74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffd78: 0x0  nop
    ctx->pc = 0x1ffd78u;
    // NOP
    // 0x1ffd7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffd7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffd80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFD80u;
    {
        const bool branch_taken_0x1ffd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD80u;
        // 0x1ffd84: 0xe7a000a0  swc1        $f0, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd80) {
            ctx->pc = 0x1FFD9Cu;
            goto label_1ffd9c;
        }
    }
    ctx->pc = 0x1FFD88u;
label_1ffd88:
    // 0x1ffd88: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1ffd88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ffd8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffd8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffd90: 0x0  nop
    ctx->pc = 0x1ffd90u;
    // NOP
    // 0x1ffd94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffd94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffd98: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ffd98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_1ffd9c:
    // 0x1ffd9c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1ffd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffda0: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x1ffda0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1ffda4: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x1ffda4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1ffda8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1ffda8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ffdac: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1ffdacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ffdb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffdb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffdb4: 0x0  nop
    ctx->pc = 0x1ffdb4u;
    // NOP
    // 0x1ffdb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffdb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffdbc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1ffdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1ffdc0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1ffdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ffdc4: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1ffdc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ffdc8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1ffdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1ffdcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffdccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffdd0: 0x0  nop
    ctx->pc = 0x1ffdd0u;
    // NOP
    // 0x1ffdd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffdd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffdd8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1ffdd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1ffddc:
    // 0x1ffddc: 0x9643000c  lhu         $v1, 0xC($s2)
    ctx->pc = 0x1ffddcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1ffde0: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x1ffde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x1ffde4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1ffde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1ffde8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1ffde8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1ffdec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ffdecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ffdf0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1ffdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ffdf4: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x1ffdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x1ffdf8: 0x24624000  addiu       $v0, $v1, 0x4000
    ctx->pc = 0x1ffdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x1ffdfc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1ffdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ffe00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ffe00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ffe04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffe04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffe08: 0x0  nop
    ctx->pc = 0x1ffe08u;
    // NOP
    // 0x1ffe0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffe0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffe10: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1ffe10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ffe14: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1FFE14u;
    SET_GPR_U32(ctx, 31, 0x1FFE1Cu);
    ctx->pc = 0x1FFE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFE14u;
    // 0x1ffe18: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1FFE14u, 0x1FFE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFE1Cu;
label_1ffe1c:
    // 0x1ffe1c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1ffe1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ffe20: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1ffe20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1ffe24: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ffe24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ffe28: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1ffe28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1ffe2c: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x1ffe2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x1ffe30: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x1ffe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1ffe34: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1ffe34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ffe38: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x1ffe38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1ffe3c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x1ffe3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ffe40: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ffe40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ffe44: 0xc7a300a0  lwc1        $f3, 0xA0($sp)
    ctx->pc = 0x1ffe44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ffe48: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1ffe48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ffe4c: 0x8ca501d8  lw          $a1, 0x1D8($a1)
    ctx->pc = 0x1ffe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 472)));
    // 0x1ffe50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffe50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffe54: 0xafa7009c  sw          $a3, 0x9C($sp)
    ctx->pc = 0x1ffe54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 7));
    // 0x1ffe58: 0x46070842  mul.s       $f1, $f1, $f7
    ctx->pc = 0x1ffe58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
    // 0x1ffe5c: 0xc4a60000  lwc1        $f6, 0x0($a1)
    ctx->pc = 0x1ffe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1ffe60: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x1ffe60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1ffe64: 0xc4a40008  lwc1        $f4, 0x8($a1)
    ctx->pc = 0x1ffe64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ffe68: 0x46071082  mul.s       $f2, $f2, $f7
    ctx->pc = 0x1ffe68u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[7]);
    // 0x1ffe6c: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1ffe6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1ffe70: 0xafa7008c  sw          $a3, 0x8C($sp)
    ctx->pc = 0x1ffe70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 7));
    // 0x1ffe74: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x1ffe74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1ffe78: 0x46002847  neg.s       $f1, $f5
    ctx->pc = 0x1ffe78u;
    ctx->f[1] = FPU_NEG_S(ctx->f[5]);
    // 0x1ffe7c: 0x46013882  mul.s       $f2, $f7, $f1
    ctx->pc = 0x1ffe7cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[1]);
    // 0x1ffe80: 0x46043842  mul.s       $f1, $f7, $f4
    ctx->pc = 0x1ffe80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x1ffe84: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x1ffe84u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x1ffe88: 0x46003187  neg.s       $f6, $f6
    ctx->pc = 0x1ffe88u;
    ctx->f[6] = FPU_NEG_S(ctx->f[6]);
    // 0x1ffe8c: 0x46063982  mul.s       $f6, $f7, $f6
    ctx->pc = 0x1ffe8cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x1ffe90: 0x460338c2  mul.s       $f3, $f7, $f3
    ctx->pc = 0x1ffe90u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x1ffe94: 0xe7a300a0  swc1        $f3, 0xA0($sp)
    ctx->pc = 0x1ffe94u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1ffe98: 0xe7a60080  swc1        $f6, 0x80($sp)
    ctx->pc = 0x1ffe98u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ffe9c: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x1ffe9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1ffea0: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x1ffea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1ffea4: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1ffea4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1ffea8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ffea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ffeac: 0x8643000e  lh          $v1, 0xE($s2)
    ctx->pc = 0x1ffeacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1ffeb0: 0xe7a60090  swc1        $f6, 0x90($sp)
    ctx->pc = 0x1ffeb0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1ffeb4: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1ffeb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ffeb8: 0x2442008c  addiu       $v0, $v0, 0x8C
    ctx->pc = 0x1ffeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x1ffebc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ffebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ffec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ffec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffec4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ffec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ffec8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ffec8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ffecc: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1ffeccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ffed0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ffed0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ffed4: 0x0  nop
    ctx->pc = 0x1ffed4u;
    // NOP
    // 0x1ffed8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1ffed8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1ffedc: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1ffedcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1ffee0: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x1ffee0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1ffee4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ffee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ffee8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1ffee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ffeec: 0xc040ee2  jal         func_103B88
    ctx->pc = 0x1FFEECu;
    SET_GPR_U32(ctx, 31, 0x1FFEF4u);
    ctx->pc = 0x1FFEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFEECu;
    // 0x1ffef0: 0xafa700ac  sw          $a3, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B88u, 0x1FFEECu, 0x1FFEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFEF4u;
label_1ffef4:
    // 0x1ffef4: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1ffef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ffef8: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1ffef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1ffefc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ffefcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fff00: 0x0  nop
    ctx->pc = 0x1fff00u;
    // NOP
    // 0x1fff04: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1fff04u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1fff08: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fff08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fff0c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1fff0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1fff10: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x1fff10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fff14: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fff14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fff18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1fff18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1fff1c: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x1fff1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x1fff20: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1fff20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fff24: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1fff24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fff28: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x1fff28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x1fff2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fff2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fff30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1fff30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fff34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1fff34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fff38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fff38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fff3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fff3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fff40: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF40u;
        // 0x1fff44: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFF48u;
    // 0x1fff48: 0x0  nop
    ctx->pc = 0x1fff48u;
    // NOP
    // 0x1fff4c: 0x0  nop
    ctx->pc = 0x1fff4cu;
    // NOP
    ctx->pc = 0x1fff50u;
}
