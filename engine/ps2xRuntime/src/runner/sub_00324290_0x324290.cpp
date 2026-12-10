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

// Function: sub_00324290
// Address: 0x324290 - 0x324330
void sub_00324290_0x324290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324290_0x324290");
#endif

    switch (ctx->pc) {
        case 0x3242dcu: goto label_3242dc;
        case 0x324320u: goto label_324320;
        default: break;
    }

    ctx->pc = 0x324290u;

    // 0x324290: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x324290u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x324294: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x324294u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324298: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x324298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x32429c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x32429cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3242a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3242a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3242a4: 0x0  nop
    ctx->pc = 0x3242a4u;
    // NOP
    // 0x3242a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3242a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3242ac: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x3242ACu;
    {
        const bool branch_taken_0x3242ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3242ac) {
            ctx->pc = 0x3242DCu;
            goto label_3242dc;
        }
    }
    ctx->pc = 0x3242B4u;
    // 0x3242b4: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x3242b4u;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x3242b8: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x3242b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x3242bc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3242bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3242c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3242c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3242c4: 0x0  nop
    ctx->pc = 0x3242c4u;
    // NOP
    // 0x3242c8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x3242c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3242cc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x3242CCu;
    {
        const bool branch_taken_0x3242cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3242cc) {
            ctx->pc = 0x3242DCu;
            goto label_3242dc;
        }
    }
    ctx->pc = 0x3242D4u;
    // 0x3242d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3242D4u;
    {
        const bool branch_taken_0x3242d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3242D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3242D4u;
        // 0x3242d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3242d4) {
            ctx->pc = 0x3242E0u;
            goto label_3242e0;
        }
    }
    ctx->pc = 0x3242DCu;
label_3242dc:
    // 0x3242dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3242dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3242e0:
    // 0x3242e0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3242E0u;
    {
        const bool branch_taken_0x3242e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3242e0) {
            ctx->pc = 0x3242E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3242E0u;
            // 0x3242e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324324u;
            goto label_324324;
        }
    }
    ctx->pc = 0x3242E8u;
    // 0x3242e8: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x3242e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x3242ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3242ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3242f0: 0x0  nop
    ctx->pc = 0x3242f0u;
    // NOP
    // 0x3242f4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x3242f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3242f8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x3242F8u;
    {
        const bool branch_taken_0x3242f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3242f8) {
            ctx->pc = 0x324320u;
            goto label_324320;
        }
    }
    ctx->pc = 0x324300u;
    // 0x324300: 0x3c0245f0  lui         $v0, 0x45F0
    ctx->pc = 0x324300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17904 << 16));
    // 0x324304: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324308: 0x0  nop
    ctx->pc = 0x324308u;
    // NOP
    // 0x32430c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x32430cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324310: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x324310u;
    {
        const bool branch_taken_0x324310 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x324310) {
            ctx->pc = 0x324320u;
            goto label_324320;
        }
    }
    ctx->pc = 0x324318u;
    // 0x324318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324318u;
    {
        const bool branch_taken_0x324318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324318u;
        // 0x32431c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324318) {
            ctx->pc = 0x324324u;
            goto label_324324;
        }
    }
    ctx->pc = 0x324320u;
label_324320:
    // 0x324320: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324324:
    // 0x324324: 0x3e00008  jr          $ra
    ctx->pc = 0x324324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32432Cu;
    // 0x32432c: 0x0  nop
    ctx->pc = 0x32432cu;
    // NOP
    ctx->pc = 0x324330u;
}
