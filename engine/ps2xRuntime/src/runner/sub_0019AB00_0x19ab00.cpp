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

// Function: sub_0019AB00
// Address: 0x19ab00 - 0x19ae80
void sub_0019AB00_0x19ab00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AB00_0x19ab00");
#endif

    switch (ctx->pc) {
        case 0x19ab38u: goto label_19ab38;
        case 0x19ab6cu: goto label_19ab6c;
        case 0x19abccu: goto label_19abcc;
        case 0x19abf0u: goto label_19abf0;
        case 0x19ac00u: goto label_19ac00;
        case 0x19ac10u: goto label_19ac10;
        case 0x19ac18u: goto label_19ac18;
        case 0x19ac34u: goto label_19ac34;
        case 0x19ac6cu: goto label_19ac6c;
        case 0x19aca0u: goto label_19aca0;
        case 0x19ad00u: goto label_19ad00;
        case 0x19ad24u: goto label_19ad24;
        case 0x19ad34u: goto label_19ad34;
        case 0x19ad44u: goto label_19ad44;
        case 0x19ad4cu: goto label_19ad4c;
        case 0x19ad68u: goto label_19ad68;
        case 0x19ada4u: goto label_19ada4;
        case 0x19ae00u: goto label_19ae00;
        case 0x19ae58u: goto label_19ae58;
        default: break;
    }

    ctx->pc = 0x19ab00u;

    // 0x19ab00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19ab00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19ab04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19ab08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19ab08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19ab0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ab0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ab10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19ab10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19ab14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19ab14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab18: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19ab18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19ab1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19ab1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab20: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19ab20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19ab24: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AB24u;
    {
        const bool branch_taken_0x19ab24 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x19AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB24u;
        // 0x19ab28: 0x94840004  lhu         $a0, 0x4($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab24) {
            ctx->pc = 0x19AB38u;
            goto label_19ab38;
        }
    }
    ctx->pc = 0x19AB2Cu;
    // 0x19ab2c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x19ab2cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19AB30u;
    {
        const bool branch_taken_0x19ab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB30u;
        // 0x19ab34: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab30) {
            ctx->pc = 0x19AB54u;
            goto label_19ab54;
        }
    }
    ctx->pc = 0x19AB38u;
label_19ab38:
    // 0x19ab38: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x19ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x19ab3c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x19ab3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x19ab40: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19ab40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19ab44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ab44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab48: 0x0  nop
    ctx->pc = 0x19ab48u;
    // NOP
    // 0x19ab4c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x19ab4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19ab50: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19ab50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_19ab54:
    // 0x19ab54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x19ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19ab58: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AB58u;
    {
        const bool branch_taken_0x19ab58 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x19ab58) {
            ctx->pc = 0x19AB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AB58u;
            // 0x19ab5c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AB6Cu;
            goto label_19ab6c;
        }
    }
    ctx->pc = 0x19AB60u;
    // 0x19ab60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ab60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19AB64u;
    {
        const bool branch_taken_0x19ab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB64u;
        // 0x19ab68: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab64) {
            ctx->pc = 0x19AB84u;
            goto label_19ab84;
        }
    }
    ctx->pc = 0x19AB6Cu;
label_19ab6c:
    // 0x19ab6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ab6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19ab70: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19ab70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19ab74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ab74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ab78: 0x0  nop
    ctx->pc = 0x19ab78u;
    // NOP
    // 0x19ab7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19ab7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19ab80: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x19ab80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19ab84:
    // 0x19ab84: 0x0  nop
    ctx->pc = 0x19ab84u;
    // NOP
    // 0x19ab88: 0x0  nop
    ctx->pc = 0x19ab88u;
    // NOP
    // 0x19ab8c: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x19ab8cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19ab90: 0x0  nop
    ctx->pc = 0x19ab90u;
    // NOP
    // 0x19ab94: 0x0  nop
    ctx->pc = 0x19ab94u;
    // NOP
    // 0x19ab98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19ab98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19ab9c: 0x5082001e  beql        $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x19AB9Cu;
    {
        const bool branch_taken_0x19ab9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ab9c) {
            ctx->pc = 0x19ABA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AB9Cu;
            // 0x19aba0: 0x3c024049  lui         $v0, 0x4049 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AC18u;
            goto label_19ac18;
        }
    }
    ctx->pc = 0x19ABA4u;
    // 0x19aba4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19aba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19aba8: 0x50820015  beql        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19ABA8u;
    {
        const bool branch_taken_0x19aba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19aba8) {
            ctx->pc = 0x19ABACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ABA8u;
            // 0x19abac: 0x3c023fc9  lui         $v0, 0x3FC9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AC00u;
            goto label_19ac00;
        }
    }
    ctx->pc = 0x19ABB0u;
    // 0x19abb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19abb4: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19ABB4u;
    {
        const bool branch_taken_0x19abb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19abb4) {
            ctx->pc = 0x19ABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ABB4u;
            // 0x19abb8: 0x3c024049  lui         $v0, 0x4049 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ABCCu;
            goto label_19abcc;
        }
    }
    ctx->pc = 0x19ABBCu;
    // 0x19abbc: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x19ABBCu;
    {
        const bool branch_taken_0x19abbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19abbc) {
            ctx->pc = 0x19AC50u;
            goto label_19ac50;
        }
    }
    ctx->pc = 0x19ABC4u;
    // 0x19abc4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x19ABC4u;
    {
        const bool branch_taken_0x19abc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABC4u;
        // 0x19abc8: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abc4) {
            ctx->pc = 0x19AC54u;
            goto label_19ac54;
        }
    }
    ctx->pc = 0x19ABCCu;
label_19abcc:
    // 0x19abcc: 0x3c033fc9  lui         $v1, 0x3FC9
    ctx->pc = 0x19abccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
    // 0x19abd0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19abd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19abd4: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19abd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19abd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19abdc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19abdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19abe0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x19abe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19abe4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x19abe4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x19abe8: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x19ABE8u;
    SET_GPR_U32(ctx, 31, 0x19ABF0u);
    ctx->pc = 0x19ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABE8u;
    // 0x19abec: 0x4615131c  madd.s      $f12, $f2, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[21]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x19ABE8u, 0x19ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABF0u;
label_19abf0:
    // 0x19abf0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19abf4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19abf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19abf8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19ABF8u;
    {
        const bool branch_taken_0x19abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABF8u;
        // 0x19abfc: 0x46000d40  add.s       $f21, $f1, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abf8) {
            ctx->pc = 0x19AC50u;
            goto label_19ac50;
        }
    }
    ctx->pc = 0x19AC00u;
label_19ac00:
    // 0x19ac00: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19ac00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19ac04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ac04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac08: 0xc047466  jal         func_11D198
    ctx->pc = 0x19AC08u;
    SET_GPR_U32(ctx, 31, 0x19AC10u);
    ctx->pc = 0x19AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC08u;
    // 0x19ac0c: 0x4600ab02  mul.s       $f12, $f21, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x19AC08u, 0x19AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC10u;
label_19ac10:
    // 0x19ac10: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19AC10u;
    {
        const bool branch_taken_0x19ac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC10u;
        // 0x19ac14: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac10) {
            ctx->pc = 0x19AC50u;
            goto label_19ac50;
        }
    }
    ctx->pc = 0x19AC18u;
label_19ac18:
    // 0x19ac18: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19ac18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19ac1c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ac1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ac20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ac20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac24: 0x0  nop
    ctx->pc = 0x19ac24u;
    // NOP
    // 0x19ac28: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x19ac28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x19ac2c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x19AC2Cu;
    SET_GPR_U32(ctx, 31, 0x19AC34u);
    ctx->pc = 0x19AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC2Cu;
    // 0x19ac30: 0x46150b1c  madd.s      $f12, $f1, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x19AC2Cu, 0x19AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC34u;
label_19ac34:
    // 0x19ac34: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ac38: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x19ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x19ac3c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x19ac3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ac40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ac40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ac44: 0x0  nop
    ctx->pc = 0x19ac44u;
    // NOP
    // 0x19ac48: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x19ac48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x19ac4c: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x19ac4cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_19ac50:
    // 0x19ac50: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19ac54:
    // 0x19ac54: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x19ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x19ac58: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AC58u;
    {
        const bool branch_taken_0x19ac58 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x19AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC58u;
        // 0x19ac5c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac58) {
            ctx->pc = 0x19AC6Cu;
            goto label_19ac6c;
        }
    }
    ctx->pc = 0x19AC60u;
    // 0x19ac60: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x19ac60u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19AC64u;
    {
        const bool branch_taken_0x19ac64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC64u;
        // 0x19ac68: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac64) {
            ctx->pc = 0x19AC88u;
            goto label_19ac88;
        }
    }
    ctx->pc = 0x19AC6Cu;
label_19ac6c:
    // 0x19ac6c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x19ac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x19ac70: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x19ac70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x19ac74: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19ac74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19ac78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ac78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac7c: 0x0  nop
    ctx->pc = 0x19ac7cu;
    // NOP
    // 0x19ac80: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x19ac80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19ac84: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19ac84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_19ac88:
    // 0x19ac88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x19ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19ac8c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AC8Cu;
    {
        const bool branch_taken_0x19ac8c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x19ac8c) {
            ctx->pc = 0x19AC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AC8Cu;
            // 0x19ac90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ACA0u;
            goto label_19aca0;
        }
    }
    ctx->pc = 0x19AC94u;
    // 0x19ac94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ac94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ac98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19AC98u;
    {
        const bool branch_taken_0x19ac98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC98u;
        // 0x19ac9c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac98) {
            ctx->pc = 0x19ACB8u;
            goto label_19acb8;
        }
    }
    ctx->pc = 0x19ACA0u;
label_19aca0:
    // 0x19aca0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19aca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19aca4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19aca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19aca8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19aca8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19acac: 0x0  nop
    ctx->pc = 0x19acacu;
    // NOP
    // 0x19acb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19acb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19acb4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x19acb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19acb8:
    // 0x19acb8: 0x0  nop
    ctx->pc = 0x19acb8u;
    // NOP
    // 0x19acbc: 0x0  nop
    ctx->pc = 0x19acbcu;
    // NOP
    // 0x19acc0: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x19acc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19acc4: 0x0  nop
    ctx->pc = 0x19acc4u;
    // NOP
    // 0x19acc8: 0x0  nop
    ctx->pc = 0x19acc8u;
    // NOP
    // 0x19accc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19acccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19acd0: 0x5082001e  beql        $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x19ACD0u;
    {
        const bool branch_taken_0x19acd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19acd0) {
            ctx->pc = 0x19ACD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ACD0u;
            // 0x19acd4: 0x3c024049  lui         $v0, 0x4049 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AD4Cu;
            goto label_19ad4c;
        }
    }
    ctx->pc = 0x19ACD8u;
    // 0x19acd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19acdc: 0x50820015  beql        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19ACDCu;
    {
        const bool branch_taken_0x19acdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19acdc) {
            ctx->pc = 0x19ACE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ACDCu;
            // 0x19ace0: 0x3c023fc9  lui         $v0, 0x3FC9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AD34u;
            goto label_19ad34;
        }
    }
    ctx->pc = 0x19ACE4u;
    // 0x19ace4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ace8: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19ACE8u;
    {
        const bool branch_taken_0x19ace8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ace8) {
            ctx->pc = 0x19ACECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ACE8u;
            // 0x19acec: 0x3c024049  lui         $v0, 0x4049 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AD00u;
            goto label_19ad00;
        }
    }
    ctx->pc = 0x19ACF0u;
    // 0x19acf0: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x19ACF0u;
    {
        const bool branch_taken_0x19acf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19acf0) {
            ctx->pc = 0x19AD84u;
            goto label_19ad84;
        }
    }
    ctx->pc = 0x19ACF8u;
    // 0x19acf8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x19ACF8u;
    {
        const bool branch_taken_0x19acf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACF8u;
        // 0x19acfc: 0xc6220008  lwc1        $f2, 0x8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19acf8) {
            ctx->pc = 0x19AD88u;
            goto label_19ad88;
        }
    }
    ctx->pc = 0x19AD00u;
label_19ad00:
    // 0x19ad00: 0x3c033fc9  lui         $v1, 0x3FC9
    ctx->pc = 0x19ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
    // 0x19ad04: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19ad04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19ad08: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19ad08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19ad0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ad0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ad10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ad10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad14: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x19ad14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ad18: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x19ad18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x19ad1c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x19AD1Cu;
    SET_GPR_U32(ctx, 31, 0x19AD24u);
    ctx->pc = 0x19AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD1Cu;
    // 0x19ad20: 0x4614131c  madd.s      $f12, $f2, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x19AD1Cu, 0x19AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD24u;
label_19ad24:
    // 0x19ad24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19ad24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19ad28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ad28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ad2c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19AD2Cu;
    {
        const bool branch_taken_0x19ad2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD2Cu;
        // 0x19ad30: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad2c) {
            ctx->pc = 0x19AD84u;
            goto label_19ad84;
        }
    }
    ctx->pc = 0x19AD34u;
label_19ad34:
    // 0x19ad34: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19ad34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19ad38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ad38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad3c: 0xc047466  jal         func_11D198
    ctx->pc = 0x19AD3Cu;
    SET_GPR_U32(ctx, 31, 0x19AD44u);
    ctx->pc = 0x19AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD3Cu;
    // 0x19ad40: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x19AD3Cu, 0x19AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD44u;
label_19ad44:
    // 0x19ad44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19AD44u;
    {
        const bool branch_taken_0x19ad44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD44u;
        // 0x19ad48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad44) {
            ctx->pc = 0x19AD84u;
            goto label_19ad84;
        }
    }
    ctx->pc = 0x19AD4Cu;
label_19ad4c:
    // 0x19ad4c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19ad4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19ad50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ad50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ad54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ad54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad58: 0x0  nop
    ctx->pc = 0x19ad58u;
    // NOP
    // 0x19ad5c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x19ad5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x19ad60: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x19AD60u;
    SET_GPR_U32(ctx, 31, 0x19AD68u);
    ctx->pc = 0x19AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD60u;
    // 0x19ad64: 0x46140b1c  madd.s      $f12, $f1, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x19AD60u, 0x19AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD68u;
label_19ad68:
    // 0x19ad68: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ad68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ad6c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x19ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x19ad70: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x19ad70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ad74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19ad74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ad78: 0x0  nop
    ctx->pc = 0x19ad78u;
    // NOP
    // 0x19ad7c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x19ad7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x19ad80: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x19ad80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_19ad84:
    // 0x19ad84: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x19ad84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19ad88:
    // 0x19ad88: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x19ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ad8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ad8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ad90: 0x0  nop
    ctx->pc = 0x19ad90u;
    // NOP
    // 0x19ad94: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x19ad94u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x19ad98: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x19ad98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x19ad9c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x19AD9Cu;
    SET_GPR_U32(ctx, 31, 0x19ADA4u);
    ctx->pc = 0x19ADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD9Cu;
    // 0x19ada0: 0x4600ab1c  madd.s      $f12, $f21, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x19AD9Cu, 0x19ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADA4u;
label_19ada4:
    // 0x19ada4: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x19ada4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ada8: 0x27b20054  addiu       $s2, $sp, 0x54
    ctx->pc = 0x19ada8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x19adac: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x19adacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19adb0: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x19adb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x19adb4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x19adb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19adb8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19adbc: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x19adbcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x19adc0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19adc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x19adc4: 0x4600a81c  madd.s      $f0, $f21, $f0
    ctx->pc = 0x19adc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x19adc8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x19adc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x19adcc: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x19adccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19add0: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x19add0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19add4: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x19add4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x19add8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19add8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x19addc: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x19addcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x19ade0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x19ade0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x19ade4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x19ade4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ade8: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x19ade8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19adec: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x19adecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x19adf0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19adf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x19adf4: 0x4600a81c  madd.s      $f0, $f21, $f0
    ctx->pc = 0x19adf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x19adf8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x19ADF8u;
    SET_GPR_U32(ctx, 31, 0x19AE00u);
    ctx->pc = 0x19ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ADF8u;
    // 0x19adfc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x19ADF8u, 0x19AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE00u;
label_19ae00:
    // 0x19ae00: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x19ae00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ae04: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19ae08: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x19ae08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ae0c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x19ae0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19ae10: 0x0  nop
    ctx->pc = 0x19ae10u;
    // NOP
    // 0x19ae14: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x19ae14u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x19ae18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19ae18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x19ae1c: 0x4600a81c  madd.s      $f0, $f21, $f0
    ctx->pc = 0x19ae1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x19ae20: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x19ae20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x19ae24: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x19ae24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ae28: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x19ae28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ae2c: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x19ae2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x19ae30: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19ae30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x19ae34: 0x4600a01c  madd.s      $f0, $f20, $f0
    ctx->pc = 0x19ae34u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x19ae38: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x19ae38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x19ae3c: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x19ae3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ae40: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x19ae40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ae44: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x19ae44u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x19ae48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19ae48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x19ae4c: 0x4600a81c  madd.s      $f0, $f21, $f0
    ctx->pc = 0x19ae4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x19ae50: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x19AE50u;
    SET_GPR_U32(ctx, 31, 0x19AE58u);
    ctx->pc = 0x19AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE50u;
    // 0x19ae54: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x19AE50u, 0x19AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE58u;
label_19ae58:
    // 0x19ae58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19ae58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ae5c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19ae5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19ae60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19ae60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ae64: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19ae64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19ae68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19ae68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ae6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19ae6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ae70: 0x3e00008  jr          $ra
    ctx->pc = 0x19AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE70u;
        // 0x19ae74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AE78u;
    // 0x19ae78: 0x0  nop
    ctx->pc = 0x19ae78u;
    // NOP
    // 0x19ae7c: 0x0  nop
    ctx->pc = 0x19ae7cu;
    // NOP
    ctx->pc = 0x19ae80u;
}
