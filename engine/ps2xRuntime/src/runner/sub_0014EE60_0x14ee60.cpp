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

// Function: sub_0014EE60
// Address: 0x14ee60 - 0x14f080
void sub_0014EE60_0x14ee60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EE60_0x14ee60");
#endif

    switch (ctx->pc) {
        case 0x14ee70u: goto label_14ee70;
        case 0x14ee7cu: goto label_14ee7c;
        case 0x14eee0u: goto label_14eee0;
        case 0x14ef00u: goto label_14ef00;
        case 0x14ef10u: goto label_14ef10;
        case 0x14ef30u: goto label_14ef30;
        case 0x14f008u: goto label_14f008;
        case 0x14f01cu: goto label_14f01c;
        case 0x14f028u: goto label_14f028;
        case 0x14f034u: goto label_14f034;
        case 0x14f050u: goto label_14f050;
        case 0x14f070u: goto label_14f070;
        default: break;
    }

    ctx->pc = 0x14ee60u;

    // 0x14ee60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14ee60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14ee64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14ee64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14ee68: 0xc04e5a8  jal         func_1396A0
    ctx->pc = 0x14EE68u;
    SET_GPR_U32(ctx, 31, 0x14EE70u);
    ctx->pc = 0x14EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE68u;
    // 0x14ee6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1396A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1396A0u, 0x14EE68u, 0x14EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE70u;
label_14ee70:
    // 0x14ee70: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14ee70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14ee74: 0xc04e5a4  jal         func_139690
    ctx->pc = 0x14EE74u;
    SET_GPR_U32(ctx, 31, 0x14EE7Cu);
    ctx->pc = 0x14EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE74u;
    // 0x14ee78: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139690u, 0x14EE74u, 0x14EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE7Cu;
label_14ee7c:
    // 0x14ee7c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x14ee7cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ee80: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x14ee80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14ee84: 0x8f849b44  lw          $a0, -0x64BC($gp)
    ctx->pc = 0x14ee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14ee88: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14ee88u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14ee8c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x14ee8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x14ee90: 0xa7a00028  sh          $zero, 0x28($sp)
    ctx->pc = 0x14ee90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x14ee94: 0xa7a0002a  sh          $zero, 0x2A($sp)
    ctx->pc = 0x14ee94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 0));
    // 0x14ee98: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x14ee98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x14ee9c: 0x27a3002e  addiu       $v1, $sp, 0x2E
    ctx->pc = 0x14ee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x14eea0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14eea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14eea4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x14eea4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14eea8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x14eea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14eeac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x14eeacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14eeb0: 0x46021802  mul.s       $f0, $f3, $f2
    ctx->pc = 0x14eeb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x14eeb4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14eeb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14eeb8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14eeb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14eebc: 0x0  nop
    ctx->pc = 0x14eebcu;
    // NOP
    // 0x14eec0: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x14eec0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x14eec4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x14eec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14eec8: 0x85220000  lh          $v0, 0x0($t1)
    ctx->pc = 0x14eec8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x14eecc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14eeccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14eed0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14eed0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14eed4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x14eed4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x14eed8: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14EED8u;
    {
        const bool branch_taken_0x14eed8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x14EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EED8u;
        // 0x14eedc: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eed8) {
            ctx->pc = 0x14EEF8u;
            goto label_14eef8;
        }
    }
    ctx->pc = 0x14EEE0u;
label_14eee0:
    // 0x14eee0: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x14eee0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14eee4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x14EEE4u;
    {
        const bool branch_taken_0x14eee4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eee4) {
            ctx->pc = 0x14EF28u;
            goto label_14ef28;
        }
    }
    ctx->pc = 0x14EEECu;
    // 0x14eeec: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x14EEECu;
    {
        const bool branch_taken_0x14eeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EEECu;
        // 0x14eef0: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eeec) {
            ctx->pc = 0x14EEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14eee0;
        }
    }
    ctx->pc = 0x14EEF4u;
    // 0x14eef4: 0x0  nop
    ctx->pc = 0x14eef4u;
    // NOP
label_14eef8:
    // 0x14eef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14eef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eefc: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x14eefcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_14ef00:
    // 0x14ef00: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x14ef00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x14ef04: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x14ef04u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x14ef08: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14EF08u;
    {
        const bool branch_taken_0x14ef08 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x14EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF08u;
        // 0x14ef0c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef08) {
            ctx->pc = 0x14EF30u;
            goto label_14ef30;
        }
    }
    ctx->pc = 0x14EF10u;
label_14ef10:
    // 0x14ef10: 0x102082a  slt         $at, $t0, $v0
    ctx->pc = 0x14ef10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14ef14: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x14EF14u;
    {
        const bool branch_taken_0x14ef14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ef14) {
            ctx->pc = 0x14EF34u;
            goto label_14ef34;
        }
    }
    ctx->pc = 0x14EF1Cu;
    // 0x14ef1c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x14EF1Cu;
    {
        const bool branch_taken_0x14ef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF1Cu;
        // 0x14ef20: 0x84040  sll         $t0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef1c) {
            ctx->pc = 0x14EF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef10;
        }
    }
    ctx->pc = 0x14EF24u;
    // 0x14ef24: 0x0  nop
    ctx->pc = 0x14ef24u;
    // NOP
label_14ef28:
    // 0x14ef28: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x14EF28u;
    {
        const bool branch_taken_0x14ef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF28u;
        // 0x14ef2c: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef28) {
            ctx->pc = 0x14EF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef00;
        }
    }
    ctx->pc = 0x14EF30u;
label_14ef30:
    // 0x14ef30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14ef30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ef34:
    // 0x14ef34: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x14ef34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x14ef38: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14ef38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14ef3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14ef3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14ef40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14ef40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14ef44: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14ef44u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x14ef48: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14ef48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x14ef4c: 0x4643c  dsll32      $t4, $a0, 16
    ctx->pc = 0x14ef4cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14ef50: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x14ef50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14ef54: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x14ef54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x14ef58: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x14ef58u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x14ef5c: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x14ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x14ef60: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14ef64: 0x8c3023  subu        $a2, $a0, $t4
    ctx->pc = 0x14ef64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x14ef68: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14ef68u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14ef6c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x14ef6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14ef70: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x14ef70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14ef74: 0x45100  sll         $t2, $a0, 4
    ctx->pc = 0x14ef74u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14ef78: 0x65c38  dsll        $t3, $a2, 16
    ctx->pc = 0x14ef78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) << 16);
    // 0x14ef7c: 0x24a40800  addiu       $a0, $a1, 0x800
    ctx->pc = 0x14ef7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x14ef80: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x14ef80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x14ef84: 0x14b2825  or          $a1, $t2, $t3
    ctx->pc = 0x14ef84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) | GPR_U64(ctx, 11));
    // 0x14ef88: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x14ef88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14ef8c: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x14ef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x14ef90: 0x25840800  addiu       $a0, $t4, 0x800
    ctx->pc = 0x14ef90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 2048));
    // 0x14ef94: 0xcb2825  or          $a1, $a2, $t3
    ctx->pc = 0x14ef94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x14ef98: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x14ef98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14ef9c: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x14ef9cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x14efa0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14efa0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14efa4: 0x42c38  dsll        $a1, $a0, 16
    ctx->pc = 0x14efa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << 16);
    // 0x14efa8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x14efa8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x14efac: 0x1452025  or          $a0, $t2, $a1
    ctx->pc = 0x14efacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) | GPR_U64(ctx, 5));
    // 0x14efb0: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x14efb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x14efb4: 0xfc440018  sd          $a0, 0x18($v0)
    ctx->pc = 0x14efb4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 4));
    // 0x14efb8: 0xfc450020  sd          $a1, 0x20($v0)
    ctx->pc = 0x14efb8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 5));
    // 0x14efbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14efc0: 0xfc400028  sd          $zero, 0x28($v0)
    ctx->pc = 0x14efc0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 0));
    // 0x14efc4: 0x3405c350  ori         $a1, $zero, 0xC350
    ctx->pc = 0x14efc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
    // 0x14efc8: 0x852a0000  lh          $t2, 0x0($t1)
    ctx->pc = 0x14efc8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x14efcc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x14efccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14efd0: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x14efd0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x14efd4: 0xfc4a0030  sd          $t2, 0x30($v0)
    ctx->pc = 0x14efd4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 10));
    // 0x14efd8: 0x846a0000  lh          $t2, 0x0($v1)
    ctx->pc = 0x14efd8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14efdc: 0xa5100  sll         $t2, $t2, 4
    ctx->pc = 0x14efdcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x14efe0: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x14efe0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x14efe4: 0xfc4a0038  sd          $t2, 0x38($v0)
    ctx->pc = 0x14efe4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 10));
    // 0x14efe8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x14efe8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14efec: 0x85290000  lh          $t1, 0x0($t1)
    ctx->pc = 0x14efecu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x14eff0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x14eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x14eff4: 0x94900  sll         $t1, $t1, 4
    ctx->pc = 0x14eff4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x14eff8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x14eff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x14effc: 0x1231825  or          $v1, $t1, $v1
    ctx->pc = 0x14effcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | GPR_U64(ctx, 3));
    // 0x14f000: 0xc053298  jal         func_14CA60
    ctx->pc = 0x14F000u;
    SET_GPR_U32(ctx, 31, 0x14F008u);
    ctx->pc = 0x14F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F000u;
    // 0x14f004: 0xfc430040  sd          $v1, 0x40($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x14F000u, 0x14F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F008u;
label_14f008:
    // 0x14f008: 0x8f839b44  lw          $v1, -0x64BC($gp)
    ctx->pc = 0x14f008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f00c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x14f00cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x14f010: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14f010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f014: 0xc0518cc  jal         func_146330
    ctx->pc = 0x14F014u;
    SET_GPR_U32(ctx, 31, 0x14F01Cu);
    ctx->pc = 0x14F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F014u;
    // 0x14f018: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146330u, 0x14F014u, 0x14F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F01Cu;
label_14f01c:
    // 0x14f01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f020: 0xc053628  jal         func_14D8A0
    ctx->pc = 0x14F020u;
    SET_GPR_U32(ctx, 31, 0x14F028u);
    ctx->pc = 0x14F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F020u;
    // 0x14f024: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D8A0u, 0x14F020u, 0x14F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F028u;
label_14f028:
    // 0x14f028: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14f028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f02c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x14F02Cu;
    SET_GPR_U32(ctx, 31, 0x14F034u);
    ctx->pc = 0x14F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F02Cu;
    // 0x14f030: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x14F02Cu, 0x14F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F034u;
label_14f034:
    // 0x14f034: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14f034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f03c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F03Cu;
        // 0x14f040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F044u;
    // 0x14f044: 0x0  nop
    ctx->pc = 0x14f044u;
    // NOP
    // 0x14f048: 0x0  nop
    ctx->pc = 0x14f048u;
    // NOP
    // 0x14f04c: 0x0  nop
    ctx->pc = 0x14f04cu;
    // NOP
label_14f050:
    // 0x14f050: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14f050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f054: 0x8c420048  lw          $v0, 0x48($v0)
    ctx->pc = 0x14f054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x14f058: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x14f058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x14f05c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F05Cu;
        // 0x14f060: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F064u;
    // 0x14f064: 0x0  nop
    ctx->pc = 0x14f064u;
    // NOP
    // 0x14f068: 0x0  nop
    ctx->pc = 0x14f068u;
    // NOP
    // 0x14f06c: 0x0  nop
    ctx->pc = 0x14f06cu;
    // NOP
label_14f070:
    // 0x14f070: 0x8f839b44  lw          $v1, -0x64BC($gp)
    ctx->pc = 0x14f070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f074: 0x3e00008  jr          $ra
    ctx->pc = 0x14F074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F074u;
        // 0x14f078: 0xac64004c  sw          $a0, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F07Cu;
    // 0x14f07c: 0x0  nop
    ctx->pc = 0x14f07cu;
    // NOP
    ctx->pc = 0x14f080u;
}
