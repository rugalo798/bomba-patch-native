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

// Function: sub_001FABE0
// Address: 0x1fabe0 - 0x1fae00
void sub_001FABE0_0x1fabe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FABE0_0x1fabe0");
#endif

    switch (ctx->pc) {
        case 0x1fac2cu: goto label_1fac2c;
        case 0x1fac50u: goto label_1fac50;
        case 0x1facacu: goto label_1facac;
        case 0x1facc4u: goto label_1facc4;
        case 0x1face8u: goto label_1face8;
        case 0x1fad44u: goto label_1fad44;
        case 0x1fada0u: goto label_1fada0;
        default: break;
    }

    ctx->pc = 0x1fabe0u;

    // 0x1fabe0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1fabe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1fabe4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fabe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fabe8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1fabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1fabec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1fabecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1fabf0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fabf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabf4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1fabf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1fabf8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fabf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fabfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fabfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fac00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fac00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac04: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x1fac04u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1fac08: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1fac08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac0c: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1fac0cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1fac10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac14: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1fac14u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1fac18: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fac18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1fac1c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1fac1cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1fac20: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1fac20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1fac24: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FAC24u;
    SET_GPR_U32(ctx, 31, 0x1FAC2Cu);
    ctx->pc = 0x1FAC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAC24u;
    // 0x1fac28: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FAC24u, 0x1FAC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC2Cu;
label_1fac2c:
    // 0x1fac2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fac2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fac30: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fac30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fac34: 0xc456186c  lwc1        $f22, 0x186C($v0)
    ctx->pc = 0x1fac34u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1fac38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac3c: 0xc4751870  lwc1        $f21, 0x1870($v1)
    ctx->pc = 0x1fac3cu;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fac40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fac40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fac44: 0xc4541874  lwc1        $f20, 0x1874($v0)
    ctx->pc = 0x1fac44u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fac48: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FAC48u;
    SET_GPR_U32(ctx, 31, 0x1FAC50u);
    ctx->pc = 0x1FAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAC48u;
    // 0x1fac4c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FAC48u, 0x1FAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC50u;
label_1fac50:
    // 0x1fac50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fac50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fac54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fac54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fac58: 0xc457186c  lwc1        $f23, 0x186C($v0)
    ctx->pc = 0x1fac58u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1fac5c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1fac5cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fac60: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1fac60u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fac64: 0x0  nop
    ctx->pc = 0x1fac64u;
    // NOP
    // 0x1fac68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fac68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fac6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fac70: 0xc4591874  lwc1        $f25, 0x1874($v0)
    ctx->pc = 0x1fac70u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1fac74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fac74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fac78: 0x4600c881  sub.s       $f2, $f25, $f0
    ctx->pc = 0x1fac78u;
    ctx->f[2] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
    // 0x1fac7c: 0x4601b8c1  sub.s       $f3, $f23, $f1
    ctx->pc = 0x1fac7cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[23], ctx->f[1]);
    // 0x1fac80: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1fac80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1fac84: 0x4601b041  sub.s       $f1, $f22, $f1
    ctx->pc = 0x1fac84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x1fac88: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1fac88u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1fac8c: 0x4601085c  madd.s      $f1, $f1, $f1
    ctx->pc = 0x1fac8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1fac90: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x1fac90u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1fac94: 0x4603181c  madd.s      $f0, $f3, $f3
    ctx->pc = 0x1fac94u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x1fac98: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fac98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fac9c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAC9Cu;
    {
        const bool branch_taken_0x1fac9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC9Cu;
        // 0x1faca0: 0xc4781870  lwc1        $f24, 0x1870($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 6256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac9c) {
            ctx->pc = 0x1FACACu;
            goto label_1facac;
        }
    }
    ctx->pc = 0x1FACA4u;
    // 0x1faca4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FACA4u;
    {
        const bool branch_taken_0x1faca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACA4u;
        // 0x1faca8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faca4) {
            ctx->pc = 0x1FACBCu;
            goto label_1facbc;
        }
    }
    ctx->pc = 0x1FACACu;
label_1facac:
    // 0x1facac: 0x4600b5c6  mov.s       $f23, $f22
    ctx->pc = 0x1facacu;
    ctx->f[23] = FPU_MOV_S(ctx->f[22]);
    // 0x1facb0: 0x4600ae06  mov.s       $f24, $f21
    ctx->pc = 0x1facb0u;
    ctx->f[24] = FPU_MOV_S(ctx->f[21]);
    // 0x1facb4: 0x4600a646  mov.s       $f25, $f20
    ctx->pc = 0x1facb4u;
    ctx->f[25] = FPU_MOV_S(ctx->f[20]);
    // 0x1facb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1facb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1facbc:
    // 0x1facbc: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FACBCu;
    SET_GPR_U32(ctx, 31, 0x1FACC4u);
    ctx->pc = 0x1FACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FACBCu;
    // 0x1facc0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FACBCu, 0x1FACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACC4u;
label_1facc4:
    // 0x1facc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1facc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1facc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1facc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faccc: 0xc456186c  lwc1        $f22, 0x186C($v0)
    ctx->pc = 0x1facccu;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1facd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1facd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1facd4: 0xc4551870  lwc1        $f21, 0x1870($v0)
    ctx->pc = 0x1facd4u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1facd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1facd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1facdc: 0xc4541874  lwc1        $f20, 0x1874($v0)
    ctx->pc = 0x1facdcu;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1face0: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FACE0u;
    SET_GPR_U32(ctx, 31, 0x1FACE8u);
    ctx->pc = 0x1FACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FACE0u;
    // 0x1face4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FACE0u, 0x1FACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACE8u;
label_1face8:
    // 0x1face8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1face8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1facec: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1facecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1facf0: 0xc464186c  lwc1        $f4, 0x186C($v1)
    ctx->pc = 0x1facf0u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1facf4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1facf4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1facf8: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1facf8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1facfc: 0x0  nop
    ctx->pc = 0x1facfcu;
    // NOP
    // 0x1fad00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fad00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fad04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fad04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fad08: 0xc4661874  lwc1        $f6, 0x1874($v1)
    ctx->pc = 0x1fad08u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1fad0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fad0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fad10: 0x46003081  sub.s       $f2, $f6, $f0
    ctx->pc = 0x1fad10u;
    ctx->f[2] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x1fad14: 0x460120c1  sub.s       $f3, $f4, $f1
    ctx->pc = 0x1fad14u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1fad18: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1fad18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1fad1c: 0x4601b041  sub.s       $f1, $f22, $f1
    ctx->pc = 0x1fad1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x1fad20: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1fad20u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1fad24: 0x4601085c  madd.s      $f1, $f1, $f1
    ctx->pc = 0x1fad24u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1fad28: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x1fad28u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1fad2c: 0x4603181c  madd.s      $f0, $f3, $f3
    ctx->pc = 0x1fad2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x1fad30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fad30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fad34: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAD34u;
    {
        const bool branch_taken_0x1fad34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD34u;
        // 0x1fad38: 0xc4851870  lwc1        $f5, 0x1870($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 6256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fad34) {
            ctx->pc = 0x1FAD44u;
            goto label_1fad44;
        }
    }
    ctx->pc = 0x1FAD3Cu;
    // 0x1fad3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAD3Cu;
    {
        const bool branch_taken_0x1fad3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fad3c) {
            ctx->pc = 0x1FAD50u;
            goto label_1fad50;
        }
    }
    ctx->pc = 0x1FAD44u;
label_1fad44:
    // 0x1fad44: 0x4600b106  mov.s       $f4, $f22
    ctx->pc = 0x1fad44u;
    ctx->f[4] = FPU_MOV_S(ctx->f[22]);
    // 0x1fad48: 0x4600a946  mov.s       $f5, $f21
    ctx->pc = 0x1fad48u;
    ctx->f[5] = FPU_MOV_S(ctx->f[21]);
    // 0x1fad4c: 0x4600a186  mov.s       $f6, $f20
    ctx->pc = 0x1fad4cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[20]);
label_1fad50:
    // 0x1fad50: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1fad50u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fad54: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1fad54u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fad58: 0x0  nop
    ctx->pc = 0x1fad58u;
    // NOP
    // 0x1fad5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fad5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fad60: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fad60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fad64: 0x4600c881  sub.s       $f2, $f25, $f0
    ctx->pc = 0x1fad64u;
    ctx->f[2] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
    // 0x1fad68: 0x4601b8c1  sub.s       $f3, $f23, $f1
    ctx->pc = 0x1fad68u;
    ctx->f[3] = FPU_SUB_S(ctx->f[23], ctx->f[1]);
    // 0x1fad6c: 0x46003001  sub.s       $f0, $f6, $f0
    ctx->pc = 0x1fad6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x1fad70: 0x46012041  sub.s       $f1, $f4, $f1
    ctx->pc = 0x1fad70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1fad74: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1fad74u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1fad78: 0x4601085c  madd.s      $f1, $f1, $f1
    ctx->pc = 0x1fad78u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1fad7c: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x1fad7cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1fad80: 0x4603181c  madd.s      $f0, $f3, $f3
    ctx->pc = 0x1fad80u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x1fad84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fad84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fad88: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1FAD88u;
    {
        const bool branch_taken_0x1fad88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fad88) {
            ctx->pc = 0x1FAD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAD88u;
            // 0x1fad8c: 0xe7a40070  swc1        $f4, 0x70($sp) (Delay Slot)
            { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FADA0u;
            goto label_1fada0;
        }
    }
    ctx->pc = 0x1FAD90u;
    // 0x1fad90: 0xe7b70070  swc1        $f23, 0x70($sp)
    ctx->pc = 0x1fad90u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1fad94: 0xe7b80074  swc1        $f24, 0x74($sp)
    ctx->pc = 0x1fad94u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1fad98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAD98u;
    {
        const bool branch_taken_0x1fad98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD98u;
        // 0x1fad9c: 0xe7b90078  swc1        $f25, 0x78($sp) (Delay Slot)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fad98) {
            ctx->pc = 0x1FADA8u;
            goto label_1fada8;
        }
    }
    ctx->pc = 0x1FADA0u;
label_1fada0:
    // 0x1fada0: 0xe7a50074  swc1        $f5, 0x74($sp)
    ctx->pc = 0x1fada0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1fada4: 0xe7a60078  swc1        $f6, 0x78($sp)
    ctx->pc = 0x1fada4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_1fada8:
    // 0x1fada8: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x1fada8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fadac: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1fadacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fadb0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1fadb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fadb4: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x1fadb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1fadb8: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x1fadb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x1fadbc: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x1fadbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x1fadc0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fadc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fadc4: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1fadc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1fadc8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1fadc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fadcc: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1fadccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1fadd0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1fadd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fadd4: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1fadd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1fadd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1fadd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1faddc: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1faddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1fade0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fade0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fade4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fade4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fade8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fade8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fadec: 0x3e00008  jr          $ra
    ctx->pc = 0x1FADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADECu;
        // 0x1fadf0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FADECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FADF4u;
    // 0x1fadf4: 0x0  nop
    ctx->pc = 0x1fadf4u;
    // NOP
    // 0x1fadf8: 0x0  nop
    ctx->pc = 0x1fadf8u;
    // NOP
    // 0x1fadfc: 0x0  nop
    ctx->pc = 0x1fadfcu;
    // NOP
    ctx->pc = 0x1fae00u;
}
