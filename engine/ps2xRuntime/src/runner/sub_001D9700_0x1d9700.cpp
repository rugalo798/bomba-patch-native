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

// Function: sub_001D9700
// Address: 0x1d9700 - 0x1d9c70
void sub_001D9700_0x1d9700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9700_0x1d9700");
#endif

    switch (ctx->pc) {
        case 0x1d9750u: goto label_1d9750;
        case 0x1d97e8u: goto label_1d97e8;
        case 0x1d9834u: goto label_1d9834;
        case 0x1d986cu: goto label_1d986c;
        case 0x1d9898u: goto label_1d9898;
        case 0x1d98a0u: goto label_1d98a0;
        case 0x1d98b8u: goto label_1d98b8;
        case 0x1d98d8u: goto label_1d98d8;
        case 0x1d9960u: goto label_1d9960;
        case 0x1d9984u: goto label_1d9984;
        case 0x1d99b0u: goto label_1d99b0;
        case 0x1d99b8u: goto label_1d99b8;
        case 0x1d99c8u: goto label_1d99c8;
        case 0x1d99d0u: goto label_1d99d0;
        case 0x1d9a10u: goto label_1d9a10;
        case 0x1d9a40u: goto label_1d9a40;
        case 0x1d9a58u: goto label_1d9a58;
        case 0x1d9a98u: goto label_1d9a98;
        case 0x1d9b28u: goto label_1d9b28;
        case 0x1d9bccu: goto label_1d9bcc;
        case 0x1d9be0u: goto label_1d9be0;
        case 0x1d9c0cu: goto label_1d9c0c;
        default: break;
    }

    ctx->pc = 0x1d9700u;

    // 0x1d9700: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d9700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d9704: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9708: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1d9708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1d970c: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x1d970cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d9710: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1d9710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1d9714: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1d9714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1d9718: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d9718u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d971c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d9720: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1d9720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1d9724: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d9724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9728: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d9728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d972c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d972cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d9730: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1d9730u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d9734: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1d9734u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d9738: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1d9738u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1d973c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d973cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d9740: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d9740u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d9744: 0x8c52a954  lw          $s2, -0x56AC($v0)
    ctx->pc = 0x1d9744u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9748: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9748u;
    {
        const bool branch_taken_0x1d9748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9748u;
        // 0x1d974c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9748) {
            ctx->pc = 0x1D976Cu;
            goto label_1d976c;
        }
    }
    ctx->pc = 0x1D9750u;
label_1d9750:
    // 0x1d9750: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d9750u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9754: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d9754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d9758: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d975c: 0x0  nop
    ctx->pc = 0x1d975cu;
    // NOP
    // 0x1d9760: 0x0  nop
    ctx->pc = 0x1d9760u;
    // NOP
    // 0x1d9764: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9764u;
    {
        const bool branch_taken_0x1d9764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9764) {
            ctx->pc = 0x1D9750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9750;
        }
    }
    ctx->pc = 0x1D976Cu;
label_1d976c:
    // 0x1d976c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d976cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d9770: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d9770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d9774: 0xc443bad0  lwc1        $f3, -0x4530($v0)
    ctx->pc = 0x1d9774u;
    { uint32_t bits = FAST_READ32(0x37BAD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d9778: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x1d9778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1d977c: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x1d977cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1d9780: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1d9780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1d9784: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1d9784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1d9788: 0xc461bad8  lwc1        $f1, -0x4528($v1)
    ctx->pc = 0x1d9788u;
    { uint32_t bits = FAST_READ32(0x37BAD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d978c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d9790: 0xc442bad4  lwc1        $f2, -0x452C($v0)
    ctx->pc = 0x1d9790u;
    { uint32_t bits = FAST_READ32(0x37BAD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9794: 0xe7a30090  swc1        $f3, 0x90($sp)
    ctx->pc = 0x1d9794u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1d9798: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1d9798u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d979c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d979cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d97a0: 0xc440badc  lwc1        $f0, -0x4524($v0)
    ctx->pc = 0x1d97a0u;
    { uint32_t bits = FAST_READ32(0x37BADCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d97a4: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x1d97a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d97a8: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x1d97a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x1d97ac: 0xc6a0001c  lwc1        $f0, 0x1C($s5)
    ctx->pc = 0x1d97acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d97b0: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1d97b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1d97b4: 0xc6a00020  lwc1        $f0, 0x20($s5)
    ctx->pc = 0x1d97b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d97b8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1d97b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d97bc: 0xc6a00054  lwc1        $f0, 0x54($s5)
    ctx->pc = 0x1d97bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d97c0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1d97c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d97c4: 0xa6a00046  sh          $zero, 0x46($s5)
    ctx->pc = 0x1d97c4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d97c8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1d97c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d97cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d97ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d97d0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1d97d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1d97d4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D97D4u;
    {
        const bool branch_taken_0x1d97d4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d97d4) {
            ctx->pc = 0x1D97D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D97D4u;
            // 0x1d97d8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D97E8u;
            goto label_1d97e8;
        }
    }
    ctx->pc = 0x1D97DCu;
    // 0x1d97dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d97dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d97e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D97E0u;
    {
        const bool branch_taken_0x1d97e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97E0u;
        // 0x1d97e4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d97e0) {
            ctx->pc = 0x1D9800u;
            goto label_1d9800;
        }
    }
    ctx->pc = 0x1D97E8u;
label_1d97e8:
    // 0x1d97e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d97e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d97ec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d97ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d97f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d97f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d97f4: 0x0  nop
    ctx->pc = 0x1d97f4u;
    // NOP
    // 0x1d97f8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1d97f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d97fc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d97fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d9800:
    // 0x1d9800: 0xc6a10038  lwc1        $f1, 0x38($s5)
    ctx->pc = 0x1d9800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9804: 0x92a30076  lbu         $v1, 0x76($s5)
    ctx->pc = 0x1d9804u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 118)));
    // 0x1d9808: 0xc6a00030  lwc1        $f0, 0x30($s5)
    ctx->pc = 0x1d9808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d980c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d980cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9810: 0x46011602  mul.s       $f24, $f2, $f1
    ctx->pc = 0x1d9810u;
    ctx->f[24] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d9814: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D9814u;
    {
        const bool branch_taken_0x1d9814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D9818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9814u;
        // 0x1d9818: 0x4600c5c0  add.s       $f23, $f24, $f0 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9814) {
            ctx->pc = 0x1D986Cu;
            goto label_1d986c;
        }
    }
    ctx->pc = 0x1D981Cu;
    // 0x1d981c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9820: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9820u;
    {
        const bool branch_taken_0x1d9820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d9820) {
            ctx->pc = 0x1D9834u;
            goto label_1d9834;
        }
    }
    ctx->pc = 0x1D9828u;
    // 0x1d9828: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1d9828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d982c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1D982Cu;
    {
        const bool branch_taken_0x1d982c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D982Cu;
        // 0x1d9830: 0x92a2007a  lbu         $v0, 0x7A($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 122)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d982c) {
            ctx->pc = 0x1D988Cu;
            goto label_1d988c;
        }
    }
    ctx->pc = 0x1D9834u;
label_1d9834:
    // 0x1d9834: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d9834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9838: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d9838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d983c: 0xc443a98c  lwc1        $f3, -0x5674($v0)
    ctx->pc = 0x1d983cu;
    { uint32_t bits = FAST_READ32(0x50A98Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d9840: 0xc6a20028  lwc1        $f2, 0x28($s5)
    ctx->pc = 0x1d9840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9844: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d9844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d9848: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9848u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d984c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1d984cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1d9850: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1d9850u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1d9854: 0x4603b85d  msub.s      $f1, $f23, $f3
    ctx->pc = 0x1d9854u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[3]));
    // 0x1d9858: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1d9858u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d985c: 0x0  nop
    ctx->pc = 0x1d985cu;
    // NOP
    // 0x1d9860: 0x0  nop
    ctx->pc = 0x1d9860u;
    // NOP
    // 0x1d9864: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9864u;
    {
        const bool branch_taken_0x1d9864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9864) {
            ctx->pc = 0x1D9888u;
            goto label_1d9888;
        }
    }
    ctx->pc = 0x1D986Cu;
label_1d986c:
    // 0x1d986c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d986cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d9870: 0xc442a98c  lwc1        $f2, -0x5674($v0)
    ctx->pc = 0x1d9870u;
    { uint32_t bits = FAST_READ32(0x50A98Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9874: 0xc6a10028  lwc1        $f1, 0x28($s5)
    ctx->pc = 0x1d9874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9878: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d9878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d987c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d987cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d9880: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1d9880u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1d9884: 0x4602bd1d  msub.s      $f20, $f23, $f2
    ctx->pc = 0x1d9884u;
    ctx->f[20] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[2]));
label_1d9888:
    // 0x1d9888: 0x92a2007a  lbu         $v0, 0x7A($s5)
    ctx->pc = 0x1d9888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 122)));
label_1d988c:
    // 0x1d988c: 0x27b000ac  addiu       $s0, $sp, 0xAC
    ctx->pc = 0x1d988cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d9890: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1D9890u;
    {
        const bool branch_taken_0x1d9890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9890u;
        // 0x1d9894: 0xe6140000  swc1        $f20, 0x0($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9890) {
            ctx->pc = 0x1D9A40u;
            goto label_1d9a40;
        }
    }
    ctx->pc = 0x1D9898u;
label_1d9898:
    // 0x1d9898: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1D9898u;
    SET_GPR_U32(ctx, 31, 0x1D98A0u);
    ctx->pc = 0x1D989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9898u;
    // 0x1d989c: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1D9898u, 0x1D98A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98A0u;
label_1d98a0:
    // 0x1d98a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d98a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d98a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d98a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d98a8: 0x8c63a950  lw          $v1, -0x56B0($v1)
    ctx->pc = 0x1d98a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d98ac: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d98acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d98b0: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x1D98B0u;
    {
        const bool branch_taken_0x1d98b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D98B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98B0u;
        // 0x1d98b4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98b0) {
            ctx->pc = 0x1D9A28u;
            goto label_1d9a28;
        }
    }
    ctx->pc = 0x1D98B8u;
label_1d98b8:
    // 0x1d98b8: 0x9244002e  lbu         $a0, 0x2E($s2)
    ctx->pc = 0x1d98b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x1d98bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d98bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d98c0: 0x14830045  bne         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D98C0u;
    {
        const bool branch_taken_0x1d98c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d98c0) {
            ctx->pc = 0x1D99D8u;
            goto label_1d99d8;
        }
    }
    ctx->pc = 0x1D98C8u;
    // 0x1d98c8: 0x92a30075  lbu         $v1, 0x75($s5)
    ctx->pc = 0x1d98c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 117)));
    // 0x1d98cc: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1d98ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1d98d0: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x1D98D0u;
    {
        const bool branch_taken_0x1d98d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d98d0) {
            ctx->pc = 0x1D98D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D98D0u;
            // 0x1d98d4: 0xc6a10024  lwc1        $f1, 0x24($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9A58u;
            goto label_1d9a58;
        }
    }
    ctx->pc = 0x1D98D8u;
label_1d98d8:
    // 0x1d98d8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1d98d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1d98dc: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x1d98dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1d98e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d98e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d98e4: 0x4484b000  mtc1        $a0, $f22
    ctx->pc = 0x1d98e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1d98e8: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D98E8u;
    {
        const bool branch_taken_0x1d98e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d98e8) {
            ctx->pc = 0x1D9960u;
            goto label_1d9960;
        }
    }
    ctx->pc = 0x1D98F0u;
    // 0x1d98f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d98f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d98f4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D98F4u;
    {
        const bool branch_taken_0x1d98f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d98f4) {
            ctx->pc = 0x1D9948u;
            goto label_1d9948;
        }
    }
    ctx->pc = 0x1D98FCu;
    // 0x1d98fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d98fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9900: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9900u;
    {
        const bool branch_taken_0x1d9900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d9900) {
            ctx->pc = 0x1D9918u;
            goto label_1d9918;
        }
    }
    ctx->pc = 0x1D9908u;
    // 0x1d9908: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1d9908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d990c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1D990Cu;
    {
        const bool branch_taken_0x1d990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D990Cu;
        // 0x1d9910: 0xafa000a8  sw          $zero, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d990c) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D9914u;
    // 0x1d9914: 0x0  nop
    ctx->pc = 0x1d9914u;
    // NOP
label_1d9918:
    // 0x1d9918: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d9918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d991c: 0xc6a20024  lwc1        $f2, 0x24($s5)
    ctx->pc = 0x1d991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9920: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x1d9920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9924: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9928: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1d9928u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d992c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1d992cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1d9930: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d9930u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d9934: 0x0  nop
    ctx->pc = 0x1d9934u;
    // NOP
    // 0x1d9938: 0x0  nop
    ctx->pc = 0x1d9938u;
    // NOP
    // 0x1d993c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D993Cu;
    {
        const bool branch_taken_0x1d993c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D993Cu;
        // 0x1d9940: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d993c) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D9944u;
    // 0x1d9944: 0x0  nop
    ctx->pc = 0x1d9944u;
    // NOP
label_1d9948:
    // 0x1d9948: 0xc6a10024  lwc1        $f1, 0x24($s5)
    ctx->pc = 0x1d9948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d994c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x1d994cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9950: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1d9950u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d9954: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9954u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9958: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D9958u;
    {
        const bool branch_taken_0x1d9958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9958u;
        // 0x1d995c: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9958) {
            ctx->pc = 0x1D99B0u;
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D9960u;
label_1d9960:
    // 0x1d9960: 0x9242002f  lbu         $v0, 0x2F($s2)
    ctx->pc = 0x1d9960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 47)));
    // 0x1d9964: 0xc6a10024  lwc1        $f1, 0x24($s5)
    ctx->pc = 0x1d9964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9968: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x1d9968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x1d996c: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x1d996cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9970: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9970u;
    {
        const bool branch_taken_0x1d9970 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9970u;
        // 0x1d9974: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9970) {
            ctx->pc = 0x1D9984u;
            goto label_1d9984;
        }
    }
    ctx->pc = 0x1D9978u;
    // 0x1d9978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d997c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D997Cu;
    {
        const bool branch_taken_0x1d997c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D997Cu;
        // 0x1d9980: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d997c) {
            ctx->pc = 0x1D99A0u;
            goto label_1d99a0;
        }
    }
    ctx->pc = 0x1D9984u;
label_1d9984:
    // 0x1d9984: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d9984u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d9988: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d9988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d998c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d998cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9990: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9990u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9994: 0x0  nop
    ctx->pc = 0x1d9994u;
    // NOP
    // 0x1d9998: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d9998u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d999c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d999cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d99a0:
    // 0x1d99a0: 0x0  nop
    ctx->pc = 0x1d99a0u;
    // NOP
    // 0x1d99a4: 0x0  nop
    ctx->pc = 0x1d99a4u;
    // NOP
    // 0x1d99a8: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1d99a8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d99ac: 0x0  nop
    ctx->pc = 0x1d99acu;
    // NOP
label_1d99b0:
    // 0x1d99b0: 0x16600035  bnez        $s3, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D99B0u;
    {
        const bool branch_taken_0x1d99b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d99b0) {
            ctx->pc = 0x1D9A88u;
            goto label_1d9a88;
        }
    }
    ctx->pc = 0x1D99B8u;
label_1d99b8:
    // 0x1d99b8: 0x92a2007a  lbu         $v0, 0x7A($s5)
    ctx->pc = 0x1d99b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 122)));
    // 0x1d99bc: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D99BCu;
    {
        const bool branch_taken_0x1d99bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d99bc) {
            ctx->pc = 0x1D9A98u;
            goto label_1d9a98;
        }
    }
    ctx->pc = 0x1D99C4u;
    // 0x1d99c4: 0x0  nop
    ctx->pc = 0x1d99c4u;
    // NOP
label_1d99c8:
    // 0x1d99c8: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1D99C8u;
    SET_GPR_U32(ctx, 31, 0x1D99D0u);
    ctx->pc = 0x1D99CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99C8u;
    // 0x1d99cc: 0xc7ac00a8  lwc1        $f12, 0xA8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1D99C8u, 0x1D99D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99D0u;
label_1d99d0:
    // 0x1d99d0: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d99d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1d99d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d99d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1d99d8:
    // 0x1d99d8: 0x9244002c  lbu         $a0, 0x2C($s2)
    ctx->pc = 0x1d99d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d99dc: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D99DCu;
    {
        const bool branch_taken_0x1d99dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d99dc) {
            ctx->pc = 0x1D9AB8u;
            goto label_1d9ab8;
        }
    }
    ctx->pc = 0x1D99E4u;
    // 0x1d99e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d99e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d99e8: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D99E8u;
    {
        const bool branch_taken_0x1d99e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d99e8) {
            ctx->pc = 0x1D9B20u;
            goto label_1d9b20;
        }
    }
    ctx->pc = 0x1D99F0u;
    // 0x1d99f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d99f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d99f4: 0x0  nop
    ctx->pc = 0x1d99f4u;
    // NOP
    // 0x1d99f8: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x1d99f8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d99fc: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    ctx->pc = 0x1D99FCu;
    {
        const bool branch_taken_0x1d99fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d99fc) {
            ctx->pc = 0x1D9B08u;
            goto label_1d9b08;
        }
    }
    ctx->pc = 0x1D9A04u;
    // 0x1d9a04: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d9a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9a08: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x1d9a08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x1d9a0c: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d9a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_1d9a10:
    // 0x1d9a10: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9a14: 0x8c63a950  lw          $v1, -0x56B0($v1)
    ctx->pc = 0x1d9a14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9a18: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d9a18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1d9a1c: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1d9a1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9a20: 0x1460ffa5  bnez        $v1, . + 4 + (-0x5B << 2)
    ctx->pc = 0x1D9A20u;
    {
        const bool branch_taken_0x1d9a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A20u;
        // 0x1d9a24: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a20) {
            ctx->pc = 0x1D98B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d98b8;
        }
    }
    ctx->pc = 0x1D9A28u;
label_1d9a28:
    // 0x1d9a28: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9a2c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1d9a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9a30: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x1d9a30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x1d9a34: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1d9a34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1d9a38: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1D9A38u;
    {
        const bool branch_taken_0x1d9a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A38u;
        // 0x1d9a3c: 0xe460a8f4  swc1        $f0, -0x570C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945012), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a38) {
            ctx->pc = 0x1D9C38u;
            goto label_1d9c38;
        }
    }
    ctx->pc = 0x1D9A40u;
label_1d9a40:
    // 0x1d9a40: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d9a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d9a44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9a44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9a48: 0x0  nop
    ctx->pc = 0x1d9a48u;
    // NOP
    // 0x1d9a4c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1d9a4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1d9a50: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x1D9A50u;
    {
        const bool branch_taken_0x1d9a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A50u;
        // 0x1d9a54: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a50) {
            ctx->pc = 0x1D9898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9898;
        }
    }
    ctx->pc = 0x1D9A58u;
label_1d9a58:
    // 0x1d9a58: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x1d9a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9a5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d9a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9a60: 0x4500ff9d  bc1f        . + 4 + (-0x63 << 2)
    ctx->pc = 0x1D9A60u;
    {
        const bool branch_taken_0x1d9a60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9a60) {
            ctx->pc = 0x1D98D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d98d8;
        }
    }
    ctx->pc = 0x1D9A68u;
    // 0x1d9a68: 0x0  nop
    ctx->pc = 0x1d9a68u;
    // NOP
    // 0x1d9a6c: 0x0  nop
    ctx->pc = 0x1d9a6cu;
    // NOP
    // 0x1d9a70: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x1d9a70u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d9a74: 0x0  nop
    ctx->pc = 0x1d9a74u;
    // NOP
    // 0x1d9a78: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1d9a78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d9a7c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1D9A7Cu;
    {
        const bool branch_taken_0x1d9a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A7Cu;
        // 0x1d9a80: 0xafa000a8  sw          $zero, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a7c) {
            ctx->pc = 0x1D99B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d99b0;
        }
    }
    ctx->pc = 0x1D9A84u;
    // 0x1d9a84: 0x0  nop
    ctx->pc = 0x1d9a84u;
    // NOP
label_1d9a88:
    // 0x1d9a88: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1d9a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9a8c: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x1d9a8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x1d9a90: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1D9A90u;
    {
        const bool branch_taken_0x1d9a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A90u;
        // 0x1d9a94: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a90) {
            ctx->pc = 0x1D99B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d99b8;
        }
    }
    ctx->pc = 0x1D9A98u;
label_1d9a98:
    // 0x1d9a98: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d9a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d9a9c: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1d9a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9aa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9aa4: 0x0  nop
    ctx->pc = 0x1d9aa4u;
    // NOP
    // 0x1d9aa8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9aa8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9aac: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D9AACu;
    {
        const bool branch_taken_0x1d9aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9AACu;
        // 0x1d9ab0: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9aac) {
            ctx->pc = 0x1D99C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d99c8;
        }
    }
    ctx->pc = 0x1D9AB4u;
    // 0x1d9ab4: 0x0  nop
    ctx->pc = 0x1d9ab4u;
    // NOP
label_1d9ab8:
    // 0x1d9ab8: 0x9244002d  lbu         $a0, 0x2D($s2)
    ctx->pc = 0x1d9ab8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x1d9abc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d9abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9ac0: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1D9AC0u;
    {
        const bool branch_taken_0x1d9ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9ac0) {
            ctx->pc = 0x1D9AF0u;
            goto label_1d9af0;
        }
    }
    ctx->pc = 0x1D9AC8u;
    // 0x1d9ac8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d9ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d9acc: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9ACCu;
    {
        const bool branch_taken_0x1d9acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9acc) {
            ctx->pc = 0x1D9AE0u;
            goto label_1d9ae0;
        }
    }
    ctx->pc = 0x1D9AD4u;
    // 0x1d9ad4: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1D9AD4u;
    {
        const bool branch_taken_0x1d9ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9ad4) {
            ctx->pc = 0x1D9A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a10;
        }
    }
    ctx->pc = 0x1D9ADCu;
    // 0x1d9adc: 0x0  nop
    ctx->pc = 0x1d9adcu;
    // NOP
label_1d9ae0:
    // 0x1d9ae0: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x1d9ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9ae4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1D9AE4u;
    {
        const bool branch_taken_0x1d9ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9AE4u;
        // 0x1d9ae8: 0x4600c5c0  add.s       $f23, $f24, $f0 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ae4) {
            ctx->pc = 0x1D9A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a10;
        }
    }
    ctx->pc = 0x1D9AECu;
    // 0x1d9aec: 0x0  nop
    ctx->pc = 0x1d9aecu;
    // NOP
label_1d9af0:
    // 0x1d9af0: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d9af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9af4: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x1d9af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9af8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9af8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9afc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1D9AFCu;
    {
        const bool branch_taken_0x1d9afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9AFCu;
        // 0x1d9b00: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9afc) {
            ctx->pc = 0x1D9A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a10;
        }
    }
    ctx->pc = 0x1D9B04u;
    // 0x1d9b04: 0x0  nop
    ctx->pc = 0x1d9b04u;
    // NOP
label_1d9b08:
    // 0x1d9b08: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d9b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b0c: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x1d9b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9b10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9b10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9b14: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1D9B14u;
    {
        const bool branch_taken_0x1d9b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B14u;
        // 0x1d9b18: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b14) {
            ctx->pc = 0x1D9A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a10;
        }
    }
    ctx->pc = 0x1D9B1Cu;
    // 0x1d9b1c: 0x0  nop
    ctx->pc = 0x1d9b1cu;
    // NOP
label_1d9b20:
    // 0x1d9b20: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x1d9b20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d9b24: 0x0  nop
    ctx->pc = 0x1d9b24u;
    // NOP
label_1d9b28:
    // 0x1d9b28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d9b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9b2c: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x1d9b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d9b30: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1d9b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d9b34: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x1d9b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b38: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1d9b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9b3c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d9b3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d9b40: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1d9b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1d9b44: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x1d9b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9b48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9b4c: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x1d9b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1d9b50: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x1d9b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b54: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x1d9b54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x1d9b58: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1d9b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1d9b5c: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x1d9b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b60: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d9b60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d9b64: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x1d9b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x1d9b68: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x1d9b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b6c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9b6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9b70: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x1d9b70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x1d9b74: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x1d9b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b78: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x1d9b78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x1d9b7c: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x1d9b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x1d9b80: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x1d9b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b84: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d9b84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d9b88: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x1d9b88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x1d9b8c: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x1d9b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9b90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9b94: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x1d9b94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x1d9b98: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x1d9b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9b9c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x1d9b9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x1d9ba0: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x1d9ba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x1d9ba4: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x1d9ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9ba8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d9ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1d9bac: 0xe6200040  swc1        $f0, 0x40($s1)
    ctx->pc = 0x1d9bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x1d9bb0: 0xc6200044  lwc1        $f0, 0x44($s1)
    ctx->pc = 0x1d9bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9bb4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9bb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9bb8: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x1d9bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x1d9bbc: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x1d9bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9bc0: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x1d9bc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x1d9bc4: 0xc076d04  jal         func_1DB410
    ctx->pc = 0x1D9BC4u;
    SET_GPR_U32(ctx, 31, 0x1D9BCCu);
    ctx->pc = 0x1D9BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BC4u;
    // 0x1d9bc8: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB410u, 0x1D9BC4u, 0x1D9BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BCCu;
label_1d9bcc:
    // 0x1d9bcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d9bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d9bd0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1d9bd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d9bd4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1d9bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1d9bd8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9BD8u;
    {
        const bool branch_taken_0x1d9bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BD8u;
        // 0x1d9bdc: 0xa22200a6  sb          $v0, 0xA6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9bd8) {
            ctx->pc = 0x1D9BF8u;
            goto label_1d9bf8;
        }
    }
    ctx->pc = 0x1D9BE0u;
label_1d9be0:
    // 0x1d9be0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1d9be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d9be4: 0x1223000e  beq         $s1, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D9BE4u;
    {
        const bool branch_taken_0x1d9be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d9be4) {
            ctx->pc = 0x1D9C20u;
            goto label_1d9c20;
        }
    }
    ctx->pc = 0x1D9BECu;
    // 0x1d9bec: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1D9BECu;
    {
        const bool branch_taken_0x1d9bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BECu;
        // 0x1d9bf0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9bec) {
            ctx->pc = 0x1D9B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9b28;
        }
    }
    ctx->pc = 0x1D9BF4u;
    // 0x1d9bf4: 0x0  nop
    ctx->pc = 0x1d9bf4u;
    // NOP
label_1d9bf8:
    // 0x1d9bf8: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x1d9bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1d9bfc: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x1d9bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1d9c00: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d9c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d9c04: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1D9C04u;
    SET_GPR_U32(ctx, 31, 0x1D9C0Cu);
    ctx->pc = 0x1D9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C04u;
    // 0x1d9c08: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1D9C04u, 0x1D9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C0Cu;
label_1d9c0c:
    // 0x1d9c0c: 0x96a30046  lhu         $v1, 0x46($s5)
    ctx->pc = 0x1d9c0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 70)));
    // 0x1d9c10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9c14: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1D9C14u;
    {
        const bool branch_taken_0x1d9c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C14u;
        // 0x1d9c18: 0xa6a30046  sh          $v1, 0x46($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 70), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c14) {
            ctx->pc = 0x1D9BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9be0;
        }
    }
    ctx->pc = 0x1D9C1Cu;
    // 0x1d9c1c: 0x0  nop
    ctx->pc = 0x1d9c1cu;
    // NOP
label_1d9c20:
    // 0x1d9c20: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d9c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9c24: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x1d9c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9c28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d9c28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d9c2c: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x1D9C2Cu;
    {
        const bool branch_taken_0x1d9c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C2Cu;
        // 0x1d9c30: 0xe7a000a8  swc1        $f0, 0xA8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c2c) {
            ctx->pc = 0x1D9A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a10;
        }
    }
    ctx->pc = 0x1D9C34u;
    // 0x1d9c34: 0x0  nop
    ctx->pc = 0x1d9c34u;
    // NOP
label_1d9c38:
    // 0x1d9c38: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1d9c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d9c3c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1d9c3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d9c40: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1d9c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1d9c44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1d9c44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d9c48: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1d9c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1d9c4c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d9c4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d9c50: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1d9c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1d9c54: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1d9c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d9c58: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d9c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d9c5c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d9c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d9c60: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d9c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d9c64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d9c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9c68: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C68u;
        // 0x1d9c6c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9C70u;
}
