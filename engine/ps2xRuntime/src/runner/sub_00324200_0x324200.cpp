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

// Function: sub_00324200
// Address: 0x324200 - 0x324290
void sub_00324200_0x324200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324200_0x324200");
#endif

    switch (ctx->pc) {
        case 0x32424cu: goto label_32424c;
        case 0x324260u: goto label_324260;
        default: break;
    }

    ctx->pc = 0x324200u;

    // 0x324200: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x324200u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x324204: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324204u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324208: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x324208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x32420c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32420cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324210: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324214: 0x0  nop
    ctx->pc = 0x324214u;
    // NOP
    // 0x324218: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x324218u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32421c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x32421Cu;
    {
        const bool branch_taken_0x32421c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32421c) {
            ctx->pc = 0x32424Cu;
            goto label_32424c;
        }
    }
    ctx->pc = 0x324224u;
    // 0x324224: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x324224u;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x324228: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x324228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x32422c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32422cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324230: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324234: 0x0  nop
    ctx->pc = 0x324234u;
    // NOP
    // 0x324238: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x324238u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32423c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x32423Cu;
    {
        const bool branch_taken_0x32423c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32423c) {
            ctx->pc = 0x32424Cu;
            goto label_32424c;
        }
    }
    ctx->pc = 0x324244u;
    // 0x324244: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324244u;
    {
        const bool branch_taken_0x324244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324244u;
        // 0x324248: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324244) {
            ctx->pc = 0x324250u;
            goto label_324250;
        }
    }
    ctx->pc = 0x32424Cu;
label_32424c:
    // 0x32424c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32424cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324250:
    // 0x324250: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324250u;
    {
        const bool branch_taken_0x324250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x324250) {
            ctx->pc = 0x324260u;
            goto label_324260;
        }
    }
    ctx->pc = 0x324258u;
    // 0x324258: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x324258u;
    {
        const bool branch_taken_0x324258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324258u;
        // 0x32425c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324258) {
            ctx->pc = 0x324280u;
            goto label_324280;
        }
    }
    ctx->pc = 0x324260u;
label_324260:
    // 0x324260: 0x46006045  abs.s       $f1, $f12
    ctx->pc = 0x324260u;
    ctx->f[1] = FPU_ABS_S(ctx->f[12]);
    // 0x324264: 0x3c0245f0  lui         $v0, 0x45F0
    ctx->pc = 0x324264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17904 << 16));
    // 0x324268: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32426c: 0x0  nop
    ctx->pc = 0x32426cu;
    // NOP
    // 0x324270: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x324270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324274: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x324274u;
    {
        const bool branch_taken_0x324274 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x324278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324274u;
        // 0x324278: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324274) {
            ctx->pc = 0x324280u;
            goto label_324280;
        }
    }
    ctx->pc = 0x32427Cu;
    // 0x32427c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32427cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324280:
    // 0x324280: 0x3e00008  jr          $ra
    ctx->pc = 0x324280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324288u;
    // 0x324288: 0x0  nop
    ctx->pc = 0x324288u;
    // NOP
    // 0x32428c: 0x0  nop
    ctx->pc = 0x32428cu;
    // NOP
    ctx->pc = 0x324290u;
}
