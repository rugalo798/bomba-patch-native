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

// Function: sub_001C6010
// Address: 0x1c6010 - 0x1c6320
void sub_001C6010_0x1c6010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6010_0x1c6010");
#endif

    switch (ctx->pc) {
        case 0x1c60f8u: goto label_1c60f8;
        case 0x1c610cu: goto label_1c610c;
        case 0x1c6134u: goto label_1c6134;
        case 0x1c6170u: goto label_1c6170;
        case 0x1c61b0u: goto label_1c61b0;
        case 0x1c61d4u: goto label_1c61d4;
        case 0x1c61e8u: goto label_1c61e8;
        case 0x1c6224u: goto label_1c6224;
        case 0x1c6264u: goto label_1c6264;
        case 0x1c6270u: goto label_1c6270;
        case 0x1c6288u: goto label_1c6288;
        case 0x1c6294u: goto label_1c6294;
        case 0x1c62e8u: goto label_1c62e8;
        default: break;
    }

    ctx->pc = 0x1c6010u;

    // 0x1c6010: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c6010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c6014: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1c6014u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1c6018: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c601c: 0x27a60114  addiu       $a2, $sp, 0x114
    ctx->pc = 0x1c601cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c6020: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c6020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6024: 0x27a3011c  addiu       $v1, $sp, 0x11C
    ctx->pc = 0x1c6024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1c6028: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c602c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c602cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6030: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c6030u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6034: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c6038: 0x27a50118  addiu       $a1, $sp, 0x118
    ctx->pc = 0x1c6038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c603c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6040: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c6040u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6044: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c6048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c604c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6050: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c6050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6054: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6058: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1c6058u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c605c: 0xafa7010c  sw          $a3, 0x10C($sp)
    ctx->pc = 0x1c605cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 7));
    // 0x1c6060: 0x94840002  lhu         $a0, 0x2($a0)
    ctx->pc = 0x1c6060u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c6064: 0x249e0002  addiu       $fp, $a0, 0x2
    ctx->pc = 0x1c6064u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1c6068: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x1c6068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x1c606c: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x1c606cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c6070: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x1c6070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x1c6074: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c6074u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c6078: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c6078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c607c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c607cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c6080: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1c6080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1c6084: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x1c6084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x1c6088: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c6088u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c608c: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1c608cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1c6090: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c6090u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c6094: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c6094u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c6098: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c6098u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c609c: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x1c609cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x1c60a0: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x1c60a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x1c60a4: 0x10200090  beqz        $at, . + 4 + (0x90 << 2)
    ctx->pc = 0x1C60A4u;
    {
        const bool branch_taken_0x1c60a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C60A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C60A4u;
        // 0x1c60a8: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c60a4) {
            ctx->pc = 0x1C62E8u;
            goto label_1c62e8;
        }
    }
    ctx->pc = 0x1C60ACu;
    // 0x1c60ac: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c60acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c60b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c60b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c60b4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c60b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c60b8: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x1c60b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x1c60bc: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c60bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c60c0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c60c4: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x1c60c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x1c60c8: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c60c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c60cc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c60ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c60d0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1c60d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x1c60d4: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c60d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c60d8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c60d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c60dc: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1c60dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1c60e0: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c60e4: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c60e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c60e8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c60e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c60ec: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c60ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c60f0: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c60f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c60f4: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1c60f8:
    // 0x1c60f8: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x1c60f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c60fc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C60FCu;
    {
        const bool branch_taken_0x1c60fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c60fc) {
            ctx->pc = 0x1C610Cu;
            goto label_1c610c;
        }
    }
    ctx->pc = 0x1C6104u;
    // 0x1c6104: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6104u;
    {
        const bool branch_taken_0x1c6104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6104u;
        // 0x1c6108: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6104) {
            ctx->pc = 0x1C6110u;
            goto label_1c6110;
        }
    }
    ctx->pc = 0x1C610Cu;
label_1c610c:
    // 0x1c610c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1c610cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c6110:
    // 0x1c6110: 0x1260005d  beqz        $s3, . + 4 + (0x5D << 2)
    ctx->pc = 0x1C6110u;
    {
        const bool branch_taken_0x1c6110 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6110) {
            ctx->pc = 0x1C6288u;
            goto label_1c6288;
        }
    }
    ctx->pc = 0x1C6118u;
    // 0x1c6118: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x1c6118u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c611c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1c611cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c6120: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c6120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c6124: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1c6124u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1c6128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c612c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c612cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c6130: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x1c6130u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c6134:
    // 0x1c6134: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1c6134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6138: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1c6138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c613c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c613cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6140: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1c6140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c6144: 0x24500110  addiu       $s0, $v0, 0x110
    ctx->pc = 0x1c6144u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x1c6148: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c6148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c614c: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x1c614cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1c6150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c6150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6154: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1c6154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1c6158: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1c6158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c615c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c615cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c6160: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1c6160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6164: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x1c6164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c6168: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C6168u;
    SET_GPR_U32(ctx, 31, 0x1C6170u);
    ctx->pc = 0x1C616Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6168u;
    // 0x1c616c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C6168u, 0x1C6170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6170u;
label_1c6170:
    // 0x1c6170: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1c6170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1c6174: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c6174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6178: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c617c: 0xe4400150  swc1        $f0, 0x150($v0)
    ctx->pc = 0x1c617cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 336), bits); }
    // 0x1c6180: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x1c6180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1c6184: 0x9286000d  lbu         $a2, 0xD($s4)
    ctx->pc = 0x1c6184u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x1c6188: 0x9285000e  lbu         $a1, 0xE($s4)
    ctx->pc = 0x1c6188u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x1c618c: 0x9284000f  lbu         $a0, 0xF($s4)
    ctx->pc = 0x1c618cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 15)));
    // 0x1c6190: 0xa3a20148  sb          $v0, 0x148($sp)
    ctx->pc = 0x1c6190u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 328), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c6194: 0x27a20149  addiu       $v0, $sp, 0x149
    ctx->pc = 0x1c6194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 329));
    // 0x1c6198: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1c6198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c619c: 0x27a2014a  addiu       $v0, $sp, 0x14A
    ctx->pc = 0x1c619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 330));
    // 0x1c61a0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C61A0u;
    {
        const bool branch_taken_0x1c61a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C61A0u;
        // 0x1c61a4: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c61a0) {
            ctx->pc = 0x1C61B0u;
            goto label_1c61b0;
        }
    }
    ctx->pc = 0x1C61A8u;
    // 0x1c61a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C61A8u;
    {
        const bool branch_taken_0x1c61a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C61A8u;
        // 0x1c61ac: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c61a8) {
            ctx->pc = 0x1C61B4u;
            goto label_1c61b4;
        }
    }
    ctx->pc = 0x1C61B0u;
label_1c61b0:
    // 0x1c61b0: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1c61b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1c61b4:
    // 0x1c61b4: 0x27a2014b  addiu       $v0, $sp, 0x14B
    ctx->pc = 0x1c61b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 331));
    // 0x1c61b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c61b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c61bc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c61bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c61c0: 0x27a2014c  addiu       $v0, $sp, 0x14C
    ctx->pc = 0x1c61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1c61c4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c61c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c61c8: 0xdfa60148  ld          $a2, 0x148($sp)
    ctx->pc = 0x1c61c8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1c61cc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C61CCu;
    SET_GPR_U32(ctx, 31, 0x1C61D4u);
    ctx->pc = 0x1C61D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61CCu;
    // 0x1c61d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C61CCu, 0x1C61D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61D4u;
label_1c61d4:
    // 0x1c61d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c61d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c61d8: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1c61d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c61dc: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x1c61dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c61e0: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C61E0u;
    SET_GPR_U32(ctx, 31, 0x1C61E8u);
    ctx->pc = 0x1C61E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61E0u;
    // 0x1c61e4: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C61E0u, 0x1C61E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61E8u;
label_1c61e8:
    // 0x1c61e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C61E8u;
    {
        const bool branch_taken_0x1c61e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c61e8) {
            ctx->pc = 0x1C61F4u;
            goto label_1c61f4;
        }
    }
    ctx->pc = 0x1C61F0u;
    // 0x1c61f0: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c61f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c61f4:
    // 0x1c61f4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1c61f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c61f8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C61F8u;
    {
        const bool branch_taken_0x1c61f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c61f8) {
            ctx->pc = 0x1C6230u;
            goto label_1c6230;
        }
    }
    ctx->pc = 0x1C6200u;
    // 0x1c6200: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6204: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6208: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c6208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c620c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C620Cu;
    {
        const bool branch_taken_0x1c620c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c620c) {
            ctx->pc = 0x1C6230u;
            goto label_1c6230;
        }
    }
    ctx->pc = 0x1C6214u;
    // 0x1c6214: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x1c6214u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6218: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1c6218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c621c: 0xc072b64  jal         func_1CAD90
    ctx->pc = 0x1C621Cu;
    SET_GPR_U32(ctx, 31, 0x1C6224u);
    ctx->pc = 0x1C6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C621Cu;
    // 0x1c6220: 0x30450100  andi        $a1, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD90u, 0x1C621Cu, 0x1C6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6224u;
label_1c6224:
    // 0x1c6224: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6224u;
    {
        const bool branch_taken_0x1c6224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6224) {
            ctx->pc = 0x1C6230u;
            goto label_1c6230;
        }
    }
    ctx->pc = 0x1C622Cu;
    // 0x1c622c: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c622cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6230:
    // 0x1c6230: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c6230u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c6234: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c6234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6238: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c6238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c623c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c623cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6240: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c6240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c6244: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c6244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c6248: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c6248u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c624c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c624cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c6250: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c6250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c6254: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c6254u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c6258: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c6258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c625c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C625Cu;
    SET_GPR_U32(ctx, 31, 0x1C6264u);
    ctx->pc = 0x1C6260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C625Cu;
    // 0x1c6260: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C625Cu, 0x1C6264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6264u;
label_1c6264:
    // 0x1c6264: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c6264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6268: 0x1223000a  beq         $s1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C6268u;
    {
        const bool branch_taken_0x1c6268 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c6268) {
            ctx->pc = 0x1C6294u;
            goto label_1c6294;
        }
    }
    ctx->pc = 0x1C6270u;
label_1c6270:
    // 0x1c6270: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c6270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c6274: 0x25e182a  slt         $v1, $s2, $fp
    ctx->pc = 0x1c6274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c6278: 0x1460ff9f  bnez        $v1, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1C6278u;
    {
        const bool branch_taken_0x1c6278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6278u;
        // 0x1c627c: 0x26d60018  addiu       $s6, $s6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6278) {
            ctx->pc = 0x1C60F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c60f8;
        }
    }
    ctx->pc = 0x1C6280u;
    // 0x1c6280: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C6280u;
    {
        const bool branch_taken_0x1c6280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6280u;
        // 0x1c6284: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6280) {
            ctx->pc = 0x1C62ECu;
            goto label_1c62ec;
        }
    }
    ctx->pc = 0x1C6288u;
label_1c6288:
    // 0x1c6288: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c6288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c628c: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1C628Cu;
    {
        const bool branch_taken_0x1c628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C628Cu;
        // 0x1c6290: 0x56a021  addu        $s4, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c628c) {
            ctx->pc = 0x1C6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6134;
        }
    }
    ctx->pc = 0x1C6294u;
label_1c6294:
    // 0x1c6294: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1c6294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c6298: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1c6298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c629c: 0x27a30158  addiu       $v1, $sp, 0x158
    ctx->pc = 0x1c629cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1c62a0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c62a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c62a4: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x1c62a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c62a8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1c62a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c62ac: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x1c62acu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c62b0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1c62b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c62b4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x1c62b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c62b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c62b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c62bc: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x1c62bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c62c0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1c62c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1c62c4: 0x27a30154  addiu       $v1, $sp, 0x154
    ctx->pc = 0x1c62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1c62c8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c62c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c62cc: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x1c62ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c62d0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1c62d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1c62d4: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x1c62d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c62d8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1c62d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1c62dc: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1c62dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c62e0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C62E0u;
    {
        const bool branch_taken_0x1c62e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C62E0u;
        // 0x1c62e4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c62e0) {
            ctx->pc = 0x1C6270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6270;
        }
    }
    ctx->pc = 0x1C62E8u;
label_1c62e8:
    // 0x1c62e8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c62e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c62ec:
    // 0x1c62ec: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c62ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c62f0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c62f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c62f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c62f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c62f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c62f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c62fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c62fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6300: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6304: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c6304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c6308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c630c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c630cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6310: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6310u;
        // 0x1c6314: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6318u;
    // 0x1c6318: 0x0  nop
    ctx->pc = 0x1c6318u;
    // NOP
    // 0x1c631c: 0x0  nop
    ctx->pc = 0x1c631cu;
    // NOP
    ctx->pc = 0x1c6320u;
}
