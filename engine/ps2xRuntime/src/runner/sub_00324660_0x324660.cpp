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

// Function: sub_00324660
// Address: 0x324660 - 0x324710
void sub_00324660_0x324660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324660_0x324660");
#endif

    switch (ctx->pc) {
        case 0x3246c8u: goto label_3246c8;
        case 0x3246d0u: goto label_3246d0;
        case 0x3246f8u: goto label_3246f8;
        default: break;
    }

    ctx->pc = 0x324660u;

    // 0x324660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x324660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x324664: 0x46006846  mov.s       $f1, $f13
    ctx->pc = 0x324664u;
    ctx->f[1] = FPU_MOV_S(ctx->f[13]);
    // 0x324668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x324668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32466c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x32466cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x324670: 0x3c024470  lui         $v0, 0x4470
    ctx->pc = 0x324670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17520 << 16));
    // 0x324674: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x324674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x324678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32467c: 0x0  nop
    ctx->pc = 0x32467cu;
    // NOP
    // 0x324680: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x324680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324684: 0x4503001d  bc1tl       . + 4 + (0x1D << 2)
    ctx->pc = 0x324684u;
    {
        const bool branch_taken_0x324684 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x324684) {
            ctx->pc = 0x324688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324684u;
            // 0x324688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3246FCu;
            goto label_3246fc;
        }
    }
    ctx->pc = 0x32468Cu;
    // 0x32468c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x32468cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324690: 0x0  nop
    ctx->pc = 0x324690u;
    // NOP
    // 0x324694: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x324694u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324698: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x324698u;
    {
        const bool branch_taken_0x324698 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x324698) {
            ctx->pc = 0x3246D0u;
            goto label_3246d0;
        }
    }
    ctx->pc = 0x3246A0u;
    // 0x3246a0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x3246a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3246a4: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x3246a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x3246a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x3246a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3246ac: 0x0  nop
    ctx->pc = 0x3246acu;
    // NOP
    // 0x3246b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3246b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3246b4: 0x3c02446d  lui         $v0, 0x446D
    ctx->pc = 0x3246b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17517 << 16));
    // 0x3246b8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x3246b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x3246bc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x3246bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x3246c0: 0xc261ddc  jal         func_987770
    ctx->pc = 0x3246C0u;
    SET_GPR_U32(ctx, 31, 0x3246C8u);
    ctx->pc = 0x3246C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3246C0u;
    // 0x3246c4: 0x46000b82  mul.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x3246C0u, 0x3246C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3246C8u;
label_3246c8:
    // 0x3246c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3246C8u;
    {
        const bool branch_taken_0x3246c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3246CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3246C8u;
        // 0x3246cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3246c8) {
            ctx->pc = 0x3246FCu;
            goto label_3246fc;
        }
    }
    ctx->pc = 0x3246D0u;
label_3246d0:
    // 0x3246d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x3246d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3246d4: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x3246d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x3246d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x3246d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3246dc: 0x0  nop
    ctx->pc = 0x3246dcu;
    // NOP
    // 0x3246e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3246e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3246e4: 0x3c02c46d  lui         $v0, 0xC46D
    ctx->pc = 0x3246e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50285 << 16));
    // 0x3246e8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x3246e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x3246ec: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x3246ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x3246f0: 0xc261ddc  jal         func_987770
    ctx->pc = 0x3246F0u;
    SET_GPR_U32(ctx, 31, 0x3246F8u);
    ctx->pc = 0x3246F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3246F0u;
    // 0x3246f4: 0x46000b82  mul.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x3246F0u, 0x3246F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3246F8u;
label_3246f8:
    // 0x3246f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x3246f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3246fc:
    // 0x3246fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3246fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x324700: 0x3e00008  jr          $ra
    ctx->pc = 0x324700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x324704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324700u;
        // 0x324704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324708u;
    // 0x324708: 0x0  nop
    ctx->pc = 0x324708u;
    // NOP
    // 0x32470c: 0x0  nop
    ctx->pc = 0x32470cu;
    // NOP
    ctx->pc = 0x324710u;
}
