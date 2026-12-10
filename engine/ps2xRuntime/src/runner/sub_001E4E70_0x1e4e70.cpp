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

// Function: sub_001E4E70
// Address: 0x1e4e70 - 0x1e50a0
void sub_001E4E70_0x1e4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4E70_0x1e4e70");
#endif

    switch (ctx->pc) {
        case 0x1e4e9cu: goto label_1e4e9c;
        case 0x1e4eb8u: goto label_1e4eb8;
        case 0x1e4ec4u: goto label_1e4ec4;
        case 0x1e4f8cu: goto label_1e4f8c;
        case 0x1e4f94u: goto label_1e4f94;
        case 0x1e4f9cu: goto label_1e4f9c;
        case 0x1e4fa4u: goto label_1e4fa4;
        case 0x1e4facu: goto label_1e4fac;
        case 0x1e5080u: goto label_1e5080;
        default: break;
    }

    ctx->pc = 0x1e4e70u;

    // 0x1e4e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e4e74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e4e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e4e78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e4e7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e4e80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4e84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e4e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4e88: 0x12200044  beqz        $s1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1E4E88u;
    {
        const bool branch_taken_0x1e4e88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4E88u;
        // 0x1e4e8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4e88) {
            ctx->pc = 0x1E4F9Cu;
            goto label_1e4f9c;
        }
    }
    ctx->pc = 0x1E4E90u;
    // 0x1e4e90: 0x12000042  beqz        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1E4E90u;
    {
        const bool branch_taken_0x1e4e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4e90) {
            ctx->pc = 0x1E4F9Cu;
            goto label_1e4f9c;
        }
    }
    ctx->pc = 0x1E4E98u;
    // 0x1e4e98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4e9c:
    // 0x1e4e9c: 0x10600078  beqz        $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x1E4E9Cu;
    {
        const bool branch_taken_0x1e4e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4e9c) {
            ctx->pc = 0x1E5080u;
            goto label_1e5080;
        }
    }
    ctx->pc = 0x1E4EA4u;
    // 0x1e4ea4: 0x8e3200d0  lw          $s2, 0xD0($s1)
    ctx->pc = 0x1e4ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x1e4ea8: 0x12400075  beqz        $s2, . + 4 + (0x75 << 2)
    ctx->pc = 0x1E4EA8u;
    {
        const bool branch_taken_0x1e4ea8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ea8) {
            ctx->pc = 0x1E5080u;
            goto label_1e5080;
        }
    }
    ctx->pc = 0x1E4EB0u;
    // 0x1e4eb0: 0xc05024c  jal         func_140930
    ctx->pc = 0x1E4EB0u;
    SET_GPR_U32(ctx, 31, 0x1E4EB8u);
    ctx->pc = 0x1E4EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4EB0u;
    // 0x1e4eb4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1E4EB0u, 0x1E4EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EB8u;
label_1e4eb8:
    // 0x1e4eb8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1e4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e4ebc: 0xc050248  jal         func_140920
    ctx->pc = 0x1E4EBCu;
    SET_GPR_U32(ctx, 31, 0x1E4EC4u);
    ctx->pc = 0x1E4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4EBCu;
    // 0x1e4ec0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1E4EBCu, 0x1E4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EC4u;
label_1e4ec4:
    // 0x1e4ec4: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1e4ec4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e4ec8: 0x27a50042  addiu       $a1, $sp, 0x42
    ctx->pc = 0x1e4ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x1e4ecc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1e4eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4ed0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1e4ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e4ed4: 0x468009e0  cvt.s.w     $f7, $f1
    ctx->pc = 0x1e4ed4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x1e4ed8: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x1e4ed8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x1e4edc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4edcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e4ee0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e4ee0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4ee4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e4ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e4ee8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1e4ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4eec: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x1e4eecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4ef0: 0x468009a0  cvt.s.w     $f6, $f1
    ctx->pc = 0x1e4ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e4ef4: 0xc605000c  lwc1        $f5, 0xC($s0)
    ctx->pc = 0x1e4ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e4ef8: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1e4ef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1e4efc: 0xc6040010  lwc1        $f4, 0x10($s0)
    ctx->pc = 0x1e4efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e4f00: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x1e4f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e4f04: 0x46053942  mul.s       $f5, $f7, $f5
    ctx->pc = 0x1e4f04u;
    ctx->f[5] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x1e4f08: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e4f0c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e4f0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f10: 0xc602001c  lwc1        $f2, 0x1C($s0)
    ctx->pc = 0x1e4f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e4f14: 0x46043102  mul.s       $f4, $f6, $f4
    ctx->pc = 0x1e4f14u;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[4]);
    // 0x1e4f18: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x1e4f18u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4f1c: 0x46002964  .word       0x46002964                   # cvt.w.s     $f5, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x1e4f20: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1e4f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e4f24: 0x460338c2  mul.s       $f3, $f7, $f3
    ctx->pc = 0x1e4f24u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x1e4f28: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1e4f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e4f2c: 0x46023082  mul.s       $f2, $f6, $f2
    ctx->pc = 0x1e4f2cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x1e4f30: 0x44042800  mfc1        $a0, $f5
    ctx->pc = 0x1e4f30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f34: 0x46013842  mul.s       $f1, $f7, $f1
    ctx->pc = 0x1e4f34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[1]);
    // 0x1e4f38: 0xa7a40044  sh          $a0, 0x44($sp)
    ctx->pc = 0x1e4f38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4f3c: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x1e4f40: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x1e4f40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f44: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1e4f44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1e4f48: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x1e4f48u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4f4c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1e4f50: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x1e4f50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f54: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1e4f58: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x1e4f58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4f5c: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x1e4f5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f60: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e4f64: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x1e4f64u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4f68: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x1e4f68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f6c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e4f6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e4f70: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x1e4f70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4f74: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e4f74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e4f78: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4F78u;
    {
        const bool branch_taken_0x1e4f78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F78u;
        // 0x1e4f7c: 0xa4a4000c  sh          $a0, 0xC($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f78) {
            ctx->pc = 0x1E4FA4u;
            goto label_1e4fa4;
        }
    }
    ctx->pc = 0x1E4F80u;
    // 0x1e4f80: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4F80u;
    {
        const bool branch_taken_0x1e4f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f80) {
            ctx->pc = 0x1E4FA4u;
            goto label_1e4fa4;
        }
    }
    ctx->pc = 0x1E4F88u;
    // 0x1e4f88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e4f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4f8c:
    // 0x1e4f8c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4F8Cu;
    {
        const bool branch_taken_0x1e4f8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4f8c) {
            ctx->pc = 0x1E4FACu;
            goto label_1e4fac;
        }
    }
    ctx->pc = 0x1E4F94u;
label_1e4f94:
    // 0x1e4f94: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1E4F94u;
    {
        const bool branch_taken_0x1e4f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F94u;
        // 0x1e4f98: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f94) {
            ctx->pc = 0x1E5084u;
            goto label_1e5084;
        }
    }
    ctx->pc = 0x1E4F9Cu;
label_1e4f9c:
    // 0x1e4f9c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1E4F9Cu;
    {
        const bool branch_taken_0x1e4f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F9Cu;
        // 0x1e4fa0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f9c) {
            ctx->pc = 0x1E4E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4e9c;
        }
    }
    ctx->pc = 0x1E4FA4u;
label_1e4fa4:
    // 0x1e4fa4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E4FA4u;
    {
        const bool branch_taken_0x1e4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4FA4u;
        // 0x1e4fa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4fa4) {
            ctx->pc = 0x1E4F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4f8c;
        }
    }
    ctx->pc = 0x1E4FACu;
label_1e4fac:
    // 0x1e4fac: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x1e4facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e4fb0: 0x84690000  lh          $t1, 0x0($v1)
    ctx->pc = 0x1e4fb0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e4fb4: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x1e4fb4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e4fb8: 0x84670006  lh          $a3, 0x6($v1)
    ctx->pc = 0x1e4fb8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e4fbc: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x1e4fbcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e4fc0: 0x8465000a  lh          $a1, 0xA($v1)
    ctx->pc = 0x1e4fc0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e4fc4: 0x45100  sll         $t2, $a0, 4
    ctx->pc = 0x1e4fc4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e4fc8: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x1e4fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1e4fcc: 0x314a3fff  andi        $t2, $t2, 0x3FFF
    ctx->pc = 0x1e4fccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
    // 0x1e4fd0: 0x94900  sll         $t1, $t1, 4
    ctx->pc = 0x1e4fd0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1e4fd4: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1e4fd4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1e4fd8: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1e4fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1e4fdc: 0x31293fff  andi        $t1, $t1, 0x3FFF
    ctx->pc = 0x1e4fdcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
    // 0x1e4fe0: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x1e4fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1e4fe4: 0x30e73fff  andi        $a3, $a3, 0x3FFF
    ctx->pc = 0x1e4fe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x1e4fe8: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e4fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e4fec: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x1e4fecu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x1e4ff0: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x1e4ff0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1e4ff4: 0x31083fff  andi        $t0, $t0, 0x3FFF
    ctx->pc = 0x1e4ff4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1e4ff8: 0x8463000e  lh          $v1, 0xE($v1)
    ctx->pc = 0x1e4ff8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1e4ffc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e4ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e5000: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1e5000u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1e5004: 0x30a53fff  andi        $a1, $a1, 0x3FFF
    ctx->pc = 0x1e5004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x1e5008: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1e5008u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e500c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e500cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e5010: 0x30c63fff  andi        $a2, $a2, 0x3FFF
    ctx->pc = 0x1e5010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1e5014: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1e5014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1e5018: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e5018u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e501c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1e501cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e5020: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1e5020u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1e5024: 0x30843fff  andi        $a0, $a0, 0x3FFF
    ctx->pc = 0x1e5024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x1e5028: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e5028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e502c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1e502cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e5030: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e5030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e5034: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1e5034u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1e5038: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1e5038u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1e503c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e503cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e5040: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x1e5040u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x1e5044: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e5044u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e5048: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1e5048u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1e504c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1e504cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1e5050: 0xfe2900d8  sd          $t1, 0xD8($s1)
    ctx->pc = 0x1e5050u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 216), GPR_U64(ctx, 9));
    // 0x1e5054: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x1e5054u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x1e5058: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e5058u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e505c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1e505cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1e5060: 0xfe2700e0  sd          $a3, 0xE0($s1)
    ctx->pc = 0x1e5060u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 224), GPR_U64(ctx, 7));
    // 0x1e5064: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1e5064u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1e5068: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e5068u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e506c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1e506cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1e5070: 0xfe2500e8  sd          $a1, 0xE8($s1)
    ctx->pc = 0x1e5070u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 232), GPR_U64(ctx, 5));
    // 0x1e5074: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1e5074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1e5078: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1E5078u;
    {
        const bool branch_taken_0x1e5078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5078u;
        // 0x1e507c: 0xfe2300f0  sd          $v1, 0xF0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 240), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5078) {
            ctx->pc = 0x1E4F94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4f94;
        }
    }
    ctx->pc = 0x1E5080u;
label_1e5080:
    // 0x1e5080: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e5080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e5084:
    // 0x1e5084: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e5084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e508c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e508cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5090: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5090u;
        // 0x1e5094: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5098u;
    // 0x1e5098: 0x0  nop
    ctx->pc = 0x1e5098u;
    // NOP
    // 0x1e509c: 0x0  nop
    ctx->pc = 0x1e509cu;
    // NOP
    ctx->pc = 0x1e50a0u;
}
