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

// Function: sub_00125490
// Address: 0x125490 - 0x125570
void sub_00125490_0x125490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125490_0x125490");
#endif

    switch (ctx->pc) {
        case 0x1254bcu: goto label_1254bc;
        case 0x1254fcu: goto label_1254fc;
        default: break;
    }

    ctx->pc = 0x125490u;

    // 0x125490: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125494: 0xe46caaf0  swc1        $f12, -0x5510($v1)
    ctx->pc = 0x125494u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAF0u, _value); } while (0); }
    // 0x125498: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12549c: 0xe46daaf4  swc1        $f13, -0x550C($v1)
    ctx->pc = 0x12549cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAF4u, _value); } while (0); }
    // 0x1254a0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1254a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1254a4: 0x9063ab00  lbu         $v1, -0x5500($v1)
    ctx->pc = 0x1254a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3DAB00u));
    // 0x1254a8: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1254A8u;
    {
        const bool branch_taken_0x1254a8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1254a8) {
            ctx->pc = 0x1254ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1254A8u;
            // 0x1254ac: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1254BCu;
            goto label_1254bc;
        }
    }
    ctx->pc = 0x1254B0u;
    // 0x1254b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1254b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1254b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1254B4u;
    {
        const bool branch_taken_0x1254b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1254B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1254B4u;
        // 0x1254b8: 0x46800160  cvt.s.w     $f5, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1254b4) {
            ctx->pc = 0x1254D4u;
            goto label_1254d4;
        }
    }
    ctx->pc = 0x1254BCu;
label_1254bc:
    // 0x1254bc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1254bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1254c0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1254c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1254c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1254c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1254c8: 0x0  nop
    ctx->pc = 0x1254c8u;
    // NOP
    // 0x1254cc: 0x46800160  cvt.s.w     $f5, $f0
    ctx->pc = 0x1254ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1254d0: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x1254d0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_1254d4:
    // 0x1254d4: 0x460c6841  sub.s       $f1, $f13, $f12
    ctx->pc = 0x1254d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x1254d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1254d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1254dc: 0x0  nop
    ctx->pc = 0x1254dcu;
    // NOP
    // 0x1254e0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1254e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1254e4: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1254E4u;
    {
        const bool branch_taken_0x1254e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1254e4) {
            ctx->pc = 0x1254E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1254E4u;
            // 0x1254e8: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1254FCu;
            goto label_1254fc;
        }
    }
    ctx->pc = 0x1254ECu;
    // 0x1254ec: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1254ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1254f0: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1254f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1254f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1254F4u;
    {
        const bool branch_taken_0x1254f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1254F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1254F4u;
        // 0x1254f8: 0x460c6840  add.s       $f1, $f13, $f12 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[13], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1254f4) {
            ctx->pc = 0x12550Cu;
            goto label_12550c;
        }
    }
    ctx->pc = 0x1254FCu;
label_1254fc:
    // 0x1254fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1254fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125500: 0x0  nop
    ctx->pc = 0x125500u;
    // NOP
    // 0x125504: 0x46010103  div.s       $f4, $f0, $f1
    ctx->pc = 0x125504u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x125508: 0x460c6840  add.s       $f1, $f13, $f12
    ctx->pc = 0x125508u;
    ctx->f[1] = FPU_ADD_S(ctx->f[13], ctx->f[12]);
label_12550c:
    // 0x12550c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x12550cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x125510: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125510u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x125514: 0x460028c7  neg.s       $f3, $f5
    ctx->pc = 0x125514u;
    ctx->f[3] = FPU_NEG_S(ctx->f[5]);
    // 0x125518: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x125518u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12551c: 0x0  nop
    ctx->pc = 0x12551cu;
    // NOP
    // 0x125520: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x125520u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x125524: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x125524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x125528: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x125528u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12552c: 0x0  nop
    ctx->pc = 0x12552cu;
    // NOP
    // 0x125530: 0x46050041  sub.s       $f1, $f0, $f5
    ctx->pc = 0x125530u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x125534: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125538: 0x460d2802  mul.s       $f0, $f5, $f13
    ctx->pc = 0x125538u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[13]);
    // 0x12553c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12553cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x125540: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x125540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x125544: 0xe460aafc  swc1        $f0, -0x5504($v1)
    ctx->pc = 0x125544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAFCu, _value); } while (0); }
    // 0x125548: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x125548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12554c: 0x0  nop
    ctx->pc = 0x12554cu;
    // NOP
    // 0x125550: 0x46050018  adda.s      $f0, $f5
    ctx->pc = 0x125550u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[5]));
    // 0x125554: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x125554u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x125558: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x125558u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x12555c: 0x0  nop
    ctx->pc = 0x12555cu;
    // NOP
    // 0x125560: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x125560u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x125564: 0x3e00008  jr          $ra
    ctx->pc = 0x125564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125564u;
        // 0x125568: 0xe480aaf8  swc1        $f0, -0x5508($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945528), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12556Cu;
    // 0x12556c: 0x0  nop
    ctx->pc = 0x12556cu;
    // NOP
    ctx->pc = 0x125570u;
}
