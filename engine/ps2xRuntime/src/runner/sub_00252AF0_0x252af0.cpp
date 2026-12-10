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

// Function: sub_00252AF0
// Address: 0x252af0 - 0x253350
void sub_00252AF0_0x252af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252AF0_0x252af0");
#endif

    switch (ctx->pc) {
        case 0x252bb4u: goto label_252bb4;
        case 0x252bc4u: goto label_252bc4;
        case 0x252bd0u: goto label_252bd0;
        case 0x252c98u: goto label_252c98;
        case 0x252ca0u: goto label_252ca0;
        case 0x252cb8u: goto label_252cb8;
        case 0x252cc4u: goto label_252cc4;
        case 0x252cd0u: goto label_252cd0;
        case 0x252cd8u: goto label_252cd8;
        case 0x252cf0u: goto label_252cf0;
        case 0x252cfcu: goto label_252cfc;
        case 0x252d04u: goto label_252d04;
        case 0x252d1cu: goto label_252d1c;
        case 0x252d28u: goto label_252d28;
        case 0x252d34u: goto label_252d34;
        case 0x252d44u: goto label_252d44;
        case 0x252d54u: goto label_252d54;
        case 0x252d80u: goto label_252d80;
        case 0x252d88u: goto label_252d88;
        case 0x252d94u: goto label_252d94;
        case 0x252db0u: goto label_252db0;
        case 0x252decu: goto label_252dec;
        case 0x252e0cu: goto label_252e0c;
        case 0x252e1cu: goto label_252e1c;
        case 0x252e2cu: goto label_252e2c;
        case 0x252e58u: goto label_252e58;
        case 0x252e60u: goto label_252e60;
        case 0x252e6cu: goto label_252e6c;
        case 0x252e88u: goto label_252e88;
        case 0x252ec4u: goto label_252ec4;
        case 0x252ee4u: goto label_252ee4;
        case 0x252eecu: goto label_252eec;
        case 0x252f04u: goto label_252f04;
        case 0x252f10u: goto label_252f10;
        case 0x252f1cu: goto label_252f1c;
        case 0x252f28u: goto label_252f28;
        case 0x252f58u: goto label_252f58;
        case 0x252f70u: goto label_252f70;
        case 0x252f8cu: goto label_252f8c;
        case 0x252fa4u: goto label_252fa4;
        case 0x252fb0u: goto label_252fb0;
        case 0x252fdcu: goto label_252fdc;
        case 0x252fecu: goto label_252fec;
        case 0x25300cu: goto label_25300c;
        case 0x253010u: goto label_253010;
        case 0x25301cu: goto label_25301c;
        case 0x253048u: goto label_253048;
        case 0x253058u: goto label_253058;
        case 0x253078u: goto label_253078;
        case 0x253084u: goto label_253084;
        case 0x253090u: goto label_253090;
        case 0x2530a4u: goto label_2530a4;
        case 0x2530b4u: goto label_2530b4;
        case 0x2530ccu: goto label_2530cc;
        case 0x2530e4u: goto label_2530e4;
        case 0x2530ecu: goto label_2530ec;
        case 0x2530f4u: goto label_2530f4;
        case 0x25310cu: goto label_25310c;
        case 0x253118u: goto label_253118;
        case 0x253124u: goto label_253124;
        case 0x253134u: goto label_253134;
        case 0x253144u: goto label_253144;
        case 0x253170u: goto label_253170;
        case 0x253178u: goto label_253178;
        case 0x253184u: goto label_253184;
        case 0x2531a0u: goto label_2531a0;
        case 0x2531dcu: goto label_2531dc;
        case 0x2531fcu: goto label_2531fc;
        case 0x25320cu: goto label_25320c;
        case 0x25321cu: goto label_25321c;
        case 0x253248u: goto label_253248;
        case 0x253250u: goto label_253250;
        case 0x25325cu: goto label_25325c;
        case 0x253278u: goto label_253278;
        case 0x2532b4u: goto label_2532b4;
        case 0x2532d4u: goto label_2532d4;
        case 0x2532dcu: goto label_2532dc;
        case 0x2532f4u: goto label_2532f4;
        case 0x2532fcu: goto label_2532fc;
        case 0x253304u: goto label_253304;
        case 0x253310u: goto label_253310;
        case 0x253318u: goto label_253318;
        default: break;
    }

    ctx->pc = 0x252af0u;

    // 0x252af0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x252af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x252af4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x252af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x252af8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x252af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x252afc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x252afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x252b00: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x252b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x252b04: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x252b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x252b08: 0x27b701be  addiu       $s7, $sp, 0x1BE
    ctx->pc = 0x252b08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 446));
    // 0x252b0c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x252b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x252b10: 0x27b60194  addiu       $s6, $sp, 0x194
    ctx->pc = 0x252b10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x252b14: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x252b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x252b18: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x252b18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252b1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x252b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x252b20: 0x3c140057  lui         $s4, 0x57
    ctx->pc = 0x252b20u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)87 << 16));
    // 0x252b24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x252b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x252b28: 0x27b30160  addiu       $s3, $sp, 0x160
    ctx->pc = 0x252b28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x252b2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x252b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x252b30: 0x2694c9e0  addiu       $s4, $s4, -0x3620
    ctx->pc = 0x252b30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294953440));
    // 0x252b34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x252b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x252b38: 0x27b20198  addiu       $s2, $sp, 0x198
    ctx->pc = 0x252b38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x252b3c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x252b3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x252b40: 0x27b1019c  addiu       $s1, $sp, 0x19C
    ctx->pc = 0x252b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x252b44: 0xc442d8a4  lwc1        $f2, -0x275C($v0)
    ctx->pc = 0x252b44u;
    { uint32_t bits = FAST_READ32(0x38D8A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x252b48: 0xc463d8a0  lwc1        $f3, -0x2760($v1)
    ctx->pc = 0x252b48u;
    { uint32_t bits = FAST_READ32(0x38D8A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x252b4c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x252b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x252b50: 0xc441d8ac  lwc1        $f1, -0x2754($v0)
    ctx->pc = 0x252b50u;
    { uint32_t bits = FAST_READ32(0x38D8ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252b54: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x252b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x252b58: 0xc465d8a8  lwc1        $f5, -0x2758($v1)
    ctx->pc = 0x252b58u;
    { uint32_t bits = FAST_READ32(0x38D8A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x252b5c: 0xe7a20164  swc1        $f2, 0x164($sp)
    ctx->pc = 0x252b5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x252b60: 0xe7a30160  swc1        $f3, 0x160($sp)
    ctx->pc = 0x252b60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x252b64: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x252b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x252b68: 0xc440d8b4  lwc1        $f0, -0x274C($v0)
    ctx->pc = 0x252b68u;
    { uint32_t bits = FAST_READ32(0x38D8B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252b6c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x252b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x252b70: 0xc464d8b0  lwc1        $f4, -0x2750($v1)
    ctx->pc = 0x252b70u;
    { uint32_t bits = FAST_READ32(0x38D8B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x252b74: 0xe7a1016c  swc1        $f1, 0x16C($sp)
    ctx->pc = 0x252b74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x252b78: 0xe7a50168  swc1        $f5, 0x168($sp)
    ctx->pc = 0x252b78u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x252b7c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x252b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x252b80: 0xc442d8bc  lwc1        $f2, -0x2744($v0)
    ctx->pc = 0x252b80u;
    { uint32_t bits = FAST_READ32(0x38D8BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x252b84: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x252b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x252b88: 0xc463d8b8  lwc1        $f3, -0x2748($v1)
    ctx->pc = 0x252b88u;
    { uint32_t bits = FAST_READ32(0x38D8B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x252b8c: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x252b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x252b90: 0xe7a40170  swc1        $f4, 0x170($sp)
    ctx->pc = 0x252b90u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x252b94: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x252b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x252b98: 0xc441d8c0  lwc1        $f1, -0x2740($v0)
    ctx->pc = 0x252b98u;
    { uint32_t bits = FAST_READ32(0x38D8C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252b9c: 0xe7a30178  swc1        $f3, 0x178($sp)
    ctx->pc = 0x252b9cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x252ba0: 0xe7a2017c  swc1        $f2, 0x17C($sp)
    ctx->pc = 0x252ba0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x252ba4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x252ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x252ba8: 0xc440d8c4  lwc1        $f0, -0x273C($v0)
    ctx->pc = 0x252ba8u;
    { uint32_t bits = FAST_READ32(0x38D8C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252bac: 0xe7a10180  swc1        $f1, 0x180($sp)
    ctx->pc = 0x252bacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x252bb0: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x252bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
label_252bb4:
    // 0x252bb4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x252bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x252bb8: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x252bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x252bbc: 0xc095648  jal         func_255920
    ctx->pc = 0x252BBCu;
    SET_GPR_U32(ctx, 31, 0x252BC4u);
    ctx->pc = 0x252BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BBCu;
    // 0x252bc0: 0x2690001c  addiu       $s0, $s4, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255920u, 0x252BBCu, 0x252BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BC4u;
label_252bc4:
    // 0x252bc4: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x252bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x252bc8: 0xc095170  jal         func_2545C0
    ctx->pc = 0x252BC8u;
    SET_GPR_U32(ctx, 31, 0x252BD0u);
    ctx->pc = 0x252BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252BC8u;
    // 0x252bcc: 0x27a501bc  addiu       $a1, $sp, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x252BC8u, 0x252BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252BD0u;
label_252bd0:
    // 0x252bd0: 0x87a501bc  lh          $a1, 0x1BC($sp)
    ctx->pc = 0x252bd0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x252bd4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x252bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x252bd8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x252bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x252bdc: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x252bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x252be0: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x252be0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x252be4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x252be4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x252be8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x252be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252bec: 0x86e40000  lh          $a0, 0x0($s7)
    ctx->pc = 0x252becu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x252bf0: 0xc7a30190  lwc1        $f3, 0x190($sp)
    ctx->pc = 0x252bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x252bf4: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x252bf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x252bf8: 0xc6c20000  lwc1        $f2, 0x0($s6)
    ctx->pc = 0x252bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x252bfc: 0x2694003c  addiu       $s4, $s4, 0x3C
    ctx->pc = 0x252bfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    // 0x252c00: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x252c00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x252c04: 0x46052103  div.s       $f4, $f4, $f5
    ctx->pc = 0x252c04u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[5]); }
    // 0x252c08: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x252c08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x252c0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x252c0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x252c10: 0x46050843  div.s       $f1, $f1, $f5
    ctx->pc = 0x252c10u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[5]); }
    // 0x252c14: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x252c14u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x252c18: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x252c18u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x252c1c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x252c1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x252c20: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x252c20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x252c24: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x252c24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x252c28: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x252c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x252c2c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x252c2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x252c30: 0x0  nop
    ctx->pc = 0x252c30u;
    // NOP
    // 0x252c34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x252c34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x252c38: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x252c38u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x252c3c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x252c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x252c40: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x252c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252c44: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x252c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252c48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x252c48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x252c4c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x252c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x252c50: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x252c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252c54: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x252c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252c58: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x252c58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x252c5c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x252c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x252c60: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x252c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252c64: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x252c64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x252c68: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x252c68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x252c6c: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x252c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252c70: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x252c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x252c74: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x252c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x252c78: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x252c78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x252c7c: 0xa600002e  sh          $zero, 0x2E($s0)
    ctx->pc = 0x252c7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x252c80: 0xa6050030  sh          $a1, 0x30($s0)
    ctx->pc = 0x252c80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x252c84: 0xa6040032  sh          $a0, 0x32($s0)
    ctx->pc = 0x252c84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x252c88: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x252C88u;
    {
        const bool branch_taken_0x252c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C88u;
        // 0x252c8c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252c88) {
            ctx->pc = 0x252BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252bb4;
        }
    }
    ctx->pc = 0x252C90u;
    // 0x252c90: 0xc095464  jal         func_255190
    ctx->pc = 0x252C90u;
    SET_GPR_U32(ctx, 31, 0x252C98u);
    ctx->pc = 0x255190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255190u, 0x252C90u, 0x252C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C98u;
label_252c98:
    // 0x252c98: 0xc077140  jal         func_1DC500
    ctx->pc = 0x252C98u;
    SET_GPR_U32(ctx, 31, 0x252CA0u);
    ctx->pc = 0x252C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C98u;
    // 0x252c9c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x252C98u, 0x252CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CA0u;
label_252ca0:
    // 0x252ca0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x252ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ca8: 0xac62c9e0  sw          $v0, -0x3620($v1)
    ctx->pc = 0x252ca8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9E0u, _value); } while (0);
    // 0x252cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cb0: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x252CB0u;
    SET_GPR_U32(ctx, 31, 0x252CB8u);
    ctx->pc = 0x252CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CB0u;
    // 0x252cb4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x252CB0u, 0x252CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CB8u;
label_252cb8:
    // 0x252cb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cbc: 0xc0770cc  jal         func_1DC330
    ctx->pc = 0x252CBCu;
    SET_GPR_U32(ctx, 31, 0x252CC4u);
    ctx->pc = 0x252CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CBCu;
    // 0x252cc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC330u, 0x252CBCu, 0x252CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CC4u;
label_252cc4:
    // 0x252cc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cc8: 0xc095648  jal         func_255920
    ctx->pc = 0x252CC8u;
    SET_GPR_U32(ctx, 31, 0x252CD0u);
    ctx->pc = 0x252CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CC8u;
    // 0x252ccc: 0x27a501a0  addiu       $a1, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255920u, 0x252CC8u, 0x252CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CD0u;
label_252cd0:
    // 0x252cd0: 0xc077140  jal         func_1DC500
    ctx->pc = 0x252CD0u;
    SET_GPR_U32(ctx, 31, 0x252CD8u);
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x252CD0u, 0x252CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CD8u;
label_252cd8:
    // 0x252cd8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x252cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ce0: 0xac62c9e8  sw          $v0, -0x3618($v1)
    ctx->pc = 0x252ce0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9E8u, _value); } while (0);
    // 0x252ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ce8: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x252CE8u;
    SET_GPR_U32(ctx, 31, 0x252CF0u);
    ctx->pc = 0x252CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CE8u;
    // 0x252cec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x252CE8u, 0x252CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CF0u;
label_252cf0:
    // 0x252cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252cf4: 0xc076fc4  jal         func_1DBF10
    ctx->pc = 0x252CF4u;
    SET_GPR_U32(ctx, 31, 0x252CFCu);
    ctx->pc = 0x252CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252CF4u;
    // 0x252cf8: 0x27a501a0  addiu       $a1, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBF10u, 0x252CF4u, 0x252CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252CFCu;
label_252cfc:
    // 0x252cfc: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x252CFCu;
    SET_GPR_U32(ctx, 31, 0x252D04u);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x252CFCu, 0x252D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D04u;
label_252d04:
    // 0x252d04: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252d08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x252d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d0c: 0xac62c9f0  sw          $v0, -0x3610($v1)
    ctx->pc = 0x252d0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9F0u, _value); } while (0);
    // 0x252d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d14: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x252D14u;
    SET_GPR_U32(ctx, 31, 0x252D1Cu);
    ctx->pc = 0x252D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D14u;
    // 0x252d18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x252D14u, 0x252D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D1Cu;
label_252d1c:
    // 0x252d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d20: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x252D20u;
    SET_GPR_U32(ctx, 31, 0x252D28u);
    ctx->pc = 0x252D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D20u;
    // 0x252d24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x252D20u, 0x252D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D28u;
label_252d28:
    // 0x252d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d2c: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x252D2Cu;
    SET_GPR_U32(ctx, 31, 0x252D34u);
    ctx->pc = 0x252D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D2Cu;
    // 0x252d30: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x252D2Cu, 0x252D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D34u;
label_252d34:
    // 0x252d34: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x252d34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x252d38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d3c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x252D3Cu;
    SET_GPR_U32(ctx, 31, 0x252D44u);
    ctx->pc = 0x252D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D3Cu;
    // 0x252d40: 0x2652ca38  addiu       $s2, $s2, -0x35C8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x252D3Cu, 0x252D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D44u;
label_252d44:
    // 0x252d44: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x252d44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x252d48: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x252d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x252d4c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x252D4Cu;
    {
        const bool branch_taken_0x252d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D4Cu;
        // 0x252d50: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252d4c) {
            ctx->pc = 0x252D70u;
            goto label_252d70;
        }
    }
    ctx->pc = 0x252D54u;
label_252d54:
    // 0x252d54: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x252d54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x252d58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x252d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x252d5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x252d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x252d60: 0x0  nop
    ctx->pc = 0x252d60u;
    // NOP
    // 0x252d64: 0x0  nop
    ctx->pc = 0x252d64u;
    // NOP
    // 0x252d68: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x252D68u;
    {
        const bool branch_taken_0x252d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252d68) {
            ctx->pc = 0x252D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252d54;
        }
    }
    ctx->pc = 0x252D70u;
label_252d70:
    // 0x252d70: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x252d70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x252d74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d78: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x252D78u;
    SET_GPR_U32(ctx, 31, 0x252D80u);
    ctx->pc = 0x252D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D78u;
    // 0x252d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x252D78u, 0x252D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D80u;
label_252d80:
    // 0x252d80: 0xc095188  jal         func_254620
    ctx->pc = 0x252D80u;
    SET_GPR_U32(ctx, 31, 0x252D88u);
    ctx->pc = 0x252D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D80u;
    // 0x252d84: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254620u, 0x252D80u, 0x252D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D88u;
label_252d88:
    // 0x252d88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x252d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d8c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x252D8Cu;
    SET_GPR_U32(ctx, 31, 0x252D94u);
    ctx->pc = 0x252D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D8Cu;
    // 0x252d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x252D8Cu, 0x252D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D94u;
label_252d94:
    // 0x252d94: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x252d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d9c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x252d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252da0: 0x27a50150  addiu       $a1, $sp, 0x150
    ctx->pc = 0x252da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x252da4: 0xe7a10150  swc1        $f1, 0x150($sp)
    ctx->pc = 0x252da4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x252da8: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x252DA8u;
    SET_GPR_U32(ctx, 31, 0x252DB0u);
    ctx->pc = 0x252DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252DA8u;
    // 0x252dac: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x252DA8u, 0x252DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252DB0u;
label_252db0:
    // 0x252db0: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x252db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252db4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x252db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x252db8: 0xc6430020  lwc1        $f3, 0x20($s2)
    ctx->pc = 0x252db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x252dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252dc0: 0xc6420024  lwc1        $f2, 0x24($s2)
    ctx->pc = 0x252dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x252dc4: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x252dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x252dc8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x252dc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x252dcc: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x252dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252dd0: 0xe7a0014c  swc1        $f0, 0x14C($sp)
    ctx->pc = 0x252dd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 332), bits); }
    // 0x252dd4: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x252dd4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x252dd8: 0x46022002  mul.s       $f0, $f4, $f2
    ctx->pc = 0x252dd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x252ddc: 0xe7a10148  swc1        $f1, 0x148($sp)
    ctx->pc = 0x252ddcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x252de0: 0xe7a30140  swc1        $f3, 0x140($sp)
    ctx->pc = 0x252de0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x252de4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x252DE4u;
    SET_GPR_U32(ctx, 31, 0x252DECu);
    ctx->pc = 0x252DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252DE4u;
    // 0x252de8: 0xe7a00144  swc1        $f0, 0x144($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x252DE4u, 0x252DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252DECu;
label_252dec:
    // 0x252dec: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x252decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252df0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252df4: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x252df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x252df8: 0xafa00138  sw          $zero, 0x138($sp)
    ctx->pc = 0x252df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
    // 0x252dfc: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x252dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x252e00: 0xe7a00130  swc1        $f0, 0x130($sp)
    ctx->pc = 0x252e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x252e04: 0xc079628  jal         func_1E58A0
    ctx->pc = 0x252E04u;
    SET_GPR_U32(ctx, 31, 0x252E0Cu);
    ctx->pc = 0x252E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E04u;
    // 0x252e08: 0xe7a00134  swc1        $f0, 0x134($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E58A0u, 0x252E04u, 0x252E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E0Cu;
label_252e0c:
    // 0x252e0c: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x252e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x252e10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252e14: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x252E14u;
    SET_GPR_U32(ctx, 31, 0x252E1Cu);
    ctx->pc = 0x252E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E14u;
    // 0x252e18: 0x2631cab0  addiu       $s1, $s1, -0x3550 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x252E14u, 0x252E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E1Cu;
label_252e1c:
    // 0x252e1c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x252e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x252e20: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x252e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x252e24: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x252E24u;
    {
        const bool branch_taken_0x252e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E24u;
        // 0x252e28: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252e24) {
            ctx->pc = 0x252E48u;
            goto label_252e48;
        }
    }
    ctx->pc = 0x252E2Cu;
label_252e2c:
    // 0x252e2c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x252e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x252e30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x252e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x252e34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x252e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x252e38: 0x0  nop
    ctx->pc = 0x252e38u;
    // NOP
    // 0x252e3c: 0x0  nop
    ctx->pc = 0x252e3cu;
    // NOP
    // 0x252e40: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x252E40u;
    {
        const bool branch_taken_0x252e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252e40) {
            ctx->pc = 0x252E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252e2c;
        }
    }
    ctx->pc = 0x252E48u;
label_252e48:
    // 0x252e48: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x252e48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x252e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252e50: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x252E50u;
    SET_GPR_U32(ctx, 31, 0x252E58u);
    ctx->pc = 0x252E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E50u;
    // 0x252e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x252E50u, 0x252E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E58u;
label_252e58:
    // 0x252e58: 0xc095188  jal         func_254620
    ctx->pc = 0x252E58u;
    SET_GPR_U32(ctx, 31, 0x252E60u);
    ctx->pc = 0x252E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E58u;
    // 0x252e5c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254620u, 0x252E58u, 0x252E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E60u;
label_252e60:
    // 0x252e60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x252e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252e64: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x252E64u;
    SET_GPR_U32(ctx, 31, 0x252E6Cu);
    ctx->pc = 0x252E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E64u;
    // 0x252e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x252E64u, 0x252E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E6Cu;
label_252e6c:
    // 0x252e6c: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x252e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252e74: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x252e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252e78: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x252e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x252e7c: 0xe7a10120  swc1        $f1, 0x120($sp)
    ctx->pc = 0x252e7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x252e80: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x252E80u;
    SET_GPR_U32(ctx, 31, 0x252E88u);
    ctx->pc = 0x252E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E80u;
    // 0x252e84: 0xe7a00124  swc1        $f0, 0x124($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x252E80u, 0x252E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E88u;
label_252e88:
    // 0x252e88: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x252e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252e8c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x252e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x252e90: 0xc6230020  lwc1        $f3, 0x20($s1)
    ctx->pc = 0x252e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x252e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252e98: 0xc6220024  lwc1        $f2, 0x24($s1)
    ctx->pc = 0x252e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x252e9c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x252e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x252ea0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x252ea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x252ea4: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x252ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x252ea8: 0xe7a0011c  swc1        $f0, 0x11C($sp)
    ctx->pc = 0x252ea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x252eac: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x252eacu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x252eb0: 0x46022002  mul.s       $f0, $f4, $f2
    ctx->pc = 0x252eb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x252eb4: 0xe7a10118  swc1        $f1, 0x118($sp)
    ctx->pc = 0x252eb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x252eb8: 0xe7a30110  swc1        $f3, 0x110($sp)
    ctx->pc = 0x252eb8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x252ebc: 0xc079654  jal         func_1E5950
    ctx->pc = 0x252EBCu;
    SET_GPR_U32(ctx, 31, 0x252EC4u);
    ctx->pc = 0x252EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252EBCu;
    // 0x252ec0: 0xe7a00114  swc1        $f0, 0x114($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x252EBCu, 0x252EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252EC4u;
label_252ec4:
    // 0x252ec4: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x252ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x252ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ecc: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x252eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x252ed0: 0xafa00108  sw          $zero, 0x108($sp)
    ctx->pc = 0x252ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    // 0x252ed4: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x252ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x252ed8: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x252ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x252edc: 0xc079628  jal         func_1E58A0
    ctx->pc = 0x252EDCu;
    SET_GPR_U32(ctx, 31, 0x252EE4u);
    ctx->pc = 0x252EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252EDCu;
    // 0x252ee0: 0xe7a00104  swc1        $f0, 0x104($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E58A0u, 0x252EDCu, 0x252EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252EE4u;
label_252ee4:
    // 0x252ee4: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x252EE4u;
    SET_GPR_U32(ctx, 31, 0x252EECu);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x252EE4u, 0x252EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252EECu;
label_252eec:
    // 0x252eec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252ef0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x252ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ef4: 0xac62c9f8  sw          $v0, -0x3608($v1)
    ctx->pc = 0x252ef4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9F8u, _value); } while (0);
    // 0x252ef8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252efc: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x252EFCu;
    SET_GPR_U32(ctx, 31, 0x252F04u);
    ctx->pc = 0x252F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252EFCu;
    // 0x252f00: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x252EFCu, 0x252F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F04u;
label_252f04:
    // 0x252f04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f08: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x252F08u;
    SET_GPR_U32(ctx, 31, 0x252F10u);
    ctx->pc = 0x252F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F08u;
    // 0x252f0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x252F08u, 0x252F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F10u;
label_252f10:
    // 0x252f10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f14: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x252F14u;
    SET_GPR_U32(ctx, 31, 0x252F1Cu);
    ctx->pc = 0x252F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F14u;
    // 0x252f18: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x252F14u, 0x252F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F1Cu;
label_252f1c:
    // 0x252f1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x252f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252f20: 0xc095170  jal         func_2545C0
    ctx->pc = 0x252F20u;
    SET_GPR_U32(ctx, 31, 0x252F28u);
    ctx->pc = 0x252F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F20u;
    // 0x252f24: 0x27a501b8  addiu       $a1, $sp, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x252F20u, 0x252F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F28u;
label_252f28:
    // 0x252f28: 0x87a701b8  lh          $a3, 0x1B8($sp)
    ctx->pc = 0x252f28u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x252f2c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252f30: 0x87a601ba  lh          $a2, 0x1BA($sp)
    ctx->pc = 0x252f30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 442)));
    // 0x252f34: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252f38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252f3c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x252f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x252f40: 0xa487cb28  sh          $a3, -0x34D8($a0)
    ctx->pc = 0x252f40u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56CB28u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CB28u, _value); } while (0);
    // 0x252f44: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x252f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x252f48: 0xa464cb2a  sh          $a0, -0x34D6($v1)
    ctx->pc = 0x252f48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CB2Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56CB2Au, _value); } while (0);
    // 0x252f4c: 0x8444cb28  lh          $a0, -0x34D8($v0)
    ctx->pc = 0x252f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CB28u));
    // 0x252f50: 0xc053d10  jal         func_14F440
    ctx->pc = 0x252F50u;
    SET_GPR_U32(ctx, 31, 0x252F58u);
    ctx->pc = 0x252F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F50u;
    // 0x252f54: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x252F50u, 0x252F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F58u;
label_252f58:
    // 0x252f58: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252f5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252f60: 0xac82cb2c  sw          $v0, -0x34D4($a0)
    ctx->pc = 0x252f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CB2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CB2Cu, _value); } while (0);
    // 0x252f64: 0x8464cb2a  lh          $a0, -0x34D6($v1)
    ctx->pc = 0x252f64u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x252f68: 0xc053d10  jal         func_14F440
    ctx->pc = 0x252F68u;
    SET_GPR_U32(ctx, 31, 0x252F70u);
    ctx->pc = 0x252F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F68u;
    // 0x252f6c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x252F68u, 0x252F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F70u;
label_252f70:
    // 0x252f70: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252f74: 0xac62cb30  sw          $v0, -0x34D0($v1)
    ctx->pc = 0x252f74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CB30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CB30u, _value); } while (0);
    // 0x252f78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252f7c: 0x8442cb28  lh          $v0, -0x34D8($v0)
    ctx->pc = 0x252f7cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB28u));
    // 0x252f80: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x252f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x252f84: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x252F84u;
    {
        const bool branch_taken_0x252f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F84u;
        // 0x252f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252f84) {
            ctx->pc = 0x25300Cu;
            goto label_25300c;
        }
    }
    ctx->pc = 0x252F8Cu;
label_252f8c:
    // 0x252f8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252f90: 0x8442cb2a  lh          $v0, -0x34D6($v0)
    ctx->pc = 0x252f90u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x252f94: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x252f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x252f98: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x252F98u;
    {
        const bool branch_taken_0x252f98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x252F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252F98u;
        // 0x252f9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252f98) {
            ctx->pc = 0x253078u;
            goto label_253078;
        }
    }
    ctx->pc = 0x252FA0u;
    // 0x252fa0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x252fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252fa4:
    // 0x252fa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x252fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252fa8: 0xc079040  jal         func_1E4100
    ctx->pc = 0x252FA8u;
    SET_GPR_U32(ctx, 31, 0x252FB0u);
    ctx->pc = 0x252FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FA8u;
    // 0x252fac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4100u, 0x252FA8u, 0x252FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FB0u;
label_252fb0:
    // 0x252fb0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252fb4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252fb8: 0x8c84cb30  lw          $a0, -0x34D0($a0)
    ctx->pc = 0x252fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CB30u));
    // 0x252fbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252fc0: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x252fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x252fc4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x252fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x252fc8: 0x8c62cb30  lw          $v0, -0x34D0($v1)
    ctx->pc = 0x252fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x252fcc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x252fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x252fd0: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x252fd0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x252fd4: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x252FD4u;
    SET_GPR_U32(ctx, 31, 0x252FDCu);
    ctx->pc = 0x252FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FD4u;
    // 0x252fd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x252FD4u, 0x252FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FDCu;
label_252fdc:
    // 0x252fdc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x252fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x252fe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x252fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252fe4: 0xc078e2c  jal         func_1E38B0
    ctx->pc = 0x252FE4u;
    SET_GPR_U32(ctx, 31, 0x252FECu);
    ctx->pc = 0x252FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FE4u;
    // 0x252fe8: 0x24a5cb34  addiu       $a1, $a1, -0x34CC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38B0u, 0x252FE4u, 0x252FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FECu;
label_252fec:
    // 0x252fec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252ff0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x252ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x252ff4: 0x8442cb2a  lh          $v0, -0x34D6($v0)
    ctx->pc = 0x252ff4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x252ff8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x252ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x252ffc: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x252FFCu;
    {
        const bool branch_taken_0x252ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252FFCu;
        // 0x253000: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252ffc) {
            ctx->pc = 0x252FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252fa4;
        }
    }
    ctx->pc = 0x253004u;
    // 0x253004: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x253004u;
    {
        const bool branch_taken_0x253004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253004) {
            ctx->pc = 0x253078u;
            goto label_253078;
        }
    }
    ctx->pc = 0x25300Cu;
label_25300c:
    // 0x25300c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25300cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_253010:
    // 0x253010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253014: 0xc079040  jal         func_1E4100
    ctx->pc = 0x253014u;
    SET_GPR_U32(ctx, 31, 0x25301Cu);
    ctx->pc = 0x253018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253014u;
    // 0x253018: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4100u, 0x253014u, 0x25301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25301Cu;
label_25301c:
    // 0x25301c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25301cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x253020: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253024: 0x8c84cb2c  lw          $a0, -0x34D4($a0)
    ctx->pc = 0x253024u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x253028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25302c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x25302cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x253030: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x253030u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x253034: 0x8c62cb2c  lw          $v0, -0x34D4($v1)
    ctx->pc = 0x253034u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x253038: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x253038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25303c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x25303cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253040: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x253040u;
    SET_GPR_U32(ctx, 31, 0x253048u);
    ctx->pc = 0x253044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253040u;
    // 0x253044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x253040u, 0x253048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253048u;
label_253048:
    // 0x253048: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x253048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25304c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25304cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253050: 0xc078e2c  jal         func_1E38B0
    ctx->pc = 0x253050u;
    SET_GPR_U32(ctx, 31, 0x253058u);
    ctx->pc = 0x253054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253050u;
    // 0x253054: 0x24a5cb34  addiu       $a1, $a1, -0x34CC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38B0u, 0x253050u, 0x253058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253058u;
label_253058:
    // 0x253058: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25305c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25305cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x253060: 0x8442cb28  lh          $v0, -0x34D8($v0)
    ctx->pc = 0x253060u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CB28u));
    // 0x253064: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x253064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253068: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x253068u;
    {
        const bool branch_taken_0x253068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253068u;
        // 0x25306c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253068) {
            ctx->pc = 0x253010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253010;
        }
    }
    ctx->pc = 0x253070u;
    // 0x253070: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x253070u;
    {
        const bool branch_taken_0x253070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253070) {
            ctx->pc = 0x252F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252f8c;
        }
    }
    ctx->pc = 0x253078u;
label_253078:
    // 0x253078: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x253078u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x25307c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25307cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253080: 0x2673c9e0  addiu       $s3, $s3, -0x3620
    ctx->pc = 0x253080u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294953440));
label_253084:
    // 0x253084: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253088: 0xc079040  jal         func_1E4100
    ctx->pc = 0x253088u;
    SET_GPR_U32(ctx, 31, 0x253090u);
    ctx->pc = 0x25308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253088u;
    // 0x25308c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4100u, 0x253088u, 0x253090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253090u;
label_253090:
    // 0x253090: 0xae62015c  sw          $v0, 0x15C($s3)
    ctx->pc = 0x253090u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 348), GPR_U32(ctx, 2));
    // 0x253094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253098: 0x8e70015c  lw          $s0, 0x15C($s3)
    ctx->pc = 0x253098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 348)));
    // 0x25309c: 0xc078df0  jal         func_1E37C0
    ctx->pc = 0x25309Cu;
    SET_GPR_U32(ctx, 31, 0x2530A4u);
    ctx->pc = 0x2530A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25309Cu;
    // 0x2530a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37C0u, 0x25309Cu, 0x2530A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530A4u;
label_2530a4:
    // 0x2530a4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2530a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2530a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2530a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2530ac: 0xc078e2c  jal         func_1E38B0
    ctx->pc = 0x2530ACu;
    SET_GPR_U32(ctx, 31, 0x2530B4u);
    ctx->pc = 0x2530B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530ACu;
    // 0x2530b0: 0x24a5cb44  addiu       $a1, $a1, -0x34BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38B0u, 0x2530ACu, 0x2530B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530B4u;
label_2530b4:
    // 0x2530b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2530b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2530b8: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2530b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2530bc: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2530BCu;
    {
        const bool branch_taken_0x2530bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2530C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530BCu;
        // 0x2530c0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530bc) {
            ctx->pc = 0x253084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253084;
        }
    }
    ctx->pc = 0x2530C4u;
    // 0x2530c4: 0xc077140  jal         func_1DC500
    ctx->pc = 0x2530C4u;
    SET_GPR_U32(ctx, 31, 0x2530CCu);
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x2530C4u, 0x2530CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530CCu;
label_2530cc:
    // 0x2530cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2530ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2530d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2530d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2530d4: 0xac62c9ec  sw          $v0, -0x3614($v1)
    ctx->pc = 0x2530d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9ECu, _value); } while (0);
    // 0x2530d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2530d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2530dc: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x2530DCu;
    SET_GPR_U32(ctx, 31, 0x2530E4u);
    ctx->pc = 0x2530E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530DCu;
    // 0x2530e0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x2530DCu, 0x2530E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530E4u;
label_2530e4:
    // 0x2530e4: 0xc0770c0  jal         func_1DC300
    ctx->pc = 0x2530E4u;
    SET_GPR_U32(ctx, 31, 0x2530ECu);
    ctx->pc = 0x2530E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530E4u;
    // 0x2530e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC300u, 0x2530E4u, 0x2530ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530ECu;
label_2530ec:
    // 0x2530ec: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2530ECu;
    SET_GPR_U32(ctx, 31, 0x2530F4u);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2530ECu, 0x2530F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530F4u;
label_2530f4:
    // 0x2530f4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2530f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2530f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2530f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2530fc: 0xac62c9f4  sw          $v0, -0x360C($v1)
    ctx->pc = 0x2530fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9F4u, _value); } while (0);
    // 0x253100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253104: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x253104u;
    SET_GPR_U32(ctx, 31, 0x25310Cu);
    ctx->pc = 0x253108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253104u;
    // 0x253108: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x253104u, 0x25310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25310Cu;
label_25310c:
    // 0x25310c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253110: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x253110u;
    SET_GPR_U32(ctx, 31, 0x253118u);
    ctx->pc = 0x253114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253110u;
    // 0x253114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x253110u, 0x253118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253118u;
label_253118:
    // 0x253118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25311c: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x25311Cu;
    SET_GPR_U32(ctx, 31, 0x253124u);
    ctx->pc = 0x253120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25311Cu;
    // 0x253120: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x25311Cu, 0x253124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253124u;
label_253124:
    // 0x253124: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x253124u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x253128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25312c: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x25312Cu;
    SET_GPR_U32(ctx, 31, 0x253134u);
    ctx->pc = 0x253130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25312Cu;
    // 0x253130: 0x2652c9fc  addiu       $s2, $s2, -0x3604 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x25312Cu, 0x253134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253134u;
label_253134:
    // 0x253134: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x253134u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x253138: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x253138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x25313c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25313Cu;
    {
        const bool branch_taken_0x25313c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x253140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25313Cu;
        // 0x253140: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25313c) {
            ctx->pc = 0x253160u;
            goto label_253160;
        }
    }
    ctx->pc = 0x253144u;
label_253144:
    // 0x253144: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x253144u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x253148: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x253148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25314c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25314cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x253150: 0x0  nop
    ctx->pc = 0x253150u;
    // NOP
    // 0x253154: 0x0  nop
    ctx->pc = 0x253154u;
    // NOP
    // 0x253158: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x253158u;
    {
        const bool branch_taken_0x253158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x253158) {
            ctx->pc = 0x253144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253144;
        }
    }
    ctx->pc = 0x253160u;
label_253160:
    // 0x253160: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x253160u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x253164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253168: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x253168u;
    SET_GPR_U32(ctx, 31, 0x253170u);
    ctx->pc = 0x25316Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253168u;
    // 0x25316c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x253168u, 0x253170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253170u;
label_253170:
    // 0x253170: 0xc095188  jal         func_254620
    ctx->pc = 0x253170u;
    SET_GPR_U32(ctx, 31, 0x253178u);
    ctx->pc = 0x253174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253170u;
    // 0x253174: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254620u, 0x253170u, 0x253178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253178u;
label_253178:
    // 0x253178: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x253178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25317c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x25317Cu;
    SET_GPR_U32(ctx, 31, 0x253184u);
    ctx->pc = 0x253180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25317Cu;
    // 0x253180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x25317Cu, 0x253184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253184u;
label_253184:
    // 0x253184: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x253184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x253188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x253188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25318c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x25318cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x253190: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x253190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x253194: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x253194u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x253198: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x253198u;
    SET_GPR_U32(ctx, 31, 0x2531A0u);
    ctx->pc = 0x25319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253198u;
    // 0x25319c: 0xe7a000f4  swc1        $f0, 0xF4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x253198u, 0x2531A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531A0u;
label_2531a0:
    // 0x2531a0: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x2531a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2531a4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2531a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2531a8: 0xc6430020  lwc1        $f3, 0x20($s2)
    ctx->pc = 0x2531a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2531ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2531acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2531b0: 0xc6420024  lwc1        $f2, 0x24($s2)
    ctx->pc = 0x2531b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2531b4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2531b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2531b8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2531b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2531bc: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x2531bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2531c0: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x2531c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x2531c4: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x2531c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x2531c8: 0x46022002  mul.s       $f0, $f4, $f2
    ctx->pc = 0x2531c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x2531cc: 0xe7a100e8  swc1        $f1, 0xE8($sp)
    ctx->pc = 0x2531ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x2531d0: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x2531d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x2531d4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2531D4u;
    SET_GPR_U32(ctx, 31, 0x2531DCu);
    ctx->pc = 0x2531D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2531D4u;
    // 0x2531d8: 0xe7a000e4  swc1        $f0, 0xE4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2531D4u, 0x2531DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531DCu;
label_2531dc:
    // 0x2531dc: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x2531dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2531e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2531e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2531e4: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2531e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2531e8: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x2531e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x2531ec: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x2531ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x2531f0: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x2531f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2531f4: 0xc079628  jal         func_1E58A0
    ctx->pc = 0x2531F4u;
    SET_GPR_U32(ctx, 31, 0x2531FCu);
    ctx->pc = 0x2531F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2531F4u;
    // 0x2531f8: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E58A0u, 0x2531F4u, 0x2531FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531FCu;
label_2531fc:
    // 0x2531fc: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2531fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x253200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253204: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x253204u;
    SET_GPR_U32(ctx, 31, 0x25320Cu);
    ctx->pc = 0x253208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253204u;
    // 0x253208: 0x2631ca74  addiu       $s1, $s1, -0x358C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x253204u, 0x25320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25320Cu;
label_25320c:
    // 0x25320c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x25320cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x253210: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x253210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x253214: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x253214u;
    {
        const bool branch_taken_0x253214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x253218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253214u;
        // 0x253218: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253214) {
            ctx->pc = 0x253238u;
            goto label_253238;
        }
    }
    ctx->pc = 0x25321Cu;
label_25321c:
    // 0x25321c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x25321cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x253220: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x253220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x253224: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x253224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x253228: 0x0  nop
    ctx->pc = 0x253228u;
    // NOP
    // 0x25322c: 0x0  nop
    ctx->pc = 0x25322cu;
    // NOP
    // 0x253230: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x253230u;
    {
        const bool branch_taken_0x253230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x253230) {
            ctx->pc = 0x25321Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25321c;
        }
    }
    ctx->pc = 0x253238u;
label_253238:
    // 0x253238: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x253238u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25323c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253240: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x253240u;
    SET_GPR_U32(ctx, 31, 0x253248u);
    ctx->pc = 0x253244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253240u;
    // 0x253244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x253240u, 0x253248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253248u;
label_253248:
    // 0x253248: 0xc095188  jal         func_254620
    ctx->pc = 0x253248u;
    SET_GPR_U32(ctx, 31, 0x253250u);
    ctx->pc = 0x25324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253248u;
    // 0x25324c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254620u, 0x253248u, 0x253250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253250u;
label_253250:
    // 0x253250: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x253250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253254: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x253254u;
    SET_GPR_U32(ctx, 31, 0x25325Cu);
    ctx->pc = 0x253258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253254u;
    // 0x253258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x253254u, 0x25325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25325Cu;
label_25325c:
    // 0x25325c: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x25325cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x253260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253264: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x253264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x253268: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x253268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x25326c: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x25326cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x253270: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x253270u;
    SET_GPR_U32(ctx, 31, 0x253278u);
    ctx->pc = 0x253274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253270u;
    // 0x253274: 0xe7a000c4  swc1        $f0, 0xC4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x253270u, 0x253278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253278u;
label_253278:
    // 0x253278: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x253278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25327c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x25327cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x253280: 0xc6230020  lwc1        $f3, 0x20($s1)
    ctx->pc = 0x253280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x253284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x253284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253288: 0xc6220024  lwc1        $f2, 0x24($s1)
    ctx->pc = 0x253288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25328c: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x25328cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x253290: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x253290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x253294: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x253294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x253298: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x253298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x25329c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x25329cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x2532a0: 0x46022002  mul.s       $f0, $f4, $f2
    ctx->pc = 0x2532a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x2532a4: 0xe7a100b8  swc1        $f1, 0xB8($sp)
    ctx->pc = 0x2532a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2532a8: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x2532a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2532ac: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2532ACu;
    SET_GPR_U32(ctx, 31, 0x2532B4u);
    ctx->pc = 0x2532B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532ACu;
    // 0x2532b0: 0xe7a000b4  swc1        $f0, 0xB4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2532ACu, 0x2532B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532B4u;
label_2532b4:
    // 0x2532b4: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x2532b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2532b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2532b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2532bc: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2532bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2532c0: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x2532c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x2532c4: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x2532c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x2532c8: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x2532c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2532cc: 0xc079628  jal         func_1E58A0
    ctx->pc = 0x2532CCu;
    SET_GPR_U32(ctx, 31, 0x2532D4u);
    ctx->pc = 0x2532D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532CCu;
    // 0x2532d0: 0xe7a000a4  swc1        $f0, 0xA4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E58A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E58A0u, 0x2532CCu, 0x2532D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532D4u;
label_2532d4:
    // 0x2532d4: 0xc077140  jal         func_1DC500
    ctx->pc = 0x2532D4u;
    SET_GPR_U32(ctx, 31, 0x2532DCu);
    ctx->pc = 0x1DC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC500u, 0x2532D4u, 0x2532DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532DCu;
label_2532dc:
    // 0x2532dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2532dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2532e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2532e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2532e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2532e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2532e8: 0xac62c9e4  sw          $v0, -0x361C($v1)
    ctx->pc = 0x2532e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C9E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9E4u, _value); } while (0);
    // 0x2532ec: 0xc076fbc  jal         func_1DBEF0
    ctx->pc = 0x2532ECu;
    SET_GPR_U32(ctx, 31, 0x2532F4u);
    ctx->pc = 0x2532F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532ECu;
    // 0x2532f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBEF0u, 0x2532ECu, 0x2532F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532F4u;
label_2532f4:
    // 0x2532f4: 0xc0770e8  jal         func_1DC3A0
    ctx->pc = 0x2532F4u;
    SET_GPR_U32(ctx, 31, 0x2532FCu);
    ctx->pc = 0x2532F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532F4u;
    // 0x2532f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC3A0u, 0x2532F4u, 0x2532FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532FCu;
label_2532fc:
    // 0x2532fc: 0xc094e08  jal         func_253820
    ctx->pc = 0x2532FCu;
    SET_GPR_U32(ctx, 31, 0x253304u);
    ctx->pc = 0x253820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253820u, 0x2532FCu, 0x253304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253304u;
label_253304:
    // 0x253304: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253308: 0xc094cd4  jal         func_253350
    ctx->pc = 0x253308u;
    SET_GPR_U32(ctx, 31, 0x253310u);
    ctx->pc = 0x25330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253308u;
    // 0x25330c: 0xa040cb38  sb          $zero, -0x34C8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953784), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253350u, 0x253308u, 0x253310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253310u;
label_253310:
    // 0x253310: 0xc094d5c  jal         func_253570
    ctx->pc = 0x253310u;
    SET_GPR_U32(ctx, 31, 0x253318u);
    ctx->pc = 0x253570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253570u, 0x253310u, 0x253318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253318u;
label_253318:
    // 0x253318: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x253318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25331c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25331cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x253320: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x253320u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x253324: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x253324u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x253328: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x253328u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25332c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x25332cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x253330: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x253330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x253334: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x253334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x253338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25333c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25333cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253340: 0x3e00008  jr          $ra
    ctx->pc = 0x253340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253340u;
        // 0x253344: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253348u;
    // 0x253348: 0x0  nop
    ctx->pc = 0x253348u;
    // NOP
    // 0x25334c: 0x0  nop
    ctx->pc = 0x25334cu;
    // NOP
    ctx->pc = 0x253350u;
}
