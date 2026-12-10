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

// Function: sub_00299730
// Address: 0x299730 - 0x2997c0
void sub_00299730_0x299730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00299730_0x299730");
#endif

    ctx->pc = 0x299730u;

    // 0x299730: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x299730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x299734: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x299734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x299738: 0x24a513b0  addiu       $a1, $a1, 0x13B0
    ctx->pc = 0x299738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5040));
    // 0x29973c: 0x3444e000  ori         $a0, $v0, 0xE000
    ctx->pc = 0x29973cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x299740: 0xc4a300c0  lwc1        $f3, 0xC0($a1)
    ctx->pc = 0x299740u;
    { uint32_t bits = FAST_READ32(0x5C1470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x299744: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x299744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x299748: 0xc4a100c4  lwc1        $f1, 0xC4($a1)
    ctx->pc = 0x299748u;
    { uint32_t bits = FAST_READ32(0x5C1474u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29974c: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x29974cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x299750: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x299750u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x299754: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x299754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x299758: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29975c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x29975cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x299760: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x299760u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x299764: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x299764u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x299768: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x299768u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29976c: 0x0  nop
    ctx->pc = 0x29976cu;
    // NOP
    // 0x299770: 0x0  nop
    ctx->pc = 0x299770u;
    // NOP
    // 0x299774: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x299774u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299778: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x299778u;
    {
        const bool branch_taken_0x299778 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299778) {
            ctx->pc = 0x29977Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299778u;
            // 0x29977c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x299780u;
            goto label_299780;
        }
    }
    ctx->pc = 0x299780u;
label_299780:
    // 0x299780: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x299780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x299784: 0x3c023f8c  lui         $v0, 0x3F8C
    ctx->pc = 0x299784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16268 << 16));
    // 0x299788: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x299788u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29978c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x29978cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x299790: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299794: 0x0  nop
    ctx->pc = 0x299794u;
    // NOP
    // 0x299798: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x299798u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x29979c: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x29979cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x2997a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2997a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2997a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2997a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2997a8: 0x0  nop
    ctx->pc = 0x2997a8u;
    // NOP
    // 0x2997ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2997acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2997b0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2997B0u;
    {
        const bool branch_taken_0x2997b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2997b0) {
            ctx->pc = 0x2997B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2997B0u;
            // 0x2997b4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2997B8u;
            goto label_2997b8;
        }
    }
    ctx->pc = 0x2997B8u;
label_2997b8:
    // 0x2997b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2997B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2997B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2997C0u;
}
