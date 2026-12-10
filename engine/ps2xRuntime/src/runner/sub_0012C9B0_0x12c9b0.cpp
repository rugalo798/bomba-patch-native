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

// Function: sub_0012C9B0
// Address: 0x12c9b0 - 0x12cbb0
void sub_0012C9B0_0x12c9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C9B0_0x12c9b0");
#endif

    switch (ctx->pc) {
        case 0x12c9f0u: goto label_12c9f0;
        case 0x12ca24u: goto label_12ca24;
        case 0x12ca3cu: goto label_12ca3c;
        case 0x12ca58u: goto label_12ca58;
        case 0x12ca60u: goto label_12ca60;
        case 0x12ca7cu: goto label_12ca7c;
        case 0x12ca90u: goto label_12ca90;
        case 0x12cac0u: goto label_12cac0;
        case 0x12cad4u: goto label_12cad4;
        case 0x12cadcu: goto label_12cadc;
        case 0x12caecu: goto label_12caec;
        case 0x12cb08u: goto label_12cb08;
        case 0x12cb1cu: goto label_12cb1c;
        case 0x12cb2cu: goto label_12cb2c;
        case 0x12cb38u: goto label_12cb38;
        case 0x12cb40u: goto label_12cb40;
        case 0x12cb48u: goto label_12cb48;
        case 0x12cb50u: goto label_12cb50;
        case 0x12cb68u: goto label_12cb68;
        case 0x12cb80u: goto label_12cb80;
        case 0x12cb88u: goto label_12cb88;
        default: break;
    }

    ctx->pc = 0x12c9b0u;

    // 0x12c9b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12c9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12c9b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12c9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12c9b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12c9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12c9bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12c9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12c9c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12c9c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c9c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12c9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12c9c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c9c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c9cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12c9ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12c9d0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x12c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x12c9d4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x12C9D4u;
    {
        const bool branch_taken_0x12c9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9D4u;
        // 0x12c9d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9d4) {
            ctx->pc = 0x12CA90u;
            goto label_12ca90;
        }
    }
    ctx->pc = 0x12C9DCu;
    // 0x12c9dc: 0x8242001c  lb          $v0, 0x1C($s2)
    ctx->pc = 0x12c9dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x12c9e0: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x12C9E0u;
    {
        const bool branch_taken_0x12c9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c9e0) {
            ctx->pc = 0x12C9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C9E0u;
            // 0x12c9e4: 0xc64c000c  lwc1        $f12, 0xC($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CAD4u;
            goto label_12cad4;
        }
    }
    ctx->pc = 0x12C9E8u;
    // 0x12c9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c9ec: 0xa242001c  sb          $v0, 0x1C($s2)
    ctx->pc = 0x12c9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 2));
label_12c9f0:
    // 0x12c9f0: 0xc64d0010  lwc1        $f13, 0x10($s2)
    ctx->pc = 0x12c9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x12c9f4: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x12c9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12c9f8: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x12c9f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c9fc: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x12C9FCu;
    {
        const bool branch_taken_0x12c9fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c9fc) {
            ctx->pc = 0x12CA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C9FCu;
            // 0x12ca00: 0x8242001e  lb          $v0, 0x1E($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CAECu;
            goto label_12caec;
        }
    }
    ctx->pc = 0x12CA04u;
    // 0x12ca04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12ca04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ca08: 0x0  nop
    ctx->pc = 0x12ca08u;
    // NOP
    // 0x12ca0c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x12ca0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ca10: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x12CA10u;
    {
        const bool branch_taken_0x12ca10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ca10) {
            ctx->pc = 0x12CA24u;
            goto label_12ca24;
        }
    }
    ctx->pc = 0x12CA18u;
    // 0x12ca18: 0x1620004b  bnez        $s1, . + 4 + (0x4B << 2)
    ctx->pc = 0x12CA18u;
    {
        const bool branch_taken_0x12ca18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ca18) {
            ctx->pc = 0x12CB48u;
            goto label_12cb48;
        }
    }
    ctx->pc = 0x12CA20u;
    // 0x12ca20: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x12ca20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_12ca24:
    // 0x12ca24: 0x8242001e  lb          $v0, 0x1E($s2)
    ctx->pc = 0x12ca24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x12ca28: 0x5040004f  beql        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x12CA28u;
    {
        const bool branch_taken_0x12ca28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ca28) {
            ctx->pc = 0x12CA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CA28u;
            // 0x12ca2c: 0x8242001d  lb          $v0, 0x1D($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CB68u;
            goto label_12cb68;
        }
    }
    ctx->pc = 0x12CA30u;
    // 0x12ca30: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x12ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12ca34: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12CA34u;
    {
        const bool branch_taken_0x12ca34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ca34) {
            ctx->pc = 0x12CA58u;
            goto label_12ca58;
        }
    }
    ctx->pc = 0x12CA3Cu;
label_12ca3c:
    // 0x12ca3c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12ca3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca40: 0xe44000cc  swc1        $f0, 0xCC($v0)
    ctx->pc = 0x12ca40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 204), bits); }
    // 0x12ca44: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12ca44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ca48: 0xe44000c4  swc1        $f0, 0xC4($v0)
    ctx->pc = 0x12ca48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 196), bits); }
    // 0x12ca4c: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x12ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x12ca50: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12CA50u;
    {
        const bool branch_taken_0x12ca50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ca50) {
            ctx->pc = 0x12CA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca3c;
        }
    }
    ctx->pc = 0x12CA58u;
label_12ca58:
    // 0x12ca58: 0xc04b2ec  jal         func_12CBB0
    ctx->pc = 0x12CA58u;
    SET_GPR_U32(ctx, 31, 0x12CA60u);
    ctx->pc = 0x12CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA58u;
    // 0x12ca5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CBB0u, 0x12CA58u, 0x12CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA60u;
label_12ca60:
    // 0x12ca60: 0x8242001f  lb          $v0, 0x1F($s2)
    ctx->pc = 0x12ca60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 31)));
    // 0x12ca64: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12CA64u;
    {
        const bool branch_taken_0x12ca64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ca64) {
            ctx->pc = 0x12CA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CA64u;
            // 0x12ca68: 0x8243001d  lb          $v1, 0x1D($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CA7Cu;
            goto label_12ca7c;
        }
    }
    ctx->pc = 0x12CA6Cu;
    // 0x12ca6c: 0x8242001d  lb          $v0, 0x1D($s2)
    ctx->pc = 0x12ca6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x12ca70: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x12ca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x12ca74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12CA74u;
    {
        const bool branch_taken_0x12ca74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA74u;
        // 0x12ca78: 0xa242001d  sb          $v0, 0x1D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca74) {
            ctx->pc = 0x12CA88u;
            goto label_12ca88;
        }
    }
    ctx->pc = 0x12CA7Cu;
label_12ca7c:
    // 0x12ca7c: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x12ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x12ca80: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12ca80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12ca84: 0xa242001d  sb          $v0, 0x1D($s2)
    ctx->pc = 0x12ca84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
label_12ca88:
    // 0x12ca88: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x12CA88u;
    {
        const bool branch_taken_0x12ca88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA88u;
        // 0x12ca8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca88) {
            ctx->pc = 0x12CB88u;
            goto label_12cb88;
        }
    }
    ctx->pc = 0x12CA90u;
label_12ca90:
    // 0x12ca90: 0x8243001d  lb          $v1, 0x1D($s2)
    ctx->pc = 0x12ca90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x12ca94: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x12ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x12ca98: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12ca98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12ca9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x12ca9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x12caa0: 0xa242001d  sb          $v0, 0x1D($s2)
    ctx->pc = 0x12caa0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12caa4: 0x8242001f  lb          $v0, 0x1F($s2)
    ctx->pc = 0x12caa4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 31)));
    // 0x12caa8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12CAA8u;
    {
        const bool branch_taken_0x12caa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12caa8) {
            ctx->pc = 0x12CAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CAA8u;
            // 0x12caac: 0x8243001d  lb          $v1, 0x1D($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CAC0u;
            goto label_12cac0;
        }
    }
    ctx->pc = 0x12CAB0u;
    // 0x12cab0: 0x8242001d  lb          $v0, 0x1D($s2)
    ctx->pc = 0x12cab0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x12cab4: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x12cab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x12cab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12CAB8u;
    {
        const bool branch_taken_0x12cab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAB8u;
        // 0x12cabc: 0xa242001d  sb          $v0, 0x1D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cab8) {
            ctx->pc = 0x12CACCu;
            goto label_12cacc;
        }
    }
    ctx->pc = 0x12CAC0u;
label_12cac0:
    // 0x12cac0: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x12cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x12cac4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12cac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12cac8: 0xa242001d  sb          $v0, 0x1D($s2)
    ctx->pc = 0x12cac8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
label_12cacc:
    // 0x12cacc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x12CACCu;
    {
        const bool branch_taken_0x12cacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CACCu;
        // 0x12cad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cacc) {
            ctx->pc = 0x12CB88u;
            goto label_12cb88;
        }
    }
    ctx->pc = 0x12CAD4u;
label_12cad4:
    // 0x12cad4: 0xc04b408  jal         func_12D020
    ctx->pc = 0x12CAD4u;
    SET_GPR_U32(ctx, 31, 0x12CADCu);
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x12CAD4u, 0x12CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CADCu;
label_12cadc:
    // 0x12cadc: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x12cadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cae0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12cae0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12cae4: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x12CAE4u;
    {
        const bool branch_taken_0x12cae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CAE4u;
        // 0x12cae8: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cae4) {
            ctx->pc = 0x12C9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c9f0;
        }
    }
    ctx->pc = 0x12CAECu;
label_12caec:
    // 0x12caec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x12CAECu;
    {
        const bool branch_taken_0x12caec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12caec) {
            ctx->pc = 0x12CAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CAECu;
            // 0x12caf0: 0xc6410014  lwc1        $f1, 0x14($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CB08u;
            goto label_12cb08;
        }
    }
    ctx->pc = 0x12CAF4u;
    // 0x12caf4: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12CAF4u;
    {
        const bool branch_taken_0x12caf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12caf4) {
            ctx->pc = 0x12CB38u;
            goto label_12cb38;
        }
    }
    ctx->pc = 0x12CAFCu;
    // 0x12cafc: 0xe64d0008  swc1        $f13, 0x8($s2)
    ctx->pc = 0x12cafcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x12cb00: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x12CB00u;
    {
        const bool branch_taken_0x12cb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB00u;
        // 0x12cb04: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb00) {
            ctx->pc = 0x12CA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca24;
        }
    }
    ctx->pc = 0x12CB08u;
label_12cb08:
    // 0x12cb08: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x12cb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x12cb0c: 0x460d6001  sub.s       $f0, $f12, $f13
    ctx->pc = 0x12cb0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x12cb10: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12cb10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cb14: 0xc04b268  jal         func_12C9A0
    ctx->pc = 0x12CB14u;
    SET_GPR_U32(ctx, 31, 0x12CB1Cu);
    ctx->pc = 0x12CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB14u;
    // 0x12cb18: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9A0u, 0x12CB14u, 0x12CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB1Cu;
label_12cb1c:
    // 0x12cb1c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12cb1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12cb20: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x12cb20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x12cb24: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x12CB24u;
    SET_GPR_U32(ctx, 31, 0x12CB2Cu);
    ctx->pc = 0x12CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB24u;
    // 0x12cb28: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x12CB24u, 0x12CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB2Cu;
label_12cb2c:
    // 0x12cb2c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x12cb2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x12cb30: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x12CB30u;
    {
        const bool branch_taken_0x12cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB30u;
        // 0x12cb34: 0xa240001e  sb          $zero, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb30) {
            ctx->pc = 0x12CA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca24;
        }
    }
    ctx->pc = 0x12CB38u;
label_12cb38:
    // 0x12cb38: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x12CB38u;
    SET_GPR_U32(ctx, 31, 0x12CB40u);
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x12CB38u, 0x12CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB40u;
label_12cb40:
    // 0x12cb40: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x12CB40u;
    {
        const bool branch_taken_0x12cb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB40u;
        // 0x12cb44: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb40) {
            ctx->pc = 0x12CA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca24;
        }
    }
    ctx->pc = 0x12CB48u;
label_12cb48:
    // 0x12cb48: 0xc0474d6  jal         func_11D358
    ctx->pc = 0x12CB48u;
    SET_GPR_U32(ctx, 31, 0x12CB50u);
    ctx->pc = 0x11D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D358u, 0x12CB48u, 0x12CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB50u;
label_12cb50:
    // 0x12cb50: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x12cb50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x12cb54: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x12cb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cb58: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12cb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cb5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12cb5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12cb60: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x12CB60u;
    {
        const bool branch_taken_0x12cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB60u;
        // 0x12cb64: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb60) {
            ctx->pc = 0x12CA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca24;
        }
    }
    ctx->pc = 0x12CB68u;
label_12cb68:
    // 0x12cb68: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x12cb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x12cb6c: 0xa242001d  sb          $v0, 0x1D($s2)
    ctx->pc = 0x12cb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12cb70: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x12cb70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x12cb74: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x12cb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12cb78: 0xc04ae0c  jal         func_12B830
    ctx->pc = 0x12CB78u;
    SET_GPR_U32(ctx, 31, 0x12CB80u);
    ctx->pc = 0x12CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB78u;
    // 0x12cb7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B830u, 0x12CB78u, 0x12CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB80u;
label_12cb80:
    // 0x12cb80: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x12CB80u;
    {
        const bool branch_taken_0x12cb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cb80) {
            ctx->pc = 0x12CA58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ca58;
        }
    }
    ctx->pc = 0x12CB88u;
label_12cb88:
    // 0x12cb88: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12cb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12cb8c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12cb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12cb90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12cb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12cb94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12cb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12cb98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12cb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB9Cu;
        // 0x12cba0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CBA4u;
    // 0x12cba4: 0x0  nop
    ctx->pc = 0x12cba4u;
    // NOP
    // 0x12cba8: 0x0  nop
    ctx->pc = 0x12cba8u;
    // NOP
    // 0x12cbac: 0x0  nop
    ctx->pc = 0x12cbacu;
    // NOP
    ctx->pc = 0x12cbb0u;
}
