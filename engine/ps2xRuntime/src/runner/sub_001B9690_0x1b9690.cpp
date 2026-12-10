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

// Function: sub_001B9690
// Address: 0x1b9690 - 0x1b9810
void sub_001B9690_0x1b9690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9690_0x1b9690");
#endif

    switch (ctx->pc) {
        case 0x1b96d8u: goto label_1b96d8;
        case 0x1b9720u: goto label_1b9720;
        case 0x1b9754u: goto label_1b9754;
        case 0x1b9774u: goto label_1b9774;
        case 0x1b97b4u: goto label_1b97b4;
        default: break;
    }

    ctx->pc = 0x1b9690u;

    // 0x1b9690: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1b9690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1b9694: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b9694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1b9698: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1b9698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b969c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b969cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b96a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b96a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b96a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b96a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b96a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b96a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b96ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b96acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b96b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b96b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b96b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b96b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b96b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b96b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b96bc: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x1b96bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b96c0: 0x8c94001c  lw          $s4, 0x1C($a0)
    ctx->pc = 0x1b96c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1b96c4: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x1b96c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1b96c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b96c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b96cc: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x1b96ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x1b96d0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B96D0u;
    {
        const bool branch_taken_0x1b96d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B96D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B96D0u;
        // 0x1b96d4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b96d0) {
            ctx->pc = 0x1B96F4u;
            goto label_1b96f4;
        }
    }
    ctx->pc = 0x1B96D8u;
label_1b96d8:
    // 0x1b96d8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1b96d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b96dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b96dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b96e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1b96e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1b96e4: 0x0  nop
    ctx->pc = 0x1b96e4u;
    // NOP
    // 0x1b96e8: 0x0  nop
    ctx->pc = 0x1b96e8u;
    // NOP
    // 0x1b96ec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B96ECu;
    {
        const bool branch_taken_0x1b96ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b96ec) {
            ctx->pc = 0x1B96D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b96d8;
        }
    }
    ctx->pc = 0x1B96F4u;
label_1b96f4:
    // 0x1b96f4: 0x12860012  beq         $s4, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B96F4u;
    {
        const bool branch_taken_0x1b96f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b96f4) {
            ctx->pc = 0x1B9740u;
            goto label_1b9740;
        }
    }
    ctx->pc = 0x1B96FCu;
    // 0x1b96fc: 0x286082a  slt         $at, $s4, $a2
    ctx->pc = 0x1b96fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1b9700: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9700u;
    {
        const bool branch_taken_0x1b9700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9700) {
            ctx->pc = 0x1B9704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9700u;
            // 0x1b9704: 0xd4082a  slt         $at, $a2, $s4 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9720u;
            goto label_1b9720;
        }
    }
    ctx->pc = 0x1B9708u;
    // 0x1b9708: 0x26940018  addiu       $s4, $s4, 0x18
    ctx->pc = 0x1b9708u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x1b970c: 0xd4082a  slt         $at, $a2, $s4
    ctx->pc = 0x1b970cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1b9710: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1B9710u;
    {
        const bool branch_taken_0x1b9710 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9710) {
            ctx->pc = 0x1B973Cu;
            goto label_1b973c;
        }
    }
    ctx->pc = 0x1B9718u;
    // 0x1b9718: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9718u;
    {
        const bool branch_taken_0x1b9718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9718u;
        // 0x1b971c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9718) {
            ctx->pc = 0x1B973Cu;
            goto label_1b973c;
        }
    }
    ctx->pc = 0x1B9720u;
label_1b9720:
    // 0x1b9720: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9720u;
    {
        const bool branch_taken_0x1b9720 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9720) {
            ctx->pc = 0x1B973Cu;
            goto label_1b973c;
        }
    }
    ctx->pc = 0x1B9728u;
    // 0x1b9728: 0x2694ffe8  addiu       $s4, $s4, -0x18
    ctx->pc = 0x1b9728u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967272));
    // 0x1b972c: 0x286082a  slt         $at, $s4, $a2
    ctx->pc = 0x1b972cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1b9730: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9730u;
    {
        const bool branch_taken_0x1b9730 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9730) {
            ctx->pc = 0x1B973Cu;
            goto label_1b973c;
        }
    }
    ctx->pc = 0x1B9738u;
    // 0x1b9738: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b9738u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b973c:
    // 0x1b973c: 0xac94001c  sw          $s4, 0x1C($a0)
    ctx->pc = 0x1b973cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 20));
label_1b9740:
    // 0x1b9740: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1b9740u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1b9744: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b9744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9748: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b9748u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b974c: 0x2652ad90  addiu       $s2, $s2, -0x5270
    ctx->pc = 0x1b974cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946192));
    // 0x1b9750: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x1b9750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1b9754:
    // 0x1b9754: 0x8e760008  lw          $s6, 0x8($s3)
    ctx->pc = 0x1b9754u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b9758: 0x12c0001a  beqz        $s6, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B9758u;
    {
        const bool branch_taken_0x1b9758 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9758) {
            ctx->pc = 0x1B97C4u;
            goto label_1b97c4;
        }
    }
    ctx->pc = 0x1B9760u;
    // 0x1b9760: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x1b9760u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9764: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b9764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b9768: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1b9768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b976c: 0xc06e604  jal         func_1B9810
    ctx->pc = 0x1B976Cu;
    SET_GPR_U32(ctx, 31, 0x1B9774u);
    ctx->pc = 0x1B9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B976Cu;
    // 0x1b9770: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9810u, 0x1B976Cu, 0x1B9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9774u;
label_1b9774:
    // 0x1b9774: 0x44941000  mtc1        $s4, $f2
    ctx->pc = 0x1b9774u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b9778: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1b9778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1b977c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b977cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9780: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1b9780u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1b9784: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1b9784u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1b9788: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b9788u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b978c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b978cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b9790: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1b9790u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1b9794: 0x0  nop
    ctx->pc = 0x1b9794u;
    // NOP
    // 0x1b9798: 0x2a010100  slti        $at, $s0, 0x100
    ctx->pc = 0x1b9798u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b979c: 0x54200002  bnel        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B979Cu;
    {
        const bool branch_taken_0x1b979c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b979c) {
            ctx->pc = 0x1B97A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B979Cu;
            // 0x1b97a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B97A8u;
            goto label_1b97a8;
        }
    }
    ctx->pc = 0x1B97A4u;
    // 0x1b97a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b97a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1b97a8:
    // 0x1b97a8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1b97a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b97ac: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1B97ACu;
    SET_GPR_U32(ctx, 31, 0x1B97B4u);
    ctx->pc = 0x1B97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B97ACu;
    // 0x1b97b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1B97ACu, 0x1B97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B97B4u;
label_1b97b4:
    // 0x1b97b4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1b97b4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b97b8: 0x0  nop
    ctx->pc = 0x1b97b8u;
    // NOP
    // 0x1b97bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b97bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b97c0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1b97c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_1b97c4:
    // 0x1b97c4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b97c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1b97c8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1b97c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1b97cc: 0x2ea30002  sltiu       $v1, $s5, 0x2
    ctx->pc = 0x1b97ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b97d0: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1b97d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1b97d4: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B97D4u;
    {
        const bool branch_taken_0x1b97d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B97D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B97D4u;
        // 0x1b97d8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b97d4) {
            ctx->pc = 0x1B9754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9754;
        }
    }
    ctx->pc = 0x1B97DCu;
    // 0x1b97dc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1b97dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b97e0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b97e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b97e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b97e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b97e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b97e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b97ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b97ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b97f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b97f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b97f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b97f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b97f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b97f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b97fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b97fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9800: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9800u;
        // 0x1b9804: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9808u;
    // 0x1b9808: 0x0  nop
    ctx->pc = 0x1b9808u;
    // NOP
    // 0x1b980c: 0x0  nop
    ctx->pc = 0x1b980cu;
    // NOP
    ctx->pc = 0x1b9810u;
}
