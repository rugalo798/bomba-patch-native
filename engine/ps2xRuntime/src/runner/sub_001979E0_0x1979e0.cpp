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

// Function: sub_001979E0
// Address: 0x1979e0 - 0x198350
void sub_001979E0_0x1979e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001979E0_0x1979e0");
#endif

    switch (ctx->pc) {
        case 0x197a5cu: goto label_197a5c;
        case 0x197af8u: goto label_197af8;
        case 0x197b40u: goto label_197b40;
        case 0x197b58u: goto label_197b58;
        case 0x197b80u: goto label_197b80;
        case 0x197cb0u: goto label_197cb0;
        case 0x197e68u: goto label_197e68;
        case 0x197ee4u: goto label_197ee4;
        case 0x197f00u: goto label_197f00;
        case 0x197f18u: goto label_197f18;
        case 0x198104u: goto label_198104;
        default: break;
    }

    ctx->pc = 0x1979e0u;

    // 0x1979e0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1979e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1979e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1979e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1979e8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1979e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1979ec: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1979ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x1979f0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1979f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1979f4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1979f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1979f8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1979f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1979fc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1979fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x197a00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x197a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x197a04: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x197a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x197a08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x197a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x197a0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x197a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x197a10: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x197a10u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x197a14: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x197a14u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x197a18: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x197a18u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x197a1c: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x197a1cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x197a20: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x197a20u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x197a24: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x197a24u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x197a28: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x197a28u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x197a2c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x197a2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x197a30: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x197a30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x197a34: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x197a34u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x197a38: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x197a38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x197a3c: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197a40: 0x1060022b  beqz        $v1, . + 4 + (0x22B << 2)
    ctx->pc = 0x197A40u;
    {
        const bool branch_taken_0x197a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x197a40) {
            ctx->pc = 0x1982F0u;
            goto label_1982f0;
        }
    }
    ctx->pc = 0x197A48u;
    // 0x197a48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x197a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x197a4c: 0x10600228  beqz        $v1, . + 4 + (0x228 << 2)
    ctx->pc = 0x197A4Cu;
    {
        const bool branch_taken_0x197a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x197a4c) {
            ctx->pc = 0x1982F0u;
            goto label_1982f0;
        }
    }
    ctx->pc = 0x197A54u;
    // 0x197a54: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x197A54u;
    SET_GPR_U32(ctx, 31, 0x197A5Cu);
    ctx->pc = 0x197A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197A54u;
    // 0x197a58: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x197A54u, 0x197A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197A5Cu;
label_197a5c:
    // 0x197a5c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197a60: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x197a60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197a64: 0x8c64fd58  lw          $a0, -0x2A8($v1)
    ctx->pc = 0x197a64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197a68: 0xc7a20150  lwc1        $f2, 0x150($sp)
    ctx->pc = 0x197a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197a6c: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x197a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197a70: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x197a70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197a74: 0xc7a00158  lwc1        $f0, 0x158($sp)
    ctx->pc = 0x197a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197a78: 0x27b60134  addiu       $s6, $sp, 0x134
    ctx->pc = 0x197a78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x197a7c: 0x4480d800  mtc1        $zero, $f27
    ctx->pc = 0x197a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x197a80: 0x27b70138  addiu       $s7, $sp, 0x138
    ctx->pc = 0x197a80u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x197a84: 0x27be0124  addiu       $fp, $sp, 0x124
    ctx->pc = 0x197a84u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x197a88: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x197a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x197a8c: 0x24930140  addiu       $s3, $a0, 0x140
    ctx->pc = 0x197a8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
    // 0x197a90: 0x4483e000  mtc1        $v1, $f28
    ctx->pc = 0x197a90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x197a94: 0x249203b4  addiu       $s2, $a0, 0x3B4
    ctx->pc = 0x197a94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 948));
    // 0x197a98: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x197a98u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x197a9c: 0x24912100  addiu       $s1, $a0, 0x2100
    ctx->pc = 0x197a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 8448));
    // 0x197aa0: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x197aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x197aa4: 0x24903e4c  addiu       $s0, $a0, 0x3E4C
    ctx->pc = 0x197aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 15948));
    // 0x197aa8: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x197aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x197aac: 0x4483d000  mtc1        $v1, $f26
    ctx->pc = 0x197aacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x197ab0: 0xe7a20140  swc1        $f2, 0x140($sp)
    ctx->pc = 0x197ab0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x197ab4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x197ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x197ab8: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x197ab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x197abc: 0xe7a10144  swc1        $f1, 0x144($sp)
    ctx->pc = 0x197abcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x197ac0: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x197ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x197ac4: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x197ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x197ac8: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x197ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x197acc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x197accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x197ad0: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x197ad0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x197ad4: 0x4484c000  mtc1        $a0, $f24
    ctx->pc = 0x197ad4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x197ad8: 0x3c033cf5  lui         $v1, 0x3CF5
    ctx->pc = 0x197ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15605 << 16));
    // 0x197adc: 0x3464c28f  ori         $a0, $v1, 0xC28F
    ctx->pc = 0x197adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x197ae0: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x197ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x197ae4: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x197ae4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x197ae8: 0x4484b000  mtc1        $a0, $f22
    ctx->pc = 0x197ae8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x197aec: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x197aecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x197af0: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x197af0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x197af4: 0xe7a00148  swc1        $f0, 0x148($sp)
    ctx->pc = 0x197af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_197af8:
    // 0x197af8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197afc: 0x8c64fd58  lw          $a0, -0x2A8($v1)
    ctx->pc = 0x197afcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197b00: 0x8c8300f0  lw          $v1, 0xF0($a0)
    ctx->pc = 0x197b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x197b04: 0x2a3082b  sltu        $at, $s5, $v1
    ctx->pc = 0x197b04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x197b08: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x197B08u;
    {
        const bool branch_taken_0x197b08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x197b08) {
            ctx->pc = 0x197B20u;
            goto label_197b20;
        }
    }
    ctx->pc = 0x197B10u;
    // 0x197b10: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x197b10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x197b14: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x197B14u;
    {
        const bool branch_taken_0x197b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197b14) {
            ctx->pc = 0x197B80u;
            goto label_197b80;
        }
    }
    ctx->pc = 0x197B1Cu;
    // 0x197b1c: 0x0  nop
    ctx->pc = 0x197b1cu;
    // NOP
label_197b20:
    // 0x197b20: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x197b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x197b24: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x197B24u;
    {
        const bool branch_taken_0x197b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x197b24) {
            ctx->pc = 0x197B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197B24u;
            // 0x197b28: 0x2e810002  sltiu       $at, $s4, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x197B40u;
            goto label_197b40;
        }
    }
    ctx->pc = 0x197B2Cu;
    // 0x197b2c: 0x2ea3001e  sltiu       $v1, $s5, 0x1E
    ctx->pc = 0x197b2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x197b30: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x197B30u;
    {
        const bool branch_taken_0x197b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197b30) {
            ctx->pc = 0x197B50u;
            goto label_197b50;
        }
    }
    ctx->pc = 0x197B38u;
    // 0x197b38: 0x100001ed  b           . + 4 + (0x1ED << 2)
    ctx->pc = 0x197B38u;
    {
        const bool branch_taken_0x197b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x197b38) {
            ctx->pc = 0x1982F0u;
            goto label_1982f0;
        }
    }
    ctx->pc = 0x197B40u;
label_197b40:
    // 0x197b40: 0x102001e3  beqz        $at, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x197B40u;
    {
        const bool branch_taken_0x197b40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x197b40) {
            ctx->pc = 0x1982D0u;
            goto label_1982d0;
        }
    }
    ctx->pc = 0x197B48u;
    // 0x197b48: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x197b48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x197b4c: 0x0  nop
    ctx->pc = 0x197b4cu;
    // NOP
label_197b50:
    // 0x197b50: 0xc0660d4  jal         func_198350
    ctx->pc = 0x197B50u;
    SET_GPR_U32(ctx, 31, 0x197B58u);
    ctx->pc = 0x197B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B50u;
    // 0x197b54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198350u, 0x197B50u, 0x197B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B58u;
label_197b58:
    // 0x197b58: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197b5c: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197b60: 0x246400f0  addiu       $a0, $v1, 0xF0
    ctx->pc = 0x197b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x197b64: 0x8c6300f0  lw          $v1, 0xF0($v1)
    ctx->pc = 0x197b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x197b68: 0x2a3182b  sltu        $v1, $s5, $v1
    ctx->pc = 0x197b68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x197b6c: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x197B6Cu;
    {
        const bool branch_taken_0x197b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197b6c) {
            ctx->pc = 0x197BD8u;
            goto label_197bd8;
        }
    }
    ctx->pc = 0x197B74u;
    // 0x197b74: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x197b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x197b78: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x197B78u;
    {
        const bool branch_taken_0x197b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B78u;
        // 0x197b7c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b78) {
            ctx->pc = 0x197BD8u;
            goto label_197bd8;
        }
    }
    ctx->pc = 0x197B80u;
label_197b80:
    // 0x197b80: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x197b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197b84: 0x461c0034  c.lt.s      $f0, $f28
    ctx->pc = 0x197b84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[28])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197b88: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x197B88u;
    {
        const bool branch_taken_0x197b88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197b88) {
            ctx->pc = 0x197BD8u;
            goto label_197bd8;
        }
    }
    ctx->pc = 0x197B90u;
    // 0x197b90: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x197b90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x197b94: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x197B94u;
    {
        const bool branch_taken_0x197b94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x197b94) {
            ctx->pc = 0x197BB0u;
            goto label_197bb0;
        }
    }
    ctx->pc = 0x197B9Cu;
    // 0x197b9c: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x197b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x197ba0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x197ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x197ba4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x197BA4u;
    {
        const bool branch_taken_0x197ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BA4u;
        // 0x197ba8: 0xa203000f  sb          $v1, 0xF($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ba4) {
            ctx->pc = 0x197BB8u;
            goto label_197bb8;
        }
    }
    ctx->pc = 0x197BACu;
    // 0x197bac: 0x0  nop
    ctx->pc = 0x197bacu;
    // NOP
label_197bb0:
    // 0x197bb0: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x197bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x197bb4: 0x0  nop
    ctx->pc = 0x197bb4u;
    // NOP
label_197bb8:
    // 0x197bb8: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x197bb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x197bbc: 0xa2030027  sb          $v1, 0x27($s0)
    ctx->pc = 0x197bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x197bc0: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x197bc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x197bc4: 0xa203003f  sb          $v1, 0x3F($s0)
    ctx->pc = 0x197bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x197bc8: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x197bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x197bcc: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x197BCCu;
    {
        const bool branch_taken_0x197bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BCCu;
        // 0x197bd0: 0xa2030057  sb          $v1, 0x57($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197bcc) {
            ctx->pc = 0x1982D0u;
            goto label_1982d0;
        }
    }
    ctx->pc = 0x197BD4u;
    // 0x197bd4: 0x0  nop
    ctx->pc = 0x197bd4u;
    // NOP
label_197bd8:
    // 0x197bd8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197bdc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x197bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197be0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x197be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197be4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x197be4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x197be8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x197be8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x197bec: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197becu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197bf0: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x197bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197bf4: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x197bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197bf8: 0xc46100e8  lwc1        $f1, 0xE8($v1)
    ctx->pc = 0x197bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197bfc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x197bfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x197c00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x197c00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x197c04: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x197c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x197c08: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x197c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197c0c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x197c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197c10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x197c10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x197c14: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x197c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x197c18: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x197c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197c1c: 0x461c0034  c.lt.s      $f0, $f28
    ctx->pc = 0x197c1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[28])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197c20: 0x45010053  bc1t        . + 4 + (0x53 << 2)
    ctx->pc = 0x197C20u;
    {
        const bool branch_taken_0x197c20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197c20) {
            ctx->pc = 0x197D70u;
            goto label_197d70;
        }
    }
    ctx->pc = 0x197C28u;
    // 0x197c28: 0xe65c0004  swc1        $f28, 0x4($s2)
    ctx->pc = 0x197c28u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x197c2c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x197c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x197c30: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x197c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x197c34: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x197c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197c38: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x197c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197c3c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x197c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197c40: 0xe6db0000  swc1        $f27, 0x0($s6)
    ctx->pc = 0x197c40u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x197c44: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x197c44u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x197c48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x197c48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x197c4c: 0xe7a20130  swc1        $f2, 0x130($sp)
    ctx->pc = 0x197c4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x197c50: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x197c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x197c54: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x197c54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197c58: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x197c58u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197c5c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x197c5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197c60: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x197c60u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197c64: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x197c64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197c68: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x197c68u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x197c6c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197c6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197c70: 0x0  nop
    ctx->pc = 0x197c70u;
    // NOP
    // 0x197c74: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x197c74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197c78: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x197C78u;
    {
        const bool branch_taken_0x197c78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197c78) {
            ctx->pc = 0x197CB0u;
            goto label_197cb0;
        }
    }
    ctx->pc = 0x197C80u;
    // 0x197c80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197c84: 0x8c64fd58  lw          $a0, -0x2A8($v1)
    ctx->pc = 0x197c84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197c88: 0xe7bb0130  swc1        $f27, 0x130($sp)
    ctx->pc = 0x197c88u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x197c8c: 0xe6db0000  swc1        $f27, 0x0($s6)
    ctx->pc = 0x197c8cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x197c90: 0xe7db0000  swc1        $f27, 0x0($fp)
    ctx->pc = 0x197c90u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x197c94: 0xc48000e4  lwc1        $f0, 0xE4($a0)
    ctx->pc = 0x197c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197c98: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x197c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x197c9c: 0xe47b0000  swc1        $f27, 0x0($v1)
    ctx->pc = 0x197c9cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x197ca0: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x197ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x197ca4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x197ca4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x197ca8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x197CA8u;
    {
        const bool branch_taken_0x197ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CA8u;
        // 0x197cac: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ca8) {
            ctx->pc = 0x197D60u;
            goto label_197d60;
        }
    }
    ctx->pc = 0x197CB0u;
label_197cb0:
    // 0x197cb0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x197cb0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197cb4: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x197cb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197cb8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x197cb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197cbc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x197cbcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197cc0: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x197cc0u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x197cc4: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x197cc4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x197cc8: 0x4a0003bf  vwaitq
    ctx->pc = 0x197cc8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x197ccc: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x197cccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x197cd0: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x197cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x197cd4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x197cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x197cd8: 0x24639f70  addiu       $v1, $v1, -0x6090
    ctx->pc = 0x197cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942576));
    // 0x197cdc: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x197cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x197ce0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x197ce0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197ce4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x197ce4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x379F70u));
    // 0x197ce8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x197ce8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x197cec: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x197cecu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197cf0: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x197cf0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197cf4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x197cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197cf8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x197cf8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197cfc: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x197cfcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197d00: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x197d00u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197d04: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x197d04u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197d08: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x197d08u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x197d0c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x197d0cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x197d10: 0x4a0003bf  vwaitq
    ctx->pc = 0x197d10u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x197d14: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x197d14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x197d18: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x197d18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x197d1c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197d20: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197d20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197d24: 0x8c6300e4  lw          $v1, 0xE4($v1)
    ctx->pc = 0x197d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x197d28: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x197d28u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197d2c: 0x0  nop
    ctx->pc = 0x197d2cu;
    // NOP
    // 0x197d30: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x197d30u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x197d34: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x197d34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197d38: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x197d38u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197d3c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197d40: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197d40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197d44: 0x8c6300e4  lw          $v1, 0xE4($v1)
    ctx->pc = 0x197d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x197d48: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x197d48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197d4c: 0x0  nop
    ctx->pc = 0x197d4cu;
    // NOP
    // 0x197d50: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x197d50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x197d54: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x197d54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197d58: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x197d58u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197d5c: 0x0  nop
    ctx->pc = 0x197d5cu;
    // NOP
label_197d60:
    // 0x197d60: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x197d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x197d64: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x197D64u;
    {
        const bool branch_taken_0x197d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D64u;
        // 0x197d68: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197d64) {
            ctx->pc = 0x198138u;
            goto label_198138;
        }
    }
    ctx->pc = 0x197D6Cu;
    // 0x197d6c: 0x0  nop
    ctx->pc = 0x197d6cu;
    // NOP
label_197d70:
    // 0x197d70: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x197d70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x197d74: 0x1460006a  bnez        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x197D74u;
    {
        const bool branch_taken_0x197d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197d74) {
            ctx->pc = 0x197F20u;
            goto label_197f20;
        }
    }
    ctx->pc = 0x197D7Cu;
    // 0x197d7c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x197d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197d80: 0x4601d832  c.eq.s      $f27, $f1
    ctx->pc = 0x197d80u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197d84: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x197D84u;
    {
        const bool branch_taken_0x197d84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197d84) {
            ctx->pc = 0x197DB8u;
            goto label_197db8;
        }
    }
    ctx->pc = 0x197D8Cu;
    // 0x197d8c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197d90: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197d90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197d94: 0xc46000ec  lwc1        $f0, 0xEC($v1)
    ctx->pc = 0x197d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197d98: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x197d98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x197d9c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x197d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x197da0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x197da0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x197da4: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x197da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197da8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x197DA8u;
    {
        const bool branch_taken_0x197da8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197da8) {
            ctx->pc = 0x197DB8u;
            goto label_197db8;
        }
    }
    ctx->pc = 0x197DB0u;
    // 0x197db0: 0xe63b0000  swc1        $f27, 0x0($s1)
    ctx->pc = 0x197db0u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x197db4: 0x0  nop
    ctx->pc = 0x197db4u;
    // NOP
label_197db8:
    // 0x197db8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x197db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197dbc: 0x4601d832  c.eq.s      $f27, $f1
    ctx->pc = 0x197dbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197dc0: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x197DC0u;
    {
        const bool branch_taken_0x197dc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197dc0) {
            ctx->pc = 0x197DF0u;
            goto label_197df0;
        }
    }
    ctx->pc = 0x197DC8u;
    // 0x197dc8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197dcc: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197dccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197dd0: 0xc46000ec  lwc1        $f0, 0xEC($v1)
    ctx->pc = 0x197dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197dd4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x197dd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x197dd8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x197dd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x197ddc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x197ddcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x197de0: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x197de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197de4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x197DE4u;
    {
        const bool branch_taken_0x197de4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197de4) {
            ctx->pc = 0x197DF0u;
            goto label_197df0;
        }
    }
    ctx->pc = 0x197DECu;
    // 0x197dec: 0xe63b0004  swc1        $f27, 0x4($s1)
    ctx->pc = 0x197decu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_197df0:
    // 0x197df0: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x197df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197df4: 0x4601d832  c.eq.s      $f27, $f1
    ctx->pc = 0x197df4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197df8: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x197DF8u;
    {
        const bool branch_taken_0x197df8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197df8) {
            ctx->pc = 0x197E28u;
            goto label_197e28;
        }
    }
    ctx->pc = 0x197E00u;
    // 0x197e00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197e04: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197e04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197e08: 0xc46000ec  lwc1        $f0, 0xEC($v1)
    ctx->pc = 0x197e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197e0c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x197e0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x197e10: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x197e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x197e14: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x197e14u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x197e18: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x197e18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197e1c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x197E1Cu;
    {
        const bool branch_taken_0x197e1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197e1c) {
            ctx->pc = 0x197E28u;
            goto label_197e28;
        }
    }
    ctx->pc = 0x197E24u;
    // 0x197e24: 0xe63b0008  swc1        $f27, 0x8($s1)
    ctx->pc = 0x197e24u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_197e28:
    // 0x197e28: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x197e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197e2c: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x197e2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197e30: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x197E30u;
    {
        const bool branch_taken_0x197e30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197e30) {
            ctx->pc = 0x197F20u;
            goto label_197f20;
        }
    }
    ctx->pc = 0x197E38u;
    // 0x197e38: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x197e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197e3c: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x197e3cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197e40: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x197E40u;
    {
        const bool branch_taken_0x197e40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197e40) {
            ctx->pc = 0x197F20u;
            goto label_197f20;
        }
    }
    ctx->pc = 0x197E48u;
    // 0x197e48: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x197e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197e4c: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x197e4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197e50: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x197E50u;
    {
        const bool branch_taken_0x197e50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197e50) {
            ctx->pc = 0x197F20u;
            goto label_197f20;
        }
    }
    ctx->pc = 0x197E58u;
    // 0x197e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197e5c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x197e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x197e60: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x197E60u;
    SET_GPR_U32(ctx, 31, 0x197E68u);
    ctx->pc = 0x197E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197E60u;
    // 0x197e64: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x197E60u, 0x197E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197E68u;
label_197e68:
    // 0x197e68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x197e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x197e6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x197e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x197e70: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x197E70u;
    {
        const bool branch_taken_0x197e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x197e70) {
            ctx->pc = 0x197EB8u;
            goto label_197eb8;
        }
    }
    ctx->pc = 0x197E78u;
    // 0x197e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197e7c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x197E7Cu;
    {
        const bool branch_taken_0x197e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x197e7c) {
            ctx->pc = 0x197EA8u;
            goto label_197ea8;
        }
    }
    ctx->pc = 0x197E84u;
    // 0x197e84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x197E84u;
    {
        const bool branch_taken_0x197e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x197e84) {
            ctx->pc = 0x197E98u;
            goto label_197e98;
        }
    }
    ctx->pc = 0x197E8Cu;
    // 0x197e8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x197E8Cu;
    {
        const bool branch_taken_0x197e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x197e8c) {
            ctx->pc = 0x197EC8u;
            goto label_197ec8;
        }
    }
    ctx->pc = 0x197E94u;
    // 0x197e94: 0x0  nop
    ctx->pc = 0x197e94u;
    // NOP
label_197e98:
    // 0x197e98: 0x4600cf86  mov.s       $f30, $f25
    ctx->pc = 0x197e98u;
    ctx->f[30] = FPU_MOV_S(ctx->f[25]);
    // 0x197e9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x197E9Cu;
    {
        const bool branch_taken_0x197e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197E9Cu;
        // 0x197ea0: 0x4600cf46  mov.s       $f29, $f25 (Delay Slot)
        ctx->f[29] = FPU_MOV_S(ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197e9c) {
            ctx->pc = 0x197ED0u;
            goto label_197ed0;
        }
    }
    ctx->pc = 0x197EA4u;
    // 0x197ea4: 0x0  nop
    ctx->pc = 0x197ea4u;
    // NOP
label_197ea8:
    // 0x197ea8: 0x4600e786  mov.s       $f30, $f28
    ctx->pc = 0x197ea8u;
    ctx->f[30] = FPU_MOV_S(ctx->f[28]);
    // 0x197eac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x197EACu;
    {
        const bool branch_taken_0x197eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EACu;
        // 0x197eb0: 0x4600cf46  mov.s       $f29, $f25 (Delay Slot)
        ctx->f[29] = FPU_MOV_S(ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197eac) {
            ctx->pc = 0x197ED0u;
            goto label_197ed0;
        }
    }
    ctx->pc = 0x197EB4u;
    // 0x197eb4: 0x0  nop
    ctx->pc = 0x197eb4u;
    // NOP
label_197eb8:
    // 0x197eb8: 0x4600cf86  mov.s       $f30, $f25
    ctx->pc = 0x197eb8u;
    ctx->f[30] = FPU_MOV_S(ctx->f[25]);
    // 0x197ebc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x197EBCu;
    {
        const bool branch_taken_0x197ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EBCu;
        // 0x197ec0: 0x4600e746  mov.s       $f29, $f28 (Delay Slot)
        ctx->f[29] = FPU_MOV_S(ctx->f[28]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ebc) {
            ctx->pc = 0x197ED0u;
            goto label_197ed0;
        }
    }
    ctx->pc = 0x197EC4u;
    // 0x197ec4: 0x0  nop
    ctx->pc = 0x197ec4u;
    // NOP
label_197ec8:
    // 0x197ec8: 0x4600e786  mov.s       $f30, $f28
    ctx->pc = 0x197ec8u;
    ctx->f[30] = FPU_MOV_S(ctx->f[28]);
    // 0x197ecc: 0x4600e746  mov.s       $f29, $f28
    ctx->pc = 0x197eccu;
    ctx->f[29] = FPU_MOV_S(ctx->f[28]);
label_197ed0:
    // 0x197ed0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x197ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x197ed4: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x197ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197ed8: 0xc44000e8  lwc1        $f0, 0xE8($v0)
    ctx->pc = 0x197ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197edc: 0xc05345c  jal         func_14D170
    ctx->pc = 0x197EDCu;
    SET_GPR_U32(ctx, 31, 0x197EE4u);
    ctx->pc = 0x197EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EDCu;
    // 0x197ee0: 0x4600c302  mul.s       $f12, $f24, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x197EDCu, 0x197EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197EE4u;
label_197ee4:
    // 0x197ee4: 0x4600f002  mul.s       $f0, $f30, $f0
    ctx->pc = 0x197ee4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
    // 0x197ee8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x197ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x197eec: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x197eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x197ef0: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x197ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197ef4: 0xc44000e8  lwc1        $f0, 0xE8($v0)
    ctx->pc = 0x197ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197ef8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x197EF8u;
    SET_GPR_U32(ctx, 31, 0x197F00u);
    ctx->pc = 0x197EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197EF8u;
    // 0x197efc: 0x4600bb02  mul.s       $f12, $f23, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x197EF8u, 0x197F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F00u;
label_197f00:
    // 0x197f00: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x197f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x197f04: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x197f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x197f08: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x197f08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197f0c: 0xc44000e8  lwc1        $f0, 0xE8($v0)
    ctx->pc = 0x197f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197f10: 0xc05345c  jal         func_14D170
    ctx->pc = 0x197F10u;
    SET_GPR_U32(ctx, 31, 0x197F18u);
    ctx->pc = 0x197F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F10u;
    // 0x197f14: 0x4600c302  mul.s       $f12, $f24, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x197F10u, 0x197F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F18u;
label_197f18:
    // 0x197f18: 0x4600e802  mul.s       $f0, $f29, $f0
    ctx->pc = 0x197f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[29], ctx->f[0]);
    // 0x197f1c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x197f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_197f20:
    // 0x197f20: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x197f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x197f24: 0xc602001c  lwc1        $f2, 0x1C($s0)
    ctx->pc = 0x197f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197f28: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x197f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x197f2c: 0xc6060004  lwc1        $f6, 0x4($s0)
    ctx->pc = 0x197f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x197f30: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x197f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x197f34: 0xc6040000  lwc1        $f4, 0x0($s0)
    ctx->pc = 0x197f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x197f38: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x197f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197f3c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x197f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197f40: 0xc6050008  lwc1        $f5, 0x8($s0)
    ctx->pc = 0x197f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x197f44: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x197f44u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x197f48: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x197f48u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x197f4c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x197f4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x197f50: 0xe6c20000  swc1        $f2, 0x0($s6)
    ctx->pc = 0x197f50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x197f54: 0xe7a30130  swc1        $f3, 0x130($sp)
    ctx->pc = 0x197f54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x197f58: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x197f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197f5c: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x197f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x197f60: 0x46050801  sub.s       $f0, $f1, $f5
    ctx->pc = 0x197f60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x197f64: 0xc6040034  lwc1        $f4, 0x34($s0)
    ctx->pc = 0x197f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x197f68: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x197f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x197f6c: 0xc6030038  lwc1        $f3, 0x38($s0)
    ctx->pc = 0x197f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x197f70: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x197f70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x197f74: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x197f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197f78: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x197f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197f7c: 0x46062101  sub.s       $f4, $f4, $f6
    ctx->pc = 0x197f7cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[6]);
    // 0x197f80: 0x46051881  sub.s       $f2, $f3, $f5
    ctx->pc = 0x197f80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x197f84: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x197f84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x197f88: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x197f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x197f8c: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x197f8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x197f90: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x197f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x197f94: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x197f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x197f98: 0xe7c40000  swc1        $f4, 0x0($fp)
    ctx->pc = 0x197f98u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x197f9c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x197f9cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197fa0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x197fa0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197fa4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x197fa4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197fa8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x197fa8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197fac: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x197facu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197fb0: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x197fb0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x197fb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197fb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197fb8: 0x0  nop
    ctx->pc = 0x197fb8u;
    // NOP
    // 0x197fbc: 0x461b0036  c.le.s      $f0, $f27
    ctx->pc = 0x197fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197fc0: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x197FC0u;
    {
        const bool branch_taken_0x197fc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197fc0) {
            ctx->pc = 0x198068u;
            goto label_198068;
        }
    }
    ctx->pc = 0x197FC8u;
    // 0x197fc8: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x197fc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197fcc: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x197FCCu;
    {
        const bool branch_taken_0x197fcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x197fcc) {
            ctx->pc = 0x197FE8u;
            goto label_197fe8;
        }
    }
    ctx->pc = 0x197FD4u;
    // 0x197fd4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197fd8: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197fdc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x197FDCu;
    {
        const bool branch_taken_0x197fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FDCu;
        // 0x197fe0: 0x24640010  addiu       $a0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197fdc) {
            ctx->pc = 0x198018u;
            goto label_198018;
        }
    }
    ctx->pc = 0x197FE4u;
    // 0x197fe4: 0x0  nop
    ctx->pc = 0x197fe4u;
    // NOP
label_197fe8:
    // 0x197fe8: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x197fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197fec: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x197FECu;
    {
        const bool branch_taken_0x197fec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197fec) {
            ctx->pc = 0x198008u;
            goto label_198008;
        }
    }
    ctx->pc = 0x197FF4u;
    // 0x197ff4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197ff8: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x197ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x197ffc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x197FFCu;
    {
        const bool branch_taken_0x197ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FFCu;
        // 0x198000: 0x24640090  addiu       $a0, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ffc) {
            ctx->pc = 0x198018u;
            goto label_198018;
        }
    }
    ctx->pc = 0x198004u;
    // 0x198004: 0x0  nop
    ctx->pc = 0x198004u;
    // NOP
label_198008:
    // 0x198008: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19800c: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x19800cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198010: 0x24640050  addiu       $a0, $v1, 0x50
    ctx->pc = 0x198010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x198014: 0x0  nop
    ctx->pc = 0x198014u;
    // NOP
label_198018:
    // 0x198018: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x198018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x19801c: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x19801cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x198020: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x198020u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198024: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x198024u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x198028: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x198028u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19802c: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x19802cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x198030: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x198030u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198034: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x198034u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198038: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x198038u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x19803c: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x19803cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x198040: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x198040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x198044: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x198044u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x198048: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x198048u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19804c: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x19804cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x198050: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x198050u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x198054: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x198054u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x198058: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x198058u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19805c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x19805cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198060: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x198060u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x198064: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x198064u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
label_198068:
    // 0x198068: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x198068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x19806c: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x19806cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x198070: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x198070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x198074: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x198074u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198078: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x198078u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19807c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x19807cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198080: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x198080u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198084: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x198084u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198088: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x198088u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19808c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x19808cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198090: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x198090u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198094: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x198094u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198098: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x198098u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19809c: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x19809cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1980a0: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x1980a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1980a4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1980a4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1980a8: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1980a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1980ac: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1980acu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1980b0: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x1980b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1980b4: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1980b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1980b8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1980b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1980bc: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1980bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1980c0: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1980c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1980c4: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1980c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1980c8: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x1980c8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1980cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1980ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1980d0: 0x0  nop
    ctx->pc = 0x1980d0u;
    // NOP
    // 0x1980d4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x1980d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x1980d8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1980d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1980dc: 0x4600a842  mul.s       $f1, $f21, $f0
    ctx->pc = 0x1980dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1980e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1980e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1980e4: 0x0  nop
    ctx->pc = 0x1980e4u;
    // NOP
    // 0x1980e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1980e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1980ec: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1980ECu;
    {
        const bool branch_taken_0x1980ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1980ec) {
            ctx->pc = 0x1980F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1980ECu;
            // 0x1980f0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x198104u;
            goto label_198104;
        }
    }
    ctx->pc = 0x1980F4u;
    // 0x1980f4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1980f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1980f8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1980f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1980fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1980FCu;
    {
        const bool branch_taken_0x1980fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980FCu;
        // 0x198100: 0x2483003f  addiu       $v1, $a0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1980fc) {
            ctx->pc = 0x19811Cu;
            goto label_19811c;
        }
    }
    ctx->pc = 0x198104u;
label_198104:
    // 0x198104: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x198104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x198108: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x198108u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x19810c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x19810cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x198110: 0x0  nop
    ctx->pc = 0x198110u;
    // NOP
    // 0x198114: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198118: 0x2483003f  addiu       $v1, $a0, 0x3F
    ctx->pc = 0x198118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
label_19811c:
    // 0x19811c: 0x2c610100  sltiu       $at, $v1, 0x100
    ctx->pc = 0x19811cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x198120: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x198120u;
    {
        const bool branch_taken_0x198120 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x198120) {
            ctx->pc = 0x198130u;
            goto label_198130;
        }
    }
    ctx->pc = 0x198128u;
    // 0x198128: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x198128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19812c: 0x0  nop
    ctx->pc = 0x19812cu;
    // NOP
label_198130:
    // 0x198130: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x198130u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x198134: 0x0  nop
    ctx->pc = 0x198134u;
    // NOP
label_198138:
    // 0x198138: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x198138u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19813c: 0x27a70130  addiu       $a3, $sp, 0x130
    ctx->pc = 0x19813cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x198140: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x198140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x198144: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x198144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x198148: 0xa203000d  sb          $v1, 0xD($s0)
    ctx->pc = 0x198148u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x19814c: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x19814cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x198150: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x198150u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x198154: 0x9209000c  lbu         $t1, 0xC($s0)
    ctx->pc = 0x198154u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x198158: 0x9208000d  lbu         $t0, 0xD($s0)
    ctx->pc = 0x198158u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x19815c: 0x9205000e  lbu         $a1, 0xE($s0)
    ctx->pc = 0x19815cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x198160: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x198160u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x198164: 0xa2090024  sb          $t1, 0x24($s0)
    ctx->pc = 0x198164u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 9));
    // 0x198168: 0xa2080025  sb          $t0, 0x25($s0)
    ctx->pc = 0x198168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 8));
    // 0x19816c: 0xa2050026  sb          $a1, 0x26($s0)
    ctx->pc = 0x19816cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 5));
    // 0x198170: 0xa2030027  sb          $v1, 0x27($s0)
    ctx->pc = 0x198170u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x198174: 0x9209000c  lbu         $t1, 0xC($s0)
    ctx->pc = 0x198174u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x198178: 0x9208000d  lbu         $t0, 0xD($s0)
    ctx->pc = 0x198178u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x19817c: 0x9205000e  lbu         $a1, 0xE($s0)
    ctx->pc = 0x19817cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x198180: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x198180u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x198184: 0xa209003c  sb          $t1, 0x3C($s0)
    ctx->pc = 0x198184u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 9));
    // 0x198188: 0xa208003d  sb          $t0, 0x3D($s0)
    ctx->pc = 0x198188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 8));
    // 0x19818c: 0xa205003e  sb          $a1, 0x3E($s0)
    ctx->pc = 0x19818cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 5));
    // 0x198190: 0xa203003f  sb          $v1, 0x3F($s0)
    ctx->pc = 0x198190u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x198194: 0x9209000c  lbu         $t1, 0xC($s0)
    ctx->pc = 0x198194u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x198198: 0x9208000d  lbu         $t0, 0xD($s0)
    ctx->pc = 0x198198u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x19819c: 0x9205000e  lbu         $a1, 0xE($s0)
    ctx->pc = 0x19819cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1981a0: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x1981a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x1981a4: 0xa2090054  sb          $t1, 0x54($s0)
    ctx->pc = 0x1981a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 9));
    // 0x1981a8: 0xa2080055  sb          $t0, 0x55($s0)
    ctx->pc = 0x1981a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 8));
    // 0x1981ac: 0xa2050056  sb          $a1, 0x56($s0)
    ctx->pc = 0x1981acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 5));
    // 0x1981b0: 0xa2030057  sb          $v1, 0x57($s0)
    ctx->pc = 0x1981b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 3));
    // 0x1981b4: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x1981b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1981b8: 0x27a30104  addiu       $v1, $sp, 0x104
    ctx->pc = 0x1981b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1981bc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1981bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1981c0: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1981c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1981c4: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x1981c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1981c8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1981c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1981cc: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x1981ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1981d0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1981d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1981d4: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1981d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1981d8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1981d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1981dc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1981dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1981e0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1981e0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1981e4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1981e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1981e8: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x1981e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1981ec: 0x0  nop
    ctx->pc = 0x1981ecu;
    // NOP
    // 0x1981f0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x1981f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1981f4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1981f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1981f8: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1981f8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1981fc: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1981fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x198200: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x198200u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198204: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x198204u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198208: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x198208u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19820c: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x19820cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198210: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x198210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x198214: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x198214u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198218: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x198218u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19821c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19821cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198220: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x198220u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198224: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x198224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x198228: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x198228u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19822c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x19822cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x198230: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x198230u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198234: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x198234u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198238: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x198238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x19823c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19823cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198240: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x198240u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x198244: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x198244u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198248: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x198248u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19824c: 0xc7ab0100  lwc1        $f11, 0x100($sp)
    ctx->pc = 0x19824cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x198250: 0xc7a800f0  lwc1        $f8, 0xF0($sp)
    ctx->pc = 0x198250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x198254: 0xc7a500e0  lwc1        $f5, 0xE0($sp)
    ctx->pc = 0x198254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x198258: 0x27a30104  addiu       $v1, $sp, 0x104
    ctx->pc = 0x198258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x19825c: 0xc46a0000  lwc1        $f10, 0x0($v1)
    ctx->pc = 0x19825cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x198260: 0xe60b0000  swc1        $f11, 0x0($s0)
    ctx->pc = 0x198260u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x198264: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x198264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x198268: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x198268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x19826c: 0xc4690000  lwc1        $f9, 0x0($v1)
    ctx->pc = 0x19826cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x198270: 0xe60a0004  swc1        $f10, 0x4($s0)
    ctx->pc = 0x198270u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x198274: 0x27a300f4  addiu       $v1, $sp, 0xF4
    ctx->pc = 0x198274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x198278: 0xc4670000  lwc1        $f7, 0x0($v1)
    ctx->pc = 0x198278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x19827c: 0xe6090008  swc1        $f9, 0x8($s0)
    ctx->pc = 0x19827cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x198280: 0xe6080018  swc1        $f8, 0x18($s0)
    ctx->pc = 0x198280u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x198284: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x198284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x198288: 0xc4660000  lwc1        $f6, 0x0($v1)
    ctx->pc = 0x198288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x19828c: 0xe607001c  swc1        $f7, 0x1C($s0)
    ctx->pc = 0x19828cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x198290: 0x27a300e4  addiu       $v1, $sp, 0xE4
    ctx->pc = 0x198290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x198294: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x198294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x198298: 0xe6060020  swc1        $f6, 0x20($s0)
    ctx->pc = 0x198298u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x19829c: 0xe6050030  swc1        $f5, 0x30($s0)
    ctx->pc = 0x19829cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x1982a0: 0x27a300e8  addiu       $v1, $sp, 0xE8
    ctx->pc = 0x1982a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1982a4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1982a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1982a8: 0xe6040034  swc1        $f4, 0x34($s0)
    ctx->pc = 0x1982a8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x1982ac: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x1982acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1982b0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1982b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1982b4: 0xe6030038  swc1        $f3, 0x38($s0)
    ctx->pc = 0x1982b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x1982b8: 0xe6020048  swc1        $f2, 0x48($s0)
    ctx->pc = 0x1982b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x1982bc: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x1982bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1982c0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1982c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1982c4: 0xe601004c  swc1        $f1, 0x4C($s0)
    ctx->pc = 0x1982c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x1982c8: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x1982c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x1982cc: 0x0  nop
    ctx->pc = 0x1982ccu;
    // NOP
label_1982d0:
    // 0x1982d0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1982d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1982d4: 0x2ea30271  sltiu       $v1, $s5, 0x271
    ctx->pc = 0x1982d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)625) ? 1 : 0);
    // 0x1982d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1982d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1982dc: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x1982dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1982e0: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x1982e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1982e4: 0x1460fe04  bnez        $v1, . + 4 + (-0x1FC << 2)
    ctx->pc = 0x1982E4u;
    {
        const bool branch_taken_0x1982e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1982E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982E4u;
        // 0x1982e8: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1982e4) {
            ctx->pc = 0x197AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197af8;
        }
    }
    ctx->pc = 0x1982ECu;
    // 0x1982ec: 0x0  nop
    ctx->pc = 0x1982ecu;
    // NOP
label_1982f0:
    // 0x1982f0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1982f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1982f4: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x1982f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x1982f8: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1982f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1982fc: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x1982fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x198300: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x198300u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x198304: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x198304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x198308: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x198308u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19830c: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x19830cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x198310: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x198310u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x198314: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x198314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x198318: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x198318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19831c: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x19831cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x198320: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x198320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x198324: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x198324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x198328: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x198328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19832c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x19832cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x198330: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x198330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198334: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x198334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x198338: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x198338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19833c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19833cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x198340: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x198340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x198344: 0x3e00008  jr          $ra
    ctx->pc = 0x198344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198344u;
        // 0x198348: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19834Cu;
    // 0x19834c: 0x0  nop
    ctx->pc = 0x19834cu;
    // NOP
    ctx->pc = 0x198350u;
}
