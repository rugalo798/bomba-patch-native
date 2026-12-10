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

// Function: sub_00324180
// Address: 0x324180 - 0x324200
void sub_00324180_0x324180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324180_0x324180");
#endif

    switch (ctx->pc) {
        case 0x3241ccu: goto label_3241cc;
        case 0x3241e0u: goto label_3241e0;
        default: break;
    }

    ctx->pc = 0x324180u;

    // 0x324180: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x324180u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x324184: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324184u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324188: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x324188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x32418c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32418cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x324190: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324194: 0x0  nop
    ctx->pc = 0x324194u;
    // NOP
    // 0x324198: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x324198u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32419c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x32419Cu;
    {
        const bool branch_taken_0x32419c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32419c) {
            ctx->pc = 0x3241CCu;
            goto label_3241cc;
        }
    }
    ctx->pc = 0x3241A4u;
    // 0x3241a4: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x3241a4u;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x3241a8: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x3241a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x3241ac: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3241acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3241b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3241b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3241b4: 0x0  nop
    ctx->pc = 0x3241b4u;
    // NOP
    // 0x3241b8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x3241b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3241bc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x3241BCu;
    {
        const bool branch_taken_0x3241bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3241bc) {
            ctx->pc = 0x3241CCu;
            goto label_3241cc;
        }
    }
    ctx->pc = 0x3241C4u;
    // 0x3241c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3241C4u;
    {
        const bool branch_taken_0x3241c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3241C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3241C4u;
        // 0x3241c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3241c4) {
            ctx->pc = 0x3241D0u;
            goto label_3241d0;
        }
    }
    ctx->pc = 0x3241CCu;
label_3241cc:
    // 0x3241cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3241ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3241d0:
    // 0x3241d0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3241D0u;
    {
        const bool branch_taken_0x3241d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3241d0) {
            ctx->pc = 0x3241D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3241D0u;
            // 0x3241d4: 0x3c0345f0  lui         $v1, 0x45F0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17904 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3241E0u;
            goto label_3241e0;
        }
    }
    ctx->pc = 0x3241D8u;
    // 0x3241d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3241D8u;
    {
        const bool branch_taken_0x3241d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3241DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3241D8u;
        // 0x3241dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3241d8) {
            ctx->pc = 0x3241F8u;
            goto label_3241f8;
        }
    }
    ctx->pc = 0x3241E0u;
label_3241e0:
    // 0x3241e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3241e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3241e4: 0x0  nop
    ctx->pc = 0x3241e4u;
    // NOP
    // 0x3241e8: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x3241e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3241ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x3241ECu;
    {
        const bool branch_taken_0x3241ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3241F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3241ECu;
        // 0x3241f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3241ec) {
            ctx->pc = 0x3241F8u;
            goto label_3241f8;
        }
    }
    ctx->pc = 0x3241F4u;
    // 0x3241f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3241f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3241f8:
    // 0x3241f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3241F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3241F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324200u;
}
