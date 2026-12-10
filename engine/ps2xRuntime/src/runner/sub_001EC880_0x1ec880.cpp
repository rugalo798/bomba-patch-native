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

// Function: sub_001EC880
// Address: 0x1ec880 - 0x1ecb60
void sub_001EC880_0x1ec880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC880_0x1ec880");
#endif

    switch (ctx->pc) {
        case 0x1ec89cu: goto label_1ec89c;
        case 0x1ec8c4u: goto label_1ec8c4;
        case 0x1ec8f8u: goto label_1ec8f8;
        case 0x1eca90u: goto label_1eca90;
        case 0x1ecaa0u: goto label_1ecaa0;
        case 0x1ecab0u: goto label_1ecab0;
        case 0x1ecaecu: goto label_1ecaec;
        case 0x1ecaf4u: goto label_1ecaf4;
        case 0x1ecb08u: goto label_1ecb08;
        case 0x1ecb18u: goto label_1ecb18;
        case 0x1ecb20u: goto label_1ecb20;
        case 0x1ecb28u: goto label_1ecb28;
        default: break;
    }

    ctx->pc = 0x1ec880u;

    // 0x1ec880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ec880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ec884: 0x24041c00  addiu       $a0, $zero, 0x1C00
    ctx->pc = 0x1ec884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7168));
    // 0x1ec888: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ec888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ec88c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ec88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ec890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ec890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ec894: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1EC894u;
    SET_GPR_U32(ctx, 31, 0x1EC89Cu);
    ctx->pc = 0x1EC898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC894u;
    // 0x1ec898: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1EC894u, 0x1EC89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC89Cu;
label_1ec89c:
    // 0x1ec89c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ec8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec8a4: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ec8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ec8a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec8a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec8ac: 0x26300c00  addiu       $s0, $s1, 0xC00
    ctx->pc = 0x1ec8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3072));
    // 0x1ec8b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1ec8b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1ec8b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8b8: 0x8c470028  lw          $a3, 0x28($v0)
    ctx->pc = 0x1ec8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ec8bc: 0x3c023f70  lui         $v0, 0x3F70
    ctx->pc = 0x1ec8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16240 << 16));
    // 0x1ec8c0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ec8c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1ec8c4:
    // 0x1ec8c4: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1ec8c4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec8c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ec8c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec8cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec8ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec8d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ec8d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ec8d4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec8d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec8d8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1ec8d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec8dc: 0x0  nop
    ctx->pc = 0x1ec8dcu;
    // NOP
    // 0x1ec8e0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1ec8e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ec8e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ec8e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ec8e8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1ec8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ec8ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ec8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec8f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ec8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ec8f4: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x1ec8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_1ec8f8:
    // 0x1ec8f8: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x1ec8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1ec8fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ec8fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ec900: 0x25440003  addiu       $a0, $t2, 0x3
    ctx->pc = 0x1ec900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 3));
    // 0x1ec904: 0x25430004  addiu       $v1, $t2, 0x4
    ctx->pc = 0x1ec904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1ec908: 0x254c0006  addiu       $t4, $t2, 0x6
    ctx->pc = 0x1ec908u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
    // 0x1ec90c: 0x25420002  addiu       $v0, $t2, 0x2
    ctx->pc = 0x1ec90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x1ec910: 0x254b0007  addiu       $t3, $t2, 0x7
    ctx->pc = 0x1ec910u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x1ec914: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ec914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec918: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ec918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ec91c: 0x25420005  addiu       $v0, $t2, 0x5
    ctx->pc = 0x1ec91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x1ec920: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec920u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec924: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec924u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec928: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec928u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec92c: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1ec92cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ec930: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1ec930u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1ec934: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ec934u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec938: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec938u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1ec93c: 0xd243c  dsll32      $a0, $t5, 16
    ctx->pc = 0x1ec93cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) << (32 + 16));
    // 0x1ec940: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ec940u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ec944: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1ec944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1ec948: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec948u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec94c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec94cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec950: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec950u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec954: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1ec954u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ec958: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1ec958u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1ec95c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ec95cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec960: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1ec960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1ec964: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec968: 0xd1c3c  dsll32      $v1, $t5, 16
    ctx->pc = 0x1ec968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) << (32 + 16));
    // 0x1ec96c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1ec96cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1ec970: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ec970u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ec974: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1ec974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1ec978: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1ec978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1ec97c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec97cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec980: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec980u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec984: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1ec984u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ec988: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ec988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec98c: 0x0  nop
    ctx->pc = 0x1ec98cu;
    // NOP
    // 0x1ec990: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec990u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec994: 0xd143c  dsll32      $v0, $t5, 16
    ctx->pc = 0x1ec994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 16));
    // 0x1ec998: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ec998u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ec99c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1ec99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1ec9a0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec9a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec9a4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec9a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec9a8: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1ec9a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ec9ac: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1ec9acu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec9b0: 0x0  nop
    ctx->pc = 0x1ec9b0u;
    // NOP
    // 0x1ec9b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec9b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec9b8: 0xd643c  dsll32      $t4, $t5, 16
    ctx->pc = 0x1ec9b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) << (32 + 16));
    // 0x1ec9bc: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x1ec9bcu;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x1ec9c0: 0xcc7021  addu        $t6, $a2, $t4
    ctx->pc = 0x1ec9c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1ec9c4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec9c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec9c8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec9c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec9cc: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1ec9ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1ec9d0: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x1ec9d0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec9d4: 0x0  nop
    ctx->pc = 0x1ec9d4u;
    // NOP
    // 0x1ec9d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec9d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec9dc: 0xc5c3c  dsll32      $t3, $t4, 16
    ctx->pc = 0x1ec9dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1ec9e0: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1ec9e0u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1ec9e4: 0xcb6821  addu        $t5, $a2, $t3
    ctx->pc = 0x1ec9e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x1ec9e8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec9e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec9ec: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec9ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec9f0: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1ec9f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1ec9f4: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1ec9f4u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec9f8: 0xb5c3c  dsll32      $t3, $t3, 16
    ctx->pc = 0x1ec9f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 16));
    // 0x1ec9fc: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1ec9fcu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1eca00: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1eca00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eca04: 0xcb6021  addu        $t4, $a2, $t3
    ctx->pc = 0x1eca04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x1eca08: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x1eca08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x1eca0c: 0x294b0040  slti        $t3, $t2, 0x40
    ctx->pc = 0x1eca0cu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1eca10: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1eca10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1eca14: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1eca14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1eca18: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1eca18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1eca1c: 0x0  nop
    ctx->pc = 0x1eca1cu;
    // NOP
    // 0x1eca20: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x1eca20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1eca24: 0xf7c3f  dsra32      $t7, $t7, 16
    ctx->pc = 0x1eca24u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
    // 0x1eca28: 0xcf7821  addu        $t7, $a2, $t7
    ctx->pc = 0x1eca28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1eca2c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1eca2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1eca30: 0xa10f0000  sb          $t7, 0x0($t0)
    ctx->pc = 0x1eca30u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eca34: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1eca34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eca38: 0xa1050001  sb          $a1, 0x1($t0)
    ctx->pc = 0x1eca38u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1eca3c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1eca3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eca40: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x1eca40u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eca44: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1eca44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1eca48: 0xa1030003  sb          $v1, 0x3($t0)
    ctx->pc = 0x1eca48u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1eca4c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1eca4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eca50: 0xa1020004  sb          $v0, 0x4($t0)
    ctx->pc = 0x1eca50u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eca54: 0x91c20000  lbu         $v0, 0x0($t6)
    ctx->pc = 0x1eca54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1eca58: 0xa1020005  sb          $v0, 0x5($t0)
    ctx->pc = 0x1eca58u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eca5c: 0x91a20000  lbu         $v0, 0x0($t5)
    ctx->pc = 0x1eca5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1eca60: 0xa1020006  sb          $v0, 0x6($t0)
    ctx->pc = 0x1eca60u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eca64: 0x91820000  lbu         $v0, 0x0($t4)
    ctx->pc = 0x1eca64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1eca68: 0xa1020007  sb          $v0, 0x7($t0)
    ctx->pc = 0x1eca68u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eca6c: 0x1560ffa2  bnez        $t3, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1ECA6Cu;
    {
        const bool branch_taken_0x1eca6c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECA6Cu;
        // 0x1eca70: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eca6c) {
            ctx->pc = 0x1EC8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec8f8;
        }
    }
    ctx->pc = 0x1ECA74u;
    // 0x1eca74: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1eca74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1eca78: 0x29220030  slti        $v0, $t1, 0x30
    ctx->pc = 0x1eca78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1eca7c: 0x1440ff91  bnez        $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1ECA7Cu;
    {
        const bool branch_taken_0x1eca7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eca7c) {
            ctx->pc = 0x1EC8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec8c4;
        }
    }
    ctx->pc = 0x1ECA84u;
    // 0x1eca84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eca84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1eca88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eca8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eca90:
    // 0x1eca90: 0x28810031  slti        $at, $a0, 0x31
    ctx->pc = 0x1eca90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x1eca94: 0x5020000a  beql        $at, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1ECA94u;
    {
        const bool branch_taken_0x1eca94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eca94) {
            ctx->pc = 0x1ECA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECA94u;
            // 0x1eca98: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECAC0u;
            goto label_1ecac0;
        }
    }
    ctx->pc = 0x1ECA9Cu;
    // 0x1eca9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1eca9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ecaa0:
    // 0x1ecaa0: 0x28610041  slti        $at, $v1, 0x41
    ctx->pc = 0x1ecaa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1ecaa4: 0x14200020  bnez        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ECAA4u;
    {
        const bool branch_taken_0x1ecaa4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecaa4) {
            ctx->pc = 0x1ECB28u;
            goto label_1ecb28;
        }
    }
    ctx->pc = 0x1ECAACu;
    // 0x1ecaac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ecaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1ecab0:
    // 0x1ecab0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ecab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ecab4: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x1ecab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ecab8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1ECAB8u;
    {
        const bool branch_taken_0x1ecab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecab8) {
            ctx->pc = 0x1ECAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecaa0;
        }
    }
    ctx->pc = 0x1ECAC0u;
label_1ecac0:
    // 0x1ecac0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ecac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ecac4: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x1ecac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ecac8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1ECAC8u;
    {
        const bool branch_taken_0x1ecac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecac8) {
            ctx->pc = 0x1ECA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eca90;
        }
    }
    ctx->pc = 0x1ECAD0u;
    // 0x1ecad0: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ecad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecad4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1ecad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ecad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecadc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ecadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ecae0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1ecae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ecae4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1ECAE4u;
    SET_GPR_U32(ctx, 31, 0x1ECAECu);
    ctx->pc = 0x1ECAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAE4u;
    // 0x1ecae8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1ECAE4u, 0x1ECAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECAECu;
label_1ecaec:
    // 0x1ecaec: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1ECAECu;
    SET_GPR_U32(ctx, 31, 0x1ECAF4u);
    ctx->pc = 0x1ECAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECAECu;
    // 0x1ecaf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1ECAECu, 0x1ECAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECAF4u;
label_1ecaf4:
    // 0x1ecaf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ecaf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecaf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ecaf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecafc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ecafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecb00: 0xc077bac  jal         func_1DEEB0
    ctx->pc = 0x1ECB00u;
    SET_GPR_U32(ctx, 31, 0x1ECB08u);
    ctx->pc = 0x1ECB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB00u;
    // 0x1ecb04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEB0u, 0x1ECB00u, 0x1ECB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB08u;
label_1ecb08:
    // 0x1ecb08: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ecb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecb0c: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x1ecb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ecb10: 0xc077b14  jal         func_1DEC50
    ctx->pc = 0x1ECB10u;
    SET_GPR_U32(ctx, 31, 0x1ECB18u);
    ctx->pc = 0x1ECB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB10u;
    // 0x1ecb14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEC50u, 0x1ECB10u, 0x1ECB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB18u;
label_1ecb18:
    // 0x1ecb18: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ECB18u;
    SET_GPR_U32(ctx, 31, 0x1ECB20u);
    ctx->pc = 0x1ECB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB18u;
    // 0x1ecb1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ECB18u, 0x1ECB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB20u;
label_1ecb20:
    // 0x1ecb20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1ECB20u;
    {
        const bool branch_taken_0x1ecb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecb20) {
            ctx->pc = 0x1ECB40u;
            goto label_1ecb40;
        }
    }
    ctx->pc = 0x1ECB28u;
label_1ecb28:
    // 0x1ecb28: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1ecb28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ecb2c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1ecb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ecb30: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ecb30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ecb34: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1ECB34u;
    {
        const bool branch_taken_0x1ecb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB34u;
        // 0x1ecb38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb34) {
            ctx->pc = 0x1ECAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecab0;
        }
    }
    ctx->pc = 0x1ECB3Cu;
    // 0x1ecb3c: 0x0  nop
    ctx->pc = 0x1ecb3cu;
    // NOP
label_1ecb40:
    // 0x1ecb40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ecb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ecb44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ecb44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ecb48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ecb48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ecb4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ecb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecb50: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB50u;
        // 0x1ecb54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECB58u;
    // 0x1ecb58: 0x0  nop
    ctx->pc = 0x1ecb58u;
    // NOP
    // 0x1ecb5c: 0x0  nop
    ctx->pc = 0x1ecb5cu;
    // NOP
    ctx->pc = 0x1ecb60u;
}
