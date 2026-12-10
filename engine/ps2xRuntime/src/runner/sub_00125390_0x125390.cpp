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

// Function: sub_00125390
// Address: 0x125390 - 0x125490
void sub_00125390_0x125390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125390_0x125390");
#endif

    switch (ctx->pc) {
        case 0x1253d0u: goto label_1253d0;
        case 0x125414u: goto label_125414;
        default: break;
    }

    ctx->pc = 0x125390u;

    // 0x125390: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125394: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x125394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x125398: 0xa064ab00  sb          $a0, -0x5500($v1)
    ctx->pc = 0x125398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DAB00u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAB00u, _value); } while (0);
    // 0x12539c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12539cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1253a0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1253a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1253a4: 0xc466aaf4  lwc1        $f6, -0x550C($v1)
    ctx->pc = 0x1253a4u;
    { uint32_t bits = FAST_READ32(0x3DAAF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1253a8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1253a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1253ac: 0xc467aaf0  lwc1        $f7, -0x5510($v1)
    ctx->pc = 0x1253acu;
    { uint32_t bits = FAST_READ32(0x3DAAF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1253b0: 0xe486aaf4  swc1        $f6, -0x550C($a0)
    ctx->pc = 0x1253b0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAF4u, _value); } while (0); }
    // 0x1253b4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1253b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1253b8: 0x9063ab00  lbu         $v1, -0x5500($v1)
    ctx->pc = 0x1253b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3DAB00u));
    // 0x1253bc: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1253BCu;
    {
        const bool branch_taken_0x1253bc = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1253C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1253BCu;
        // 0x1253c0: 0xe4a7aaf0  swc1        $f7, -0x5510($a1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294945520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1253bc) {
            ctx->pc = 0x1253D0u;
            goto label_1253d0;
        }
    }
    ctx->pc = 0x1253C4u;
    // 0x1253c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1253c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1253c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1253C8u;
    {
        const bool branch_taken_0x1253c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1253CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1253C8u;
        // 0x1253cc: 0x46800160  cvt.s.w     $f5, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1253c8) {
            ctx->pc = 0x1253ECu;
            goto label_1253ec;
        }
    }
    ctx->pc = 0x1253D0u;
label_1253d0:
    // 0x1253d0: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1253d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1253d4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1253d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1253d8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1253d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1253dc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1253dcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1253e0: 0x0  nop
    ctx->pc = 0x1253e0u;
    // NOP
    // 0x1253e4: 0x46800160  cvt.s.w     $f5, $f0
    ctx->pc = 0x1253e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1253e8: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x1253e8u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_1253ec:
    // 0x1253ec: 0x46073041  sub.s       $f1, $f6, $f7
    ctx->pc = 0x1253ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[7]);
    // 0x1253f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1253f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1253f4: 0x0  nop
    ctx->pc = 0x1253f4u;
    // NOP
    // 0x1253f8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1253f8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1253fc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1253FCu;
    {
        const bool branch_taken_0x1253fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1253fc) {
            ctx->pc = 0x125400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1253FCu;
            // 0x125400: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125414u;
            goto label_125414;
        }
    }
    ctx->pc = 0x125404u;
    // 0x125404: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x125404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x125408: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x125408u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x12540c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12540Cu;
    {
        const bool branch_taken_0x12540c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12540Cu;
        // 0x125410: 0x46073040  add.s       $f1, $f6, $f7 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12540c) {
            ctx->pc = 0x125424u;
            goto label_125424;
        }
    }
    ctx->pc = 0x125414u;
label_125414:
    // 0x125414: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x125414u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125418: 0x0  nop
    ctx->pc = 0x125418u;
    // NOP
    // 0x12541c: 0x46010103  div.s       $f4, $f0, $f1
    ctx->pc = 0x12541cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x125420: 0x46073040  add.s       $f1, $f6, $f7
    ctx->pc = 0x125420u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
label_125424:
    // 0x125424: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x125424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x125428: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12542c: 0x460028c7  neg.s       $f3, $f5
    ctx->pc = 0x12542cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[5]);
    // 0x125430: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x125430u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125434: 0x0  nop
    ctx->pc = 0x125434u;
    // NOP
    // 0x125438: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x125438u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x12543c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x12543cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x125440: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x125440u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125444: 0x0  nop
    ctx->pc = 0x125444u;
    // NOP
    // 0x125448: 0x46050041  sub.s       $f1, $f0, $f5
    ctx->pc = 0x125448u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x12544c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12544cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125450: 0x46062802  mul.s       $f0, $f5, $f6
    ctx->pc = 0x125450u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
    // 0x125454: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x125454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x125458: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x125458u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x12545c: 0xe460aafc  swc1        $f0, -0x5504($v1)
    ctx->pc = 0x12545cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAAFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAAFCu, _value); } while (0); }
    // 0x125460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x125460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125464: 0x0  nop
    ctx->pc = 0x125464u;
    // NOP
    // 0x125468: 0x46050018  adda.s      $f0, $f5
    ctx->pc = 0x125468u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[5]));
    // 0x12546c: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x12546cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x125470: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x125470u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x125474: 0x0  nop
    ctx->pc = 0x125474u;
    // NOP
    // 0x125478: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x125478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12547c: 0x3e00008  jr          $ra
    ctx->pc = 0x12547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12547Cu;
        // 0x125480: 0xe480aaf8  swc1        $f0, -0x5508($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294945528), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125484u;
    // 0x125484: 0x0  nop
    ctx->pc = 0x125484u;
    // NOP
    // 0x125488: 0x0  nop
    ctx->pc = 0x125488u;
    // NOP
    // 0x12548c: 0x0  nop
    ctx->pc = 0x12548cu;
    // NOP
    ctx->pc = 0x125490u;
}
