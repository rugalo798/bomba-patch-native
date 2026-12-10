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

// Function: sub_001255D0
// Address: 0x1255d0 - 0x125b90
void sub_001255D0_0x1255d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001255D0_0x1255d0");
#endif

    switch (ctx->pc) {
        case 0x125688u: goto label_125688;
        case 0x1256b0u: goto label_1256b0;
        case 0x1256d4u: goto label_1256d4;
        case 0x1256fcu: goto label_1256fc;
        case 0x1257acu: goto label_1257ac;
        case 0x1257ecu: goto label_1257ec;
        case 0x12588cu: goto label_12588c;
        case 0x1258ecu: goto label_1258ec;
        case 0x125900u: goto label_125900;
        case 0x125934u: goto label_125934;
        case 0x1259b0u: goto label_1259b0;
        case 0x1259ccu: goto label_1259cc;
        case 0x1259e0u: goto label_1259e0;
        case 0x125a8cu: goto label_125a8c;
        case 0x125b44u: goto label_125b44;
        default: break;
    }

    ctx->pc = 0x1255d0u;

    // 0x1255d0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1255d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1255d4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1255d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1255d8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1255d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1255dc: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1255dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1255e0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1255e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1255e4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1255e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1255e8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1255e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1255ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1255ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1255f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1255f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1255f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1255f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1255f8: 0xe7ba0028  swc1        $f26, 0x28($sp)
    ctx->pc = 0x1255f8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1255fc: 0xe7b90024  swc1        $f25, 0x24($sp)
    ctx->pc = 0x1255fcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x125600: 0xe7b80020  swc1        $f24, 0x20($sp)
    ctx->pc = 0x125600u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x125604: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x125604u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x125608: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x125608u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x12560c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x12560cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x125610: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x125610u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x125614: 0xa040ae42  sb          $zero, -0x51BE($v0)
    ctx->pc = 0x125614u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DAE42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAE42u, _value); } while (0);
    // 0x125618: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12561c: 0x8c70ab48  lw          $s0, -0x54B8($v1)
    ctx->pc = 0x12561cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3DAB48u));
    // 0x125620: 0xc459ab4c  lwc1        $f25, -0x54B4($v0)
    ctx->pc = 0x125620u;
    { uint32_t bits = FAST_READ32(0x3DAB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x125624: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x125624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125628: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12562c: 0xc441ab50  lwc1        $f1, -0x54B0($v0)
    ctx->pc = 0x12562cu;
    { uint32_t bits = FAST_READ32(0x3DAB50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125630: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x125630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x125634: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x125634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125638: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12563c: 0x8c55ab3c  lw          $s5, -0x54C4($v0)
    ctx->pc = 0x12563cu;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x3DAB3Cu));
    // 0x125640: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125644: 0x8c54ab40  lw          $s4, -0x54C0($v0)
    ctx->pc = 0x125644u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x3DAB40u));
    // 0x125648: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12564c: 0x8c53ab5c  lw          $s3, -0x54A4($v0)
    ctx->pc = 0x12564cu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x3DAB5Cu));
    // 0x125650: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125654: 0x8c52ab60  lw          $s2, -0x54A0($v0)
    ctx->pc = 0x125654u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x3DAB60u));
    // 0x125658: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12565c: 0x8c51ab44  lw          $s1, -0x54BC($v0)
    ctx->pc = 0x12565cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x3DAB44u));
    // 0x125660: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125664: 0x8044ae44  lb          $a0, -0x51BC($v0)
    ctx->pc = 0x125664u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x3DAE44u));
    // 0x125668: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x125668u;
    {
        const bool branch_taken_0x125668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125668u;
        // 0x12566c: 0x46010600  add.s       $f24, $f0, $f1 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x125668) {
            ctx->pc = 0x1256D4u;
            goto label_1256d4;
        }
    }
    ctx->pc = 0x125670u;
    // 0x125670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x125670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125674: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125674u;
    {
        const bool branch_taken_0x125674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x125674) {
            ctx->pc = 0x125688u;
            goto label_125688;
        }
    }
    ctx->pc = 0x12567Cu;
    // 0x12567c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12567cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125680: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x125680u;
    {
        const bool branch_taken_0x125680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125680u;
        // 0x125684: 0xc457ab30  lwc1        $f23, -0x54D0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294945584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x125680) {
            ctx->pc = 0x125714u;
            goto label_125714;
        }
    }
    ctx->pc = 0x125688u;
label_125688:
    // 0x125688: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12568c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x12568cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x125690: 0xc440ab34  lwc1        $f0, -0x54CC($v0)
    ctx->pc = 0x125690u;
    { uint32_t bits = FAST_READ32(0x3DAB34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125694: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x125694u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125698: 0x0  nop
    ctx->pc = 0x125698u;
    // NOP
    // 0x12569c: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x12569cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1256a0: 0x0  nop
    ctx->pc = 0x1256a0u;
    // NOP
    // 0x1256a4: 0x0  nop
    ctx->pc = 0x1256a4u;
    // NOP
    // 0x1256a8: 0xc0474a0  jal         func_11D280
    ctx->pc = 0x1256A8u;
    SET_GPR_U32(ctx, 31, 0x1256B0u);
    ctx->pc = 0x11D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D280u, 0x1256A8u, 0x1256B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1256B0u;
label_1256b0:
    // 0x1256b0: 0x3c0343a0  lui         $v1, 0x43A0
    ctx->pc = 0x1256b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17312 << 16));
    // 0x1256b4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1256b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1256b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1256b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1256bc: 0x0  nop
    ctx->pc = 0x1256bcu;
    // NOP
    // 0x1256c0: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x1256c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1256c4: 0x0  nop
    ctx->pc = 0x1256c4u;
    // NOP
    // 0x1256c8: 0x0  nop
    ctx->pc = 0x1256c8u;
    // NOP
    // 0x1256cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1256CCu;
    {
        const bool branch_taken_0x1256cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1256D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256CCu;
        // 0x1256d0: 0xe457ab30  swc1        $f23, -0x54D0($v0) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945584), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256cc) {
            ctx->pc = 0x125714u;
            goto label_125714;
        }
    }
    ctx->pc = 0x1256D4u;
label_1256d4:
    // 0x1256d4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1256d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1256d8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1256d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1256dc: 0xc440ab38  lwc1        $f0, -0x54C8($v0)
    ctx->pc = 0x1256dcu;
    { uint32_t bits = FAST_READ32(0x3DAB38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1256e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1256e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1256e4: 0x0  nop
    ctx->pc = 0x1256e4u;
    // NOP
    // 0x1256e8: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1256e8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1256ec: 0x0  nop
    ctx->pc = 0x1256ecu;
    // NOP
    // 0x1256f0: 0x0  nop
    ctx->pc = 0x1256f0u;
    // NOP
    // 0x1256f4: 0xc0474a0  jal         func_11D280
    ctx->pc = 0x1256F4u;
    SET_GPR_U32(ctx, 31, 0x1256FCu);
    ctx->pc = 0x11D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D280u, 0x1256F4u, 0x1256FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1256FCu;
label_1256fc:
    // 0x1256fc: 0x3c034370  lui         $v1, 0x4370
    ctx->pc = 0x1256fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17264 << 16));
    // 0x125700: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125704: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x125704u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125708: 0x0  nop
    ctx->pc = 0x125708u;
    // NOP
    // 0x12570c: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x12570cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x125710: 0xe457ab30  swc1        $f23, -0x54D0($v0)
    ctx->pc = 0x125710u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAB30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB30u, _value); } while (0); }
label_125714:
    // 0x125714: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x125714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x125718: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12571c: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x12571cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x125720: 0x2484abf0  addiu       $a0, $a0, -0x5410
    ctx->pc = 0x125720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945776));
    // 0x125724: 0x44952000  mtc1        $s5, $f4
    ctx->pc = 0x125724u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x125728: 0x3c0243f0  lui         $v0, 0x43F0
    ctx->pc = 0x125728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17392 << 16));
    // 0x12572c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x12572cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x125730: 0x44941800  mtc1        $s4, $f3
    ctx->pc = 0x125730u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x125734: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x125734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x125738: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x125738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x12573c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x12573cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x125740: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x125740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x125744: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x125744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125748: 0x0  nop
    ctx->pc = 0x125748u;
    // NOP
    // 0x12574c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x12574cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x125750: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125754: 0x46022583  div.s       $f22, $f4, $f2
    ctx->pc = 0x125754u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x125758: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x125758u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x12575c: 0x4604a882  mul.s       $f2, $f21, $f4
    ctx->pc = 0x12575cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[4]);
    // 0x125760: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x125760u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x125764: 0xe7b80000  swc1        $f24, 0x0($sp)
    ctx->pc = 0x125764u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x125768: 0xc441ab54  lwc1        $f1, -0x54AC($v0)
    ctx->pc = 0x125768u;
    { uint32_t bits = FAST_READ32(0x3DAB54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12576c: 0x4602b682  mul.s       $f26, $f22, $f2
    ctx->pc = 0x12576cu;
    ctx->f[26] = FPU_MUL_S(ctx->f[22], ctx->f[2]);
    // 0x125770: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125774: 0xc440ab58  lwc1        $f0, -0x54A8($v0)
    ctx->pc = 0x125774u;
    { uint32_t bits = FAST_READ32(0x3DAB58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125778: 0x46012bc0  add.s       $f15, $f5, $f1
    ctx->pc = 0x125778u;
    ctx->f[15] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x12577c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x12577cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125780: 0x0  nop
    ctx->pc = 0x125780u;
    // NOP
    // 0x125784: 0x46002c00  add.s       $f16, $f5, $f0
    ctx->pc = 0x125784u;
    ctx->f[16] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x125788: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x125788u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12578c: 0x0  nop
    ctx->pc = 0x12578cu;
    // NOP
    // 0x125790: 0x46800c60  cvt.s.w     $f17, $f1
    ctx->pc = 0x125790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[17] = FPU_CVT_S_W(tmp); }
    // 0x125794: 0x468004a0  cvt.s.w     $f18, $f0
    ctx->pc = 0x125794u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[18] = FPU_CVT_S_W(tmp); }
    // 0x125798: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x125798u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x12579c: 0x4600ccc6  mov.s       $f19, $f25
    ctx->pc = 0x12579cu;
    ctx->f[19] = FPU_MOV_S(ctx->f[25]);
    // 0x1257a0: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x1257a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x1257a4: 0xc0410e6  jal         func_104398
    ctx->pc = 0x1257A4u;
    SET_GPR_U32(ctx, 31, 0x1257ACu);
    ctx->pc = 0x1257A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1257A4u;
    // 0x1257a8: 0x4600d386  mov.s       $f14, $f26 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x104398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104398u, 0x1257A4u, 0x1257ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257ACu;
label_1257ac:
    // 0x1257ac: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1257acu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1257b0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1257b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1257b4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1257b4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1257b8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1257b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1257bc: 0xe7b80000  swc1        $f24, 0x0($sp)
    ctx->pc = 0x1257bcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1257c0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1257c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1257c4: 0x46800c60  cvt.s.w     $f17, $f1
    ctx->pc = 0x1257c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[17] = FPU_CVT_S_W(tmp); }
    // 0x1257c8: 0x2484ac30  addiu       $a0, $a0, -0x53D0
    ctx->pc = 0x1257c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945840));
    // 0x1257cc: 0x468004a0  cvt.s.w     $f18, $f0
    ctx->pc = 0x1257ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[18] = FPU_CVT_S_W(tmp); }
    // 0x1257d0: 0xc46fab54  lwc1        $f15, -0x54AC($v1)
    ctx->pc = 0x1257d0u;
    { uint32_t bits = FAST_READ32(0x3DAB54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1257d4: 0xc450ab58  lwc1        $f16, -0x54A8($v0)
    ctx->pc = 0x1257d4u;
    { uint32_t bits = FAST_READ32(0x3DAB58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1257d8: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x1257d8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x1257dc: 0x4600d386  mov.s       $f14, $f26
    ctx->pc = 0x1257dcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[26]);
    // 0x1257e0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1257e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1257e4: 0xc0410e6  jal         func_104398
    ctx->pc = 0x1257E4u;
    SET_GPR_U32(ctx, 31, 0x1257ECu);
    ctx->pc = 0x1257E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1257E4u;
    // 0x1257e8: 0x4600ccc6  mov.s       $f19, $f25 (Delay Slot)
    ctx->f[19] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x104398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104398u, 0x1257E4u, 0x1257ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257ECu;
label_1257ec:
    // 0x1257ec: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1257ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1257f0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1257f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1257f4: 0x78698250  lq          $t1, -0x7DB0($v1)
    ctx->pc = 0x1257f4u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358250u));
    // 0x1257f8: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1257f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1257fc: 0x78488260  lq          $t0, -0x7DA0($v0)
    ctx->pc = 0x1257fcu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358260u));
    // 0x125800: 0x2484abf0  addiu       $a0, $a0, -0x5410
    ctx->pc = 0x125800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945776));
    // 0x125804: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x125804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x125808: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x125808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12580c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x12580cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x125810: 0x7fa90120  sq          $t1, 0x120($sp)
    ctx->pc = 0x125810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 9));
    // 0x125814: 0x78678270  lq          $a3, -0x7D90($v1)
    ctx->pc = 0x125814u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358270u));
    // 0x125818: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x125818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12581c: 0x7fa80130  sq          $t0, 0x130($sp)
    ctx->pc = 0x12581cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 8));
    // 0x125820: 0x7fa900a0  sq          $t1, 0xA0($sp)
    ctx->pc = 0x125820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 9));
    // 0x125824: 0x7fa800b0  sq          $t0, 0xB0($sp)
    ctx->pc = 0x125824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 8));
    // 0x125828: 0x7fa900e0  sq          $t1, 0xE0($sp)
    ctx->pc = 0x125828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 9));
    // 0x12582c: 0x7fa800f0  sq          $t0, 0xF0($sp)
    ctx->pc = 0x12582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 8));
    // 0x125830: 0x78438280  lq          $v1, -0x7D80($v0)
    ctx->pc = 0x125830u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x358280u));
    // 0x125834: 0x7fa70140  sq          $a3, 0x140($sp)
    ctx->pc = 0x125834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 7));
    // 0x125838: 0x7fa700c0  sq          $a3, 0xC0($sp)
    ctx->pc = 0x125838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 7));
    // 0x12583c: 0x7fa70100  sq          $a3, 0x100($sp)
    ctx->pc = 0x12583cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 7));
    // 0x125840: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x125840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x125844: 0x7fa300d0  sq          $v1, 0xD0($sp)
    ctx->pc = 0x125844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
    // 0x125848: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x125848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x12584c: 0x7fa30110  sq          $v1, 0x110($sp)
    ctx->pc = 0x12584cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 3));
    // 0x125850: 0x7fa30150  sq          $v1, 0x150($sp)
    ctx->pc = 0x125850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 3));
    // 0x125854: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125858: 0xc442ab20  lwc1        $f2, -0x54E0($v0)
    ctx->pc = 0x125858u;
    { uint32_t bits = FAST_READ32(0x3DAB20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12585c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12585cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125860: 0xc441ab24  lwc1        $f1, -0x54DC($v0)
    ctx->pc = 0x125860u;
    { uint32_t bits = FAST_READ32(0x3DAB24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125864: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x125864u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x125868: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12586c: 0xc440ab28  lwc1        $f0, -0x54D8($v0)
    ctx->pc = 0x12586cu;
    { uint32_t bits = FAST_READ32(0x3DAB28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125870: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x125870u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x125874: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x125874u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x125878: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x125878u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x12587c: 0x0  nop
    ctx->pc = 0x12587cu;
    // NOP
    // 0x125880: 0xe7a10134  swc1        $f1, 0x134($sp)
    ctx->pc = 0x125880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x125884: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x125884u;
    SET_GPR_U32(ctx, 31, 0x12588Cu);
    ctx->pc = 0x125888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125884u;
    // 0x125888: 0xe7a00148  swc1        $f0, 0x148($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x125884u, 0x12588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12588Cu;
label_12588c:
    // 0x12588c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12588cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125890: 0x8042ae43  lb          $v0, -0x51BD($v0)
    ctx->pc = 0x125890u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3DAE43u));
    // 0x125894: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x125894u;
    {
        const bool branch_taken_0x125894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125894) {
            ctx->pc = 0x1258ECu;
            goto label_1258ec;
        }
    }
    ctx->pc = 0x12589Cu;
    // 0x12589c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12589cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1258a0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1258a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1258a4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1258a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1258a8: 0x2463ac70  addiu       $v1, $v1, -0x5390
    ctx->pc = 0x1258a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945904));
    // 0x1258ac: 0x2442ae30  addiu       $v0, $v0, -0x51D0
    ctx->pc = 0x1258acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946352));
    // 0x1258b0: 0x2484acb0  addiu       $a0, $a0, -0x5350
    ctx->pc = 0x1258b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945968));
    // 0x1258b4: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x1258b4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x3DAE30u));
    // 0x1258b8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1258b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAC70u));
    // 0x1258bc: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1258bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAC80u));
    // 0x1258c0: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1258c0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAC90u));
    // 0x1258c4: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1258c4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DACA0u));
    // 0x1258c8: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x1258c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1258cc: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x1258ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1258d0: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x1258d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1258d4: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x1258d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1258d8: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1258d8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1258dc: 0xf8850010  sqc2        $vf5, 0x10($a0)
    ctx->pc = 0x1258dcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1258e0: 0xf8860020  sqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1258e0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1258e4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1258E4u;
    {
        const bool branch_taken_0x1258e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1258E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1258E4u;
        // 0x1258e8: 0xf8870030  sqc2        $vf7, 0x30($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1258e4) {
            ctx->pc = 0x125994u;
            goto label_125994;
        }
    }
    ctx->pc = 0x1258ECu;
label_1258ec:
    // 0x1258ec: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1258ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1258f0: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1258f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1258f4: 0x24c6ac70  addiu       $a2, $a2, -0x5390
    ctx->pc = 0x1258f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945904));
    // 0x1258f8: 0x24a5acb0  addiu       $a1, $a1, -0x5350
    ctx->pc = 0x1258f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945968));
    // 0x1258fc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1258fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_125900:
    // 0x125900: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x125900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x125904: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x125904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x125908: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x125908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x12590c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x12590cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x125910: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x125910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x125914: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x125914u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x125918: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x125918u;
    {
        const bool branch_taken_0x125918 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x12591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125918u;
        // 0x12591c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125918) {
            ctx->pc = 0x125900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125900;
        }
    }
    ctx->pc = 0x125920u;
    // 0x125920: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x125920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x125924: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x125924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x125928: 0x24c6ac70  addiu       $a2, $a2, -0x5390
    ctx->pc = 0x125928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945904));
    // 0x12592c: 0x24a5acb0  addiu       $a1, $a1, -0x5350
    ctx->pc = 0x12592cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945968));
    // 0x125930: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x125930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_125934:
    // 0x125934: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x125934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x125938: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x125938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x12593c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x12593cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x125940: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x125940u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x125944: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x125944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x125948: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x125948u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x12594c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12594Cu;
    {
        const bool branch_taken_0x12594c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x125950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12594Cu;
        // 0x125950: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12594c) {
            ctx->pc = 0x125934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125934;
        }
    }
    ctx->pc = 0x125954u;
    // 0x125954: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125958: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12595c: 0x7869ac70  lq          $t1, -0x5390($v1)
    ctx->pc = 0x12595cu;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x3DAC70u));
    // 0x125960: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x125960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x125964: 0x7848ac80  lq          $t0, -0x5380($v0)
    ctx->pc = 0x125964u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x3DAC80u));
    // 0x125968: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12596c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12596cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125970: 0x7ca9acb0  sq          $t1, -0x5350($a1)
    ctx->pc = 0x125970u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DACB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DACB0u, _value); } while (0);
    // 0x125974: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125978: 0x7867ac90  lq          $a3, -0x5370($v1)
    ctx->pc = 0x125978u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x3DAC90u));
    // 0x12597c: 0x7846aca0  lq          $a2, -0x5360($v0)
    ctx->pc = 0x12597cu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x3DACA0u));
    // 0x125980: 0x7c88acc0  sq          $t0, -0x5340($a0)
    ctx->pc = 0x125980u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DACC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DACC0u, _value); } while (0);
    // 0x125984: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125988: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12598c: 0x7c67acd0  sq          $a3, -0x5330($v1)
    ctx->pc = 0x12598cu;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DACD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DACD0u, _value); } while (0);
    // 0x125990: 0x7c46ace0  sq          $a2, -0x5320($v0)
    ctx->pc = 0x125990u;
    do { __m128i _value = (GPR_VEC(ctx, 6)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DACE0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DACE0u, _value); } while (0);
label_125994:
    // 0x125994: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x125998: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x125998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12599c: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x12599cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1259a0: 0x2484acf0  addiu       $a0, $a0, -0x5310
    ctx->pc = 0x1259a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946032));
    // 0x1259a4: 0x24a5abf0  addiu       $a1, $a1, -0x5410
    ctx->pc = 0x1259a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945776));
    // 0x1259a8: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1259A8u;
    SET_GPR_U32(ctx, 31, 0x1259B0u);
    ctx->pc = 0x1259ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259A8u;
    // 0x1259ac: 0x24c6acb0  addiu       $a2, $a2, -0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1259A8u, 0x1259B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259B0u;
label_1259b0:
    // 0x1259b0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1259b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1259b4: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1259b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1259b8: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1259b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1259bc: 0x2484ad30  addiu       $a0, $a0, -0x52D0
    ctx->pc = 0x1259bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946096));
    // 0x1259c0: 0x24a5ac30  addiu       $a1, $a1, -0x53D0
    ctx->pc = 0x1259c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
    // 0x1259c4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1259C4u;
    SET_GPR_U32(ctx, 31, 0x1259CCu);
    ctx->pc = 0x1259C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259C4u;
    // 0x1259c8: 0x24c6acb0  addiu       $a2, $a2, -0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1259C4u, 0x1259CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259CCu;
label_1259cc:
    // 0x1259cc: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1259ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1259d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1259d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1259d4: 0x2484ad70  addiu       $a0, $a0, -0x5290
    ctx->pc = 0x1259d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946160));
    // 0x1259d8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1259D8u;
    SET_GPR_U32(ctx, 31, 0x1259E0u);
    ctx->pc = 0x1259DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259D8u;
    // 0x1259dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1259D8u, 0x1259E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259E0u;
label_1259e0:
    // 0x1259e0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1259e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1259e4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1259e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1259e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1259e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1259ec: 0x3c0ac000  lui         $t2, 0xC000
    ctx->pc = 0x1259ecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)49152 << 16));
    // 0x1259f0: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x1259f0u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1259f4: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x1259f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x1259f8: 0x46170942  mul.s       $f5, $f1, $f23
    ctx->pc = 0x1259f8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x1259fc: 0x3c053fbe  lui         $a1, 0x3FBE
    ctx->pc = 0x1259fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16318 << 16));
    // 0x125a00: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125a04: 0x3c09003e  lui         $t1, 0x3E
    ctx->pc = 0x125a04u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)62 << 16));
    // 0x125a08: 0xac45ad9c  sw          $a1, -0x5264($v0)
    ctx->pc = 0x125a08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DAD9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAD9Cu, _value); } while (0);
    // 0x125a0c: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x125a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x125a10: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125a14: 0x2484adb0  addiu       $a0, $a0, -0x5250
    ctx->pc = 0x125a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946224));
    // 0x125a18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x125a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125a1c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x125a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x125a20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x125a20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x125a24: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x125a24u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125a28: 0x44901800  mtc1        $s0, $f3
    ctx->pc = 0x125a28u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x125a2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x125a2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x125a30: 0x4600a882  mul.s       $f2, $f21, $f0
    ctx->pc = 0x125a30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x125a34: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x125a34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x125a38: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x125a38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x125a3c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x125a3cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x125a40: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x125a40u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x125a44: 0x46012843  div.s       $f1, $f5, $f1
    ctx->pc = 0x125a44u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[5], ctx->f[1]); }
    // 0x125a48: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x125a48u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125a4c: 0x44912000  mtc1        $s1, $f4
    ctx->pc = 0x125a4cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x125a50: 0x46180002  mul.s       $f0, $f0, $f24
    ctx->pc = 0x125a50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x125a54: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x125a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x125a58: 0xe501ad84  swc1        $f1, -0x527C($t0)
    ctx->pc = 0x125a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAD84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAD84u, _value); } while (0); }
    // 0x125a5c: 0x46042903  div.s       $f4, $f5, $f4
    ctx->pc = 0x125a5cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x125a60: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x125a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x125a64: 0x4619c081  sub.s       $f2, $f24, $f25
    ctx->pc = 0x125a64u;
    ctx->f[2] = FPU_SUB_S(ctx->f[24], ctx->f[25]);
    // 0x125a68: 0x4619c040  add.s       $f1, $f24, $f25
    ctx->pc = 0x125a68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[25]);
    // 0x125a6c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x125a6cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x125a70: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x125a70u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x125a74: 0xe524ad70  swc1        $f4, -0x5290($t1)
    ctx->pc = 0x125a74u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAD70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAD70u, _value); } while (0); }
    // 0x125a78: 0xe4e1ad98  swc1        $f1, -0x5268($a3)
    ctx->pc = 0x125a78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAD98u, _value); } while (0); }
    // 0x125a7c: 0x0  nop
    ctx->pc = 0x125a7cu;
    // NOP
    // 0x125a80: 0x0  nop
    ctx->pc = 0x125a80u;
    // NOP
    // 0x125a84: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x125A84u;
    SET_GPR_U32(ctx, 31, 0x125A8Cu);
    ctx->pc = 0x125A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A84u;
    // 0x125a88: 0xe460ada8  swc1        $f0, -0x5258($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294946216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x125A84u, 0x125A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A8Cu;
label_125a8c:
    // 0x125a8c: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x125a8cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125a90: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x125a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x125a94: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x125a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x125a98: 0x3c0d4500  lui         $t5, 0x4500
    ctx->pc = 0x125a98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17664 << 16));
    // 0x125a9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x125a9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x125aa0: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x125aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x125aa4: 0x3c0c003e  lui         $t4, 0x3E
    ctx->pc = 0x125aa4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)62 << 16));
    // 0x125aa8: 0x2727823  subu        $t7, $s3, $s2
    ctx->pc = 0x125aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x125aac: 0x3c0a003e  lui         $t2, 0x3E
    ctx->pc = 0x125aacu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)62 << 16));
    // 0x125ab0: 0x2727021  addu        $t6, $s3, $s2
    ctx->pc = 0x125ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x125ab4: 0x3c0b003e  lui         $t3, 0x3E
    ctx->pc = 0x125ab4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)62 << 16));
    // 0x125ab8: 0x3c09003e  lui         $t1, 0x3E
    ctx->pc = 0x125ab8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)62 << 16));
    // 0x125abc: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x125abcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x125ac0: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x125ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x125ac4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x125ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x125ac8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x125ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x125acc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x125accu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x125ad0: 0xac44adec  sw          $a0, -0x5214($v0)
    ctx->pc = 0x125ad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DADECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DADECu, _value); } while (0);
    // 0x125ad4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x125ad8: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x125ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x125adc: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125ae0: 0x2484adf0  addiu       $a0, $a0, -0x5210
    ctx->pc = 0x125ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946288));
    // 0x125ae4: 0x24a5ac70  addiu       $a1, $a1, -0x5390
    ctx->pc = 0x125ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945904));
    // 0x125ae8: 0xe580adb0  swc1        $f0, -0x5250($t4)
    ctx->pc = 0x125ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 4294946224), bits); }
    // 0x125aec: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x125aecu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125af0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x125af0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125af4: 0x0  nop
    ctx->pc = 0x125af4u;
    // NOP
    // 0x125af8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x125af8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x125afc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x125afcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x125b00: 0xe540add8  swc1        $f0, -0x5228($t2)
    ctx->pc = 0x125b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DADD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DADD8u, _value); } while (0); }
    // 0x125b04: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x125b04u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125b08: 0x0  nop
    ctx->pc = 0x125b08u;
    // NOP
    // 0x125b0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x125b0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x125b10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x125b10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x125b14: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x125b14u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x125b18: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x125b18u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x125b1c: 0xe561adc4  swc1        $f1, -0x523C($t3)
    ctx->pc = 0x125b1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DADC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DADC4u, _value); } while (0); }
    // 0x125b20: 0xe520ade8  swc1        $f0, -0x5218($t1)
    ctx->pc = 0x125b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DADE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DADE8u, _value); } while (0); }
    // 0x125b24: 0xc501ab54  lwc1        $f1, -0x54AC($t0)
    ctx->pc = 0x125b24u;
    { uint32_t bits = FAST_READ32(0x3DAB54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125b28: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x125b28u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x125b2c: 0xc4c0ab58  lwc1        $f0, -0x54A8($a2)
    ctx->pc = 0x125b2cu;
    { uint32_t bits = FAST_READ32(0x3DAB58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125b30: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x125b30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x125b34: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x125b34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x125b38: 0xe4e1ade0  swc1        $f1, -0x5220($a3)
    ctx->pc = 0x125b38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DADE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DADE0u, _value); } while (0); }
    // 0x125b3c: 0xc040f34  jal         func_103CD0
    ctx->pc = 0x125B3Cu;
    SET_GPR_U32(ctx, 31, 0x125B44u);
    ctx->pc = 0x125B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B3Cu;
    // 0x125b40: 0xe460ade4  swc1        $f0, -0x521C($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294946276), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CD0u, 0x125B3Cu, 0x125B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B44u;
label_125b44:
    // 0x125b44: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x125b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x125b48: 0xc7ba0028  lwc1        $f26, 0x28($sp)
    ctx->pc = 0x125b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x125b4c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x125b4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x125b50: 0xc7b90024  lwc1        $f25, 0x24($sp)
    ctx->pc = 0x125b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x125b54: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x125b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x125b58: 0xc7b80020  lwc1        $f24, 0x20($sp)
    ctx->pc = 0x125b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x125b5c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x125b5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x125b60: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x125b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x125b64: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x125b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x125b68: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x125b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x125b6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x125b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x125b70: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x125b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x125b74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x125b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125b78: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x125b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x125b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x125B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125B7Cu;
        // 0x125b80: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125B84u;
    // 0x125b84: 0x0  nop
    ctx->pc = 0x125b84u;
    // NOP
    // 0x125b88: 0x0  nop
    ctx->pc = 0x125b88u;
    // NOP
    // 0x125b8c: 0x0  nop
    ctx->pc = 0x125b8cu;
    // NOP
    ctx->pc = 0x125b90u;
}
