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

// Function: sub_00182300
// Address: 0x182300 - 0x182410
void sub_00182300_0x182300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182300_0x182300");
#endif

    switch (ctx->pc) {
        case 0x1823b8u: goto label_1823b8;
        default: break;
    }

    ctx->pc = 0x182300u;

    // 0x182300: 0x848a0000  lh          $t2, 0x0($a0)
    ctx->pc = 0x182300u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x182304: 0x84880002  lh          $t0, 0x2($a0)
    ctx->pc = 0x182304u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x182308: 0x84a90000  lh          $t1, 0x0($a1)
    ctx->pc = 0x182308u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18230c: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x18230cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x182310: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x182310u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182314: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x182314u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182318: 0x0  nop
    ctx->pc = 0x182318u;
    // NOP
    // 0x18231c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18231cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182320: 0x12a1823  subu        $v1, $t1, $t2
    ctx->pc = 0x182320u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x182324: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x182324u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x182328: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x182328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18232c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18232cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x182330: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x182330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x182334: 0x0  nop
    ctx->pc = 0x182334u;
    // NOP
    // 0x182338: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x182338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18233c: 0x46016841  sub.s       $f1, $f13, $f1
    ctx->pc = 0x18233cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x182340: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x182340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x182344: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x182344u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x182348: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x182348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18234c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x18234cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x182350: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x182350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182354: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x182354u;
    {
        const bool branch_taken_0x182354 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x182354) {
            ctx->pc = 0x182358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182354u;
            // 0x182358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182408u;
            goto label_182408;
        }
    }
    ctx->pc = 0x18235Cu;
    // 0x18235c: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x18235cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x182360: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x182360u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182364: 0x84c40002  lh          $a0, 0x2($a2)
    ctx->pc = 0x182364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x182368: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x182368u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18236c: 0x0  nop
    ctx->pc = 0x18236cu;
    // NOP
    // 0x182370: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182374: 0xa91823  subu        $v1, $a1, $t1
    ctx->pc = 0x182374u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x182378: 0x871023  subu        $v0, $a0, $a3
    ctx->pc = 0x182378u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x18237c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18237cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x182380: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x182380u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x182384: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x182384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x182388: 0x0  nop
    ctx->pc = 0x182388u;
    // NOP
    // 0x18238c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x18238cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x182390: 0x46016841  sub.s       $f1, $f13, $f1
    ctx->pc = 0x182390u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x182394: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x182394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x182398: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x182398u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x18239c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18239cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1823a0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1823a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1823a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1823a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1823a8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1823A8u;
    {
        const bool branch_taken_0x1823a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1823a8) {
            ctx->pc = 0x1823ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1823A8u;
            // 0x1823ac: 0x1451023  subu        $v0, $t2, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1823B8u;
            goto label_1823b8;
        }
    }
    ctx->pc = 0x1823B0u;
    // 0x1823b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1823B0u;
    {
        const bool branch_taken_0x1823b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1823B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823B0u;
        // 0x1823b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823b0) {
            ctx->pc = 0x182408u;
            goto label_182408;
        }
    }
    ctx->pc = 0x1823B8u;
label_1823b8:
    // 0x1823b8: 0x1041823  subu        $v1, $t0, $a0
    ctx->pc = 0x1823b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1823bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1823bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1823c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1823c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1823c4: 0x0  nop
    ctx->pc = 0x1823c4u;
    // NOP
    // 0x1823c8: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x1823c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1823cc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1823ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1823d0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1823d0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1823d4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1823d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1823d8: 0x0  nop
    ctx->pc = 0x1823d8u;
    // NOP
    // 0x1823dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1823dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1823e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1823e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1823e4: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x1823e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1823e8: 0x46016841  sub.s       $f1, $f13, $f1
    ctx->pc = 0x1823e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x1823ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1823ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1823f0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1823f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1823f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1823f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1823f8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1823F8u;
    {
        const bool branch_taken_0x1823f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1823FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1823F8u;
        // 0x1823fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1823f8) {
            ctx->pc = 0x182404u;
            goto label_182404;
        }
    }
    ctx->pc = 0x182400u;
    // 0x182400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x182400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182404:
    // 0x182404: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x182404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_182408:
    // 0x182408: 0x3e00008  jr          $ra
    ctx->pc = 0x182408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182410u;
}
