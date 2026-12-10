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

// Function: sub_00189460
// Address: 0x189460 - 0x189560
void sub_00189460_0x189460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189460_0x189460");
#endif

    switch (ctx->pc) {
        case 0x189470u: goto label_189470;
        case 0x1894d4u: goto label_1894d4;
        case 0x189540u: goto label_189540;
        default: break;
    }

    ctx->pc = 0x189460u;

    // 0x189460: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x189464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189468: 0x8c68fc90  lw          $t0, -0x370($v1)
    ctx->pc = 0x189468u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFC90u));
    // 0x18946c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18946cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_189470:
    // 0x189470: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x189470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189474: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x189474u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189478: 0x45020031  bc1fl       . + 4 + (0x31 << 2)
    ctx->pc = 0x189478u;
    {
        const bool branch_taken_0x189478 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x189478) {
            ctx->pc = 0x18947Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189478u;
            // 0x18947c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189540u;
            goto label_189540;
        }
    }
    ctx->pc = 0x189480u;
    // 0x189480: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x189480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x189484: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x189484u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x189488: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x189488u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x18948c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18948cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x189490: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x189490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189494: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x189494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189498: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x189498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x18949c: 0x24c69d10  addiu       $a2, $a2, -0x62F0
    ctx->pc = 0x18949cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941968));
    // 0x1894a0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1894a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1894a4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1894a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1894a8: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1894a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1894ac: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1894acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1894b0: 0xe5010004  swc1        $f1, 0x4($t0)
    ctx->pc = 0x1894b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x1894b4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x1894b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1894b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1894b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1894bc: 0x0  nop
    ctx->pc = 0x1894bcu;
    // NOP
    // 0x1894c0: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x1894c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x1894c4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1894c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1894c8: 0xe5000010  swc1        $f0, 0x10($t0)
    ctx->pc = 0x1894c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16), bits); }
    // 0x1894cc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1894ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1894d0: 0xe5000014  swc1        $f0, 0x14($t0)
    ctx->pc = 0x1894d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 20), bits); }
label_1894d4:
    // 0x1894d4: 0xc4a60008  lwc1        $f6, 0x8($a1)
    ctx->pc = 0x1894d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1894d8: 0xc4c50004  lwc1        $f5, 0x4($a2)
    ctx->pc = 0x1894d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1894dc: 0xc4a80000  lwc1        $f8, 0x0($a1)
    ctx->pc = 0x1894dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1894e0: 0xc4c70000  lwc1        $f7, 0x0($a2)
    ctx->pc = 0x1894e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1894e4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1894e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1894e8: 0x4605301a  mula.s      $f6, $f5
    ctx->pc = 0x1894e8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x1894ec: 0x4607415c  madd.s      $f5, $f8, $f7
    ctx->pc = 0x1894ecu;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[7]));
    // 0x1894f0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x1894f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1894f4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1894f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1894f8: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x1894f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1894fc: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1894FCu;
    {
        const bool branch_taken_0x1894fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1894fc) {
            ctx->pc = 0x189500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1894FCu;
            // 0x189500: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x189518u;
            goto label_189518;
        }
    }
    ctx->pc = 0x189504u;
    // 0x189504: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x189504u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189508: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x189508u;
    {
        const bool branch_taken_0x189508 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x189508) {
            ctx->pc = 0x189518u;
            goto label_189518;
        }
    }
    ctx->pc = 0x189510u;
    // 0x189510: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x189510u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
    // 0x189514: 0x0  nop
    ctx->pc = 0x189514u;
    // NOP
label_189518:
    // 0x189518: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x189518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18951c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x18951cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x189520: 0x28e30006  slti        $v1, $a3, 0x6
    ctx->pc = 0x189520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x189524: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x189524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x189528: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x189528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18952c: 0xe5000018  swc1        $f0, 0x18($t0)
    ctx->pc = 0x18952cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 24), bits); }
    // 0x189530: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x189530u;
    {
        const bool branch_taken_0x189530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x189534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189530u;
        // 0x189534: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189530) {
            ctx->pc = 0x1894D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1894d4;
        }
    }
    ctx->pc = 0x189538u;
    // 0x189538: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x189538u;
    {
        const bool branch_taken_0x189538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189538) {
            ctx->pc = 0x189550u;
            goto label_189550;
        }
    }
    ctx->pc = 0x189540u;
label_189540:
    // 0x189540: 0x28c3000c  slti        $v1, $a2, 0xC
    ctx->pc = 0x189540u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x189544: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x189544u;
    {
        const bool branch_taken_0x189544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x189548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189544u;
        // 0x189548: 0x25080190  addiu       $t0, $t0, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189544) {
            ctx->pc = 0x189470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189470;
        }
    }
    ctx->pc = 0x18954Cu;
    // 0x18954c: 0x0  nop
    ctx->pc = 0x18954cu;
    // NOP
label_189550:
    // 0x189550: 0x3e00008  jr          $ra
    ctx->pc = 0x189550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189558u;
    // 0x189558: 0x0  nop
    ctx->pc = 0x189558u;
    // NOP
    // 0x18955c: 0x0  nop
    ctx->pc = 0x18955cu;
    // NOP
    ctx->pc = 0x189560u;
}
