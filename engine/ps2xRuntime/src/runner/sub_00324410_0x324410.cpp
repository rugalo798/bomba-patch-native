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

// Function: sub_00324410
// Address: 0x324410 - 0x3244f0
void sub_00324410_0x324410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324410_0x324410");
#endif

    switch (ctx->pc) {
        case 0x32445cu: goto label_32445c;
        case 0x3244e4u: goto label_3244e4;
        default: break;
    }

    ctx->pc = 0x324410u;

    // 0x324410: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x324410u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x324414: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x324414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x324418: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x324418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x32441c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32441cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324420: 0x0  nop
    ctx->pc = 0x324420u;
    // NOP
    // 0x324424: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x324424u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324428: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x324428u;
    {
        const bool branch_taken_0x324428 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x324428) {
            ctx->pc = 0x32445Cu;
            goto label_32445c;
        }
    }
    ctx->pc = 0x324430u;
    // 0x324430: 0x46006846  mov.s       $f1, $f13
    ctx->pc = 0x324430u;
    ctx->f[1] = FPU_MOV_S(ctx->f[13]);
    // 0x324434: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324434u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324438: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x324438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x32443c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32443cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324440: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324444: 0x0  nop
    ctx->pc = 0x324444u;
    // NOP
    // 0x324448: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x324448u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32444c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x32444Cu;
    {
        const bool branch_taken_0x32444c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32444c) {
            ctx->pc = 0x32445Cu;
            goto label_32445c;
        }
    }
    ctx->pc = 0x324454u;
    // 0x324454: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324454u;
    {
        const bool branch_taken_0x324454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324454u;
        // 0x324458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324454) {
            ctx->pc = 0x324460u;
            goto label_324460;
        }
    }
    ctx->pc = 0x32445Cu;
label_32445c:
    // 0x32445c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32445cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324460:
    // 0x324460: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x324460u;
    {
        const bool branch_taken_0x324460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324460) {
            ctx->pc = 0x324464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324460u;
            // 0x324464: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3244E4u;
            goto label_3244e4;
        }
    }
    ctx->pc = 0x324468u;
    // 0x324468: 0x3c02c5a1  lui         $v0, 0xC5A1
    ctx->pc = 0x324468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50593 << 16));
    // 0x32446c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x32446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x324470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324474: 0x0  nop
    ctx->pc = 0x324474u;
    // NOP
    // 0x324478: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x324478u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32447c: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    ctx->pc = 0x32447Cu;
    {
        const bool branch_taken_0x32447c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32447c) {
            ctx->pc = 0x324480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32447Cu;
            // 0x324480: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3244D8u;
            goto label_3244d8;
        }
    }
    ctx->pc = 0x324484u;
    // 0x324484: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x324484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x324488: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x324488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x32448c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32448cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324490: 0x0  nop
    ctx->pc = 0x324490u;
    // NOP
    // 0x324494: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x324494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324498: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x324498u;
    {
        const bool branch_taken_0x324498 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x324498) {
            ctx->pc = 0x32449Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324498u;
            // 0x32449c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3244D8u;
            goto label_3244d8;
        }
    }
    ctx->pc = 0x3244A0u;
    // 0x3244a0: 0x46006845  abs.s       $f1, $f13
    ctx->pc = 0x3244a0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[13]);
    // 0x3244a4: 0x3c02456a  lui         $v0, 0x456A
    ctx->pc = 0x3244a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17770 << 16));
    // 0x3244a8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3244a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3244ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3244acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3244b0: 0x0  nop
    ctx->pc = 0x3244b0u;
    // NOP
    // 0x3244b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3244b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3244b8: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x3244B8u;
    {
        const bool branch_taken_0x3244b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3244b8) {
            ctx->pc = 0x3244BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3244B8u;
            // 0x3244bc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3244D8u;
            goto label_3244d8;
        }
    }
    ctx->pc = 0x3244C0u;
    // 0x3244c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3244c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3244c4: 0x0  nop
    ctx->pc = 0x3244c4u;
    // NOP
    // 0x3244c8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x3244c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3244cc: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x3244CCu;
    {
        const bool branch_taken_0x3244cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3244cc) {
            ctx->pc = 0x3244D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3244CCu;
            // 0x3244d0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3244D8u;
            goto label_3244d8;
        }
    }
    ctx->pc = 0x3244D4u;
    // 0x3244d4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3244d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3244d8:
    // 0x3244d8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3244d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3244dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3244DCu;
    {
        const bool branch_taken_0x3244dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3244E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3244DCu;
        // 0x3244e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3244dc) {
            ctx->pc = 0x3244E8u;
            goto label_3244e8;
        }
    }
    ctx->pc = 0x3244E4u;
label_3244e4:
    // 0x3244e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3244e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3244e8:
    // 0x3244e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3244E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3244E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3244F0u;
}
