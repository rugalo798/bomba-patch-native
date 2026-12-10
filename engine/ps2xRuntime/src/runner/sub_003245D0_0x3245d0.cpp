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

// Function: sub_003245D0
// Address: 0x3245d0 - 0x324660
void sub_003245D0_0x3245d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003245D0_0x3245d0");
#endif

    switch (ctx->pc) {
        case 0x32461cu: goto label_32461c;
        case 0x324630u: goto label_324630;
        default: break;
    }

    ctx->pc = 0x3245d0u;

    // 0x3245d0: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x3245d0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x3245d4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x3245d4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x3245d8: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x3245d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x3245dc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3245dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3245e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3245e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3245e4: 0x0  nop
    ctx->pc = 0x3245e4u;
    // NOP
    // 0x3245e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3245e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3245ec: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x3245ECu;
    {
        const bool branch_taken_0x3245ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3245ec) {
            ctx->pc = 0x32461Cu;
            goto label_32461c;
        }
    }
    ctx->pc = 0x3245F4u;
    // 0x3245f4: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x3245f4u;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x3245f8: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x3245f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x3245fc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3245fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324600: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324604: 0x0  nop
    ctx->pc = 0x324604u;
    // NOP
    // 0x324608: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x324608u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32460c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x32460Cu;
    {
        const bool branch_taken_0x32460c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32460c) {
            ctx->pc = 0x32461Cu;
            goto label_32461c;
        }
    }
    ctx->pc = 0x324614u;
    // 0x324614: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324614u;
    {
        const bool branch_taken_0x324614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324614u;
        // 0x324618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324614) {
            ctx->pc = 0x324620u;
            goto label_324620;
        }
    }
    ctx->pc = 0x32461Cu;
label_32461c:
    // 0x32461c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32461cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324620:
    // 0x324620: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x324620u;
    {
        const bool branch_taken_0x324620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x324620) {
            ctx->pc = 0x324624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324620u;
            // 0x324624: 0x3c0345d0  lui         $v1, 0x45D0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17872 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324630u;
            goto label_324630;
        }
    }
    ctx->pc = 0x324628u;
    // 0x324628: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x324628u;
    {
        const bool branch_taken_0x324628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324628u;
        // 0x32462c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324628) {
            ctx->pc = 0x32464Cu;
            goto label_32464c;
        }
    }
    ctx->pc = 0x324630u;
label_324630:
    // 0x324630: 0x3463c800  ori         $v1, $v1, 0xC800
    ctx->pc = 0x324630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51200);
    // 0x324634: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x324634u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324638: 0x0  nop
    ctx->pc = 0x324638u;
    // NOP
    // 0x32463c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x32463cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324640: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x324640u;
    {
        const bool branch_taken_0x324640 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x324644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324640u;
        // 0x324644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324640) {
            ctx->pc = 0x32464Cu;
            goto label_32464c;
        }
    }
    ctx->pc = 0x324648u;
    // 0x324648: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32464c:
    // 0x32464c: 0x3e00008  jr          $ra
    ctx->pc = 0x32464Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32464Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324654u;
    // 0x324654: 0x0  nop
    ctx->pc = 0x324654u;
    // NOP
    // 0x324658: 0x0  nop
    ctx->pc = 0x324658u;
    // NOP
    // 0x32465c: 0x0  nop
    ctx->pc = 0x32465cu;
    // NOP
    ctx->pc = 0x324660u;
}
