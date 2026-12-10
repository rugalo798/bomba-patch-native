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

// Function: sub_002CB930
// Address: 0x2cb930 - 0x2cbbd0
void sub_002CB930_0x2cb930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB930_0x2cb930");
#endif

    switch (ctx->pc) {
        case 0x2cba14u: goto label_2cba14;
        case 0x2cba38u: goto label_2cba38;
        case 0x2cba3cu: goto label_2cba3c;
        case 0x2cba5cu: goto label_2cba5c;
        case 0x2cba64u: goto label_2cba64;
        case 0x2cba6cu: goto label_2cba6c;
        case 0x2cba88u: goto label_2cba88;
        case 0x2cbaa4u: goto label_2cbaa4;
        case 0x2cbac0u: goto label_2cbac0;
        case 0x2cbadcu: goto label_2cbadc;
        case 0x2cbaf4u: goto label_2cbaf4;
        case 0x2cbaf8u: goto label_2cbaf8;
        case 0x2cbb18u: goto label_2cbb18;
        case 0x2cbb20u: goto label_2cbb20;
        case 0x2cbb28u: goto label_2cbb28;
        case 0x2cbb44u: goto label_2cbb44;
        case 0x2cbb60u: goto label_2cbb60;
        case 0x2cbb7cu: goto label_2cbb7c;
        case 0x2cbb98u: goto label_2cbb98;
        default: break;
    }

    ctx->pc = 0x2cb930u;

    // 0x2cb930: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2cb930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2cb934: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb938: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2cb938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2cb93c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2cb93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cb940: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cb940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cb944: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cb944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cb948: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cb948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cb94c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cb94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cb950: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cb950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cb954: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cb954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb958: 0xc461565c  lwc1        $f1, 0x565C($v1)
    ctx->pc = 0x2cb958u;
    { uint32_t bits = FAST_READ32(0x39565Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb95c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2cb95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb960: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x2cb960u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cb964: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb968: 0xc4605670  lwc1        $f0, 0x5670($v1)
    ctx->pc = 0x2cb968u;
    { uint32_t bits = FAST_READ32(0x395670u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb96c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2cb96cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2cb970: 0xc4835658  lwc1        $f3, 0x5658($a0)
    ctx->pc = 0x2cb970u;
    { uint32_t bits = FAST_READ32(0x395658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2cb974: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x2cb974u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x2cb978: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb97c: 0xc4625678  lwc1        $f2, 0x5678($v1)
    ctx->pc = 0x2cb97cu;
    { uint32_t bits = FAST_READ32(0x395678u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cb980: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2cb980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2cb984: 0xc4855660  lwc1        $f5, 0x5660($a0)
    ctx->pc = 0x2cb984u;
    { uint32_t bits = FAST_READ32(0x395660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2cb988: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2cb988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2cb98c: 0xe7a30090  swc1        $f3, 0x90($sp)
    ctx->pc = 0x2cb98cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2cb990: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb994: 0xc4615680  lwc1        $f1, 0x5680($v1)
    ctx->pc = 0x2cb994u;
    { uint32_t bits = FAST_READ32(0x395680u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb998: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2cb998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2cb99c: 0xc4845674  lwc1        $f4, 0x5674($a0)
    ctx->pc = 0x2cb99cu;
    { uint32_t bits = FAST_READ32(0x395674u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2cb9a0: 0xe7a20068  swc1        $f2, 0x68($sp)
    ctx->pc = 0x2cb9a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x2cb9a4: 0xe7a50098  swc1        $f5, 0x98($sp)
    ctx->pc = 0x2cb9a4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x2cb9a8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb9ac: 0xc4605684  lwc1        $f0, 0x5684($v1)
    ctx->pc = 0x2cb9acu;
    { uint32_t bits = FAST_READ32(0x395684u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb9b0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2cb9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2cb9b4: 0xc483567c  lwc1        $f3, 0x567C($a0)
    ctx->pc = 0x2cb9b4u;
    { uint32_t bits = FAST_READ32(0x39567Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2cb9b8: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2cb9b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2cb9bc: 0xe7a40064  swc1        $f4, 0x64($sp)
    ctx->pc = 0x2cb9bcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2cb9c0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb9c4: 0xc4625688  lwc1        $f2, 0x5688($v1)
    ctx->pc = 0x2cb9c4u;
    { uint32_t bits = FAST_READ32(0x395688u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cb9c8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x2cb9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2cb9cc: 0xe7a3006c  swc1        $f3, 0x6C($sp)
    ctx->pc = 0x2cb9ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2cb9d0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb9d4: 0xc461568c  lwc1        $f1, 0x568C($v1)
    ctx->pc = 0x2cb9d4u;
    { uint32_t bits = FAST_READ32(0x39568Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cb9d8: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x2cb9d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x2cb9dc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cb9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cb9e0: 0xc4605690  lwc1        $f0, 0x5690($v1)
    ctx->pc = 0x2cb9e0u;
    { uint32_t bits = FAST_READ32(0x395690u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cb9e4: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x2cb9e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x2cb9e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2cb9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cb9ec: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CB9ECu;
    {
        const bool branch_taken_0x2cb9ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2CB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB9ECu;
        // 0x2cb9f0: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb9ec) {
            ctx->pc = 0x2CBA14u;
            goto label_2cba14;
        }
    }
    ctx->pc = 0x2CB9F4u;
    // 0x2cb9f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2cb9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb9f8: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB9F8u;
    {
        const bool branch_taken_0x2cb9f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2cb9f8) {
            ctx->pc = 0x2CBA14u;
            goto label_2cba14;
        }
    }
    ctx->pc = 0x2CBA00u;
    // 0x2cba00: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2cba00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cba04: 0x50a30004  beql        $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CBA04u;
    {
        const bool branch_taken_0x2cba04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cba04) {
            ctx->pc = 0x2CBA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBA04u;
            // 0x2cba08: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBA18u;
            goto label_2cba18;
        }
    }
    ctx->pc = 0x2CBA0Cu;
    // 0x2cba0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBA0Cu;
    {
        const bool branch_taken_0x2cba0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA0Cu;
        // 0x2cba10: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cba0c) {
            ctx->pc = 0x2CBA1Cu;
            goto label_2cba1c;
        }
    }
    ctx->pc = 0x2CBA14u;
label_2cba14:
    // 0x2cba14: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2cba14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cba18:
    // 0x2cba18: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2cba18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2cba1c:
    // 0x2cba1c: 0x50c30035  beql        $a2, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2CBA1Cu;
    {
        const bool branch_taken_0x2cba1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cba1c) {
            ctx->pc = 0x2CBA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBA1Cu;
            // 0x2cba20: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBAF4u;
            goto label_2cbaf4;
        }
    }
    ctx->pc = 0x2CBA24u;
    // 0x2cba24: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2cba24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cba28: 0x50c30003  beql        $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBA28u;
    {
        const bool branch_taken_0x2cba28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cba28) {
            ctx->pc = 0x2CBA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBA28u;
            // 0x2cba2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBA38u;
            goto label_2cba38;
        }
    }
    ctx->pc = 0x2CBA30u;
    // 0x2cba30: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2CBA30u;
    {
        const bool branch_taken_0x2cba30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA30u;
        // 0x2cba34: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cba30) {
            ctx->pc = 0x2CBBACu;
            goto label_2cbbac;
        }
    }
    ctx->pc = 0x2CBA38u;
label_2cba38:
    // 0x2cba38: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x2cba38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2cba3c:
    // 0x2cba3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cba40: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cba40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cba44: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CBA44u;
    {
        const bool branch_taken_0x2cba44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cba44) {
            ctx->pc = 0x2CBA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBA44u;
            // 0x2cba48: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBA64u;
            goto label_2cba64;
        }
    }
    ctx->pc = 0x2CBA4Cu;
    // 0x2cba4c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2cba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cba50: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cba50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cba54: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CBA54u;
    SET_GPR_U32(ctx, 31, 0x2CBA5Cu);
    ctx->pc = 0x2CBA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA54u;
    // 0x2cba58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CBA54u, 0x2CBA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA5Cu;
label_2cba5c:
    // 0x2cba5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CBA5Cu;
    {
        const bool branch_taken_0x2cba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA5Cu;
        // 0x2cba60: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cba5c) {
            ctx->pc = 0x2CBA70u;
            goto label_2cba70;
        }
    }
    ctx->pc = 0x2CBA64u;
label_2cba64:
    // 0x2cba64: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CBA64u;
    SET_GPR_U32(ctx, 31, 0x2CBA6Cu);
    ctx->pc = 0x2CBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA64u;
    // 0x2cba68: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CBA64u, 0x2CBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA6Cu;
label_2cba6c:
    // 0x2cba6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cba6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2cba70:
    // 0x2cba70: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cba70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cba74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cba74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cba78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cba80: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBA80u;
    SET_GPR_U32(ctx, 31, 0x2CBA88u);
    ctx->pc = 0x2CBA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA80u;
    // 0x2cba84: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBA80u, 0x2CBA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA88u;
label_2cba88:
    // 0x2cba88: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cba88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cba8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cba8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cba90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cba94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2cba94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cba98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cba98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cba9c: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBA9Cu;
    SET_GPR_U32(ctx, 31, 0x2CBAA4u);
    ctx->pc = 0x2CBAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA9Cu;
    // 0x2cbaa0: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBA9Cu, 0x2CBAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBAA4u;
label_2cbaa4:
    // 0x2cbaa4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cbaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cbaa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbaac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2cbaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cbab0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2cbab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2cbab4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cbab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cbab8: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBAB8u;
    SET_GPR_U32(ctx, 31, 0x2CBAC0u);
    ctx->pc = 0x2CBABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBAB8u;
    // 0x2cbabc: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBAB8u, 0x2CBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBAC0u;
label_2cbac0:
    // 0x2cbac0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cbac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cbac4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbac8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cbac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbacc: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2cbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2cbad0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cbad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cbad4: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBAD4u;
    SET_GPR_U32(ctx, 31, 0x2CBADCu);
    ctx->pc = 0x2CBAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBAD4u;
    // 0x2cbad8: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBAD4u, 0x2CBADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBADCu;
label_2cbadc:
    // 0x2cbadc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2cbadcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2cbae0: 0x2a830003  slti        $v1, $s4, 0x3
    ctx->pc = 0x2cbae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2cbae4: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2CBAE4u;
    {
        const bool branch_taken_0x2cbae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CBAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBAE4u;
        // 0x2cbae8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbae4) {
            ctx->pc = 0x2CBA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cba3c;
        }
    }
    ctx->pc = 0x2CBAECu;
    // 0x2cbaec: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2CBAECu;
    {
        const bool branch_taken_0x2cbaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbaec) {
            ctx->pc = 0x2CBBA8u;
            goto label_2cbba8;
        }
    }
    ctx->pc = 0x2CBAF4u;
label_2cbaf4:
    // 0x2cbaf4: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x2cbaf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2cbaf8:
    // 0x2cbaf8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cbafc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cbafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cbb00: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CBB00u;
    {
        const bool branch_taken_0x2cbb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbb00) {
            ctx->pc = 0x2CBB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBB00u;
            // 0x2cbb04: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBB20u;
            goto label_2cbb20;
        }
    }
    ctx->pc = 0x2CBB08u;
    // 0x2cbb08: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2cbb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cbb0c: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cbb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cbb10: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CBB10u;
    SET_GPR_U32(ctx, 31, 0x2CBB18u);
    ctx->pc = 0x2CBB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB10u;
    // 0x2cbb14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CBB10u, 0x2CBB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB18u;
label_2cbb18:
    // 0x2cbb18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CBB18u;
    {
        const bool branch_taken_0x2cbb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB18u;
        // 0x2cbb1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb18) {
            ctx->pc = 0x2CBB2Cu;
            goto label_2cbb2c;
        }
    }
    ctx->pc = 0x2CBB20u;
label_2cbb20:
    // 0x2cbb20: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CBB20u;
    SET_GPR_U32(ctx, 31, 0x2CBB28u);
    ctx->pc = 0x2CBB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB20u;
    // 0x2cbb24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CBB20u, 0x2CBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB28u;
label_2cbb28:
    // 0x2cbb28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cbb28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2cbb2c:
    // 0x2cbb2c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2cbb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2cbb30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cbb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cbb38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cbb3c: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBB3Cu;
    SET_GPR_U32(ctx, 31, 0x2CBB44u);
    ctx->pc = 0x2CBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB3Cu;
    // 0x2cbb40: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBB3Cu, 0x2CBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB44u;
label_2cbb44:
    // 0x2cbb44: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2cbb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2cbb48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cbb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbb50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2cbb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cbb54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cbb54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cbb58: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBB58u;
    SET_GPR_U32(ctx, 31, 0x2CBB60u);
    ctx->pc = 0x2CBB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB58u;
    // 0x2cbb5c: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBB58u, 0x2CBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB60u;
label_2cbb60:
    // 0x2cbb60: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2cbb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2cbb64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2cbb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cbb6c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2cbb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2cbb70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cbb70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cbb74: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBB74u;
    SET_GPR_U32(ctx, 31, 0x2CBB7Cu);
    ctx->pc = 0x2CBB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB74u;
    // 0x2cbb78: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBB74u, 0x2CBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB7Cu;
label_2cbb7c:
    // 0x2cbb7c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2cbb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2cbb80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cbb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbb88: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x2cbb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x2cbb8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cbb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cbb90: 0xc0795c0  jal         func_1E5700
    ctx->pc = 0x2CBB90u;
    SET_GPR_U32(ctx, 31, 0x2CBB98u);
    ctx->pc = 0x2CBB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB90u;
    // 0x2cbb94: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5700u, 0x2CBB90u, 0x2CBB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB98u;
label_2cbb98:
    // 0x2cbb98: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cbb98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cbb9c: 0x2a630009  slti        $v1, $s3, 0x9
    ctx->pc = 0x2cbb9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2cbba0: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2CBBA0u;
    {
        const bool branch_taken_0x2cbba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBBA0u;
        // 0x2cbba4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbba0) {
            ctx->pc = 0x2CBAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbaf8;
        }
    }
    ctx->pc = 0x2CBBA8u;
label_2cbba8:
    // 0x2cbba8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2cbba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2cbbac:
    // 0x2cbbac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cbbacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cbbb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cbbb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cbbb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cbbb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cbbb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cbbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cbbbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cbbbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cbbc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBBC0u;
        // 0x2cbbc4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBBC8u;
    // 0x2cbbc8: 0x0  nop
    ctx->pc = 0x2cbbc8u;
    // NOP
    // 0x2cbbcc: 0x0  nop
    ctx->pc = 0x2cbbccu;
    // NOP
    ctx->pc = 0x2cbbd0u;
}
