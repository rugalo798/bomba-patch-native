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

// Function: sub_001DAC00
// Address: 0x1dac00 - 0x1daf20
void sub_001DAC00_0x1dac00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAC00_0x1dac00");
#endif

    switch (ctx->pc) {
        case 0x1dac70u: goto label_1dac70;
        case 0x1dac78u: goto label_1dac78;
        case 0x1dad24u: goto label_1dad24;
        case 0x1dad70u: goto label_1dad70;
        case 0x1dad98u: goto label_1dad98;
        case 0x1dae28u: goto label_1dae28;
        case 0x1dae30u: goto label_1dae30;
        case 0x1dae40u: goto label_1dae40;
        case 0x1dae84u: goto label_1dae84;
        case 0x1dae98u: goto label_1dae98;
        case 0x1daebcu: goto label_1daebc;
        case 0x1daec8u: goto label_1daec8;
        case 0x1daed0u: goto label_1daed0;
        case 0x1daeecu: goto label_1daeec;
        case 0x1daef4u: goto label_1daef4;
        case 0x1daf04u: goto label_1daf04;
        default: break;
    }

    ctx->pc = 0x1dac00u;

    // 0x1dac00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1dac00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1dac04: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1dac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1dac08: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1dac08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1dac0c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1dac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1dac10: 0x27be00a9  addiu       $fp, $sp, 0xA9
    ctx->pc = 0x1dac10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 169));
    // 0x1dac14: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1dac14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1dac18: 0x27b700ab  addiu       $s7, $sp, 0xAB
    ctx->pc = 0x1dac18u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 171));
    // 0x1dac1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1dac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1dac20: 0x27b600af  addiu       $s6, $sp, 0xAF
    ctx->pc = 0x1dac20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x1dac24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dac28: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1dac28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dac2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dac30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dac30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dac34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dac38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dac38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dac3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dac3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dac40: 0x27b100ad  addiu       $s1, $sp, 0xAD
    ctx->pc = 0x1dac40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x1dac44: 0x90860048  lbu         $a2, 0x48($a0)
    ctx->pc = 0x1dac44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1dac48: 0x27b000ae  addiu       $s0, $sp, 0xAE
    ctx->pc = 0x1dac48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x1dac4c: 0x90850049  lbu         $a1, 0x49($a0)
    ctx->pc = 0x1dac4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1dac50: 0x9083004a  lbu         $v1, 0x4A($a0)
    ctx->pc = 0x1dac50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x1dac54: 0x9082004b  lbu         $v0, 0x4B($a0)
    ctx->pc = 0x1dac54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 75)));
    // 0x1dac58: 0x8c940008  lw          $s4, 0x8($a0)
    ctx->pc = 0x1dac58u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dac5c: 0x8c930018  lw          $s3, 0x18($a0)
    ctx->pc = 0x1dac5cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1dac60: 0xa3a600ac  sb          $a2, 0xAC($sp)
    ctx->pc = 0x1dac60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 6));
    // 0x1dac64: 0xa3a500ad  sb          $a1, 0xAD($sp)
    ctx->pc = 0x1dac64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 173), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dac68: 0xa3a300ae  sb          $v1, 0xAE($sp)
    ctx->pc = 0x1dac68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 174), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dac6c: 0xa3a200af  sb          $v0, 0xAF($sp)
    ctx->pc = 0x1dac6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 175), (uint8_t)GPR_U32(ctx, 2));
label_1dac70:
    // 0x1dac70: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DAC70u;
    SET_GPR_U32(ctx, 31, 0x1DAC78u);
    ctx->pc = 0x1DAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAC70u;
    // 0x1dac74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DAC70u, 0x1DAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAC78u;
label_1dac78:
    // 0x1dac78: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dac78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dac7c: 0x8c63a870  lw          $v1, -0x5790($v1)
    ctx->pc = 0x1dac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A870u));
    // 0x1dac80: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DAC80u;
    {
        const bool branch_taken_0x1dac80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dac80) {
            ctx->pc = 0x1DACF0u;
            goto label_1dacf0;
        }
    }
    ctx->pc = 0x1DAC88u;
    // 0x1dac88: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dac88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dac8c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dac90: 0x9084a87c  lbu         $a0, -0x5784($a0)
    ctx->pc = 0x1dac90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1dac94: 0x8c63a874  lw          $v1, -0x578C($v1)
    ctx->pc = 0x1dac94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A874u));
    // 0x1dac98: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1DAC98u;
    {
        const bool branch_taken_0x1dac98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC98u;
        // 0x1dac9c: 0x2649821  addu        $s3, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dac98) {
            ctx->pc = 0x1DADC0u;
            goto label_1dadc0;
        }
    }
    ctx->pc = 0x1DACA0u;
    // 0x1daca0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1daca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1daca4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DACA4u;
    {
        const bool branch_taken_0x1daca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1daca4) {
            ctx->pc = 0x1DACB8u;
            goto label_1dacb8;
        }
    }
    ctx->pc = 0x1DACACu;
    // 0x1dacac: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DACACu;
    {
        const bool branch_taken_0x1dacac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dacac) {
            ctx->pc = 0x1DAC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dac70;
        }
    }
    ctx->pc = 0x1DACB4u;
    // 0x1dacb4: 0x0  nop
    ctx->pc = 0x1dacb4u;
    // NOP
label_1dacb8:
    // 0x1dacb8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dacbc: 0x9045a887  lbu         $a1, -0x5779($v0)
    ctx->pc = 0x1dacbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x50A887u));
    // 0x1dacc0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dacc4: 0xa3a500ac  sb          $a1, 0xAC($sp)
    ctx->pc = 0x1dacc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dacc8: 0x9044a888  lbu         $a0, -0x5778($v0)
    ctx->pc = 0x1dacc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A888u));
    // 0x1daccc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dacccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dacd0: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x1dacd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dacd4: 0x9043a889  lbu         $v1, -0x5777($v0)
    ctx->pc = 0x1dacd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A889u));
    // 0x1dacd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dacd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dacdc: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1dacdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dace0: 0x9042a88a  lbu         $v0, -0x5776($v0)
    ctx->pc = 0x1dace0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A88Au));
    // 0x1dace4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1DACE4u;
    {
        const bool branch_taken_0x1dace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DACE4u;
        // 0x1dace8: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dace4) {
            ctx->pc = 0x1DAC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dac70;
        }
    }
    ctx->pc = 0x1DACECu;
    // 0x1dacec: 0x0  nop
    ctx->pc = 0x1dacecu;
    // NOP
label_1dacf0:
    // 0x1dacf0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1dacf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dacf4: 0x93a500ac  lbu         $a1, 0xAC($sp)
    ctx->pc = 0x1dacf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1dacf8: 0x92c40000  lbu         $a0, 0x0($s6)
    ctx->pc = 0x1dacf8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1dacfc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1dacfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dad00: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x1dad00u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dad04: 0x27a200aa  addiu       $v0, $sp, 0xAA
    ctx->pc = 0x1dad04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1dad08: 0xa3a500a8  sb          $a1, 0xA8($sp)
    ctx->pc = 0x1dad08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dad0c: 0xa2e40000  sb          $a0, 0x0($s7)
    ctx->pc = 0x1dad0cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dad10: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DAD10u;
    {
        const bool branch_taken_0x1dad10 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD10u;
        // 0x1dad14: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad10) {
            ctx->pc = 0x1DAD24u;
            goto label_1dad24;
        }
    }
    ctx->pc = 0x1DAD18u;
    // 0x1dad18: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1dad18u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dad1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DAD1Cu;
    {
        const bool branch_taken_0x1dad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD1Cu;
        // 0x1dad20: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad1c) {
            ctx->pc = 0x1DAD40u;
            goto label_1dad40;
        }
    }
    ctx->pc = 0x1DAD24u;
label_1dad24:
    // 0x1dad24: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x1dad24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1dad28: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1dad28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1dad2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dad2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dad30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dad30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dad34: 0x0  nop
    ctx->pc = 0x1dad34u;
    // NOP
    // 0x1dad38: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1dad38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dad3c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1dad3cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1dad40:
    // 0x1dad40: 0xc6a1004c  lwc1        $f1, 0x4C($s5)
    ctx->pc = 0x1dad40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dad44: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1dad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1dad48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dad48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dad4c: 0x0  nop
    ctx->pc = 0x1dad4cu;
    // NOP
    // 0x1dad50: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1dad50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1dad54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1dad54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dad58: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1DAD58u;
    {
        const bool branch_taken_0x1dad58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dad58) {
            ctx->pc = 0x1DAD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAD58u;
            // 0x1dad5c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAD70u;
            goto label_1dad70;
        }
    }
    ctx->pc = 0x1DAD60u;
    // 0x1dad60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dad60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dad64: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dad64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dad68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAD68u;
    {
        const bool branch_taken_0x1dad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD68u;
        // 0x1dad6c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad68) {
            ctx->pc = 0x1DAD88u;
            goto label_1dad88;
        }
    }
    ctx->pc = 0x1DAD70u;
label_1dad70:
    // 0x1dad70: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1dad70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1dad74: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dad74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dad78: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dad78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dad7c: 0x0  nop
    ctx->pc = 0x1dad7cu;
    // NOP
    // 0x1dad80: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dad80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dad84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dad84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1dad88:
    // 0x1dad88: 0xa2e30000  sb          $v1, 0x0($s7)
    ctx->pc = 0x1dad88u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dad8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1dad8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad90: 0xc076cd0  jal         func_1DB340
    ctx->pc = 0x1DAD90u;
    SET_GPR_U32(ctx, 31, 0x1DAD98u);
    ctx->pc = 0x1DAD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD90u;
    // 0x1dad94: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB340u, 0x1DAD90u, 0x1DAD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD98u;
label_1dad98:
    // 0x1dad98: 0x92820093  lbu         $v0, 0x93($s4)
    ctx->pc = 0x1dad98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 147)));
    // 0x1dad9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DAD9Cu;
    {
        const bool branch_taken_0x1dad9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dad9c) {
            ctx->pc = 0x1DADA8u;
            goto label_1dada8;
        }
    }
    ctx->pc = 0x1DADA4u;
    // 0x1dada4: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x1dada4u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1dada8:
    // 0x1dada8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dada8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dadac: 0x9042a87c  lbu         $v0, -0x5784($v0)
    ctx->pc = 0x1dadacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1dadb0: 0x8e940000  lw          $s4, 0x0($s4)
    ctx->pc = 0x1dadb0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1dadb4: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x1DADB4u;
    {
        const bool branch_taken_0x1dadb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DADB4u;
        // 0x1dadb8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dadb4) {
            ctx->pc = 0x1DAC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dac70;
        }
    }
    ctx->pc = 0x1DADBCu;
    // 0x1dadbc: 0x0  nop
    ctx->pc = 0x1dadbcu;
    // NOP
label_1dadc0:
    // 0x1dadc0: 0xa2b20079  sb          $s2, 0x79($s5)
    ctx->pc = 0x1dadc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 121), (uint8_t)GPR_U32(ctx, 18));
    // 0x1dadc4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1dadc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dadc8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1dadc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dadcc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1dadccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dadd0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dadd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dadd4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1dadd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dadd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dadd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1daddc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1daddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dade0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dade0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dade4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dade4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dade8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dade8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dadec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DADECu;
        // 0x1dadf0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DADECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DADF4u;
    // 0x1dadf4: 0x0  nop
    ctx->pc = 0x1dadf4u;
    // NOP
    // 0x1dadf8: 0x0  nop
    ctx->pc = 0x1dadf8u;
    // NOP
    // 0x1dadfc: 0x0  nop
    ctx->pc = 0x1dadfcu;
    // NOP
    // 0x1dae00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dae04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dae04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dae08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dae0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dae10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1dae10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae14: 0x12400029  beqz        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DAE14u;
    {
        const bool branch_taken_0x1dae14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE14u;
        // 0x1dae18: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae14) {
            ctx->pc = 0x1DAEBCu;
            goto label_1daebc;
        }
    }
    ctx->pc = 0x1DAE1Cu;
    // 0x1dae1c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dae1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae20: 0xc076a60  jal         func_1DA980
    ctx->pc = 0x1DAE20u;
    SET_GPR_U32(ctx, 31, 0x1DAE28u);
    ctx->pc = 0x1DAE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE20u;
    // 0x1dae24: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA980u, 0x1DAE20u, 0x1DAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE28u;
label_1dae28:
    // 0x1dae28: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DAE28u;
    SET_GPR_U32(ctx, 31, 0x1DAE30u);
    ctx->pc = 0x1DAE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE28u;
    // 0x1dae2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DAE28u, 0x1DAE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE30u;
label_1dae30:
    // 0x1dae30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dae30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dae34: 0x8c51a878  lw          $s1, -0x5788($v0)
    ctx->pc = 0x1dae34u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50A878u));
    // 0x1dae38: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DAE38u;
    SET_GPR_U32(ctx, 31, 0x1DAE40u);
    ctx->pc = 0x1DAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE38u;
    // 0x1dae3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DAE38u, 0x1DAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE40u;
label_1dae40:
    // 0x1dae40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dae40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dae44: 0x2e230041  sltiu       $v1, $s1, 0x41
    ctx->pc = 0x1dae44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1dae48: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1dae48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1dae4c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DAE4Cu;
    {
        const bool branch_taken_0x1dae4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE4Cu;
        // 0x1dae50: 0x9050a87c  lbu         $s0, -0x5784($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae4c) {
            ctx->pc = 0x1DAE58u;
            goto label_1dae58;
        }
    }
    ctx->pc = 0x1DAE54u;
    // 0x1dae54: 0x2e23005b  sltiu       $v1, $s1, 0x5B
    ctx->pc = 0x1dae54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1dae58:
    // 0x1dae58: 0x2e220061  sltiu       $v0, $s1, 0x61
    ctx->pc = 0x1dae58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1dae5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1dae5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1dae60: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DAE60u;
    {
        const bool branch_taken_0x1dae60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dae60) {
            ctx->pc = 0x1DAE6Cu;
            goto label_1dae6c;
        }
    }
    ctx->pc = 0x1DAE68u;
    // 0x1dae68: 0x2e22007b  sltiu       $v0, $s1, 0x7B
    ctx->pc = 0x1dae68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1dae6c:
    // 0x1dae6c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1dae6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dae70: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1DAE70u;
    {
        const bool branch_taken_0x1dae70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dae70) {
            ctx->pc = 0x1DAE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAE70u;
            // 0x1dae74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEA8u;
            goto label_1daea8;
        }
    }
    ctx->pc = 0x1DAE78u;
    // 0x1dae78: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1dae78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1dae7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dae80: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1dae80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
label_1dae84:
    // 0x1dae84: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dae84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dae88: 0x56230003  bnel        $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAE88u;
    {
        const bool branch_taken_0x1dae88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x1dae88) {
            ctx->pc = 0x1DAE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAE88u;
            // 0x1dae8c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAE98u;
            goto label_1dae98;
        }
    }
    ctx->pc = 0x1DAE90u;
    // 0x1dae90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DAE90u;
    {
        const bool branch_taken_0x1dae90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE90u;
        // 0x1dae94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae90) {
            ctx->pc = 0x1DAEA8u;
            goto label_1daea8;
        }
    }
    ctx->pc = 0x1DAE98u;
label_1dae98:
    // 0x1dae98: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dae98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dae9c: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DAE9Cu;
    {
        const bool branch_taken_0x1dae9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dae9c) {
            ctx->pc = 0x1DAE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dae84;
        }
    }
    ctx->pc = 0x1DAEA4u;
    // 0x1daea4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1daea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1daea8:
    // 0x1daea8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAEA8u;
    {
        const bool branch_taken_0x1daea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daea8) {
            ctx->pc = 0x1DAEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAEA8u;
            // 0x1daeac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEC8u;
            goto label_1daec8;
        }
    }
    ctx->pc = 0x1DAEB0u;
    // 0x1daeb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1daeb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1daeb4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DAEB4u;
    {
        const bool branch_taken_0x1daeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAEB4u;
        // 0x1daeb8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daeb4) {
            ctx->pc = 0x1DAF08u;
            goto label_1daf08;
        }
    }
    ctx->pc = 0x1DAEBCu;
label_1daebc:
    // 0x1daebc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1daebcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1daec0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1DAEC0u;
    {
        const bool branch_taken_0x1daec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daec0) {
            ctx->pc = 0x1DAF04u;
            goto label_1daf04;
        }
    }
    ctx->pc = 0x1DAEC8u;
label_1daec8:
    // 0x1daec8: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1DAEC8u;
    SET_GPR_U32(ctx, 31, 0x1DAED0u);
    ctx->pc = 0x1DAECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEC8u;
    // 0x1daecc: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1DAEC8u, 0x1DAED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAED0u;
label_1daed0:
    // 0x1daed0: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x1daed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1daed4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1daed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1daed8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DAED8u;
    {
        const bool branch_taken_0x1daed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1daed8) {
            ctx->pc = 0x1DAEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAED8u;
            // 0x1daedc: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEECu;
            goto label_1daeec;
        }
    }
    ctx->pc = 0x1DAEE0u;
    // 0x1daee0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1daee0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1daee4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DAEE4u;
    {
        const bool branch_taken_0x1daee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daee4) {
            ctx->pc = 0x1DAF04u;
            goto label_1daf04;
        }
    }
    ctx->pc = 0x1DAEECu;
label_1daeec:
    // 0x1daeec: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DAEECu;
    SET_GPR_U32(ctx, 31, 0x1DAEF4u);
    ctx->pc = 0x1DAEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEECu;
    // 0x1daef0: 0x2422021  addu        $a0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DAEECu, 0x1DAEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEF4u;
label_1daef4:
    // 0x1daef4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1daef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1daef8: 0x8c45a878  lw          $a1, -0x5788($v0)
    ctx->pc = 0x1daef8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A878u));
    // 0x1daefc: 0xc076a10  jal         func_1DA840
    ctx->pc = 0x1DAEFCu;
    SET_GPR_U32(ctx, 31, 0x1DAF04u);
    ctx->pc = 0x1DAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEFCu;
    // 0x1daf00: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA840u, 0x1DAEFCu, 0x1DAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF04u;
label_1daf04:
    // 0x1daf04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1daf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1daf08:
    // 0x1daf08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1daf08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1daf0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1daf0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1daf10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1daf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daf14: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF14u;
        // 0x1daf18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAF1Cu;
    // 0x1daf1c: 0x0  nop
    ctx->pc = 0x1daf1cu;
    // NOP
    ctx->pc = 0x1daf20u;
}
