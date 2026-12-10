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

// Function: sub_001B28A0
// Address: 0x1b28a0 - 0x1b2f70
void sub_001B28A0_0x1b28a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B28A0_0x1b28a0");
#endif

    switch (ctx->pc) {
        case 0x1b28e0u: goto label_1b28e0;
        case 0x1b2910u: goto label_1b2910;
        case 0x1b2944u: goto label_1b2944;
        case 0x1b2978u: goto label_1b2978;
        case 0x1b29a8u: goto label_1b29a8;
        case 0x1b29f4u: goto label_1b29f4;
        case 0x1b2a1cu: goto label_1b2a1c;
        case 0x1b2a4cu: goto label_1b2a4c;
        case 0x1b2a78u: goto label_1b2a78;
        case 0x1b2aa8u: goto label_1b2aa8;
        case 0x1b2ac8u: goto label_1b2ac8;
        case 0x1b2ae4u: goto label_1b2ae4;
        case 0x1b2aecu: goto label_1b2aec;
        case 0x1b2b58u: goto label_1b2b58;
        case 0x1b2bc8u: goto label_1b2bc8;
        case 0x1b2bd8u: goto label_1b2bd8;
        case 0x1b2c18u: goto label_1b2c18;
        case 0x1b2c74u: goto label_1b2c74;
        case 0x1b2c98u: goto label_1b2c98;
        case 0x1b2cb8u: goto label_1b2cb8;
        case 0x1b2cd8u: goto label_1b2cd8;
        case 0x1b2cf8u: goto label_1b2cf8;
        case 0x1b2d58u: goto label_1b2d58;
        case 0x1b2d80u: goto label_1b2d80;
        case 0x1b2dbcu: goto label_1b2dbc;
        case 0x1b2df4u: goto label_1b2df4;
        case 0x1b2e7cu: goto label_1b2e7c;
        case 0x1b2eacu: goto label_1b2eac;
        case 0x1b2ed0u: goto label_1b2ed0;
        case 0x1b2ef4u: goto label_1b2ef4;
        case 0x1b2f40u: goto label_1b2f40;
        default: break;
    }

    ctx->pc = 0x1b28a0u;

    // 0x1b28a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1b28a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1b28a4: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1b28a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1b28a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b28a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b28ac: 0x24c6aaf0  addiu       $a2, $a2, -0x5510
    ctx->pc = 0x1b28acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945520));
    // 0x1b28b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b28b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b28b4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1b28b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b28b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b28b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b28bc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1b28bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b28c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b28c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b28c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b28c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b28c8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1b28c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1b28cc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b28ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b28d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b28d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b28d4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1b28d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1b28d8: 0x0  nop
    ctx->pc = 0x1b28d8u;
    // NOP
    // 0x1b28dc: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1b28dcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_1b28e0:
    // 0x1b28e0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b28e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b28e4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b28e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b28e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1b28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1b28ec: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b28ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b28f0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1b28f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1b28f4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1b28f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1b28f8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B28F8u;
    {
        const bool branch_taken_0x1b28f8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B28FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28F8u;
        // 0x1b28fc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b28f8) {
            ctx->pc = 0x1B28E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b28e0;
        }
    }
    ctx->pc = 0x1B2900u;
    // 0x1b2900: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1b2900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1b2904: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b2904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b2908: 0x24c6ab30  addiu       $a2, $a2, -0x54D0
    ctx->pc = 0x1b2908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945584));
    // 0x1b290c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1b290cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1b2910:
    // 0x1b2910: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b2910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b2914: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b2914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b2918: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1b2918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1b291c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b291cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b2920: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1b2920u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1b2924: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1b2924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1b2928: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B2928u;
    {
        const bool branch_taken_0x1b2928 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2928u;
        // 0x1b292c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2928) {
            ctx->pc = 0x1B2910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2910;
        }
    }
    ctx->pc = 0x1B2930u;
    // 0x1b2930: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2934: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2938: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b2938u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b293c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B293Cu;
    SET_GPR_U32(ctx, 31, 0x1B2944u);
    ctx->pc = 0x1B2940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B293Cu;
    // 0x1b2940: 0x9065240c  lbu         $a1, 0x240C($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B293Cu, 0x1B2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2944u;
label_1b2944:
    // 0x1b2944: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1b2944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1b2948: 0x84647294  lh          $a0, 0x7294($v1)
    ctx->pc = 0x1b2948u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b294c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B294Cu;
    {
        const bool branch_taken_0x1b294c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1B2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B294Cu;
        // 0x1b2950: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b294c) {
            ctx->pc = 0x1B295Cu;
            goto label_1b295c;
        }
    }
    ctx->pc = 0x1B2954u;
    // 0x1b2954: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1b2954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b2958: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1b2958u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1b295c:
    // 0x1b295c: 0x2463ff0f  addiu       $v1, $v1, -0xF1
    ctx->pc = 0x1b295cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967055));
    // 0x1b2960: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x1b2960u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b2964: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1b2964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b2968: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b2968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b296c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b296cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2970: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1b2970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2974: 0x468005a0  cvt.s.w     $f22, $f0
    ctx->pc = 0x1b2974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
label_1b2978:
    // 0x1b2978: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b2978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b297c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b297cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2980: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2984: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1b2984u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2988: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b2988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b298c: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x1b298cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x1b2990: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1b2990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b2994: 0xaca00c70  sw          $zero, 0xC70($a1)
    ctx->pc = 0x1b2994u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 3184), GPR_U32(ctx, 0));
    // 0x1b2998: 0x80830070  lb          $v1, 0x70($a0)
    ctx->pc = 0x1b2998u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1b299c: 0x54600051  bnel        $v1, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x1B299Cu;
    {
        const bool branch_taken_0x1b299c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b299c) {
            ctx->pc = 0x1B29A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B299Cu;
            // 0x1b29a0: 0x24840070  addiu       $a0, $a0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2AE4u;
            goto label_1b2ae4;
        }
    }
    ctx->pc = 0x1B29A4u;
    // 0x1b29a4: 0x0  nop
    ctx->pc = 0x1b29a4u;
    // NOP
label_1b29a8:
    // 0x1b29a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b29a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b29ac: 0x2a23000e  slti        $v1, $s1, 0xE
    ctx->pc = 0x1b29acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b29b0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B29B0u;
    {
        const bool branch_taken_0x1b29b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B29B0u;
        // 0x1b29b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b29b0) {
            ctx->pc = 0x1B2978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2978;
        }
    }
    ctx->pc = 0x1B29B8u;
    // 0x1b29b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b29b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b29bc: 0xc4604218  lwc1        $f0, 0x4218($v1)
    ctx->pc = 0x1b29bcu;
    { uint32_t bits = FAST_READ32(0x504218u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b29c0: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x1b29c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b29c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B29C4u;
    {
        const bool branch_taken_0x1b29c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b29c4) {
            ctx->pc = 0x1B29D8u;
            goto label_1b29d8;
        }
    }
    ctx->pc = 0x1B29CCu;
    // 0x1b29cc: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x1b29ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x1b29d0: 0x0  nop
    ctx->pc = 0x1b29d0u;
    // NOP
    // 0x1b29d4: 0x46140543  div.s       $f21, $f0, $f20
    ctx->pc = 0x1b29d4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
label_1b29d8:
    // 0x1b29d8: 0x3c03c371  lui         $v1, 0xC371
    ctx->pc = 0x1b29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50033 << 16));
    // 0x1b29dc: 0x27b000e4  addiu       $s0, $sp, 0xE4
    ctx->pc = 0x1b29dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1b29e0: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x1b29e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x1b29e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b29e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b29e8: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x1b29e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x1b29ec: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x1b29ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b29f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1b29f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1b29f4:
    // 0x1b29f4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b29f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b29f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b29f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b29fc: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b29fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2a00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b2a00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2a04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a08: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x1b2a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b2a0c: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B2A0Cu;
    {
        const bool branch_taken_0x1b2a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2a0c) {
            ctx->pc = 0x1B2A50u;
            goto label_1b2a50;
        }
    }
    ctx->pc = 0x1B2A14u;
    // 0x1b2a14: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1B2A14u;
    SET_GPR_U32(ctx, 31, 0x1B2A1Cu);
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1B2A14u, 0x1B2A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2A1Cu;
label_1b2a1c:
    // 0x1b2a1c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1b2a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2a20: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2a24: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2a28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b2a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2a2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1b2a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b2a30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b2a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2a34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b2a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b2a38: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b2a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b2a3c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b2a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b2a40: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1b2a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1b2a44: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B2A44u;
    SET_GPR_U32(ctx, 31, 0x1B2A4Cu);
    ctx->pc = 0x1B2A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2A44u;
    // 0x1b2a48: 0x24441c90  addiu       $a0, $v0, 0x1C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B2A44u, 0x1B2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2A4Cu;
label_1b2a4c:
    // 0x1b2a4c: 0x0  nop
    ctx->pc = 0x1b2a4cu;
    // NOP
label_1b2a50:
    // 0x1b2a50: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2a54: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2a58: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2a5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b2a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a64: 0x8c640cd0  lw          $a0, 0xCD0($v1)
    ctx->pc = 0x1b2a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3280)));
    // 0x1b2a68: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B2A68u;
    {
        const bool branch_taken_0x1b2a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2a68) {
            ctx->pc = 0x1B2AA8u;
            goto label_1b2aa8;
        }
    }
    ctx->pc = 0x1B2A70u;
    // 0x1b2a70: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1B2A70u;
    SET_GPR_U32(ctx, 31, 0x1B2A78u);
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1B2A70u, 0x1B2A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2A78u;
label_1b2a78:
    // 0x1b2a78: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1b2a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2a7c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2a80: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2a84: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1b2a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1b2a88: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1b2a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b2a8c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b2a90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b2a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b2a94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2a98: 0xac600cd0  sw          $zero, 0xCD0($v1)
    ctx->pc = 0x1b2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3280), GPR_U32(ctx, 0));
    // 0x1b2a9c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b2a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b2aa0: 0xc0b302c  jal         func_2CC0B0
    ctx->pc = 0x1B2AA0u;
    SET_GPR_U32(ctx, 31, 0x1B2AA8u);
    ctx->pc = 0x1B2AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2AA0u;
    // 0x1b2aa4: 0x24441930  addiu       $a0, $v0, 0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC0B0u, 0x1B2AA0u, 0x1B2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2AA8u;
label_1b2aa8:
    // 0x1b2aa8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2aac: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2ab0: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2ab4: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x1b2ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x1b2ab8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2abc: 0x80630070  lb          $v1, 0x70($v1)
    ctx->pc = 0x1b2abcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x1b2ac0: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B2AC0u;
    {
        const bool branch_taken_0x1b2ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2ac0) {
            ctx->pc = 0x1B2BA8u;
            goto label_1b2ba8;
        }
    }
    ctx->pc = 0x1B2AC8u;
label_1b2ac8:
    // 0x1b2ac8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b2ac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b2acc: 0x2a23000e  slti        $v1, $s1, 0xE
    ctx->pc = 0x1b2accu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b2ad0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1b2ad0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1b2ad4: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1B2AD4u;
    {
        const bool branch_taken_0x1b2ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2AD4u;
        // 0x1b2ad8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2ad4) {
            ctx->pc = 0x1B29F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b29f4;
        }
    }
    ctx->pc = 0x1B2ADCu;
    // 0x1b2adc: 0x10000118  b           . + 4 + (0x118 << 2)
    ctx->pc = 0x1B2ADCu;
    {
        const bool branch_taken_0x1b2adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2adc) {
            ctx->pc = 0x1B2F40u;
            goto label_1b2f40;
        }
    }
    ctx->pc = 0x1B2AE4u;
label_1b2ae4:
    // 0x1b2ae4: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1B2AE4u;
    SET_GPR_U32(ctx, 31, 0x1B2AECu);
    ctx->pc = 0x1B2AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2AE4u;
    // 0x1b2ae8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1B2AE4u, 0x1B2AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2AECu;
label_1b2aec:
    // 0x1b2aec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b2aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b2af0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2af4: 0x2623fff8  addiu       $v1, $s1, -0x8
    ctx->pc = 0x1b2af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x1b2af8: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2afc: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1b2afcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b2b00: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b2b00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b2b04: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1b2b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b2b08: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B2B08u;
    {
        const bool branch_taken_0x1b2b08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B08u;
        // 0x1b2b0c: 0xe4a00c70  swc1        $f0, 0xC70($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 3184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b08) {
            ctx->pc = 0x1B2B58u;
            goto label_1b2b58;
        }
    }
    ctx->pc = 0x1B2B10u;
    // 0x1b2b10: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b2b10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1b2b14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2b18: 0x248439a0  addiu       $a0, $a0, 0x39A0
    ctx->pc = 0x1b2b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    // 0x1b2b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2b20: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2b24: 0x600008  jr          $v1
    ctx->pc = 0x1B2B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B2B30u: goto label_1b2b30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2B24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B2B2Cu;
    // 0x1b2b2c: 0x0  nop
    ctx->pc = 0x1b2b2cu;
    // NOP
label_1b2b30:
    // 0x1b2b30: 0x3c034198  lui         $v1, 0x4198
    ctx->pc = 0x1b2b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16792 << 16));
    // 0x1b2b34: 0xc4a20c70  lwc1        $f2, 0xC70($a1)
    ctx->pc = 0x1b2b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2b38: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x1b2b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x1b2b3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2b3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2b40: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1b2b40u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2b44: 0x0  nop
    ctx->pc = 0x1b2b44u;
    // NOP
    // 0x1b2b48: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1b2b48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1b2b4c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b2b4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2b50: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B2B50u;
    {
        const bool branch_taken_0x1b2b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B50u;
        // 0x1b2b54: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b50) {
            ctx->pc = 0x1B2B80u;
            goto label_1b2b80;
        }
    }
    ctx->pc = 0x1B2B58u;
label_1b2b58:
    // 0x1b2b58: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b2b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b2b5c: 0x3c034198  lui         $v1, 0x4198
    ctx->pc = 0x1b2b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16792 << 16));
    // 0x1b2b60: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2b64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2b64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2b68: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2b6c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1b2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b2b70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b2b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b2b74: 0xc4620c70  lwc1        $f2, 0xC70($v1)
    ctx->pc = 0x1b2b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 3184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2b78: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1b2b78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1b2b7c: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x1b2b7cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
label_1b2b80:
    // 0x1b2b80: 0x3c0440c0  lui         $a0, 0x40C0
    ctx->pc = 0x1b2b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16576 << 16));
    // 0x1b2b84: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1b2b84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2b88: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1b2b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1b2b8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2b8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2b90: 0x0  nop
    ctx->pc = 0x1b2b90u;
    // NOP
    // 0x1b2b94: 0x4601b040  add.s       $f1, $f22, $f1
    ctx->pc = 0x1b2b94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x1b2b98: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x1b2b98u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x1b2b9c: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x1B2B9Cu;
    {
        const bool branch_taken_0x1b2b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2B9Cu;
        // 0x1b2ba0: 0x46000d80  add.s       $f22, $f1, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2b9c) {
            ctx->pc = 0x1B29A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b29a8;
        }
    }
    ctx->pc = 0x1B2BA4u;
    // 0x1b2ba4: 0x0  nop
    ctx->pc = 0x1b2ba4u;
    // NOP
label_1b2ba8:
    // 0x1b2ba8: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1b2ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1b2bac: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x1b2bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b2bb0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1b2bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b2bb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2bb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2bb8: 0x0  nop
    ctx->pc = 0x1b2bb8u;
    // NOP
    // 0x1b2bbc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1b2bbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1b2bc0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B2BC0u;
    SET_GPR_U32(ctx, 31, 0x1B2BC8u);
    ctx->pc = 0x1B2BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2BC0u;
    // 0x1b2bc4: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B2BC0u, 0x1B2BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2BC8u;
label_1b2bc8:
    // 0x1b2bc8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b2bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b2bcc: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1b2bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1b2bd0: 0xc0757c8  jal         func_1D5F20
    ctx->pc = 0x1B2BD0u;
    SET_GPR_U32(ctx, 31, 0x1B2BD8u);
    ctx->pc = 0x1B2BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2BD0u;
    // 0x1b2bd4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F20u, 0x1B2BD0u, 0x1B2BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2BD8u;
label_1b2bd8:
    // 0x1b2bd8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1b2bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2bdc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2be0: 0x2623fff8  addiu       $v1, $s1, -0x8
    ctx->pc = 0x1b2be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x1b2be4: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2be8: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1b2be8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b2bec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b2becu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b2bf0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1b2bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b2bf4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B2BF4u;
    {
        const bool branch_taken_0x1b2bf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2BF4u;
        // 0x1b2bf8: 0xac820cd0  sw          $v0, 0xCD0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2bf4) {
            ctx->pc = 0x1B2C38u;
            goto label_1b2c38;
        }
    }
    ctx->pc = 0x1B2BFCu;
    // 0x1b2bfc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b2bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2c00: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b2c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b2c04: 0x24633980  addiu       $v1, $v1, 0x3980
    ctx->pc = 0x1b2c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14720));
    // 0x1b2c08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2c0c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b2c10: 0x400008  jr          $v0
    ctx->pc = 0x1B2C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B2C18u: goto label_1b2c18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2C10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B2C18u;
label_1b2c18:
    // 0x1b2c18: 0x3c0241e8  lui         $v0, 0x41E8
    ctx->pc = 0x1b2c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16872 << 16));
    // 0x1b2c1c: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x1b2c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2c20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2c20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c24: 0x0  nop
    ctx->pc = 0x1b2c24u;
    // NOP
    // 0x1b2c28: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b2c28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2c2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2C2Cu;
    {
        const bool branch_taken_0x1b2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C2Cu;
        // 0x1b2c30: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c2c) {
            ctx->pc = 0x1B2C50u;
            goto label_1b2c50;
        }
    }
    ctx->pc = 0x1B2C34u;
    // 0x1b2c34: 0x0  nop
    ctx->pc = 0x1b2c34u;
    // NOP
label_1b2c38:
    // 0x1b2c38: 0x3c024198  lui         $v0, 0x4198
    ctx->pc = 0x1b2c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16792 << 16));
    // 0x1b2c3c: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x1b2c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2c40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2c40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c44: 0x0  nop
    ctx->pc = 0x1b2c44u;
    // NOP
    // 0x1b2c48: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b2c48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2c4c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1b2c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_1b2c50:
    // 0x1b2c50: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1b2c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2c54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2c58: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b2c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b2c5c: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b2c60: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1b2c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1b2c64: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x1b2c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x1b2c68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2c6c: 0xc0757c8  jal         func_1D5F20
    ctx->pc = 0x1B2C6Cu;
    SET_GPR_U32(ctx, 31, 0x1B2C74u);
    ctx->pc = 0x1B2C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C6Cu;
    // 0x1b2c70: 0x24460070  addiu       $a2, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F20u, 0x1B2C6Cu, 0x1B2C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C74u;
label_1b2c74:
    // 0x1b2c74: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1b2c74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2c78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2c7c: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2c80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c84: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x1b2c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1b2c88: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1b2c88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b2c8c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b2c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b2c90: 0xc081858  jal         func_206160
    ctx->pc = 0x1B2C90u;
    SET_GPR_U32(ctx, 31, 0x1B2C98u);
    ctx->pc = 0x1B2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C90u;
    // 0x1b2c94: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x1B2C90u, 0x1B2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C98u;
label_1b2c98:
    // 0x1b2c98: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1b2c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2c9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2ca0: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b2ca4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2ca8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2cac: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x1b2cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b2cb0: 0xc075654  jal         func_1D5950
    ctx->pc = 0x1B2CB0u;
    SET_GPR_U32(ctx, 31, 0x1B2CB8u);
    ctx->pc = 0x1B2CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CB0u;
    // 0x1b2cb4: 0x27a500ec  addiu       $a1, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5950u, 0x1B2CB0u, 0x1B2CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CB8u;
label_1b2cb8:
    // 0x1b2cb8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1b2cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2cbc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2cc0: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b2cc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2cc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2ccc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x1b2cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b2cd0: 0xc075618  jal         func_1D5860
    ctx->pc = 0x1B2CD0u;
    SET_GPR_U32(ctx, 31, 0x1B2CD8u);
    ctx->pc = 0x1B2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CD0u;
    // 0x1b2cd4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5860u, 0x1B2CD0u, 0x1B2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CD8u;
label_1b2cd8:
    // 0x1b2cd8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1b2cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2cdc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2ce0: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b2ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b2ce4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1b2ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b2ce8: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x1b2ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x1b2cec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2cf0: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1B2CF0u;
    SET_GPR_U32(ctx, 31, 0x1B2CF8u);
    ctx->pc = 0x1B2CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CF0u;
    // 0x1b2cf4: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1B2CF0u, 0x1B2CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CF8u;
label_1b2cf8:
    // 0x1b2cf8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1b2cf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2cfc: 0x0  nop
    ctx->pc = 0x1b2cfcu;
    // NOP
    // 0x1b2d00: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x1b2d00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2d04: 0x4501007e  bc1t        . + 4 + (0x7E << 2)
    ctx->pc = 0x1B2D04u;
    {
        const bool branch_taken_0x1b2d04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2d04) {
            ctx->pc = 0x1B2F00u;
            goto label_1b2f00;
        }
    }
    ctx->pc = 0x1B2D0Cu;
    // 0x1b2d0c: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1b2d0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1b2d10: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1b2d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1b2d14: 0x4615059d  msub.s      $f22, $f0, $f21
    ctx->pc = 0x1b2d14u;
    ctx->f[22] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x1b2d18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2d18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2d1c: 0x0  nop
    ctx->pc = 0x1b2d1cu;
    // NOP
    // 0x1b2d20: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1b2d20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2d24: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2D24u;
    {
        const bool branch_taken_0x1b2d24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b2d24) {
            ctx->pc = 0x1B2D30u;
            goto label_1b2d30;
        }
    }
    ctx->pc = 0x1B2D2Cu;
    // 0x1b2d2c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1b2d2cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_1b2d30:
    // 0x1b2d30: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2d34: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1b2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1b2d38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2d3c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b2d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b2d40: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2d44: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2d48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b2d4c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x1b2d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b2d50: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1B2D50u;
    SET_GPR_U32(ctx, 31, 0x1B2D58u);
    ctx->pc = 0x1B2D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2D50u;
    // 0x1b2d54: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1B2D50u, 0x1B2D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2D58u;
label_1b2d58:
    // 0x1b2d58: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1b2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1b2d5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b2d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2d60: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x1b2d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2d64: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1b2d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1b2d68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2d68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2d6c: 0x0  nop
    ctx->pc = 0x1b2d6cu;
    // NOP
    // 0x1b2d70: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x1b2d70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x1b2d74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b2d74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2d78: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b2d78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b2d7c: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1b2d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_1b2d80:
    // 0x1b2d80: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2d84: 0x8c422408  lw          $v0, 0x2408($v0)
    ctx->pc = 0x1b2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x502408u));
    // 0x1b2d88: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B2D88u;
    {
        const bool branch_taken_0x1b2d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2d88) {
            ctx->pc = 0x1B2DC8u;
            goto label_1b2dc8;
        }
    }
    ctx->pc = 0x1B2D90u;
    // 0x1b2d90: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2d94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2d98: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b2d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b2d9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b2d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2da0: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x1b2da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1b2da4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1b2da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1b2da8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2dac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2db0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2db4: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x1B2DB4u;
    SET_GPR_U32(ctx, 31, 0x1B2DBCu);
    ctx->pc = 0x1B2DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2DB4u;
    // 0x1b2db8: 0x24441930  addiu       $a0, $v0, 0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x1B2DB4u, 0x1B2DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DBCu;
label_1b2dbc:
    // 0x1b2dbc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B2DBCu;
    {
        const bool branch_taken_0x1b2dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2dbc) {
            ctx->pc = 0x1B2DF8u;
            goto label_1b2df8;
        }
    }
    ctx->pc = 0x1B2DC4u;
    // 0x1b2dc4: 0x0  nop
    ctx->pc = 0x1b2dc4u;
    // NOP
label_1b2dc8:
    // 0x1b2dc8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2dcc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2dd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b2dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2dd4: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b2dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b2dd8: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x1b2dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1b2ddc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1b2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1b2de0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2de4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2dec: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x1B2DECu;
    SET_GPR_U32(ctx, 31, 0x1B2DF4u);
    ctx->pc = 0x1B2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2DECu;
    // 0x1b2df0: 0x24441930  addiu       $a0, $v0, 0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x1B2DECu, 0x1B2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DF4u;
label_1b2df4:
    // 0x1b2df4: 0x0  nop
    ctx->pc = 0x1b2df4u;
    // NOP
label_1b2df8:
    // 0x1b2df8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1b2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1b2dfc: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1b2dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2e00: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2e04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b2e04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2e08: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1b2e08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2e0c: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1b2e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2e10: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2e14: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1b2e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1b2e18: 0x3c0541c8  lui         $a1, 0x41C8
    ctx->pc = 0x1b2e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16840 << 16));
    // 0x1b2e1c: 0x84437294  lh          $v1, 0x7294($v0)
    ctx->pc = 0x1b2e1cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b2e20: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x1b2e20u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b2e24: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1b2e24u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1b2e28: 0x3c024415  lui         $v0, 0x4415
    ctx->pc = 0x1b2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17429 << 16));
    // 0x1b2e2c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b2e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b2e30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2e30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2e34: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b2e34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b2e38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2e3c: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x1b2e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1b2e40: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x1b2e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b2e44: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1b2e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1b2e48: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1b2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1b2e4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2e50: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1b2e50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b2e54: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b2e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b2e58: 0x24441930  addiu       $a0, $v0, 0x1930
    ctx->pc = 0x1b2e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
    // 0x1b2e5c: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1b2e5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1b2e60: 0xe4d41c90  swc1        $f20, 0x1C90($a2)
    ctx->pc = 0x1b2e60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 7312), bits); }
    // 0x1b2e64: 0xe4c21c94  swc1        $f2, 0x1C94($a2)
    ctx->pc = 0x1b2e64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 7316), bits); }
    // 0x1b2e68: 0xacc01c98  sw          $zero, 0x1C98($a2)
    ctx->pc = 0x1b2e68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7320), GPR_U32(ctx, 0));
    // 0x1b2e6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b2e6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b2e70: 0xacc51c9c  sw          $a1, 0x1C9C($a2)
    ctx->pc = 0x1b2e70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7324), GPR_U32(ctx, 5));
    // 0x1b2e74: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x1B2E74u;
    SET_GPR_U32(ctx, 31, 0x1B2E7Cu);
    ctx->pc = 0x1B2E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E74u;
    // 0x1b2e78: 0xe4c01c98  swc1        $f0, 0x1C98($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 7320), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x1B2E74u, 0x1B2E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E7Cu;
label_1b2e7c:
    // 0x1b2e7c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1b2e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2e80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2e84: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2e88: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1b2e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1b2e8c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1b2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1b2e90: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1b2e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b2e94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b2e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b2e98: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b2e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2e9c: 0x24451c90  addiu       $a1, $v0, 0x1C90
    ctx->pc = 0x1b2e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7312));
    // 0x1b2ea0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1b2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2ea4: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x1B2EA4u;
    SET_GPR_U32(ctx, 31, 0x1B2EACu);
    ctx->pc = 0x1B2EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2EA4u;
    // 0x1b2ea8: 0x24441930  addiu       $a0, $v0, 0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x1B2EA4u, 0x1B2EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2EACu;
label_1b2eac:
    // 0x1b2eac: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2eb0: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x1b2eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x1b2eb4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b2eb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b2eb8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2ebc: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2ec0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b2ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2ec4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b2ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b2ec8: 0xc075518  jal         func_1D5460
    ctx->pc = 0x1B2EC8u;
    SET_GPR_U32(ctx, 31, 0x1B2ED0u);
    ctx->pc = 0x1B2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2EC8u;
    // 0x1b2ecc: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x1B2EC8u, 0x1B2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2ED0u;
label_1b2ed0:
    // 0x1b2ed0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2ed4: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x1b2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x1b2ed8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b2ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b2edc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2ee0: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2ee4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2ee8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b2eec: 0xc075518  jal         func_1D5460
    ctx->pc = 0x1B2EECu;
    SET_GPR_U32(ctx, 31, 0x1B2EF4u);
    ctx->pc = 0x1B2EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2EECu;
    // 0x1b2ef0: 0x8c440cd0  lw          $a0, 0xCD0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x1B2EECu, 0x1B2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2EF4u;
label_1b2ef4:
    // 0x1b2ef4: 0x1000fef4  b           . + 4 + (-0x10C << 2)
    ctx->pc = 0x1B2EF4u;
    {
        const bool branch_taken_0x1b2ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2ef4) {
            ctx->pc = 0x1B2AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2ac8;
        }
    }
    ctx->pc = 0x1B2EFCu;
    // 0x1b2efc: 0x0  nop
    ctx->pc = 0x1b2efcu;
    // NOP
label_1b2f00:
    // 0x1b2f00: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1b2f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1b2f04: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b2f04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b2f08: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b2f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b2f0c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2f10: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1b2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1b2f14: 0x24632400  addiu       $v1, $v1, 0x2400
    ctx->pc = 0x1b2f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1b2f18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b2f18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b2f1c: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1b2f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2f20: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b2f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2f24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b2f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b2f28: 0xc4430c70  lwc1        $f3, 0xC70($v0)
    ctx->pc = 0x1b2f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 3184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b2f2c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1b2f2cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1b2f30: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1b2f30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1b2f34: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1b2f34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b2f38: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x1B2F38u;
    {
        const bool branch_taken_0x1b2f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F38u;
        // 0x1b2f3c: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2f38) {
            ctx->pc = 0x1B2D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2d80;
        }
    }
    ctx->pc = 0x1B2F40u;
label_1b2f40:
    // 0x1b2f40: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b2f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b2f44: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b2f44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b2f48: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1b2f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b2f4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b2f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b2f50: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b2f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b2f54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b2f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2f58: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b2f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b2f5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b2f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2f60: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F60u;
        // 0x1b2f64: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2F68u;
    // 0x1b2f68: 0x0  nop
    ctx->pc = 0x1b2f68u;
    // NOP
    // 0x1b2f6c: 0x0  nop
    ctx->pc = 0x1b2f6cu;
    // NOP
    ctx->pc = 0x1b2f70u;
}
