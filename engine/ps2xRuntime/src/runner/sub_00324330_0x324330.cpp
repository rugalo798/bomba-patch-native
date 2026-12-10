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

// Function: sub_00324330
// Address: 0x324330 - 0x324410
void sub_00324330_0x324330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324330_0x324330");
#endif

    switch (ctx->pc) {
        case 0x324380u: goto label_324380;
        case 0x3243e8u: goto label_3243e8;
        case 0x3243fcu: goto label_3243fc;
        default: break;
    }

    ctx->pc = 0x324330u;

    // 0x324330: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x324330u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x324334: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324334u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324338: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x324338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x32433c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32433cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324344: 0x0  nop
    ctx->pc = 0x324344u;
    // NOP
    // 0x324348: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x324348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32434c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x32434Cu;
    {
        const bool branch_taken_0x32434c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32434c) {
            ctx->pc = 0x324380u;
            goto label_324380;
        }
    }
    ctx->pc = 0x324354u;
    // 0x324354: 0x46006846  mov.s       $f1, $f13
    ctx->pc = 0x324354u;
    ctx->f[1] = FPU_MOV_S(ctx->f[13]);
    // 0x324358: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324358u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x32435c: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x32435cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x324360: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x324360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324364: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324368: 0x0  nop
    ctx->pc = 0x324368u;
    // NOP
    // 0x32436c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x32436cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324370: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x324370u;
    {
        const bool branch_taken_0x324370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x324370) {
            ctx->pc = 0x324380u;
            goto label_324380;
        }
    }
    ctx->pc = 0x324378u;
    // 0x324378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324378u;
    {
        const bool branch_taken_0x324378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324378u;
        // 0x32437c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324378) {
            ctx->pc = 0x324384u;
            goto label_324384;
        }
    }
    ctx->pc = 0x324380u;
label_324380:
    // 0x324380: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324384:
    // 0x324384: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x324384u;
    {
        const bool branch_taken_0x324384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324384) {
            ctx->pc = 0x324388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324384u;
            // 0x324388: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324400u;
            goto label_324400;
        }
    }
    ctx->pc = 0x32438Cu;
    // 0x32438c: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x32438cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x324390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324394: 0x0  nop
    ctx->pc = 0x324394u;
    // NOP
    // 0x324398: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x324398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32439c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x32439Cu;
    {
        const bool branch_taken_0x32439c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32439c) {
            ctx->pc = 0x3243FCu;
            goto label_3243fc;
        }
    }
    ctx->pc = 0x3243A4u;
    // 0x3243a4: 0x3c02c610  lui         $v0, 0xC610
    ctx->pc = 0x3243a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50704 << 16));
    // 0x3243a8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3243a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3243ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3243acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3243b0: 0x0  nop
    ctx->pc = 0x3243b0u;
    // NOP
    // 0x3243b4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x3243b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3243b8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x3243B8u;
    {
        const bool branch_taken_0x3243b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3243b8) {
            ctx->pc = 0x3243E8u;
            goto label_3243e8;
        }
    }
    ctx->pc = 0x3243C0u;
    // 0x3243c0: 0x46006845  abs.s       $f1, $f13
    ctx->pc = 0x3243c0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[13]);
    // 0x3243c4: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x3243c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x3243c8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x3243c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x3243cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3243ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3243d0: 0x0  nop
    ctx->pc = 0x3243d0u;
    // NOP
    // 0x3243d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3243d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3243d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x3243D8u;
    {
        const bool branch_taken_0x3243d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3243d8) {
            ctx->pc = 0x3243E8u;
            goto label_3243e8;
        }
    }
    ctx->pc = 0x3243E0u;
    // 0x3243e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3243E0u;
    {
        const bool branch_taken_0x3243e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3243E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3243E0u;
        // 0x3243e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3243e0) {
            ctx->pc = 0x3243ECu;
            goto label_3243ec;
        }
    }
    ctx->pc = 0x3243E8u;
label_3243e8:
    // 0x3243e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3243e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3243ec:
    // 0x3243ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3243ECu;
    {
        const bool branch_taken_0x3243ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3243ec) {
            ctx->pc = 0x3243FCu;
            goto label_3243fc;
        }
    }
    ctx->pc = 0x3243F4u;
    // 0x3243f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3243F4u;
    {
        const bool branch_taken_0x3243f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3243F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3243F4u;
        // 0x3243f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3243f4) {
            ctx->pc = 0x324400u;
            goto label_324400;
        }
    }
    ctx->pc = 0x3243FCu;
label_3243fc:
    // 0x3243fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3243fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324400:
    // 0x324400: 0x3e00008  jr          $ra
    ctx->pc = 0x324400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324408u;
    // 0x324408: 0x0  nop
    ctx->pc = 0x324408u;
    // NOP
    // 0x32440c: 0x0  nop
    ctx->pc = 0x32440cu;
    // NOP
    ctx->pc = 0x324410u;
}
