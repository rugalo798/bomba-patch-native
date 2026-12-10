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

// Function: sub_001F0550
// Address: 0x1f0550 - 0x1f0e10
void sub_001F0550_0x1f0550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0550_0x1f0550");
#endif

    switch (ctx->pc) {
        case 0x1f0588u: goto label_1f0588;
        case 0x1f0b38u: goto label_1f0b38;
        case 0x1f0b40u: goto label_1f0b40;
        case 0x1f0b60u: goto label_1f0b60;
        case 0x1f0b68u: goto label_1f0b68;
        case 0x1f0b80u: goto label_1f0b80;
        case 0x1f0b88u: goto label_1f0b88;
        case 0x1f0b8cu: goto label_1f0b8c;
        case 0x1f0bbcu: goto label_1f0bbc;
        case 0x1f0bd8u: goto label_1f0bd8;
        case 0x1f0c9cu: goto label_1f0c9c;
        case 0x1f0ca4u: goto label_1f0ca4;
        case 0x1f0cacu: goto label_1f0cac;
        case 0x1f0cccu: goto label_1f0ccc;
        case 0x1f0cd4u: goto label_1f0cd4;
        case 0x1f0ce8u: goto label_1f0ce8;
        case 0x1f0cf0u: goto label_1f0cf0;
        case 0x1f0d24u: goto label_1f0d24;
        case 0x1f0d5cu: goto label_1f0d5c;
        case 0x1f0d78u: goto label_1f0d78;
        case 0x1f0d8cu: goto label_1f0d8c;
        case 0x1f0da0u: goto label_1f0da0;
        case 0x1f0dbcu: goto label_1f0dbc;
        case 0x1f0ddcu: goto label_1f0ddc;
        default: break;
    }

    ctx->pc = 0x1f0550u;

    // 0x1f0550: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f0550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f0554: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x1f0554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1f0558: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f0558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f055c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f055cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0560: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f0560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f0564: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x1f0564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x1f0568: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f0568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f056c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f056cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f0570: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f0570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f0574: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f0574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f0578: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f0578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f057c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f0580: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f0580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f0584: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f0584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1f0588:
    // 0x1f0588: 0xc4a30094  lwc1        $f3, 0x94($a1)
    ctx->pc = 0x1f0588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f058c: 0x3401808c  ori         $at, $zero, 0x808C
    ctx->pc = 0x1f058cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32908);
    // 0x1f0590: 0xc4a20098  lwc1        $f2, 0x98($a1)
    ctx->pc = 0x1f0590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0594: 0xa12021  addu        $a0, $a1, $at
    ctx->pc = 0x1f0594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1f0598: 0xc4a1009c  lwc1        $f1, 0x9C($a1)
    ctx->pc = 0x1f0598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f059c: 0x34018060  ori         $at, $zero, 0x8060
    ctx->pc = 0x1f059cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32864);
    // 0x1f05a0: 0xc4a000a0  lwc1        $f0, 0xA0($a1)
    ctx->pc = 0x1f05a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f05a4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1f05a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1f05a8: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1f05a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1f05ac: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x1f05acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f05b0: 0xe4a30068  swc1        $f3, 0x68($a1)
    ctx->pc = 0x1f05b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 104), bits); }
    // 0x1f05b4: 0xe4a2006c  swc1        $f2, 0x6C($a1)
    ctx->pc = 0x1f05b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 108), bits); }
    // 0x1f05b8: 0xe4a10070  swc1        $f1, 0x70($a1)
    ctx->pc = 0x1f05b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 112), bits); }
    // 0x1f05bc: 0xe4a00074  swc1        $f0, 0x74($a1)
    ctx->pc = 0x1f05bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
    // 0x1f05c0: 0xc4a300a4  lwc1        $f3, 0xA4($a1)
    ctx->pc = 0x1f05c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f05c4: 0xc4a200a8  lwc1        $f2, 0xA8($a1)
    ctx->pc = 0x1f05c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f05c8: 0xc4a100ac  lwc1        $f1, 0xAC($a1)
    ctx->pc = 0x1f05c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f05cc: 0xc4a000b0  lwc1        $f0, 0xB0($a1)
    ctx->pc = 0x1f05ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f05d0: 0xe4a30078  swc1        $f3, 0x78($a1)
    ctx->pc = 0x1f05d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 120), bits); }
    // 0x1f05d4: 0xe4a2007c  swc1        $f2, 0x7C($a1)
    ctx->pc = 0x1f05d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 124), bits); }
    // 0x1f05d8: 0xe4a10080  swc1        $f1, 0x80($a1)
    ctx->pc = 0x1f05d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 128), bits); }
    // 0x1f05dc: 0xe4a00084  swc1        $f0, 0x84($a1)
    ctx->pc = 0x1f05dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 132), bits); }
    // 0x1f05e0: 0xc4a200b4  lwc1        $f2, 0xB4($a1)
    ctx->pc = 0x1f05e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f05e4: 0xc4a100b8  lwc1        $f1, 0xB8($a1)
    ctx->pc = 0x1f05e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f05e8: 0xc4a000bc  lwc1        $f0, 0xBC($a1)
    ctx->pc = 0x1f05e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f05ec: 0xe4a20088  swc1        $f2, 0x88($a1)
    ctx->pc = 0x1f05ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 136), bits); }
    // 0x1f05f0: 0xe4a1008c  swc1        $f1, 0x8C($a1)
    ctx->pc = 0x1f05f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 140), bits); }
    // 0x1f05f4: 0xe4a00090  swc1        $f0, 0x90($a1)
    ctx->pc = 0x1f05f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 144), bits); }
    // 0x1f05f8: 0xc4a36994  lwc1        $f3, 0x6994($a1)
    ctx->pc = 0x1f05f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f05fc: 0xc4a26998  lwc1        $f2, 0x6998($a1)
    ctx->pc = 0x1f05fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0600: 0xc4a1699c  lwc1        $f1, 0x699C($a1)
    ctx->pc = 0x1f0600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0604: 0xc4a069a0  lwc1        $f0, 0x69A0($a1)
    ctx->pc = 0x1f0604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0608: 0xe4a36968  swc1        $f3, 0x6968($a1)
    ctx->pc = 0x1f0608u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 26984), bits); }
    // 0x1f060c: 0xe4a2696c  swc1        $f2, 0x696C($a1)
    ctx->pc = 0x1f060cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 26988), bits); }
    // 0x1f0610: 0xe4a16970  swc1        $f1, 0x6970($a1)
    ctx->pc = 0x1f0610u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 26992), bits); }
    // 0x1f0614: 0xe4a06974  swc1        $f0, 0x6974($a1)
    ctx->pc = 0x1f0614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 26996), bits); }
    // 0x1f0618: 0xc4a369a4  lwc1        $f3, 0x69A4($a1)
    ctx->pc = 0x1f0618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f061c: 0xc4a269a8  lwc1        $f2, 0x69A8($a1)
    ctx->pc = 0x1f061cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0620: 0xc4a169ac  lwc1        $f1, 0x69AC($a1)
    ctx->pc = 0x1f0620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0624: 0xc4a069b0  lwc1        $f0, 0x69B0($a1)
    ctx->pc = 0x1f0624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0628: 0xe4a36978  swc1        $f3, 0x6978($a1)
    ctx->pc = 0x1f0628u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27000), bits); }
    // 0x1f062c: 0xe4a2697c  swc1        $f2, 0x697C($a1)
    ctx->pc = 0x1f062cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27004), bits); }
    // 0x1f0630: 0xe4a16980  swc1        $f1, 0x6980($a1)
    ctx->pc = 0x1f0630u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27008), bits); }
    // 0x1f0634: 0xe4a06984  swc1        $f0, 0x6984($a1)
    ctx->pc = 0x1f0634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27012), bits); }
    // 0x1f0638: 0xc4a269b4  lwc1        $f2, 0x69B4($a1)
    ctx->pc = 0x1f0638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27060)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f063c: 0xc4a169b8  lwc1        $f1, 0x69B8($a1)
    ctx->pc = 0x1f063cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0640: 0xc4a069bc  lwc1        $f0, 0x69BC($a1)
    ctx->pc = 0x1f0640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0644: 0xe4a26988  swc1        $f2, 0x6988($a1)
    ctx->pc = 0x1f0644u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27016), bits); }
    // 0x1f0648: 0xe4a1698c  swc1        $f1, 0x698C($a1)
    ctx->pc = 0x1f0648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27020), bits); }
    // 0x1f064c: 0xe4a06990  swc1        $f0, 0x6990($a1)
    ctx->pc = 0x1f064cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27024), bits); }
    // 0x1f0650: 0xc4a303dc  lwc1        $f3, 0x3DC($a1)
    ctx->pc = 0x1f0650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0654: 0xc4a203e0  lwc1        $f2, 0x3E0($a1)
    ctx->pc = 0x1f0654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0658: 0xc4a103e4  lwc1        $f1, 0x3E4($a1)
    ctx->pc = 0x1f0658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f065c: 0xc4a003e8  lwc1        $f0, 0x3E8($a1)
    ctx->pc = 0x1f065cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0660: 0xe4a303b0  swc1        $f3, 0x3B0($a1)
    ctx->pc = 0x1f0660u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 944), bits); }
    // 0x1f0664: 0xe4a203b4  swc1        $f2, 0x3B4($a1)
    ctx->pc = 0x1f0664u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 948), bits); }
    // 0x1f0668: 0xe4a103b8  swc1        $f1, 0x3B8($a1)
    ctx->pc = 0x1f0668u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 952), bits); }
    // 0x1f066c: 0xe4a003bc  swc1        $f0, 0x3BC($a1)
    ctx->pc = 0x1f066cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 956), bits); }
    // 0x1f0670: 0xc4a303ec  lwc1        $f3, 0x3EC($a1)
    ctx->pc = 0x1f0670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0674: 0xc4a203f0  lwc1        $f2, 0x3F0($a1)
    ctx->pc = 0x1f0674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0678: 0xc4a103f4  lwc1        $f1, 0x3F4($a1)
    ctx->pc = 0x1f0678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f067c: 0xc4a003f8  lwc1        $f0, 0x3F8($a1)
    ctx->pc = 0x1f067cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0680: 0xe4a303c0  swc1        $f3, 0x3C0($a1)
    ctx->pc = 0x1f0680u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 960), bits); }
    // 0x1f0684: 0xe4a203c4  swc1        $f2, 0x3C4($a1)
    ctx->pc = 0x1f0684u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 964), bits); }
    // 0x1f0688: 0xe4a103c8  swc1        $f1, 0x3C8($a1)
    ctx->pc = 0x1f0688u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 968), bits); }
    // 0x1f068c: 0xe4a003cc  swc1        $f0, 0x3CC($a1)
    ctx->pc = 0x1f068cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 972), bits); }
    // 0x1f0690: 0xc4a203fc  lwc1        $f2, 0x3FC($a1)
    ctx->pc = 0x1f0690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0694: 0xc4a10400  lwc1        $f1, 0x400($a1)
    ctx->pc = 0x1f0694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0698: 0xc4a00404  lwc1        $f0, 0x404($a1)
    ctx->pc = 0x1f0698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f069c: 0xe4a203d0  swc1        $f2, 0x3D0($a1)
    ctx->pc = 0x1f069cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 976), bits); }
    // 0x1f06a0: 0xe4a103d4  swc1        $f1, 0x3D4($a1)
    ctx->pc = 0x1f06a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 980), bits); }
    // 0x1f06a4: 0xe4a003d8  swc1        $f0, 0x3D8($a1)
    ctx->pc = 0x1f06a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 984), bits); }
    // 0x1f06a8: 0xc4a36cdc  lwc1        $f3, 0x6CDC($a1)
    ctx->pc = 0x1f06a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f06ac: 0xc4a26ce0  lwc1        $f2, 0x6CE0($a1)
    ctx->pc = 0x1f06acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f06b0: 0xc4a16ce4  lwc1        $f1, 0x6CE4($a1)
    ctx->pc = 0x1f06b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f06b4: 0xc4a06ce8  lwc1        $f0, 0x6CE8($a1)
    ctx->pc = 0x1f06b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f06b8: 0xe4a36cb0  swc1        $f3, 0x6CB0($a1)
    ctx->pc = 0x1f06b8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27824), bits); }
    // 0x1f06bc: 0xe4a26cb4  swc1        $f2, 0x6CB4($a1)
    ctx->pc = 0x1f06bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27828), bits); }
    // 0x1f06c0: 0xe4a16cb8  swc1        $f1, 0x6CB8($a1)
    ctx->pc = 0x1f06c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27832), bits); }
    // 0x1f06c4: 0xe4a06cbc  swc1        $f0, 0x6CBC($a1)
    ctx->pc = 0x1f06c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27836), bits); }
    // 0x1f06c8: 0xc4a36cec  lwc1        $f3, 0x6CEC($a1)
    ctx->pc = 0x1f06c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f06cc: 0xc4a26cf0  lwc1        $f2, 0x6CF0($a1)
    ctx->pc = 0x1f06ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f06d0: 0xc4a16cf4  lwc1        $f1, 0x6CF4($a1)
    ctx->pc = 0x1f06d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27892)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f06d4: 0xc4a06cf8  lwc1        $f0, 0x6CF8($a1)
    ctx->pc = 0x1f06d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f06d8: 0xe4a36cc0  swc1        $f3, 0x6CC0($a1)
    ctx->pc = 0x1f06d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27840), bits); }
    // 0x1f06dc: 0xe4a26cc4  swc1        $f2, 0x6CC4($a1)
    ctx->pc = 0x1f06dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27844), bits); }
    // 0x1f06e0: 0xe4a16cc8  swc1        $f1, 0x6CC8($a1)
    ctx->pc = 0x1f06e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27848), bits); }
    // 0x1f06e4: 0xe4a06ccc  swc1        $f0, 0x6CCC($a1)
    ctx->pc = 0x1f06e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27852), bits); }
    // 0x1f06e8: 0xc4a26cfc  lwc1        $f2, 0x6CFC($a1)
    ctx->pc = 0x1f06e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f06ec: 0xc4a16d00  lwc1        $f1, 0x6D00($a1)
    ctx->pc = 0x1f06ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f06f0: 0xc4a06d04  lwc1        $f0, 0x6D04($a1)
    ctx->pc = 0x1f06f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 27908)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f06f4: 0xe4a26cd0  swc1        $f2, 0x6CD0($a1)
    ctx->pc = 0x1f06f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27856), bits); }
    // 0x1f06f8: 0xe4a16cd4  swc1        $f1, 0x6CD4($a1)
    ctx->pc = 0x1f06f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27860), bits); }
    // 0x1f06fc: 0xe4a06cd8  swc1        $f0, 0x6CD8($a1)
    ctx->pc = 0x1f06fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 27864), bits); }
    // 0x1f0700: 0xc4a30724  lwc1        $f3, 0x724($a1)
    ctx->pc = 0x1f0700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0704: 0xc4a20728  lwc1        $f2, 0x728($a1)
    ctx->pc = 0x1f0704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0708: 0xc4a1072c  lwc1        $f1, 0x72C($a1)
    ctx->pc = 0x1f0708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f070c: 0xc4a00730  lwc1        $f0, 0x730($a1)
    ctx->pc = 0x1f070cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0710: 0xe4a306f8  swc1        $f3, 0x6F8($a1)
    ctx->pc = 0x1f0710u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1784), bits); }
    // 0x1f0714: 0xe4a206fc  swc1        $f2, 0x6FC($a1)
    ctx->pc = 0x1f0714u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1788), bits); }
    // 0x1f0718: 0xe4a10700  swc1        $f1, 0x700($a1)
    ctx->pc = 0x1f0718u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1792), bits); }
    // 0x1f071c: 0xe4a00704  swc1        $f0, 0x704($a1)
    ctx->pc = 0x1f071cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1796), bits); }
    // 0x1f0720: 0xc4a30734  lwc1        $f3, 0x734($a1)
    ctx->pc = 0x1f0720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0724: 0xc4a20738  lwc1        $f2, 0x738($a1)
    ctx->pc = 0x1f0724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0728: 0xc4a1073c  lwc1        $f1, 0x73C($a1)
    ctx->pc = 0x1f0728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f072c: 0xc4a00740  lwc1        $f0, 0x740($a1)
    ctx->pc = 0x1f072cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0730: 0xe4a30708  swc1        $f3, 0x708($a1)
    ctx->pc = 0x1f0730u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1800), bits); }
    // 0x1f0734: 0xe4a2070c  swc1        $f2, 0x70C($a1)
    ctx->pc = 0x1f0734u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1804), bits); }
    // 0x1f0738: 0xe4a10710  swc1        $f1, 0x710($a1)
    ctx->pc = 0x1f0738u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1808), bits); }
    // 0x1f073c: 0xe4a00714  swc1        $f0, 0x714($a1)
    ctx->pc = 0x1f073cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1812), bits); }
    // 0x1f0740: 0xc4a20744  lwc1        $f2, 0x744($a1)
    ctx->pc = 0x1f0740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0744: 0xc4a10748  lwc1        $f1, 0x748($a1)
    ctx->pc = 0x1f0744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0748: 0xc4a0074c  lwc1        $f0, 0x74C($a1)
    ctx->pc = 0x1f0748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f074c: 0xe4a20718  swc1        $f2, 0x718($a1)
    ctx->pc = 0x1f074cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1816), bits); }
    // 0x1f0750: 0xe4a1071c  swc1        $f1, 0x71C($a1)
    ctx->pc = 0x1f0750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1820), bits); }
    // 0x1f0754: 0xe4a00720  swc1        $f0, 0x720($a1)
    ctx->pc = 0x1f0754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 1824), bits); }
    // 0x1f0758: 0xc4a37024  lwc1        $f3, 0x7024($a1)
    ctx->pc = 0x1f0758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f075c: 0xc4a27028  lwc1        $f2, 0x7028($a1)
    ctx->pc = 0x1f075cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0760: 0xc4a1702c  lwc1        $f1, 0x702C($a1)
    ctx->pc = 0x1f0760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0764: 0xc4a07030  lwc1        $f0, 0x7030($a1)
    ctx->pc = 0x1f0764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0768: 0xe4a36ff8  swc1        $f3, 0x6FF8($a1)
    ctx->pc = 0x1f0768u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28664), bits); }
    // 0x1f076c: 0xe4a26ffc  swc1        $f2, 0x6FFC($a1)
    ctx->pc = 0x1f076cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28668), bits); }
    // 0x1f0770: 0xe4a17000  swc1        $f1, 0x7000($a1)
    ctx->pc = 0x1f0770u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28672), bits); }
    // 0x1f0774: 0xe4a07004  swc1        $f0, 0x7004($a1)
    ctx->pc = 0x1f0774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28676), bits); }
    // 0x1f0778: 0xc4a37034  lwc1        $f3, 0x7034($a1)
    ctx->pc = 0x1f0778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f077c: 0xc4a27038  lwc1        $f2, 0x7038($a1)
    ctx->pc = 0x1f077cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0780: 0xc4a1703c  lwc1        $f1, 0x703C($a1)
    ctx->pc = 0x1f0780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0784: 0xc4a07040  lwc1        $f0, 0x7040($a1)
    ctx->pc = 0x1f0784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0788: 0xe4a37008  swc1        $f3, 0x7008($a1)
    ctx->pc = 0x1f0788u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28680), bits); }
    // 0x1f078c: 0xe4a2700c  swc1        $f2, 0x700C($a1)
    ctx->pc = 0x1f078cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28684), bits); }
    // 0x1f0790: 0xe4a17010  swc1        $f1, 0x7010($a1)
    ctx->pc = 0x1f0790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28688), bits); }
    // 0x1f0794: 0xe4a07014  swc1        $f0, 0x7014($a1)
    ctx->pc = 0x1f0794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28692), bits); }
    // 0x1f0798: 0xc4a27044  lwc1        $f2, 0x7044($a1)
    ctx->pc = 0x1f0798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f079c: 0xc4a17048  lwc1        $f1, 0x7048($a1)
    ctx->pc = 0x1f079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f07a0: 0xc4a0704c  lwc1        $f0, 0x704C($a1)
    ctx->pc = 0x1f07a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f07a4: 0xe4a27018  swc1        $f2, 0x7018($a1)
    ctx->pc = 0x1f07a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28696), bits); }
    // 0x1f07a8: 0xe4a1701c  swc1        $f1, 0x701C($a1)
    ctx->pc = 0x1f07a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28700), bits); }
    // 0x1f07ac: 0xe4a07020  swc1        $f0, 0x7020($a1)
    ctx->pc = 0x1f07acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28704), bits); }
    // 0x1f07b0: 0xc4a30a6c  lwc1        $f3, 0xA6C($a1)
    ctx->pc = 0x1f07b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f07b4: 0xc4a20a70  lwc1        $f2, 0xA70($a1)
    ctx->pc = 0x1f07b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f07b8: 0xc4a10a74  lwc1        $f1, 0xA74($a1)
    ctx->pc = 0x1f07b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f07bc: 0xc4a00a78  lwc1        $f0, 0xA78($a1)
    ctx->pc = 0x1f07bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f07c0: 0xe4a30a40  swc1        $f3, 0xA40($a1)
    ctx->pc = 0x1f07c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2624), bits); }
    // 0x1f07c4: 0xe4a20a44  swc1        $f2, 0xA44($a1)
    ctx->pc = 0x1f07c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2628), bits); }
    // 0x1f07c8: 0xe4a10a48  swc1        $f1, 0xA48($a1)
    ctx->pc = 0x1f07c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2632), bits); }
    // 0x1f07cc: 0xe4a00a4c  swc1        $f0, 0xA4C($a1)
    ctx->pc = 0x1f07ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2636), bits); }
    // 0x1f07d0: 0xc4a30a7c  lwc1        $f3, 0xA7C($a1)
    ctx->pc = 0x1f07d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f07d4: 0xc4a20a80  lwc1        $f2, 0xA80($a1)
    ctx->pc = 0x1f07d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f07d8: 0xc4a10a84  lwc1        $f1, 0xA84($a1)
    ctx->pc = 0x1f07d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f07dc: 0xc4a00a88  lwc1        $f0, 0xA88($a1)
    ctx->pc = 0x1f07dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f07e0: 0xe4a30a50  swc1        $f3, 0xA50($a1)
    ctx->pc = 0x1f07e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2640), bits); }
    // 0x1f07e4: 0xe4a20a54  swc1        $f2, 0xA54($a1)
    ctx->pc = 0x1f07e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2644), bits); }
    // 0x1f07e8: 0xe4a10a58  swc1        $f1, 0xA58($a1)
    ctx->pc = 0x1f07e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2648), bits); }
    // 0x1f07ec: 0xe4a00a5c  swc1        $f0, 0xA5C($a1)
    ctx->pc = 0x1f07ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2652), bits); }
    // 0x1f07f0: 0xc4a20a8c  lwc1        $f2, 0xA8C($a1)
    ctx->pc = 0x1f07f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2700)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f07f4: 0xc4a10a90  lwc1        $f1, 0xA90($a1)
    ctx->pc = 0x1f07f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f07f8: 0xc4a00a94  lwc1        $f0, 0xA94($a1)
    ctx->pc = 0x1f07f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f07fc: 0xe4a20a60  swc1        $f2, 0xA60($a1)
    ctx->pc = 0x1f07fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2656), bits); }
    // 0x1f0800: 0xe4a10a64  swc1        $f1, 0xA64($a1)
    ctx->pc = 0x1f0800u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2660), bits); }
    // 0x1f0804: 0xe4a00a68  swc1        $f0, 0xA68($a1)
    ctx->pc = 0x1f0804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 2664), bits); }
    // 0x1f0808: 0xc4a3736c  lwc1        $f3, 0x736C($a1)
    ctx->pc = 0x1f0808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f080c: 0xc4a27370  lwc1        $f2, 0x7370($a1)
    ctx->pc = 0x1f080cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0810: 0xc4a17374  lwc1        $f1, 0x7374($a1)
    ctx->pc = 0x1f0810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0814: 0xc4a07378  lwc1        $f0, 0x7378($a1)
    ctx->pc = 0x1f0814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0818: 0xe4a37340  swc1        $f3, 0x7340($a1)
    ctx->pc = 0x1f0818u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29504), bits); }
    // 0x1f081c: 0xe4a27344  swc1        $f2, 0x7344($a1)
    ctx->pc = 0x1f081cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29508), bits); }
    // 0x1f0820: 0xe4a17348  swc1        $f1, 0x7348($a1)
    ctx->pc = 0x1f0820u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29512), bits); }
    // 0x1f0824: 0xe4a0734c  swc1        $f0, 0x734C($a1)
    ctx->pc = 0x1f0824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29516), bits); }
    // 0x1f0828: 0xc4a3737c  lwc1        $f3, 0x737C($a1)
    ctx->pc = 0x1f0828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f082c: 0xc4a27380  lwc1        $f2, 0x7380($a1)
    ctx->pc = 0x1f082cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0830: 0xc4a17384  lwc1        $f1, 0x7384($a1)
    ctx->pc = 0x1f0830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0834: 0xc4a07388  lwc1        $f0, 0x7388($a1)
    ctx->pc = 0x1f0834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0838: 0xe4a37350  swc1        $f3, 0x7350($a1)
    ctx->pc = 0x1f0838u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29520), bits); }
    // 0x1f083c: 0xe4a27354  swc1        $f2, 0x7354($a1)
    ctx->pc = 0x1f083cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29524), bits); }
    // 0x1f0840: 0xe4a17358  swc1        $f1, 0x7358($a1)
    ctx->pc = 0x1f0840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29528), bits); }
    // 0x1f0844: 0xe4a0735c  swc1        $f0, 0x735C($a1)
    ctx->pc = 0x1f0844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29532), bits); }
    // 0x1f0848: 0xc4a2738c  lwc1        $f2, 0x738C($a1)
    ctx->pc = 0x1f0848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f084c: 0xc4a17390  lwc1        $f1, 0x7390($a1)
    ctx->pc = 0x1f084cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0850: 0xc4a07394  lwc1        $f0, 0x7394($a1)
    ctx->pc = 0x1f0850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 29588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0854: 0xe4a27360  swc1        $f2, 0x7360($a1)
    ctx->pc = 0x1f0854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29536), bits); }
    // 0x1f0858: 0xe4a17364  swc1        $f1, 0x7364($a1)
    ctx->pc = 0x1f0858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29540), bits); }
    // 0x1f085c: 0xe4a07368  swc1        $f0, 0x7368($a1)
    ctx->pc = 0x1f085cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 29544), bits); }
    // 0x1f0860: 0xc4a30db4  lwc1        $f3, 0xDB4($a1)
    ctx->pc = 0x1f0860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0864: 0xc4a20db8  lwc1        $f2, 0xDB8($a1)
    ctx->pc = 0x1f0864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0868: 0xc4a10dbc  lwc1        $f1, 0xDBC($a1)
    ctx->pc = 0x1f0868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f086c: 0xc4a00dc0  lwc1        $f0, 0xDC0($a1)
    ctx->pc = 0x1f086cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0870: 0xe4a30d88  swc1        $f3, 0xD88($a1)
    ctx->pc = 0x1f0870u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3464), bits); }
    // 0x1f0874: 0xe4a20d8c  swc1        $f2, 0xD8C($a1)
    ctx->pc = 0x1f0874u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3468), bits); }
    // 0x1f0878: 0xe4a10d90  swc1        $f1, 0xD90($a1)
    ctx->pc = 0x1f0878u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3472), bits); }
    // 0x1f087c: 0xe4a00d94  swc1        $f0, 0xD94($a1)
    ctx->pc = 0x1f087cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3476), bits); }
    // 0x1f0880: 0xc4a30dc4  lwc1        $f3, 0xDC4($a1)
    ctx->pc = 0x1f0880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0884: 0xc4a20dc8  lwc1        $f2, 0xDC8($a1)
    ctx->pc = 0x1f0884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0888: 0xc4a10dcc  lwc1        $f1, 0xDCC($a1)
    ctx->pc = 0x1f0888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f088c: 0xc4a00dd0  lwc1        $f0, 0xDD0($a1)
    ctx->pc = 0x1f088cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0890: 0xe4a30d98  swc1        $f3, 0xD98($a1)
    ctx->pc = 0x1f0890u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3480), bits); }
    // 0x1f0894: 0xe4a20d9c  swc1        $f2, 0xD9C($a1)
    ctx->pc = 0x1f0894u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3484), bits); }
    // 0x1f0898: 0xe4a10da0  swc1        $f1, 0xDA0($a1)
    ctx->pc = 0x1f0898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3488), bits); }
    // 0x1f089c: 0xe4a00da4  swc1        $f0, 0xDA4($a1)
    ctx->pc = 0x1f089cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3492), bits); }
    // 0x1f08a0: 0xc4a20dd4  lwc1        $f2, 0xDD4($a1)
    ctx->pc = 0x1f08a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f08a4: 0xc4a10dd8  lwc1        $f1, 0xDD8($a1)
    ctx->pc = 0x1f08a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f08a8: 0xc4a00ddc  lwc1        $f0, 0xDDC($a1)
    ctx->pc = 0x1f08a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f08ac: 0xe4a20da8  swc1        $f2, 0xDA8($a1)
    ctx->pc = 0x1f08acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3496), bits); }
    // 0x1f08b0: 0xe4a10dac  swc1        $f1, 0xDAC($a1)
    ctx->pc = 0x1f08b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3500), bits); }
    // 0x1f08b4: 0xe4a00db0  swc1        $f0, 0xDB0($a1)
    ctx->pc = 0x1f08b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3504), bits); }
    // 0x1f08b8: 0xc4a376b4  lwc1        $f3, 0x76B4($a1)
    ctx->pc = 0x1f08b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f08bc: 0xc4a276b8  lwc1        $f2, 0x76B8($a1)
    ctx->pc = 0x1f08bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f08c0: 0xc4a176bc  lwc1        $f1, 0x76BC($a1)
    ctx->pc = 0x1f08c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f08c4: 0xc4a076c0  lwc1        $f0, 0x76C0($a1)
    ctx->pc = 0x1f08c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f08c8: 0xe4a37688  swc1        $f3, 0x7688($a1)
    ctx->pc = 0x1f08c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30344), bits); }
    // 0x1f08cc: 0xe4a2768c  swc1        $f2, 0x768C($a1)
    ctx->pc = 0x1f08ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30348), bits); }
    // 0x1f08d0: 0xe4a17690  swc1        $f1, 0x7690($a1)
    ctx->pc = 0x1f08d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30352), bits); }
    // 0x1f08d4: 0xe4a07694  swc1        $f0, 0x7694($a1)
    ctx->pc = 0x1f08d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30356), bits); }
    // 0x1f08d8: 0xc4a376c4  lwc1        $f3, 0x76C4($a1)
    ctx->pc = 0x1f08d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f08dc: 0xc4a276c8  lwc1        $f2, 0x76C8($a1)
    ctx->pc = 0x1f08dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f08e0: 0xc4a176cc  lwc1        $f1, 0x76CC($a1)
    ctx->pc = 0x1f08e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30412)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f08e4: 0xc4a076d0  lwc1        $f0, 0x76D0($a1)
    ctx->pc = 0x1f08e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f08e8: 0xe4a37698  swc1        $f3, 0x7698($a1)
    ctx->pc = 0x1f08e8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30360), bits); }
    // 0x1f08ec: 0xe4a2769c  swc1        $f2, 0x769C($a1)
    ctx->pc = 0x1f08ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30364), bits); }
    // 0x1f08f0: 0xe4a176a0  swc1        $f1, 0x76A0($a1)
    ctx->pc = 0x1f08f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30368), bits); }
    // 0x1f08f4: 0xe4a076a4  swc1        $f0, 0x76A4($a1)
    ctx->pc = 0x1f08f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30372), bits); }
    // 0x1f08f8: 0xc4a276d4  lwc1        $f2, 0x76D4($a1)
    ctx->pc = 0x1f08f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f08fc: 0xc4a176d8  lwc1        $f1, 0x76D8($a1)
    ctx->pc = 0x1f08fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0900: 0xc4a076dc  lwc1        $f0, 0x76DC($a1)
    ctx->pc = 0x1f0900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 30428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0904: 0xe4a276a8  swc1        $f2, 0x76A8($a1)
    ctx->pc = 0x1f0904u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30376), bits); }
    // 0x1f0908: 0xe4a176ac  swc1        $f1, 0x76AC($a1)
    ctx->pc = 0x1f0908u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30380), bits); }
    // 0x1f090c: 0xe4a076b0  swc1        $f0, 0x76B0($a1)
    ctx->pc = 0x1f090cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 30384), bits); }
    // 0x1f0910: 0xc4a310fc  lwc1        $f3, 0x10FC($a1)
    ctx->pc = 0x1f0910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4348)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0914: 0xc4a21100  lwc1        $f2, 0x1100($a1)
    ctx->pc = 0x1f0914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0918: 0xc4a11104  lwc1        $f1, 0x1104($a1)
    ctx->pc = 0x1f0918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f091c: 0xc4a01108  lwc1        $f0, 0x1108($a1)
    ctx->pc = 0x1f091cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0920: 0xe4a310d0  swc1        $f3, 0x10D0($a1)
    ctx->pc = 0x1f0920u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4304), bits); }
    // 0x1f0924: 0xe4a210d4  swc1        $f2, 0x10D4($a1)
    ctx->pc = 0x1f0924u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4308), bits); }
    // 0x1f0928: 0xe4a110d8  swc1        $f1, 0x10D8($a1)
    ctx->pc = 0x1f0928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4312), bits); }
    // 0x1f092c: 0xe4a010dc  swc1        $f0, 0x10DC($a1)
    ctx->pc = 0x1f092cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4316), bits); }
    // 0x1f0930: 0xc4a3110c  lwc1        $f3, 0x110C($a1)
    ctx->pc = 0x1f0930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0934: 0xc4a21110  lwc1        $f2, 0x1110($a1)
    ctx->pc = 0x1f0934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0938: 0xc4a11114  lwc1        $f1, 0x1114($a1)
    ctx->pc = 0x1f0938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f093c: 0xc4a01118  lwc1        $f0, 0x1118($a1)
    ctx->pc = 0x1f093cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0940: 0xe4a310e0  swc1        $f3, 0x10E0($a1)
    ctx->pc = 0x1f0940u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4320), bits); }
    // 0x1f0944: 0xe4a210e4  swc1        $f2, 0x10E4($a1)
    ctx->pc = 0x1f0944u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4324), bits); }
    // 0x1f0948: 0xe4a110e8  swc1        $f1, 0x10E8($a1)
    ctx->pc = 0x1f0948u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4328), bits); }
    // 0x1f094c: 0xe4a010ec  swc1        $f0, 0x10EC($a1)
    ctx->pc = 0x1f094cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4332), bits); }
    // 0x1f0950: 0xc4a2111c  lwc1        $f2, 0x111C($a1)
    ctx->pc = 0x1f0950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0954: 0xc4a11120  lwc1        $f1, 0x1120($a1)
    ctx->pc = 0x1f0954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0958: 0xc4a01124  lwc1        $f0, 0x1124($a1)
    ctx->pc = 0x1f0958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f095c: 0xe4a210f0  swc1        $f2, 0x10F0($a1)
    ctx->pc = 0x1f095cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4336), bits); }
    // 0x1f0960: 0xe4a110f4  swc1        $f1, 0x10F4($a1)
    ctx->pc = 0x1f0960u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4340), bits); }
    // 0x1f0964: 0xe4a010f8  swc1        $f0, 0x10F8($a1)
    ctx->pc = 0x1f0964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4344), bits); }
    // 0x1f0968: 0xc4a379fc  lwc1        $f3, 0x79FC($a1)
    ctx->pc = 0x1f0968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f096c: 0xc4a27a00  lwc1        $f2, 0x7A00($a1)
    ctx->pc = 0x1f096cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0970: 0xc4a17a04  lwc1        $f1, 0x7A04($a1)
    ctx->pc = 0x1f0970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0974: 0xc4a07a08  lwc1        $f0, 0x7A08($a1)
    ctx->pc = 0x1f0974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0978: 0xe4a379d0  swc1        $f3, 0x79D0($a1)
    ctx->pc = 0x1f0978u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31184), bits); }
    // 0x1f097c: 0xe4a279d4  swc1        $f2, 0x79D4($a1)
    ctx->pc = 0x1f097cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31188), bits); }
    // 0x1f0980: 0xe4a179d8  swc1        $f1, 0x79D8($a1)
    ctx->pc = 0x1f0980u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31192), bits); }
    // 0x1f0984: 0xe4a079dc  swc1        $f0, 0x79DC($a1)
    ctx->pc = 0x1f0984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31196), bits); }
    // 0x1f0988: 0xc4a37a0c  lwc1        $f3, 0x7A0C($a1)
    ctx->pc = 0x1f0988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f098c: 0xc4a27a10  lwc1        $f2, 0x7A10($a1)
    ctx->pc = 0x1f098cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0990: 0xc4a17a14  lwc1        $f1, 0x7A14($a1)
    ctx->pc = 0x1f0990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0994: 0xc4a07a18  lwc1        $f0, 0x7A18($a1)
    ctx->pc = 0x1f0994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0998: 0xe4a379e0  swc1        $f3, 0x79E0($a1)
    ctx->pc = 0x1f0998u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31200), bits); }
    // 0x1f099c: 0xe4a279e4  swc1        $f2, 0x79E4($a1)
    ctx->pc = 0x1f099cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31204), bits); }
    // 0x1f09a0: 0xe4a179e8  swc1        $f1, 0x79E8($a1)
    ctx->pc = 0x1f09a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31208), bits); }
    // 0x1f09a4: 0xe4a079ec  swc1        $f0, 0x79EC($a1)
    ctx->pc = 0x1f09a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31212), bits); }
    // 0x1f09a8: 0xc4a27a1c  lwc1        $f2, 0x7A1C($a1)
    ctx->pc = 0x1f09a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f09ac: 0xc4a17a20  lwc1        $f1, 0x7A20($a1)
    ctx->pc = 0x1f09acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f09b0: 0xc4a07a24  lwc1        $f0, 0x7A24($a1)
    ctx->pc = 0x1f09b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 31268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f09b4: 0xe4a279f0  swc1        $f2, 0x79F0($a1)
    ctx->pc = 0x1f09b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31216), bits); }
    // 0x1f09b8: 0xe4a179f4  swc1        $f1, 0x79F4($a1)
    ctx->pc = 0x1f09b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31220), bits); }
    // 0x1f09bc: 0xe4a079f8  swc1        $f0, 0x79F8($a1)
    ctx->pc = 0x1f09bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 31224), bits); }
    // 0x1f09c0: 0xc4a31444  lwc1        $f3, 0x1444($a1)
    ctx->pc = 0x1f09c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f09c4: 0xc4a21448  lwc1        $f2, 0x1448($a1)
    ctx->pc = 0x1f09c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f09c8: 0xc4a1144c  lwc1        $f1, 0x144C($a1)
    ctx->pc = 0x1f09c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f09cc: 0xc4a01450  lwc1        $f0, 0x1450($a1)
    ctx->pc = 0x1f09ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f09d0: 0xe4a31418  swc1        $f3, 0x1418($a1)
    ctx->pc = 0x1f09d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5144), bits); }
    // 0x1f09d4: 0xe4a2141c  swc1        $f2, 0x141C($a1)
    ctx->pc = 0x1f09d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5148), bits); }
    // 0x1f09d8: 0xe4a11420  swc1        $f1, 0x1420($a1)
    ctx->pc = 0x1f09d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5152), bits); }
    // 0x1f09dc: 0xe4a01424  swc1        $f0, 0x1424($a1)
    ctx->pc = 0x1f09dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5156), bits); }
    // 0x1f09e0: 0xc4a31454  lwc1        $f3, 0x1454($a1)
    ctx->pc = 0x1f09e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f09e4: 0xc4a21458  lwc1        $f2, 0x1458($a1)
    ctx->pc = 0x1f09e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f09e8: 0xc4a1145c  lwc1        $f1, 0x145C($a1)
    ctx->pc = 0x1f09e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f09ec: 0xc4a01460  lwc1        $f0, 0x1460($a1)
    ctx->pc = 0x1f09ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f09f0: 0xe4a31428  swc1        $f3, 0x1428($a1)
    ctx->pc = 0x1f09f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5160), bits); }
    // 0x1f09f4: 0xe4a2142c  swc1        $f2, 0x142C($a1)
    ctx->pc = 0x1f09f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5164), bits); }
    // 0x1f09f8: 0xe4a11430  swc1        $f1, 0x1430($a1)
    ctx->pc = 0x1f09f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5168), bits); }
    // 0x1f09fc: 0xe4a01434  swc1        $f0, 0x1434($a1)
    ctx->pc = 0x1f09fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5172), bits); }
    // 0x1f0a00: 0xc4a21464  lwc1        $f2, 0x1464($a1)
    ctx->pc = 0x1f0a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0a04: 0xc4a11468  lwc1        $f1, 0x1468($a1)
    ctx->pc = 0x1f0a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0a08: 0xc4a0146c  lwc1        $f0, 0x146C($a1)
    ctx->pc = 0x1f0a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 5228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0a0c: 0xe4a21438  swc1        $f2, 0x1438($a1)
    ctx->pc = 0x1f0a0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5176), bits); }
    // 0x1f0a10: 0xe4a1143c  swc1        $f1, 0x143C($a1)
    ctx->pc = 0x1f0a10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5180), bits); }
    // 0x1f0a14: 0xe4a01440  swc1        $f0, 0x1440($a1)
    ctx->pc = 0x1f0a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5184), bits); }
    // 0x1f0a18: 0xc4a37d44  lwc1        $f3, 0x7D44($a1)
    ctx->pc = 0x1f0a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0a1c: 0xc4a27d48  lwc1        $f2, 0x7D48($a1)
    ctx->pc = 0x1f0a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0a20: 0xc4a17d4c  lwc1        $f1, 0x7D4C($a1)
    ctx->pc = 0x1f0a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0a24: 0xc4a07d50  lwc1        $f0, 0x7D50($a1)
    ctx->pc = 0x1f0a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0a28: 0xe4a37d18  swc1        $f3, 0x7D18($a1)
    ctx->pc = 0x1f0a28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32024), bits); }
    // 0x1f0a2c: 0xe4a27d1c  swc1        $f2, 0x7D1C($a1)
    ctx->pc = 0x1f0a2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32028), bits); }
    // 0x1f0a30: 0xe4a17d20  swc1        $f1, 0x7D20($a1)
    ctx->pc = 0x1f0a30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32032), bits); }
    // 0x1f0a34: 0xe4a07d24  swc1        $f0, 0x7D24($a1)
    ctx->pc = 0x1f0a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32036), bits); }
    // 0x1f0a38: 0xc4a37d54  lwc1        $f3, 0x7D54($a1)
    ctx->pc = 0x1f0a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32084)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0a3c: 0xc4a27d58  lwc1        $f2, 0x7D58($a1)
    ctx->pc = 0x1f0a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0a40: 0xc4a17d5c  lwc1        $f1, 0x7D5C($a1)
    ctx->pc = 0x1f0a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0a44: 0xc4a07d60  lwc1        $f0, 0x7D60($a1)
    ctx->pc = 0x1f0a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32096)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0a48: 0xe4a37d28  swc1        $f3, 0x7D28($a1)
    ctx->pc = 0x1f0a48u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32040), bits); }
    // 0x1f0a4c: 0xe4a27d2c  swc1        $f2, 0x7D2C($a1)
    ctx->pc = 0x1f0a4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32044), bits); }
    // 0x1f0a50: 0xe4a17d30  swc1        $f1, 0x7D30($a1)
    ctx->pc = 0x1f0a50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32048), bits); }
    // 0x1f0a54: 0xe4a07d34  swc1        $f0, 0x7D34($a1)
    ctx->pc = 0x1f0a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32052), bits); }
    // 0x1f0a58: 0xc4a27d64  lwc1        $f2, 0x7D64($a1)
    ctx->pc = 0x1f0a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0a5c: 0xc4a17d68  lwc1        $f1, 0x7D68($a1)
    ctx->pc = 0x1f0a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0a60: 0xc4a07d6c  lwc1        $f0, 0x7D6C($a1)
    ctx->pc = 0x1f0a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0a64: 0xe4a27d38  swc1        $f2, 0x7D38($a1)
    ctx->pc = 0x1f0a64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32056), bits); }
    // 0x1f0a68: 0xe4a17d3c  swc1        $f1, 0x7D3C($a1)
    ctx->pc = 0x1f0a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32060), bits); }
    // 0x1f0a6c: 0xe4a07d40  swc1        $f0, 0x7D40($a1)
    ctx->pc = 0x1f0a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32064), bits); }
    // 0x1f0a70: 0xc4a3178c  lwc1        $f3, 0x178C($a1)
    ctx->pc = 0x1f0a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0a74: 0xc4a21790  lwc1        $f2, 0x1790($a1)
    ctx->pc = 0x1f0a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0a78: 0xc4a11794  lwc1        $f1, 0x1794($a1)
    ctx->pc = 0x1f0a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0a7c: 0xc4a01798  lwc1        $f0, 0x1798($a1)
    ctx->pc = 0x1f0a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0a80: 0xe4a31760  swc1        $f3, 0x1760($a1)
    ctx->pc = 0x1f0a80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5984), bits); }
    // 0x1f0a84: 0xe4a21764  swc1        $f2, 0x1764($a1)
    ctx->pc = 0x1f0a84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5988), bits); }
    // 0x1f0a88: 0xe4a11768  swc1        $f1, 0x1768($a1)
    ctx->pc = 0x1f0a88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5992), bits); }
    // 0x1f0a8c: 0xe4a0176c  swc1        $f0, 0x176C($a1)
    ctx->pc = 0x1f0a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5996), bits); }
    // 0x1f0a90: 0xc4a3179c  lwc1        $f3, 0x179C($a1)
    ctx->pc = 0x1f0a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0a94: 0xc4a217a0  lwc1        $f2, 0x17A0($a1)
    ctx->pc = 0x1f0a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0a98: 0xc4a117a4  lwc1        $f1, 0x17A4($a1)
    ctx->pc = 0x1f0a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0a9c: 0xc4a017a8  lwc1        $f0, 0x17A8($a1)
    ctx->pc = 0x1f0a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0aa0: 0xe4a31770  swc1        $f3, 0x1770($a1)
    ctx->pc = 0x1f0aa0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6000), bits); }
    // 0x1f0aa4: 0xe4a21774  swc1        $f2, 0x1774($a1)
    ctx->pc = 0x1f0aa4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6004), bits); }
    // 0x1f0aa8: 0xe4a11778  swc1        $f1, 0x1778($a1)
    ctx->pc = 0x1f0aa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6008), bits); }
    // 0x1f0aac: 0xe4a0177c  swc1        $f0, 0x177C($a1)
    ctx->pc = 0x1f0aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6012), bits); }
    // 0x1f0ab0: 0xc4a217ac  lwc1        $f2, 0x17AC($a1)
    ctx->pc = 0x1f0ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6060)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0ab4: 0xc4a117b0  lwc1        $f1, 0x17B0($a1)
    ctx->pc = 0x1f0ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0ab8: 0xc4a017b4  lwc1        $f0, 0x17B4($a1)
    ctx->pc = 0x1f0ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 6068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0abc: 0xe4a21780  swc1        $f2, 0x1780($a1)
    ctx->pc = 0x1f0abcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6016), bits); }
    // 0x1f0ac0: 0xe4a11784  swc1        $f1, 0x1784($a1)
    ctx->pc = 0x1f0ac0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6020), bits); }
    // 0x1f0ac4: 0xe4a01788  swc1        $f0, 0x1788($a1)
    ctx->pc = 0x1f0ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 6024), bits); }
    // 0x1f0ac8: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1f0ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0acc: 0x24a51a40  addiu       $a1, $a1, 0x1A40
    ctx->pc = 0x1f0accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6720));
    // 0x1f0ad0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1f0ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0ad4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1f0ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0ad8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1f0ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0adc: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1f0adcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f0ae0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1f0ae0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1f0ae4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1f0ae4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1f0ae8: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1f0ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1f0aec: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x1f0aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f0af0: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x1f0af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0af4: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x1f0af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0af8: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1f0af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0afc: 0xe4630010  swc1        $f3, 0x10($v1)
    ctx->pc = 0x1f0afcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x1f0b00: 0xe4620014  swc1        $f2, 0x14($v1)
    ctx->pc = 0x1f0b00u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x1f0b04: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x1f0b04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x1f0b08: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x1f0b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x1f0b0c: 0xc4820020  lwc1        $f2, 0x20($a0)
    ctx->pc = 0x1f0b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f0b10: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x1f0b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f0b14: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x1f0b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0b18: 0xe4620020  swc1        $f2, 0x20($v1)
    ctx->pc = 0x1f0b18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x1f0b1c: 0xe4610024  swc1        $f1, 0x24($v1)
    ctx->pc = 0x1f0b1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x1f0b20: 0x1440fe99  bnez        $v0, . + 4 + (-0x167 << 2)
    ctx->pc = 0x1F0B20u;
    {
        const bool branch_taken_0x1f0b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B20u;
        // 0x1f0b24: 0xe4600028  swc1        $f0, 0x28($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b20) {
            ctx->pc = 0x1F0588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0588;
        }
    }
    ctx->pc = 0x1F0B28u;
    // 0x1f0b28: 0x27b000ac  addiu       $s0, $sp, 0xAC
    ctx->pc = 0x1f0b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1f0b2c: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x1f0b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x1f0b30: 0xc0a1d98  jal         func_287660
    ctx->pc = 0x1F0B30u;
    SET_GPR_U32(ctx, 31, 0x1F0B38u);
    ctx->pc = 0x1F0B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B30u;
    // 0x1f0b34: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287660u, 0x1F0B30u, 0x1F0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B38u;
label_1f0b38:
    // 0x1f0b38: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x1F0B38u;
    {
        const bool branch_taken_0x1f0b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0b38) {
            ctx->pc = 0x1F0B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B38u;
            // 0x1f0b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0C9Cu;
            goto label_1f0c9c;
        }
    }
    ctx->pc = 0x1F0B40u;
label_1f0b40:
    // 0x1f0b40: 0x3c150057  lui         $s5, 0x57
    ctx->pc = 0x1f0b40u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)87 << 16));
    // 0x1f0b44: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x1f0b44u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x1f0b48: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x1f0b48u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x1f0b4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b50: 0x26b52380  addiu       $s5, $s5, 0x2380
    ctx->pc = 0x1f0b50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 9088));
    // 0x1f0b54: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x1f0b54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f0b58: 0x26731490  addiu       $s3, $s3, 0x1490
    ctx->pc = 0x1f0b58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5264));
    // 0x1f0b5c: 0x26521800  addiu       $s2, $s2, 0x1800
    ctx->pc = 0x1f0b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6144));
label_1f0b60:
    // 0x1f0b60: 0xc07c068  jal         func_1F01A0
    ctx->pc = 0x1F0B60u;
    SET_GPR_U32(ctx, 31, 0x1F0B68u);
    ctx->pc = 0x1F0B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B60u;
    // 0x1f0b64: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F01A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F01A0u, 0x1F0B60u, 0x1F0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B68u;
label_1f0b68:
    // 0x1f0b68: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x1f0b68u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f0b6c: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x1f0b6cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x1f0b70: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x1f0b70u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x1f0b74: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f0b74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b78: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x1f0b78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0b7c: 0x26d62380  addiu       $s6, $s6, 0x2380
    ctx->pc = 0x1f0b7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9088));
label_1f0b80:
    // 0x1f0b80: 0x53c00048  beql        $fp, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F0B80u;
    {
        const bool branch_taken_0x1f0b80 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0b80) {
            ctx->pc = 0x1F0B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B80u;
            // 0x1f0b84: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0CA4u;
            goto label_1f0ca4;
        }
    }
    ctx->pc = 0x1F0B88u;
label_1f0b88:
    // 0x1f0b88: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1f0b88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_1f0b8c:
    // 0x1f0b8c: 0x26310348  addiu       $s1, $s1, 0x348
    ctx->pc = 0x1f0b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
    // 0x1f0b90: 0x2ae30020  slti        $v1, $s7, 0x20
    ctx->pc = 0x1f0b90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f0b94: 0x26d60348  addiu       $s6, $s6, 0x348
    ctx->pc = 0x1f0b94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 840));
    // 0x1f0b98: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F0B98u;
    {
        const bool branch_taken_0x1f0b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0b98) {
            ctx->pc = 0x1F0B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b80;
        }
    }
    ctx->pc = 0x1F0BA0u;
    // 0x1f0ba0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f0ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f0ba4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1f0ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f0ba8: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x1f0ba8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x1f0bac: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F0BACu;
    {
        const bool branch_taken_0x1f0bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f0bac) {
            ctx->pc = 0x1F0BF8u;
            goto label_1f0bf8;
        }
    }
    ctx->pc = 0x1F0BB4u;
    // 0x1f0bb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0bb8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1f0bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1f0bbc:
    // 0x1f0bbc: 0x28c1000b  slti        $at, $a2, 0xB
    ctx->pc = 0x1f0bbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f0bc0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0BC0u;
    {
        const bool branch_taken_0x1f0bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0bc0) {
            ctx->pc = 0x1F0BD8u;
            goto label_1f0bd8;
        }
    }
    ctx->pc = 0x1F0BC8u;
    // 0x1f0bc8: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x1f0bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f0bcc: 0x2661821  addu        $v1, $s3, $a2
    ctx->pc = 0x1f0bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1f0bd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0BD0u;
    {
        const bool branch_taken_0x1f0bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BD0u;
        // 0x1f0bd4: 0xa0640027  sb          $a0, 0x27($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 39), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0bd0) {
            ctx->pc = 0x1F0BE8u;
            goto label_1f0be8;
        }
    }
    ctx->pc = 0x1F0BD8u;
label_1f0bd8:
    // 0x1f0bd8: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x1f0bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1f0bdc: 0x2661821  addu        $v1, $s3, $a2
    ctx->pc = 0x1f0bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1f0be0: 0xa0640027  sb          $a0, 0x27($v1)
    ctx->pc = 0x1f0be0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 39), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0be4: 0x0  nop
    ctx->pc = 0x1f0be4u;
    // NOP
label_1f0be8:
    // 0x1f0be8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1f0be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1f0bec: 0x28c30020  slti        $v1, $a2, 0x20
    ctx->pc = 0x1f0becu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f0bf0: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F0BF0u;
    {
        const bool branch_taken_0x1f0bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0bf0) {
            ctx->pc = 0x1F0BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0bbc;
        }
    }
    ctx->pc = 0x1F0BF8u;
label_1f0bf8:
    // 0x1f0bf8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1f0bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f0bfc: 0xa2640052  sb          $a0, 0x52($s3)
    ctx->pc = 0x1f0bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f0c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f0c04: 0xa2640053  sb          $a0, 0x53($s3)
    ctx->pc = 0x1f0c04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 83), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c08: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x1f0c08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f0c0c: 0xa2640054  sb          $a0, 0x54($s3)
    ctx->pc = 0x1f0c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 84), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c10: 0x26b56900  addiu       $s5, $s5, 0x6900
    ctx->pc = 0x1f0c10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 26880));
    // 0x1f0c14: 0xa2640055  sb          $a0, 0x55($s3)
    ctx->pc = 0x1f0c14u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 85), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c18: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1f0c18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1f0c1c: 0xa264005a  sb          $a0, 0x5A($s3)
    ctx->pc = 0x1f0c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 90), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c20: 0xa264005b  sb          $a0, 0x5B($s3)
    ctx->pc = 0x1f0c20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 91), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c24: 0xa264005c  sb          $a0, 0x5C($s3)
    ctx->pc = 0x1f0c24u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 92), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c28: 0xa264005d  sb          $a0, 0x5D($s3)
    ctx->pc = 0x1f0c28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 93), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c2c: 0xa2640062  sb          $a0, 0x62($s3)
    ctx->pc = 0x1f0c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 98), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c30: 0xa2640063  sb          $a0, 0x63($s3)
    ctx->pc = 0x1f0c30u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 99), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c34: 0xa2640064  sb          $a0, 0x64($s3)
    ctx->pc = 0x1f0c34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c38: 0xa2640065  sb          $a0, 0x65($s3)
    ctx->pc = 0x1f0c38u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c3c: 0xa264006a  sb          $a0, 0x6A($s3)
    ctx->pc = 0x1f0c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 106), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c40: 0xa264006b  sb          $a0, 0x6B($s3)
    ctx->pc = 0x1f0c40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 107), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c44: 0xa264006c  sb          $a0, 0x6C($s3)
    ctx->pc = 0x1f0c44u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 108), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c48: 0xa264006d  sb          $a0, 0x6D($s3)
    ctx->pc = 0x1f0c48u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 109), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c4c: 0xa2640072  sb          $a0, 0x72($s3)
    ctx->pc = 0x1f0c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 114), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c50: 0xa2640073  sb          $a0, 0x73($s3)
    ctx->pc = 0x1f0c50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 115), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c54: 0xa2640074  sb          $a0, 0x74($s3)
    ctx->pc = 0x1f0c54u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 116), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c58: 0xa2640075  sb          $a0, 0x75($s3)
    ctx->pc = 0x1f0c58u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 117), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c5c: 0xa264007a  sb          $a0, 0x7A($s3)
    ctx->pc = 0x1f0c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 122), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c60: 0xa264007b  sb          $a0, 0x7B($s3)
    ctx->pc = 0x1f0c60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 123), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c64: 0xa264007c  sb          $a0, 0x7C($s3)
    ctx->pc = 0x1f0c64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 124), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c68: 0xa264007d  sb          $a0, 0x7D($s3)
    ctx->pc = 0x1f0c68u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 125), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c6c: 0xa2640082  sb          $a0, 0x82($s3)
    ctx->pc = 0x1f0c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 130), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c70: 0xa24000fa  sb          $zero, 0xFA($s2)
    ctx->pc = 0x1f0c70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 250), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f0c74: 0xa2640083  sb          $a0, 0x83($s3)
    ctx->pc = 0x1f0c74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 131), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c78: 0xa24000f6  sb          $zero, 0xF6($s2)
    ctx->pc = 0x1f0c78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 246), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f0c7c: 0xa2640084  sb          $a0, 0x84($s3)
    ctx->pc = 0x1f0c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 132), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c80: 0xa2640085  sb          $a0, 0x85($s3)
    ctx->pc = 0x1f0c80u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 133), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f0c84: 0xa24000f8  sb          $zero, 0xF8($s2)
    ctx->pc = 0x1f0c84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f0c88: 0x2673008b  addiu       $s3, $s3, 0x8B
    ctx->pc = 0x1f0c88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 139));
    // 0x1f0c8c: 0x1460ffb4  bnez        $v1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1F0C8Cu;
    {
        const bool branch_taken_0x1f0c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C8Cu;
        // 0x1f0c90: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c8c) {
            ctx->pc = 0x1F0B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b60;
        }
    }
    ctx->pc = 0x1F0C94u;
    // 0x1f0c94: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1F0C94u;
    {
        const bool branch_taken_0x1f0c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C94u;
        // 0x1f0c98: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c94) {
            ctx->pc = 0x1F0DDCu;
            goto label_1f0ddc;
        }
    }
    ctx->pc = 0x1F0C9Cu;
label_1f0c9c:
    // 0x1f0c9c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1F0C9Cu;
    {
        const bool branch_taken_0x1f0c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C9Cu;
        // 0x1f0ca0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c9c) {
            ctx->pc = 0x1F0B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b40;
        }
    }
    ctx->pc = 0x1F0CA4u;
label_1f0ca4:
    // 0x1f0ca4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1F0CA4u;
    SET_GPR_U32(ctx, 31, 0x1F0CACu);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1F0CA4u, 0x1F0CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CACu;
label_1f0cac:
    // 0x1f0cac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f0cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f0cb0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f0cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f0cb4: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1F0CB4u;
    {
        const bool branch_taken_0x1f0cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F0CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CB4u;
        // 0x1f0cb8: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cb4) {
            ctx->pc = 0x1F0CE8u;
            goto label_1f0ce8;
        }
    }
    ctx->pc = 0x1F0CBCu;
    // 0x1f0cbc: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0CBCu;
    {
        const bool branch_taken_0x1f0cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0cbc) {
            ctx->pc = 0x1F0CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0CBCu;
            // 0x1f0cc0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0CCCu;
            goto label_1f0ccc;
        }
    }
    ctx->pc = 0x1F0CC4u;
    // 0x1f0cc4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F0CC4u;
    {
        const bool branch_taken_0x1f0cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CC4u;
        // 0x1f0cc8: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cc4) {
            ctx->pc = 0x1F0D04u;
            goto label_1f0d04;
        }
    }
    ctx->pc = 0x1F0CCCu;
label_1f0ccc:
    // 0x1f0ccc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1F0CCCu;
    SET_GPR_U32(ctx, 31, 0x1F0CD4u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1F0CCCu, 0x1F0CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CD4u;
label_1f0cd4:
    // 0x1f0cd4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0CD4u;
    {
        const bool branch_taken_0x1f0cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0cd4) {
            ctx->pc = 0x1F0D00u;
            goto label_1f0d00;
        }
    }
    ctx->pc = 0x1F0CDCu;
    // 0x1f0cdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f0ce0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F0CE0u;
    {
        const bool branch_taken_0x1f0ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CE0u;
        // 0x1f0ce4: 0xa2230015  sb          $v1, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ce0) {
            ctx->pc = 0x1F0D00u;
            goto label_1f0d00;
        }
    }
    ctx->pc = 0x1F0CE8u;
label_1f0ce8:
    // 0x1f0ce8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1F0CE8u;
    SET_GPR_U32(ctx, 31, 0x1F0CF0u);
    ctx->pc = 0x1F0CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0CE8u;
    // 0x1f0cec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1F0CE8u, 0x1F0CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CF0u;
label_1f0cf0:
    // 0x1f0cf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0CF0u;
    {
        const bool branch_taken_0x1f0cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0cf0) {
            ctx->pc = 0x1F0D00u;
            goto label_1f0d00;
        }
    }
    ctx->pc = 0x1F0CF8u;
    // 0x1f0cf8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f0cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f0cfc: 0xa2230015  sb          $v1, 0x15($s1)
    ctx->pc = 0x1f0cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
label_1f0d00:
    // 0x1f0d00: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1f0d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1f0d04:
    // 0x1f0d04: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1F0D04u;
    {
        const bool branch_taken_0x1f0d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d04) {
            ctx->pc = 0x1F0D40u;
            goto label_1f0d40;
        }
    }
    ctx->pc = 0x1F0D0Cu;
    // 0x1f0d0c: 0x92240015  lbu         $a0, 0x15($s1)
    ctx->pc = 0x1f0d0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x1f0d10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f0d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f0d14: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0D14u;
    {
        const bool branch_taken_0x1f0d14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f0d14) {
            ctx->pc = 0x1F0D40u;
            goto label_1f0d40;
        }
    }
    ctx->pc = 0x1F0D1Cu;
    // 0x1f0d1c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1F0D1Cu;
    SET_GPR_U32(ctx, 31, 0x1F0D24u);
    ctx->pc = 0x1F0D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D1Cu;
    // 0x1f0d20: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1F0D1Cu, 0x1F0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D24u;
label_1f0d24:
    // 0x1f0d24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f0d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f0d28: 0x28610032  slti        $at, $v1, 0x32
    ctx->pc = 0x1f0d28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1f0d2c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0D2Cu;
    {
        const bool branch_taken_0x1f0d2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d2c) {
            ctx->pc = 0x1F0D40u;
            goto label_1f0d40;
        }
    }
    ctx->pc = 0x1F0D34u;
    // 0x1f0d34: 0x92230015  lbu         $v1, 0x15($s1)
    ctx->pc = 0x1f0d34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x1f0d38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f0d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f0d3c: 0xa2230015  sb          $v1, 0x15($s1)
    ctx->pc = 0x1f0d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
label_1f0d40:
    // 0x1f0d40: 0x92240015  lbu         $a0, 0x15($s1)
    ctx->pc = 0x1f0d40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x1f0d44: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f0d48: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F0D48u;
    {
        const bool branch_taken_0x1f0d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f0d48) {
            ctx->pc = 0x1F0DA0u;
            goto label_1f0da0;
        }
    }
    ctx->pc = 0x1F0D50u;
    // 0x1f0d50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f0d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f0d54: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F0D54u;
    {
        const bool branch_taken_0x1f0d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f0d54) {
            ctx->pc = 0x1F0DA0u;
            goto label_1f0da0;
        }
    }
    ctx->pc = 0x1F0D5Cu;
label_1f0d5c:
    // 0x1f0d5c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f0d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f0d60: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1f0d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f0d64: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x1f0d64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x1f0d68: 0x1464ff87  bne         $v1, $a0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x1F0D68u;
    {
        const bool branch_taken_0x1f0d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f0d68) {
            ctx->pc = 0x1F0B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b88;
        }
    }
    ctx->pc = 0x1F0D70u;
    // 0x1f0d70: 0xc096298  jal         func_258A60
    ctx->pc = 0x1F0D70u;
    SET_GPR_U32(ctx, 31, 0x1F0D78u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x1F0D70u, 0x1F0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D78u;
label_1f0d78:
    // 0x1f0d78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f0d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f0d7c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0D7Cu;
    {
        const bool branch_taken_0x1f0d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f0d7c) {
            ctx->pc = 0x1F0D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0D7Cu;
            // 0x1f0d80: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D8Cu;
            goto label_1f0d8c;
        }
    }
    ctx->pc = 0x1F0D84u;
    // 0x1f0d84: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x1F0D84u;
    {
        const bool branch_taken_0x1f0d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D84u;
        // 0x1f0d88: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d84) {
            ctx->pc = 0x1F0B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b8c;
        }
    }
    ctx->pc = 0x1F0D8Cu;
label_1f0d8c:
    // 0x1f0d8c: 0x1603ff7e  bne         $s0, $v1, . + 4 + (-0x82 << 2)
    ctx->pc = 0x1F0D8Cu;
    {
        const bool branch_taken_0x1f0d8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0d8c) {
            ctx->pc = 0x1F0B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b88;
        }
    }
    ctx->pc = 0x1F0D94u;
    // 0x1f0d94: 0x92c30015  lbu         $v1, 0x15($s6)
    ctx->pc = 0x1f0d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x1f0d98: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x1F0D98u;
    {
        const bool branch_taken_0x1f0d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D98u;
        // 0x1f0d9c: 0xa2c36915  sb          $v1, 0x6915($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 26901), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d98) {
            ctx->pc = 0x1F0B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0b88;
        }
    }
    ctx->pc = 0x1F0DA0u;
label_1f0da0:
    // 0x1f0da0: 0x92220085  lbu         $v0, 0x85($s1)
    ctx->pc = 0x1f0da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 133)));
    // 0x1f0da4: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x1f0da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1f0da8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f0da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f0db0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f0db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f0db4: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1F0DB4u;
    SET_GPR_U32(ctx, 31, 0x1F0DBCu);
    ctx->pc = 0x1F0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0DB4u;
    // 0x1f0db8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1F0DB4u, 0x1F0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0DBCu;
label_1f0dbc:
    // 0x1f0dbc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1f0dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f0dc0: 0x28610019  slti        $at, $v1, 0x19
    ctx->pc = 0x1f0dc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x1f0dc4: 0x1420ffe5  bnez        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F0DC4u;
    {
        const bool branch_taken_0x1f0dc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0dc4) {
            ctx->pc = 0x1F0D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0d5c;
        }
    }
    ctx->pc = 0x1F0DCCu;
    // 0x1f0dcc: 0x92230015  lbu         $v1, 0x15($s1)
    ctx->pc = 0x1f0dccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x1f0dd0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f0dd4: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1F0DD4u;
    {
        const bool branch_taken_0x1f0dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DD4u;
        // 0x1f0dd8: 0xa2230015  sb          $v1, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0dd4) {
            ctx->pc = 0x1F0D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0d5c;
        }
    }
    ctx->pc = 0x1F0DDCu;
label_1f0ddc:
    // 0x1f0ddc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f0ddcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f0de0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f0de0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f0de4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f0de4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f0de8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f0de8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f0dec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f0decu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0df0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f0df0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0df4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0dfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0e00: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E00u;
        // 0x1f0e04: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0E08u;
    // 0x1f0e08: 0x0  nop
    ctx->pc = 0x1f0e08u;
    // NOP
    // 0x1f0e0c: 0x0  nop
    ctx->pc = 0x1f0e0cu;
    // NOP
    ctx->pc = 0x1f0e10u;
}
