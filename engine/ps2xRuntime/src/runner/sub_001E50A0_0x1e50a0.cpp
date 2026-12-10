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

// Function: sub_001E50A0
// Address: 0x1e50a0 - 0x1e5380
void sub_001E50A0_0x1e50a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E50A0_0x1e50a0");
#endif

    switch (ctx->pc) {
        case 0x1e5158u: goto label_1e5158;
        case 0x1e5178u: goto label_1e5178;
        case 0x1e5194u: goto label_1e5194;
        case 0x1e51a0u: goto label_1e51a0;
        case 0x1e5268u: goto label_1e5268;
        case 0x1e5348u: goto label_1e5348;
        case 0x1e5350u: goto label_1e5350;
        case 0x1e5358u: goto label_1e5358;
        case 0x1e5360u: goto label_1e5360;
        default: break;
    }

    ctx->pc = 0x1e50a0u;

    // 0x1e50a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e50a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e50a4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e50a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e50a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e50a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e50ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e50acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e50b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e50b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e50b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e50b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e50b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e50b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50bc: 0xc461bb74  lwc1        $f1, -0x448C($v1)
    ctx->pc = 0x1e50bcu;
    { uint32_t bits = FAST_READ32(0x37BB74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e50c0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1e50c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1e50c4: 0xc483bb70  lwc1        $f3, -0x4490($a0)
    ctx->pc = 0x1e50c4u;
    { uint32_t bits = FAST_READ32(0x37BB70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e50c8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e50c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e50cc: 0xc460bb7c  lwc1        $f0, -0x4484($v1)
    ctx->pc = 0x1e50ccu;
    { uint32_t bits = FAST_READ32(0x37BB7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e50d0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1e50d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1e50d4: 0xc485bb78  lwc1        $f5, -0x4488($a0)
    ctx->pc = 0x1e50d4u;
    { uint32_t bits = FAST_READ32(0x37BB78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e50d8: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x1e50d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1e50dc: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x1e50dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1e50e0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e50e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e50e4: 0xc462bb84  lwc1        $f2, -0x447C($v1)
    ctx->pc = 0x1e50e4u;
    { uint32_t bits = FAST_READ32(0x37BB84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e50e8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1e50e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1e50ec: 0xc484bb80  lwc1        $f4, -0x4480($a0)
    ctx->pc = 0x1e50ecu;
    { uint32_t bits = FAST_READ32(0x37BB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e50f0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1e50f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1e50f4: 0xe7a50058  swc1        $f5, 0x58($sp)
    ctx->pc = 0x1e50f4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1e50f8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e50f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e50fc: 0xc461bb8c  lwc1        $f1, -0x4474($v1)
    ctx->pc = 0x1e50fcu;
    { uint32_t bits = FAST_READ32(0x37BB8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5100: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1e5100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1e5104: 0xc483bb88  lwc1        $f3, -0x4478($a0)
    ctx->pc = 0x1e5104u;
    { uint32_t bits = FAST_READ32(0x37BB88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e5108: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x1e5108u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1e510c: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x1e510cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1e5110: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e5110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e5114: 0xc460bb90  lwc1        $f0, -0x4470($v1)
    ctx->pc = 0x1e5114u;
    { uint32_t bits = FAST_READ32(0x37BB90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5118: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x1e5118u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1e511c: 0xe7a30068  swc1        $f3, 0x68($sp)
    ctx->pc = 0x1e511cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1e5120: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e5120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e5124: 0xc462bb94  lwc1        $f2, -0x446C($v1)
    ctx->pc = 0x1e5124u;
    { uint32_t bits = FAST_READ32(0x37BB94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e5128: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1e5128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1e512c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e512cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e5130: 0xc461bb98  lwc1        $f1, -0x4468($v1)
    ctx->pc = 0x1e5130u;
    { uint32_t bits = FAST_READ32(0x37BB98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5134: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x1e5134u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1e5138: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1e5138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1e513c: 0xc460bb9c  lwc1        $f0, -0x4464($v1)
    ctx->pc = 0x1e513cu;
    { uint32_t bits = FAST_READ32(0x37BB9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5140: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x1e5140u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1e5144: 0x12200080  beqz        $s1, . + 4 + (0x80 << 2)
    ctx->pc = 0x1E5144u;
    {
        const bool branch_taken_0x1e5144 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5144u;
        // 0x1e5148: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5144) {
            ctx->pc = 0x1E5348u;
            goto label_1e5348;
        }
    }
    ctx->pc = 0x1E514Cu;
    // 0x1e514c: 0x10a0007e  beqz        $a1, . + 4 + (0x7E << 2)
    ctx->pc = 0x1E514Cu;
    {
        const bool branch_taken_0x1e514c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e514c) {
            ctx->pc = 0x1E5348u;
            goto label_1e5348;
        }
    }
    ctx->pc = 0x1E5154u;
    // 0x1e5154: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5158:
    // 0x1e5158: 0x10600081  beqz        $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1E5158u;
    {
        const bool branch_taken_0x1e5158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5158) {
            ctx->pc = 0x1E5360u;
            goto label_1e5360;
        }
    }
    ctx->pc = 0x1E5160u;
    // 0x1e5160: 0xae2500d0  sw          $a1, 0xD0($s1)
    ctx->pc = 0x1e5160u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 5));
    // 0x1e5164: 0x1220007a  beqz        $s1, . + 4 + (0x7A << 2)
    ctx->pc = 0x1E5164u;
    {
        const bool branch_taken_0x1e5164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5164u;
        // 0x1e5168: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5164) {
            ctx->pc = 0x1E5350u;
            goto label_1e5350;
        }
    }
    ctx->pc = 0x1E516Cu;
    // 0x1e516c: 0x12000078  beqz        $s0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1E516Cu;
    {
        const bool branch_taken_0x1e516c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e516c) {
            ctx->pc = 0x1E5350u;
            goto label_1e5350;
        }
    }
    ctx->pc = 0x1E5174u;
    // 0x1e5174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5178:
    // 0x1e5178: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1E5178u;
    {
        const bool branch_taken_0x1e5178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5178) {
            ctx->pc = 0x1E5360u;
            goto label_1e5360;
        }
    }
    ctx->pc = 0x1E5180u;
    // 0x1e5180: 0x8e3200d0  lw          $s2, 0xD0($s1)
    ctx->pc = 0x1e5180u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x1e5184: 0x12400076  beqz        $s2, . + 4 + (0x76 << 2)
    ctx->pc = 0x1E5184u;
    {
        const bool branch_taken_0x1e5184 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5184) {
            ctx->pc = 0x1E5360u;
            goto label_1e5360;
        }
    }
    ctx->pc = 0x1E518Cu;
    // 0x1e518c: 0xc05024c  jal         func_140930
    ctx->pc = 0x1E518Cu;
    SET_GPR_U32(ctx, 31, 0x1E5194u);
    ctx->pc = 0x1E5190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E518Cu;
    // 0x1e5190: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1E518Cu, 0x1E5194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5194u;
label_1e5194:
    // 0x1e5194: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1e5194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e5198: 0xc050248  jal         func_140920
    ctx->pc = 0x1E5198u;
    SET_GPR_U32(ctx, 31, 0x1E51A0u);
    ctx->pc = 0x1E519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5198u;
    // 0x1e519c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1E5198u, 0x1E51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E51A0u;
label_1e51a0:
    // 0x1e51a0: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1e51a0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e51a4: 0x27a50042  addiu       $a1, $sp, 0x42
    ctx->pc = 0x1e51a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x1e51a8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1e51a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e51ac: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1e51acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e51b0: 0x468009e0  cvt.s.w     $f7, $f1
    ctx->pc = 0x1e51b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x1e51b4: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x1e51b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x1e51b8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e51b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e51bc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e51bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e51c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e51c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e51c4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1e51c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e51c8: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x1e51c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e51cc: 0x468009a0  cvt.s.w     $f6, $f1
    ctx->pc = 0x1e51ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e51d0: 0xc605000c  lwc1        $f5, 0xC($s0)
    ctx->pc = 0x1e51d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e51d4: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1e51d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1e51d8: 0xc6040010  lwc1        $f4, 0x10($s0)
    ctx->pc = 0x1e51d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e51dc: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x1e51dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e51e0: 0x46053942  mul.s       $f5, $f7, $f5
    ctx->pc = 0x1e51e0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x1e51e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e51e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e51e8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e51e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e51ec: 0xc602001c  lwc1        $f2, 0x1C($s0)
    ctx->pc = 0x1e51ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e51f0: 0x46043102  mul.s       $f4, $f6, $f4
    ctx->pc = 0x1e51f0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[4]);
    // 0x1e51f4: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x1e51f4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e51f8: 0x46002964  .word       0x46002964                   # cvt.w.s     $f5, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e51f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x1e51fc: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1e51fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5200: 0x460338c2  mul.s       $f3, $f7, $f3
    ctx->pc = 0x1e5200u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x1e5204: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1e5204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5208: 0x46023082  mul.s       $f2, $f6, $f2
    ctx->pc = 0x1e5208u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x1e520c: 0x44042800  mfc1        $a0, $f5
    ctx->pc = 0x1e520cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e5210: 0x46013842  mul.s       $f1, $f7, $f1
    ctx->pc = 0x1e5210u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[1]);
    // 0x1e5214: 0xa7a40044  sh          $a0, 0x44($sp)
    ctx->pc = 0x1e5214u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5218: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e5218u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x1e521c: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x1e521cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e5220: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1e5220u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1e5224: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x1e5224u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5228: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e5228u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1e522c: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x1e522cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e5230: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e5230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1e5234: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x1e5234u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5238: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x1e5238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e523c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e523cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e5240: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x1e5240u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5244: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x1e5244u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e5248: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e5248u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e524c: 0xa7a4004c  sh          $a0, 0x4C($sp)
    ctx->pc = 0x1e524cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5250: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e5250u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1e5254: 0x12200040  beqz        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1E5254u;
    {
        const bool branch_taken_0x1e5254 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5254u;
        // 0x1e5258: 0xa4a4000c  sh          $a0, 0xC($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5254) {
            ctx->pc = 0x1E5358u;
            goto label_1e5358;
        }
    }
    ctx->pc = 0x1E525Cu;
    // 0x1e525c: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E525Cu;
    {
        const bool branch_taken_0x1e525c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e525c) {
            ctx->pc = 0x1E5358u;
            goto label_1e5358;
        }
    }
    ctx->pc = 0x1E5264u;
    // 0x1e5264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e5264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5268:
    // 0x1e5268: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1E5268u;
    {
        const bool branch_taken_0x1e5268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5268) {
            ctx->pc = 0x1E5360u;
            goto label_1e5360;
        }
    }
    ctx->pc = 0x1E5270u;
    // 0x1e5270: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x1e5270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e5274: 0x84690000  lh          $t1, 0x0($v1)
    ctx->pc = 0x1e5274u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e5278: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x1e5278u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e527c: 0x84670006  lh          $a3, 0x6($v1)
    ctx->pc = 0x1e527cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e5280: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x1e5280u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e5284: 0x8465000a  lh          $a1, 0xA($v1)
    ctx->pc = 0x1e5284u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1e5288: 0x45100  sll         $t2, $a0, 4
    ctx->pc = 0x1e5288u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e528c: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x1e528cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1e5290: 0x314a3fff  andi        $t2, $t2, 0x3FFF
    ctx->pc = 0x1e5290u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
    // 0x1e5294: 0x94900  sll         $t1, $t1, 4
    ctx->pc = 0x1e5294u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1e5298: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1e5298u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1e529c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1e529cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1e52a0: 0x31293fff  andi        $t1, $t1, 0x3FFF
    ctx->pc = 0x1e52a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
    // 0x1e52a4: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x1e52a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1e52a8: 0x30e73fff  andi        $a3, $a3, 0x3FFF
    ctx->pc = 0x1e52a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x1e52ac: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e52acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e52b0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x1e52b0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x1e52b4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x1e52b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1e52b8: 0x31083fff  andi        $t0, $t0, 0x3FFF
    ctx->pc = 0x1e52b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1e52bc: 0x8463000e  lh          $v1, 0xE($v1)
    ctx->pc = 0x1e52bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x1e52c0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e52c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e52c4: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1e52c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1e52c8: 0x30a53fff  andi        $a1, $a1, 0x3FFF
    ctx->pc = 0x1e52c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x1e52cc: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1e52ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1e52d0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1e52d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1e52d4: 0x30c63fff  andi        $a2, $a2, 0x3FFF
    ctx->pc = 0x1e52d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1e52d8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1e52d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1e52dc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1e52dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e52e0: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1e52e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e52e4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1e52e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1e52e8: 0x30843fff  andi        $a0, $a0, 0x3FFF
    ctx->pc = 0x1e52e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x1e52ec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e52ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e52f0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1e52f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e52f4: 0x30633fff  andi        $v1, $v1, 0x3FFF
    ctx->pc = 0x1e52f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383);
    // 0x1e52f8: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1e52f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1e52fc: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1e52fcu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1e5300: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e5300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e5304: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x1e5304u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x1e5308: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e5308u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e530c: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1e530cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1e5310: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1e5310u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1e5314: 0xfe2900d8  sd          $t1, 0xD8($s1)
    ctx->pc = 0x1e5314u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 216), GPR_U64(ctx, 9));
    // 0x1e5318: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x1e5318u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x1e531c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1e531cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1e5320: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1e5320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1e5324: 0xfe2700e0  sd          $a3, 0xE0($s1)
    ctx->pc = 0x1e5324u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 224), GPR_U64(ctx, 7));
    // 0x1e5328: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1e5328u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1e532c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e532cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e5330: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1e5330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1e5334: 0xfe2500e8  sd          $a1, 0xE8($s1)
    ctx->pc = 0x1e5334u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 232), GPR_U64(ctx, 5));
    // 0x1e5338: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1e5338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1e533c: 0xfe2300f0  sd          $v1, 0xF0($s1)
    ctx->pc = 0x1e533cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 240), GPR_U64(ctx, 3));
    // 0x1e5340: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E5340u;
    {
        const bool branch_taken_0x1e5340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5340u;
        // 0x1e5344: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5340) {
            ctx->pc = 0x1E5364u;
            goto label_1e5364;
        }
    }
    ctx->pc = 0x1E5348u;
label_1e5348:
    // 0x1e5348: 0x1000ff83  b           . + 4 + (-0x7D << 2)
    ctx->pc = 0x1E5348u;
    {
        const bool branch_taken_0x1e5348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5348u;
        // 0x1e534c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5348) {
            ctx->pc = 0x1E5158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5158;
        }
    }
    ctx->pc = 0x1E5350u;
label_1e5350:
    // 0x1e5350: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x1E5350u;
    {
        const bool branch_taken_0x1e5350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5350u;
        // 0x1e5354: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5350) {
            ctx->pc = 0x1E5178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5178;
        }
    }
    ctx->pc = 0x1E5358u;
label_1e5358:
    // 0x1e5358: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1E5358u;
    {
        const bool branch_taken_0x1e5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5358u;
        // 0x1e535c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5358) {
            ctx->pc = 0x1E5268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5268;
        }
    }
    ctx->pc = 0x1E5360u;
label_1e5360:
    // 0x1e5360: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e5360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1e5364:
    // 0x1e5364: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e5364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e536c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e536cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5370: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5370u;
        // 0x1e5374: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5378u;
    // 0x1e5378: 0x0  nop
    ctx->pc = 0x1e5378u;
    // NOP
    // 0x1e537c: 0x0  nop
    ctx->pc = 0x1e537cu;
    // NOP
    ctx->pc = 0x1e5380u;
}
