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

// Function: sub_0030E400
// Address: 0x30e400 - 0x30e4c0
void sub_0030E400_0x30e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E400_0x30e400");
#endif

    switch (ctx->pc) {
        case 0x30e420u: goto label_30e420;
        case 0x30e430u: goto label_30e430;
        case 0x30e4a4u: goto label_30e4a4;
        default: break;
    }

    ctx->pc = 0x30e400u;

    // 0x30e400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x30e404: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x30e404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30e408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30e40c: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x30e40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x30e410: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30e410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30e414: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x30e414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e418: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30E418u;
    SET_GPR_U32(ctx, 31, 0x30E420u);
    ctx->pc = 0x30E41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E418u;
    // 0x30e41c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30E418u, 0x30E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E420u;
label_30e420:
    // 0x30e420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x30e420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e424: 0x27b0002c  addiu       $s0, $sp, 0x2C
    ctx->pc = 0x30e424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x30e428: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30E428u;
    SET_GPR_U32(ctx, 31, 0x30E430u);
    ctx->pc = 0x30E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E428u;
    // 0x30e42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30E428u, 0x30E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E430u;
label_30e430:
    // 0x30e430: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x30e430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x30e434: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x30e434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30e438: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x30e438u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e43c: 0x46031042  mul.s       $f1, $f2, $f3
    ctx->pc = 0x30e43cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x30e440: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30e440u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e444: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x30E444u;
    {
        const bool branch_taken_0x30e444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30e444) {
            ctx->pc = 0x30E4A4u;
            goto label_30e4a4;
        }
    }
    ctx->pc = 0x30E44Cu;
    // 0x30e44c: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x30e44cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x30e450: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x30e450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x30e454: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30e454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30e458: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e45c: 0x0  nop
    ctx->pc = 0x30e45cu;
    // NOP
    // 0x30e460: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30e460u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e464: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x30E464u;
    {
        const bool branch_taken_0x30e464 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30e464) {
            ctx->pc = 0x30E47Cu;
            goto label_30e47c;
        }
    }
    ctx->pc = 0x30E46Cu;
    // 0x30e46c: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x30e46cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x30e470: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30e470u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e474: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x30E474u;
    {
        const bool branch_taken_0x30e474 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30e474) {
            ctx->pc = 0x30E49Cu;
            goto label_30e49c;
        }
    }
    ctx->pc = 0x30E47Cu;
label_30e47c:
    // 0x30e47c: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x30e47cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x30e480: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x30e480u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x30e484: 0x3c024614  lui         $v0, 0x4614
    ctx->pc = 0x30e484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17940 << 16));
    // 0x30e488: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30e488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30e48c: 0x0  nop
    ctx->pc = 0x30e48cu;
    // NOP
    // 0x30e490: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30e490u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30e494: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x30E494u;
    {
        const bool branch_taken_0x30e494 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30e494) {
            ctx->pc = 0x30E4A4u;
            goto label_30e4a4;
        }
    }
    ctx->pc = 0x30E49Cu;
label_30e49c:
    // 0x30e49c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30E49Cu;
    {
        const bool branch_taken_0x30e49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E49Cu;
        // 0x30e4a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e49c) {
            ctx->pc = 0x30E4A8u;
            goto label_30e4a8;
        }
    }
    ctx->pc = 0x30E4A4u;
label_30e4a4:
    // 0x30e4a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30e4a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e4a8:
    // 0x30e4a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30e4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e4ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30e4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x30E4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4B0u;
        // 0x30e4b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E4B8u;
    // 0x30e4b8: 0x0  nop
    ctx->pc = 0x30e4b8u;
    // NOP
    // 0x30e4bc: 0x0  nop
    ctx->pc = 0x30e4bcu;
    // NOP
    ctx->pc = 0x30e4c0u;
}
