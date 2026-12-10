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

// Function: sub_0028ED70
// Address: 0x28ed70 - 0x28f250
void sub_0028ED70_0x28ed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028ED70_0x28ed70");
#endif

    switch (ctx->pc) {
        case 0x28ee18u: goto label_28ee18;
        case 0x28ee38u: goto label_28ee38;
        case 0x28ee58u: goto label_28ee58;
        case 0x28ee5cu: goto label_28ee5c;
        case 0x28eed0u: goto label_28eed0;
        case 0x28ef24u: goto label_28ef24;
        case 0x28ef44u: goto label_28ef44;
        case 0x28ef64u: goto label_28ef64;
        case 0x28ef68u: goto label_28ef68;
        case 0x28efd8u: goto label_28efd8;
        case 0x28efe0u: goto label_28efe0;
        case 0x28effcu: goto label_28effc;
        case 0x28f01cu: goto label_28f01c;
        case 0x28f03cu: goto label_28f03c;
        case 0x28f0b4u: goto label_28f0b4;
        case 0x28f0e4u: goto label_28f0e4;
        case 0x28f104u: goto label_28f104;
        case 0x28f124u: goto label_28f124;
        case 0x28f12cu: goto label_28f12c;
        case 0x28f168u: goto label_28f168;
        case 0x28f188u: goto label_28f188;
        case 0x28f1a8u: goto label_28f1a8;
        case 0x28f1b0u: goto label_28f1b0;
        case 0x28f1dcu: goto label_28f1dc;
        case 0x28f1fcu: goto label_28f1fc;
        case 0x28f21cu: goto label_28f21c;
        case 0x28f224u: goto label_28f224;
        default: break;
    }

    ctx->pc = 0x28ed70u;

    // 0x28ed70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x28ed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x28ed74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28ed78: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x28ed78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x28ed7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ed7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ed80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x28ed80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x28ed84: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x28ed84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x28ed88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x28ed88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x28ed8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28ed8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28ed90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28ed90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28ed94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28ed94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28ed98: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28ed98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x28ed9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28ed9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28eda0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x28eda0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x28eda4: 0x4600a064  .word       0x4600A064                   # cvt.w.s     $f1, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28eda4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x28eda8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x28eda8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x28edac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x28edacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x28edb0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x28edb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28edb4: 0x4501008a  bc1t        . + 4 + (0x8A << 2)
    ctx->pc = 0x28EDB4u;
    {
        const bool branch_taken_0x28edb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x28EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EDB4u;
        // 0x28edb8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28edb4) {
            ctx->pc = 0x28EFE0u;
            goto label_28efe0;
        }
    }
    ctx->pc = 0x28EDBCu;
    // 0x28edbc: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x28edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x28edc0: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x28edc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28edc4: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x28EDC4u;
    {
        const bool branch_taken_0x28edc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28edc4) {
            ctx->pc = 0x28EDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28EDC4u;
            // 0x28edc8: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28EED0u;
            goto label_28eed0;
        }
    }
    ctx->pc = 0x28EDCCu;
    // 0x28edcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28edccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28edd0: 0x24a2fffd  addiu       $v0, $a1, -0x3
    ctx->pc = 0x28edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
    // 0x28edd4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x28edd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x28edd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28edd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28eddc: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x28eddcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28ede0: 0x124000b4  beqz        $s2, . + 4 + (0xB4 << 2)
    ctx->pc = 0x28EDE0u;
    {
        const bool branch_taken_0x28ede0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EDE0u;
        // 0x28ede4: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ede0) {
            ctx->pc = 0x28F0B4u;
            goto label_28f0b4;
        }
    }
    ctx->pc = 0x28EDE8u;
    // 0x28ede8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x28ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28edec: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x28edecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28edf0: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x28edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x28edf4: 0x2029821  addu        $s3, $s0, $v0
    ctx->pc = 0x28edf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28edf8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28edfc: 0x203a021  addu        $s4, $s0, $v1
    ctx->pc = 0x28edfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x28ee00: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x28ee00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28ee04: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x28ee04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28ee08: 0xc68e0000  lwc1        $f14, 0x0($s4)
    ctx->pc = 0x28ee08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28ee0c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28ee0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28ee10: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EE10u;
    SET_GPR_U32(ctx, 31, 0x28EE18u);
    ctx->pc = 0x28EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EE10u;
    // 0x28ee14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EE10u, 0x28EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EE18u;
label_28ee18:
    // 0x28ee18: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x28ee18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28ee1c: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x28ee1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28ee20: 0xc66d0004  lwc1        $f13, 0x4($s3)
    ctx->pc = 0x28ee20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28ee24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28ee24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ee28: 0xc68e0004  lwc1        $f14, 0x4($s4)
    ctx->pc = 0x28ee28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28ee2c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28ee2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28ee30: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EE30u;
    SET_GPR_U32(ctx, 31, 0x28EE38u);
    ctx->pc = 0x28EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EE30u;
    // 0x28ee34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EE30u, 0x28EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EE38u;
label_28ee38:
    // 0x28ee38: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x28ee38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28ee3c: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x28ee3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28ee40: 0xc66d0008  lwc1        $f13, 0x8($s3)
    ctx->pc = 0x28ee40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28ee44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ee48: 0xc68e0008  lwc1        $f14, 0x8($s4)
    ctx->pc = 0x28ee48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28ee4c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28ee4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28ee50: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EE50u;
    SET_GPR_U32(ctx, 31, 0x28EE58u);
    ctx->pc = 0x28EE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EE50u;
    // 0x28ee54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EE50u, 0x28EE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EE58u;
label_28ee58:
    // 0x28ee58: 0x4614a142  mul.s       $f5, $f20, $f20
    ctx->pc = 0x28ee58u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28ee5c:
    // 0x28ee5c: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x28ee5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ee60: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x28ee60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ee64: 0xc7a30088  lwc1        $f3, 0x88($sp)
    ctx->pc = 0x28ee64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ee68: 0x46142902  mul.s       $f4, $f5, $f20
    ctx->pc = 0x28ee68u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x28ee6c: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28ee6cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28ee70: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28ee70u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28ee74: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x28ee74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ee78: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28ee78u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28ee7c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28ee7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28ee80: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x28ee80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x28ee84: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x28ee84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ee88: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x28ee88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ee8c: 0xc7a30098  lwc1        $f3, 0x98($sp)
    ctx->pc = 0x28ee8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ee90: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x28ee90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ee94: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28ee94u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28ee98: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28ee98u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28ee9c: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28ee9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28eea0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28eea0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28eea4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x28eea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x28eea8: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x28eea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28eeac: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x28eeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28eeb0: 0xc7a300a8  lwc1        $f3, 0xA8($sp)
    ctx->pc = 0x28eeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28eeb4: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x28eeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28eeb8: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28eeb8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28eebc: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28eebcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28eec0: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28eec0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28eec4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28eec4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28eec8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x28EEC8u;
    {
        const bool branch_taken_0x28eec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EEC8u;
        // 0x28eecc: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eec8) {
            ctx->pc = 0x28EFD8u;
            goto label_28efd8;
        }
    }
    ctx->pc = 0x28EED0u;
label_28eed0:
    // 0x28eed0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x28eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x28eed4: 0x202a821  addu        $s5, $s0, $v0
    ctx->pc = 0x28eed4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28eed8: 0x12a00094  beqz        $s5, . + 4 + (0x94 << 2)
    ctx->pc = 0x28EED8u;
    {
        const bool branch_taken_0x28eed8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EED8u;
        // 0x28eedc: 0x4601a501  sub.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eed8) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28EEE0u;
    // 0x28eee0: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x28eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x28eee4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x28eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x28eee8: 0x202a021  addu        $s4, $s0, $v0
    ctx->pc = 0x28eee8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28eeec: 0x528000b0  beql        $s4, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x28EEECu;
    {
        const bool branch_taken_0x28eeec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x28eeec) {
            ctx->pc = 0x28EEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28EEECu;
            // 0x28eef0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F1B0u;
            goto label_28f1b0;
        }
    }
    ctx->pc = 0x28EEF4u;
    // 0x28eef4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x28eef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x28eef8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x28eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x28eefc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28eefcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28ef00: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x28ef00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28ef04: 0x2039821  addu        $s3, $s0, $v1
    ctx->pc = 0x28ef04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x28ef08: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x28ef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28ef0c: 0xc6ac0000  lwc1        $f12, 0x0($s5)
    ctx->pc = 0x28ef0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28ef10: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x28ef10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28ef14: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x28ef14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28ef18: 0xc68f0000  lwc1        $f15, 0x0($s4)
    ctx->pc = 0x28ef18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28ef1c: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EF1Cu;
    SET_GPR_U32(ctx, 31, 0x28EF24u);
    ctx->pc = 0x28EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EF1Cu;
    // 0x28ef20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EF1Cu, 0x28EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EF24u;
label_28ef24:
    // 0x28ef24: 0xc6ac0004  lwc1        $f12, 0x4($s5)
    ctx->pc = 0x28ef24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28ef28: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x28ef28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28ef2c: 0xc64d0004  lwc1        $f13, 0x4($s2)
    ctx->pc = 0x28ef2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28ef30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28ef30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ef34: 0xc66e0004  lwc1        $f14, 0x4($s3)
    ctx->pc = 0x28ef34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28ef38: 0xc68f0004  lwc1        $f15, 0x4($s4)
    ctx->pc = 0x28ef38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28ef3c: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EF3Cu;
    SET_GPR_U32(ctx, 31, 0x28EF44u);
    ctx->pc = 0x28EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EF3Cu;
    // 0x28ef40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EF3Cu, 0x28EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EF44u;
label_28ef44:
    // 0x28ef44: 0xc6ac0008  lwc1        $f12, 0x8($s5)
    ctx->pc = 0x28ef44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28ef48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28ef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ef4c: 0xc64d0008  lwc1        $f13, 0x8($s2)
    ctx->pc = 0x28ef4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28ef50: 0xc66e0008  lwc1        $f14, 0x8($s3)
    ctx->pc = 0x28ef50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28ef54: 0xc68f0008  lwc1        $f15, 0x8($s4)
    ctx->pc = 0x28ef54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28ef58: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x28ef58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28ef5c: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EF5Cu;
    SET_GPR_U32(ctx, 31, 0x28EF64u);
    ctx->pc = 0x28EF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EF5Cu;
    // 0x28ef60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EF5Cu, 0x28EF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EF64u;
label_28ef64:
    // 0x28ef64: 0x4614a142  mul.s       $f5, $f20, $f20
    ctx->pc = 0x28ef64u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28ef68:
    // 0x28ef68: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x28ef68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ef6c: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x28ef6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ef70: 0xc7a30088  lwc1        $f3, 0x88($sp)
    ctx->pc = 0x28ef70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ef74: 0x46142902  mul.s       $f4, $f5, $f20
    ctx->pc = 0x28ef74u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x28ef78: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28ef78u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28ef7c: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28ef7cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28ef80: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x28ef80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ef84: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28ef84u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28ef88: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28ef88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28ef8c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x28ef8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x28ef90: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x28ef90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ef94: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x28ef94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ef98: 0xc7a30098  lwc1        $f3, 0x98($sp)
    ctx->pc = 0x28ef98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ef9c: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x28ef9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28efa0: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28efa0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28efa4: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28efa4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28efa8: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28efa8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28efac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28efacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28efb0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x28efb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x28efb4: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x28efb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28efb8: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x28efb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28efbc: 0xc7a300a8  lwc1        $f3, 0xA8($sp)
    ctx->pc = 0x28efbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28efc0: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x28efc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28efc4: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28efc4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28efc8: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28efc8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28efcc: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28efccu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28efd0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28efd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28efd4: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x28efd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_28efd8:
    // 0x28efd8: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x28EFD8u;
    {
        const bool branch_taken_0x28efd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EFD8u;
        // 0x28efdc: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28efd8) {
            ctx->pc = 0x28F224u;
            goto label_28f224;
        }
    }
    ctx->pc = 0x28EFE0u;
label_28efe0:
    // 0x28efe0: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x28efe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28efe4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x28efe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28efe8: 0xc60e0010  lwc1        $f14, 0x10($s0)
    ctx->pc = 0x28efe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28efec: 0xc60f0020  lwc1        $f15, 0x20($s0)
    ctx->pc = 0x28efecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28eff0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28eff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28eff4: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28EFF4u;
    SET_GPR_U32(ctx, 31, 0x28EFFCu);
    ctx->pc = 0x28EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EFF4u;
    // 0x28eff8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28EFF4u, 0x28EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EFFCu;
label_28effc:
    // 0x28effc: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x28effcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f000: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x28f000u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28f004: 0xc60e0014  lwc1        $f14, 0x14($s0)
    ctx->pc = 0x28f004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f008: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f00c: 0xc60f0024  lwc1        $f15, 0x24($s0)
    ctx->pc = 0x28f00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f010: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f014: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F014u;
    SET_GPR_U32(ctx, 31, 0x28F01Cu);
    ctx->pc = 0x28F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F014u;
    // 0x28f018: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F014u, 0x28F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F01Cu;
label_28f01c:
    // 0x28f01c: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x28f01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f020: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x28f020u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28f024: 0xc60e0018  lwc1        $f14, 0x18($s0)
    ctx->pc = 0x28f024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f028: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f02c: 0xc60f0028  lwc1        $f15, 0x28($s0)
    ctx->pc = 0x28f02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f030: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f034: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F034u;
    SET_GPR_U32(ctx, 31, 0x28F03Cu);
    ctx->pc = 0x28F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F034u;
    // 0x28f038: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F034u, 0x28F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F03Cu;
label_28f03c:
    // 0x28f03c: 0x4614a142  mul.s       $f5, $f20, $f20
    ctx->pc = 0x28f03cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x28f040: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x28f040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f044: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x28f044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f048: 0xc7a30088  lwc1        $f3, 0x88($sp)
    ctx->pc = 0x28f048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f04c: 0x46142902  mul.s       $f4, $f5, $f20
    ctx->pc = 0x28f04cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x28f050: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f050u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f054: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f054u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f058: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x28f058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f05c: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f05cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f060: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f060u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f064: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x28f064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x28f068: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x28f068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f06c: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x28f06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f070: 0xc7a30098  lwc1        $f3, 0x98($sp)
    ctx->pc = 0x28f070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f074: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x28f074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f078: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f078u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f07c: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f07cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f080: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f080u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f084: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f084u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f088: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x28f088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x28f08c: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x28f08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f090: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x28f090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f094: 0xc7a300a8  lwc1        $f3, 0xA8($sp)
    ctx->pc = 0x28f094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f098: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x28f098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f09c: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x28f09cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x28f0a0: 0x4604101e  madda.s     $f2, $f4
    ctx->pc = 0x28f0a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
    // 0x28f0a4: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x28f0a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x28f0a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28f0a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28f0ac: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x28F0ACu;
    {
        const bool branch_taken_0x28f0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F0ACu;
        // 0x28f0b0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f0ac) {
            ctx->pc = 0x28EFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28efd8;
        }
    }
    ctx->pc = 0x28F0B4u;
label_28f0b4:
    // 0x28f0b4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x28f0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f0b8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x28f0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28f0bc: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x28f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x28f0c0: 0x2029821  addu        $s3, $s0, $v0
    ctx->pc = 0x28f0c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28f0c4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f0c8: 0x2039021  addu        $s2, $s0, $v1
    ctx->pc = 0x28f0c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x28f0cc: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x28f0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f0d0: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x28f0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f0d4: 0xc40f0000  lwc1        $f15, 0x0($zero)
    ctx->pc = 0x28f0d4u;
    { uint32_t bits = FAST_READ32(0x0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f0d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f0d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f0dc: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F0DCu;
    SET_GPR_U32(ctx, 31, 0x28F0E4u);
    ctx->pc = 0x28F0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F0DCu;
    // 0x28f0e0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F0DCu, 0x28F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F0E4u;
label_28f0e4:
    // 0x28f0e4: 0xc66d0004  lwc1        $f13, 0x4($s3)
    ctx->pc = 0x28f0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f0e8: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x28f0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28f0ec: 0xc64e0004  lwc1        $f14, 0x4($s2)
    ctx->pc = 0x28f0ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f0f0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f0f4: 0xc40f0004  lwc1        $f15, 0x4($zero)
    ctx->pc = 0x28f0f4u;
    { uint32_t bits = FAST_READ32(0x4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f0f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f0f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f0fc: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F0FCu;
    SET_GPR_U32(ctx, 31, 0x28F104u);
    ctx->pc = 0x28F100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F0FCu;
    // 0x28f100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F0FCu, 0x28F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F104u;
label_28f104:
    // 0x28f104: 0xc66d0008  lwc1        $f13, 0x8($s3)
    ctx->pc = 0x28f104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f108: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x28f108u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28f10c: 0xc64e0008  lwc1        $f14, 0x8($s2)
    ctx->pc = 0x28f10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f110: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28f110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f114: 0xc40f0008  lwc1        $f15, 0x8($zero)
    ctx->pc = 0x28f114u;
    { uint32_t bits = FAST_READ32(0x8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f118: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f11c: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F11Cu;
    SET_GPR_U32(ctx, 31, 0x28F124u);
    ctx->pc = 0x28F120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F11Cu;
    // 0x28f120: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F11Cu, 0x28F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F124u;
label_28f124:
    // 0x28f124: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x28F124u;
    {
        const bool branch_taken_0x28f124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F124u;
        // 0x28f128: 0x4614a142  mul.s       $f5, $f20, $f20 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f124) {
            ctx->pc = 0x28EE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ee5c;
        }
    }
    ctx->pc = 0x28F12Cu;
label_28f12c:
    // 0x28f12c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x28f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x28f130: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x28f130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x28f134: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x28f134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x28f138: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28f138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f13c: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x28f13cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28f140: 0x2039821  addu        $s3, $s0, $v1
    ctx->pc = 0x28f140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x28f144: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x28f144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x28f148: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f14c: 0x202a021  addu        $s4, $s0, $v0
    ctx->pc = 0x28f14cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28f150: 0xc68d0000  lwc1        $f13, 0x0($s4)
    ctx->pc = 0x28f150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f154: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x28f154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f158: 0xc66f0000  lwc1        $f15, 0x0($s3)
    ctx->pc = 0x28f158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f15c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f15cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f160: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F160u;
    SET_GPR_U32(ctx, 31, 0x28F168u);
    ctx->pc = 0x28F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F160u;
    // 0x28f164: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F160u, 0x28F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F168u;
label_28f168:
    // 0x28f168: 0xc68d0004  lwc1        $f13, 0x4($s4)
    ctx->pc = 0x28f168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f16c: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x28f16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28f170: 0xc64e0004  lwc1        $f14, 0x4($s2)
    ctx->pc = 0x28f170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f174: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28f174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28f178: 0xc66f0004  lwc1        $f15, 0x4($s3)
    ctx->pc = 0x28f178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f17c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f17cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f180: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F180u;
    SET_GPR_U32(ctx, 31, 0x28F188u);
    ctx->pc = 0x28F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F180u;
    // 0x28f184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F180u, 0x28F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F188u;
label_28f188:
    // 0x28f188: 0xc68d0008  lwc1        $f13, 0x8($s4)
    ctx->pc = 0x28f188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f18c: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x28f18cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28f190: 0xc64e0008  lwc1        $f14, 0x8($s2)
    ctx->pc = 0x28f190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f194: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x28f194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f198: 0xc66f0008  lwc1        $f15, 0x8($s3)
    ctx->pc = 0x28f198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28f19c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28f19cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28f1a0: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F1A0u;
    SET_GPR_U32(ctx, 31, 0x28F1A8u);
    ctx->pc = 0x28F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F1A0u;
    // 0x28f1a4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F1A0u, 0x28F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1A8u;
label_28f1a8:
    // 0x28f1a8: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x28F1A8u;
    {
        const bool branch_taken_0x28f1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F1A8u;
        // 0x28f1ac: 0x4614a142  mul.s       $f5, $f20, $f20 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f1a8) {
            ctx->pc = 0x28EF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ef68;
        }
    }
    ctx->pc = 0x28F1B0u;
label_28f1b0:
    // 0x28f1b0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x28f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x28f1b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f1b8: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x28f1b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28f1bc: 0x2039821  addu        $s3, $s0, $v1
    ctx->pc = 0x28f1bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x28f1c0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x28f1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28f1c4: 0xc6ac0000  lwc1        $f12, 0x0($s5)
    ctx->pc = 0x28f1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f1c8: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x28f1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f1cc: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x28f1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f1d0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f1d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f1d4: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F1D4u;
    SET_GPR_U32(ctx, 31, 0x28F1DCu);
    ctx->pc = 0x28F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F1D4u;
    // 0x28f1d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F1D4u, 0x28F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1DCu;
label_28f1dc:
    // 0x28f1dc: 0xc6ac0004  lwc1        $f12, 0x4($s5)
    ctx->pc = 0x28f1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f1e0: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x28f1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28f1e4: 0xc64d0004  lwc1        $f13, 0x4($s2)
    ctx->pc = 0x28f1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f1e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f1ec: 0xc66e0004  lwc1        $f14, 0x4($s3)
    ctx->pc = 0x28f1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f1f0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f1f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f1f4: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F1F4u;
    SET_GPR_U32(ctx, 31, 0x28F1FCu);
    ctx->pc = 0x28F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F1F4u;
    // 0x28f1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F1F4u, 0x28F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F1FCu;
label_28f1fc:
    // 0x28f1fc: 0xc6ac0008  lwc1        $f12, 0x8($s5)
    ctx->pc = 0x28f1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28f200: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28f200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f204: 0xc64d0008  lwc1        $f13, 0x8($s2)
    ctx->pc = 0x28f204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28f208: 0xc66e0008  lwc1        $f14, 0x8($s3)
    ctx->pc = 0x28f208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28f20c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x28f20cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x28f210: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x28f210u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28f214: 0xc0a3d6c  jal         func_28F5B0
    ctx->pc = 0x28F214u;
    SET_GPR_U32(ctx, 31, 0x28F21Cu);
    ctx->pc = 0x28F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F214u;
    // 0x28f218: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5B0u, 0x28F214u, 0x28F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F21Cu;
label_28f21c:
    // 0x28f21c: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x28F21Cu;
    {
        const bool branch_taken_0x28f21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f21c) {
            ctx->pc = 0x28EF64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ef64;
        }
    }
    ctx->pc = 0x28F224u;
label_28f224:
    // 0x28f224: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x28f224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28f228: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x28f228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28f22c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x28f22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28f230: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x28f230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28f234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28f234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28f238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28f238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f23c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28f23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f240: 0x3e00008  jr          $ra
    ctx->pc = 0x28F240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F240u;
        // 0x28f244: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F248u;
    // 0x28f248: 0x0  nop
    ctx->pc = 0x28f248u;
    // NOP
    // 0x28f24c: 0x0  nop
    ctx->pc = 0x28f24cu;
    // NOP
    ctx->pc = 0x28f250u;
}
