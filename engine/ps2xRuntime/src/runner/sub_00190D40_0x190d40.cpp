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

// Function: sub_00190D40
// Address: 0x190d40 - 0x192800
void sub_00190D40_0x190d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190D40_0x190d40");
#endif

    switch (ctx->pc) {
        case 0x190dd4u: goto label_190dd4;
        case 0x190e00u: goto label_190e00;
        case 0x190e58u: goto label_190e58;
        case 0x190e94u: goto label_190e94;
        case 0x190ee8u: goto label_190ee8;
        case 0x190f38u: goto label_190f38;
        case 0x19103cu: goto label_19103c;
        case 0x191080u: goto label_191080;
        case 0x1910c4u: goto label_1910c4;
        case 0x1910f8u: goto label_1910f8;
        case 0x19111cu: goto label_19111c;
        case 0x191124u: goto label_191124;
        case 0x191188u: goto label_191188;
        case 0x1911dcu: goto label_1911dc;
        case 0x191208u: goto label_191208;
        case 0x19124cu: goto label_19124c;
        case 0x19126cu: goto label_19126c;
        case 0x191274u: goto label_191274;
        case 0x191298u: goto label_191298;
        case 0x1912a0u: goto label_1912a0;
        case 0x1912c8u: goto label_1912c8;
        case 0x191300u: goto label_191300;
        case 0x19133cu: goto label_19133c;
        case 0x19136cu: goto label_19136c;
        case 0x19137cu: goto label_19137c;
        case 0x1913a8u: goto label_1913a8;
        case 0x191474u: goto label_191474;
        case 0x191478u: goto label_191478;
        case 0x191804u: goto label_191804;
        case 0x191808u: goto label_191808;
        case 0x1918b4u: goto label_1918b4;
        case 0x191950u: goto label_191950;
        case 0x1919ecu: goto label_1919ec;
        case 0x191a8cu: goto label_191a8c;
        case 0x191bb0u: goto label_191bb0;
        case 0x191cd4u: goto label_191cd4;
        case 0x191df8u: goto label_191df8;
        case 0x191f1cu: goto label_191f1c;
        case 0x19218cu: goto label_19218c;
        case 0x192248u: goto label_192248;
        case 0x192258u: goto label_192258;
        case 0x19226cu: goto label_19226c;
        case 0x19227cu: goto label_19227c;
        case 0x192290u: goto label_192290;
        case 0x1922a0u: goto label_1922a0;
        case 0x1922a8u: goto label_1922a8;
        case 0x1922d0u: goto label_1922d0;
        case 0x192310u: goto label_192310;
        case 0x192350u: goto label_192350;
        case 0x1923fcu: goto label_1923fc;
        case 0x19240cu: goto label_19240c;
        case 0x192420u: goto label_192420;
        case 0x192430u: goto label_192430;
        case 0x192444u: goto label_192444;
        case 0x192454u: goto label_192454;
        case 0x19245cu: goto label_19245c;
        case 0x192484u: goto label_192484;
        case 0x1924c4u: goto label_1924c4;
        case 0x192504u: goto label_192504;
        case 0x192574u: goto label_192574;
        case 0x1925c0u: goto label_1925c0;
        case 0x192618u: goto label_192618;
        case 0x1926b8u: goto label_1926b8;
        default: break;
    }

    ctx->pc = 0x190d40u;

    // 0x190d40: 0x27bdfb20  addiu       $sp, $sp, -0x4E0
    ctx->pc = 0x190d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966048));
    // 0x190d44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190d48: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x190d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x190d4c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x190d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x190d50: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x190d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x190d54: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x190d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x190d58: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x190d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x190d5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x190d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x190d60: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x190d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x190d64: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x190d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x190d68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x190d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x190d6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x190d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x190d70: 0xe7bf002c  swc1        $f31, 0x2C($sp)
    ctx->pc = 0x190d70u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x190d74: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x190d74u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x190d78: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x190d78u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x190d7c: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x190d7cu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x190d80: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x190d80u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x190d84: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x190d84u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x190d88: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x190d88u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x190d8c: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x190d8cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x190d90: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x190d90u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x190d94: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x190d94u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x190d98: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x190d98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x190d9c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x190d9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x190da0: 0x8c64fcb8  lw          $a0, -0x348($v1)
    ctx->pc = 0x190da0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190da4: 0x1080067b  beqz        $a0, . + 4 + (0x67B << 2)
    ctx->pc = 0x190DA4u;
    {
        const bool branch_taken_0x190da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x190da4) {
            ctx->pc = 0x192794u;
            goto label_192794;
        }
    }
    ctx->pc = 0x190DACu;
    // 0x190dac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x190dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x190db0: 0x10600678  beqz        $v1, . + 4 + (0x678 << 2)
    ctx->pc = 0x190DB0u;
    {
        const bool branch_taken_0x190db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x190db0) {
            ctx->pc = 0x192794u;
            goto label_192794;
        }
    }
    ctx->pc = 0x190DB8u;
    // 0x190db8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x190db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x190dbc: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x190DBCu;
    {
        const bool branch_taken_0x190dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x190dbc) {
            ctx->pc = 0x190E2Cu;
            goto label_190e2c;
        }
    }
    ctx->pc = 0x190DC4u;
    // 0x190dc4: 0x24910d48  addiu       $s1, $a0, 0xD48
    ctx->pc = 0x190dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 3400));
    // 0x190dc8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x190dc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190dcc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x190dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190dd0: 0x27b004d0  addiu       $s0, $sp, 0x4D0
    ctx->pc = 0x190dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1232));
label_190dd4:
    // 0x190dd4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x190dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x190dd8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x190DD8u;
    {
        const bool branch_taken_0x190dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x190dd8) {
            ctx->pc = 0x190DF0u;
            goto label_190df0;
        }
    }
    ctx->pc = 0x190DE0u;
    // 0x190de0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x190de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190de4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x190DE4u;
    {
        const bool branch_taken_0x190de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DE4u;
        // 0x190de8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190de4) {
            ctx->pc = 0x190E10u;
            goto label_190e10;
        }
    }
    ctx->pc = 0x190DECu;
    // 0x190dec: 0x0  nop
    ctx->pc = 0x190decu;
    // NOP
label_190df0:
    // 0x190df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190df4: 0x26252958  addiu       $a1, $s1, 0x2958
    ctx->pc = 0x190df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10584));
    // 0x190df8: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x190DF8u;
    SET_GPR_U32(ctx, 31, 0x190E00u);
    ctx->pc = 0x190DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DF8u;
    // 0x190dfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x190DF8u, 0x190E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E00u;
label_190e00:
    // 0x190e00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x190E00u;
    {
        const bool branch_taken_0x190e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E00u;
        // 0x190e04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e00) {
            ctx->pc = 0x190E10u;
            goto label_190e10;
        }
    }
    ctx->pc = 0x190E08u;
    // 0x190e08: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x190e08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e0c: 0x0  nop
    ctx->pc = 0x190e0cu;
    // NOP
label_190e10:
    // 0x190e10: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x190e10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x190e14: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x190e14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x190e18: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x190e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x190e1c: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x190E1Cu;
    {
        const bool branch_taken_0x190e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E1Cu;
        // 0x190e20: 0x26312e54  addiu       $s1, $s1, 0x2E54 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11860));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e1c) {
            ctx->pc = 0x190DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190dd4;
        }
    }
    ctx->pc = 0x190E24u;
    // 0x190e24: 0x1660065b  bnez        $s3, . + 4 + (0x65B << 2)
    ctx->pc = 0x190E24u;
    {
        const bool branch_taken_0x190e24 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x190e24) {
            ctx->pc = 0x192794u;
            goto label_192794;
        }
    }
    ctx->pc = 0x190E2Cu;
label_190e2c:
    // 0x190e2c: 0x64020078  daddiu      $v0, $zero, 0x78
    ctx->pc = 0x190e2cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)120);
    // 0x190e30: 0xa7a20200  sh          $v0, 0x200($sp)
    ctx->pc = 0x190e30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 512), (uint16_t)GPR_U32(ctx, 2));
    // 0x190e34: 0x6402000a  daddiu      $v0, $zero, 0xA
    ctx->pc = 0x190e34u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)10);
    // 0x190e38: 0xa7a201f0  sh          $v0, 0x1F0($sp)
    ctx->pc = 0x190e38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 496), (uint16_t)GPR_U32(ctx, 2));
    // 0x190e3c: 0x97a20200  lhu         $v0, 0x200($sp)
    ctx->pc = 0x190e3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x190e40: 0xa7a201e0  sh          $v0, 0x1E0($sp)
    ctx->pc = 0x190e40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 480), (uint16_t)GPR_U32(ctx, 2));
    // 0x190e44: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x190e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x190e48: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x190e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x190e4c: 0x4482f000  mtc1        $v0, $f30
    ctx->pc = 0x190e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x190e50: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x190E50u;
    SET_GPR_U32(ctx, 31, 0x190E58u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x190E50u, 0x190E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E58u;
label_190e58:
    // 0x190e58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x190e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190e5c: 0x14430043  bne         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x190E5Cu;
    {
        const bool branch_taken_0x190e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x190e5c) {
            ctx->pc = 0x190F6Cu;
            goto label_190f6c;
        }
    }
    ctx->pc = 0x190E64u;
    // 0x190e64: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x190e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x190e68: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x190e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x190e6c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x190e6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190e70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190e70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190e74: 0x0  nop
    ctx->pc = 0x190e74u;
    // NOP
    // 0x190e78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190e78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190e7c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x190E7Cu;
    {
        const bool branch_taken_0x190e7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190e7c) {
            ctx->pc = 0x190E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190E7Cu;
            // 0x190e80: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x190E94u;
            goto label_190e94;
        }
    }
    ctx->pc = 0x190E84u;
    // 0x190e84: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190e84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x190e88: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190e88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190e8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x190E8Cu;
    {
        const bool branch_taken_0x190e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E8Cu;
        // 0x190e90: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e8c) {
            ctx->pc = 0x190EACu;
            goto label_190eac;
        }
    }
    ctx->pc = 0x190E94u;
label_190e94:
    // 0x190e94: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x190e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x190e98: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190e98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x190e9c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190e9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190ea0: 0x0  nop
    ctx->pc = 0x190ea0u;
    // NOP
    // 0x190ea4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x190ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x190ea8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x190ea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_190eac:
    // 0x190eac: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x190eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x190eb0: 0xa7a30200  sh          $v1, 0x200($sp)
    ctx->pc = 0x190eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 512), (uint16_t)GPR_U32(ctx, 3));
    // 0x190eb4: 0x3c034105  lui         $v1, 0x4105
    ctx->pc = 0x190eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16645 << 16));
    // 0x190eb8: 0x34645555  ori         $a0, $v1, 0x5555
    ctx->pc = 0x190eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x190ebc: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x190ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x190ec0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x190ec0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190ec4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190ec4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190ec8: 0x0  nop
    ctx->pc = 0x190ec8u;
    // NOP
    // 0x190ecc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190eccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190ed0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x190ED0u;
    {
        const bool branch_taken_0x190ed0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190ed0) {
            ctx->pc = 0x190ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190ED0u;
            // 0x190ed4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x190EE8u;
            goto label_190ee8;
        }
    }
    ctx->pc = 0x190ED8u;
    // 0x190ed8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190ed8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x190edc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190edcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190ee0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x190EE0u;
    {
        const bool branch_taken_0x190ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190EE0u;
        // 0x190ee4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ee0) {
            ctx->pc = 0x190F00u;
            goto label_190f00;
        }
    }
    ctx->pc = 0x190EE8u;
label_190ee8:
    // 0x190ee8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x190ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x190eec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190eecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x190ef0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190ef0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190ef4: 0x0  nop
    ctx->pc = 0x190ef4u;
    // NOP
    // 0x190ef8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x190ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x190efc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x190efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_190f00:
    // 0x190f00: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x190f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x190f04: 0xa7a301f0  sh          $v1, 0x1F0($sp)
    ctx->pc = 0x190f04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 496), (uint16_t)GPR_U32(ctx, 3));
    // 0x190f08: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x190f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x190f0c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x190f0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190f10: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x190f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x190f14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190f14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190f18: 0x0  nop
    ctx->pc = 0x190f18u;
    // NOP
    // 0x190f1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x190f1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190f20: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x190F20u;
    {
        const bool branch_taken_0x190f20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190f20) {
            ctx->pc = 0x190F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190F20u;
            // 0x190f24: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x190F38u;
            goto label_190f38;
        }
    }
    ctx->pc = 0x190F28u;
    // 0x190f28: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190f28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x190f2c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190f2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190f30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x190F30u;
    {
        const bool branch_taken_0x190f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F30u;
        // 0x190f34: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190f30) {
            ctx->pc = 0x190F50u;
            goto label_190f50;
        }
    }
    ctx->pc = 0x190F38u;
label_190f38:
    // 0x190f38: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x190f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x190f3c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190f3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x190f40: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x190f40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x190f44: 0x0  nop
    ctx->pc = 0x190f44u;
    // NOP
    // 0x190f48: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x190f48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x190f4c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x190f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_190f50:
    // 0x190f50: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x190f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x190f54: 0xa7a301e0  sh          $v1, 0x1E0($sp)
    ctx->pc = 0x190f54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 480), (uint16_t)GPR_U32(ctx, 3));
    // 0x190f58: 0x3c033f99  lui         $v1, 0x3F99
    ctx->pc = 0x190f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
    // 0x190f5c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x190f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x190f60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190f60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190f64: 0x0  nop
    ctx->pc = 0x190f64u;
    // NOP
    // 0x190f68: 0x4600f782  mul.s       $f30, $f30, $f0
    ctx->pc = 0x190f68u;
    ctx->f[30] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
label_190f6c:
    // 0x190f6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190f70: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x190f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x190f74: 0x8c66fcb8  lw          $a2, -0x348($v1)
    ctx->pc = 0x190f74u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190f78: 0x4484d800  mtc1        $a0, $f27
    ctx->pc = 0x190f78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x190f7c: 0x3c05c170  lui         $a1, 0xC170
    ctx->pc = 0x190f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49520 << 16));
    // 0x190f80: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x190f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x190f84: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x190f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x190f88: 0x27b30424  addiu       $s3, $sp, 0x424
    ctx->pc = 0x190f88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1060));
    // 0x190f8c: 0x4485d000  mtc1        $a1, $f26
    ctx->pc = 0x190f8cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x190f90: 0x27b20428  addiu       $s2, $sp, 0x428
    ctx->pc = 0x190f90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1064));
    // 0x190f94: 0x4484c000  mtc1        $a0, $f24
    ctx->pc = 0x190f94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x190f98: 0x27b10414  addiu       $s1, $sp, 0x414
    ctx->pc = 0x190f98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1044));
    // 0x190f9c: 0x3c05c234  lui         $a1, 0xC234
    ctx->pc = 0x190f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49716 << 16));
    // 0x190fa0: 0x27b00418  addiu       $s0, $sp, 0x418
    ctx->pc = 0x190fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1048));
    // 0x190fa4: 0x3c034396  lui         $v1, 0x4396
    ctx->pc = 0x190fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17302 << 16));
    // 0x190fa8: 0x24d60d48  addiu       $s6, $a2, 0xD48
    ctx->pc = 0x190fa8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 6), 3400));
    // 0x190fac: 0x4483e800  mtc1        $v1, $f29
    ctx->pc = 0x190facu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x190fb0: 0x4485b800  mtc1        $a1, $f23
    ctx->pc = 0x190fb0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x190fb4: 0x3c0340c9  lui         $v1, 0x40C9
    ctx->pc = 0x190fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16585 << 16));
    // 0x190fb8: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x190fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x190fbc: 0x4483e000  mtc1        $v1, $f28
    ctx->pc = 0x190fbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x190fc0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x190fc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x190fc4: 0x3c033c8e  lui         $v1, 0x3C8E
    ctx->pc = 0x190fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15502 << 16));
    // 0x190fc8: 0x3463fa35  ori         $v1, $v1, 0xFA35
    ctx->pc = 0x190fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64053);
    // 0x190fcc: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x190fccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x190fd0: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x190fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x190fd4: 0x34640fdb  ori         $a0, $v1, 0xFDB
    ctx->pc = 0x190fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x190fd8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x190fd8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190fdc: 0x3c03c1f0  lui         $v1, 0xC1F0
    ctx->pc = 0x190fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49648 << 16));
    // 0x190fe0: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x190fe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x190fe4: 0x3c0441a0  lui         $a0, 0x41A0
    ctx->pc = 0x190fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16800 << 16));
    // 0x190fe8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190fe8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190fec: 0x0  nop
    ctx->pc = 0x190fecu;
    // NOP
    // 0x190ff0: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x190ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x190ff4: 0x3c03c2b4  lui         $v1, 0xC2B4
    ctx->pc = 0x190ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49844 << 16));
    // 0x190ff8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x190ff8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190ffc: 0x0  nop
    ctx->pc = 0x190ffcu;
    // NOP
    // 0x191000: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x191000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x191004: 0x3c043f47  lui         $a0, 0x3F47
    ctx->pc = 0x191004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16199 << 16));
    // 0x191008: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x191008u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19100c: 0x3484ae14  ori         $a0, $a0, 0xAE14
    ctx->pc = 0x19100cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)44564);
    // 0x191010: 0x4484b000  mtc1        $a0, $f22
    ctx->pc = 0x191010u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x191014: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x191014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x191018: 0x3c034238  lui         $v1, 0x4238
    ctx->pc = 0x191018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16952 << 16));
    // 0x19101c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19101cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191020: 0x0  nop
    ctx->pc = 0x191020u;
    // NOP
    // 0x191024: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x191024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x191028: 0x3c034216  lui         $v1, 0x4216
    ctx->pc = 0x191028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16918 << 16));
    // 0x19102c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19102cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191030: 0x3c03bf00  lui         $v1, 0xBF00
    ctx->pc = 0x191030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48896 << 16));
    // 0x191034: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x191034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x191038: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x191038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_19103c:
    // 0x19103c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19103cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x191040: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x191040u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x191044: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x191044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x191048: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x191048u;
    {
        const bool branch_taken_0x191048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x191048) {
            ctx->pc = 0x19106Cu;
            goto label_19106c;
        }
    }
    ctx->pc = 0x191050u;
    // 0x191050: 0x8fa301d0  lw          $v1, 0x1D0($sp)
    ctx->pc = 0x191050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x191054: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x191054u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x191058: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x191058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x19105c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19105cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x191060: 0x8c8404d0  lw          $a0, 0x4D0($a0)
    ctx->pc = 0x191060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1232)));
    // 0x191064: 0x108305c5  beq         $a0, $v1, . + 4 + (0x5C5 << 2)
    ctx->pc = 0x191064u;
    {
        const bool branch_taken_0x191064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x191064) {
            ctx->pc = 0x19277Cu;
            goto label_19277c;
        }
    }
    ctx->pc = 0x19106Cu;
label_19106c:
    // 0x19106c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x19106cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x191070: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x191070u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191074: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x191074u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x191078: 0x102005c0  beqz        $at, . + 4 + (0x5C0 << 2)
    ctx->pc = 0x191078u;
    {
        const bool branch_taken_0x191078 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191078u;
        // 0x19107c: 0x26d40004  addiu       $s4, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191078) {
            ctx->pc = 0x19277Cu;
            goto label_19277c;
        }
    }
    ctx->pc = 0x191080u;
label_191080:
    // 0x191080: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x191080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x191084: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x191084u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x191088: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x191088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19108c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19108Cu;
    {
        const bool branch_taken_0x19108c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19108c) {
            ctx->pc = 0x1910D0u;
            goto label_1910d0;
        }
    }
    ctx->pc = 0x191094u;
    // 0x191094: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x191094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191098: 0x27a204bc  addiu       $v0, $sp, 0x4BC
    ctx->pc = 0x191098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1212));
    // 0x19109c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x19109cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1910a0: 0x27a504b0  addiu       $a1, $sp, 0x4B0
    ctx->pc = 0x1910a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1200));
    // 0x1910a4: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1910a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1910a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1910a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1910ac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1910acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1910b0: 0xe7a204b0  swc1        $f2, 0x4B0($sp)
    ctx->pc = 0x1910b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1200), bits); }
    // 0x1910b4: 0xe45d0000  swc1        $f29, 0x0($v0)
    ctx->pc = 0x1910b4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1910b8: 0xe7a104b4  swc1        $f1, 0x4B4($sp)
    ctx->pc = 0x1910b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1204), bits); }
    // 0x1910bc: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x1910BCu;
    SET_GPR_U32(ctx, 31, 0x1910C4u);
    ctx->pc = 0x1910C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910BCu;
    // 0x1910c0: 0xe7a004b8  swc1        $f0, 0x4B8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1910BCu, 0x1910C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910C4u;
label_1910c4:
    // 0x1910c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1910c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1910c8: 0x104305a7  beq         $v0, $v1, . + 4 + (0x5A7 << 2)
    ctx->pc = 0x1910C8u;
    {
        const bool branch_taken_0x1910c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1910c8) {
            ctx->pc = 0x192768u;
            goto label_192768;
        }
    }
    ctx->pc = 0x1910D0u;
label_1910d0:
    // 0x1910d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1910d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1910d4: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x1910d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1910d8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1910d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1910dc: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1910DCu;
    {
        const bool branch_taken_0x1910dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1910dc) {
            ctx->pc = 0x1910E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1910DCu;
            // 0x1910e0: 0x8ec20064  lw          $v0, 0x64($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191124u;
            goto label_191124;
        }
    }
    ctx->pc = 0x1910E4u;
    // 0x1910e4: 0x97a401f0  lhu         $a0, 0x1F0($sp)
    ctx->pc = 0x1910e4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1910e8: 0x15f040  sll         $fp, $s5, 1
    ctx->pc = 0x1910e8u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x1910ec: 0x2de1021  addu        $v0, $s6, $fp
    ctx->pc = 0x1910ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x1910f0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1910F0u;
    SET_GPR_U32(ctx, 31, 0x1910F8u);
    ctx->pc = 0x1910F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910F0u;
    // 0x1910f4: 0x7fa201c0  sq          $v0, 0x1C0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1910F0u, 0x1910F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910F8u;
label_1910f8:
    // 0x1910f8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1910f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1910fc: 0x97a40200  lhu         $a0, 0x200($sp)
    ctx->pc = 0x1910fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x191100: 0x97a20200  lhu         $v0, 0x200($sp)
    ctx->pc = 0x191100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x191104: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x191104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191108: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x191108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19110c: 0x7ba201c0  lq          $v0, 0x1C0($sp)
    ctx->pc = 0x19110cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x191110: 0x24570074  addiu       $s7, $v0, 0x74
    ctx->pc = 0x191110u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x191114: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x191114u;
    SET_GPR_U32(ctx, 31, 0x19111Cu);
    ctx->pc = 0x191118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191114u;
    // 0x191118: 0xa4430068  sh          $v1, 0x68($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 104), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x191114u, 0x19111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19111Cu;
label_19111c:
    // 0x19111c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19111Cu;
    {
        const bool branch_taken_0x19111c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19111Cu;
        // 0x191120: 0xa6e20000  sh          $v0, 0x0($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19111c) {
            ctx->pc = 0x19115Cu;
            goto label_19115c;
        }
    }
    ctx->pc = 0x191124u;
label_191124:
    // 0x191124: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x191124u;
    {
        const bool branch_taken_0x191124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191124) {
            ctx->pc = 0x191144u;
            goto label_191144;
        }
    }
    ctx->pc = 0x19112Cu;
    // 0x19112c: 0x15f040  sll         $fp, $s5, 1
    ctx->pc = 0x19112cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x191130: 0x2de1021  addu        $v0, $s6, $fp
    ctx->pc = 0x191130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x191134: 0x24570074  addiu       $s7, $v0, 0x74
    ctx->pc = 0x191134u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x191138: 0x94420074  lhu         $v0, 0x74($v0)
    ctx->pc = 0x191138u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x19113c: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19113Cu;
    {
        const bool branch_taken_0x19113c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x19113c) {
            ctx->pc = 0x19115Cu;
            goto label_19115c;
        }
    }
    ctx->pc = 0x191144u;
label_191144:
    // 0x191144: 0x15f040  sll         $fp, $s5, 1
    ctx->pc = 0x191144u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x191148: 0x2de1821  addu        $v1, $s6, $fp
    ctx->pc = 0x191148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x19114c: 0x94620074  lhu         $v0, 0x74($v1)
    ctx->pc = 0x19114cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x191150: 0x24770074  addiu       $s7, $v1, 0x74
    ctx->pc = 0x191150u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
    // 0x191154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x191154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x191158: 0xa4620074  sh          $v0, 0x74($v1)
    ctx->pc = 0x191158u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 116), (uint16_t)GPR_U32(ctx, 2));
label_19115c:
    // 0x19115c: 0x8ec20064  lw          $v0, 0x64($s6)
    ctx->pc = 0x19115cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 100)));
    // 0x191160: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x191160u;
    {
        const bool branch_taken_0x191160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191160) {
            ctx->pc = 0x191188u;
            goto label_191188;
        }
    }
    ctx->pc = 0x191168u;
    // 0x191168: 0x2de1021  addu        $v0, $s6, $fp
    ctx->pc = 0x191168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x19116c: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x19116cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x191170: 0x24450068  addiu       $a1, $v0, 0x68
    ctx->pc = 0x191170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x191174: 0x94420068  lhu         $v0, 0x68($v0)
    ctx->pc = 0x191174u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x191178: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191178u;
    {
        const bool branch_taken_0x191178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x191178) {
            ctx->pc = 0x191188u;
            goto label_191188;
        }
    }
    ctx->pc = 0x191180u;
    // 0x191180: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x191180u;
    {
        const bool branch_taken_0x191180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191180u;
        // 0x191184: 0xa6e00000  sh          $zero, 0x0($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191180) {
            ctx->pc = 0x1911B4u;
            goto label_1911b4;
        }
    }
    ctx->pc = 0x191188u;
label_191188:
    // 0x191188: 0x2de1021  addu        $v0, $s6, $fp
    ctx->pc = 0x191188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x19118c: 0x96e40000  lhu         $a0, 0x0($s7)
    ctx->pc = 0x19118cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x191190: 0x94430068  lhu         $v1, 0x68($v0)
    ctx->pc = 0x191190u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x191194: 0x24450068  addiu       $a1, $v0, 0x68
    ctx->pc = 0x191194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x191198: 0x97a201e0  lhu         $v0, 0x1E0($sp)
    ctx->pc = 0x191198u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x19119c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x19119cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1911a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1911a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1911a4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1911a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1911a8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1911A8u;
    {
        const bool branch_taken_0x1911a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1911a8) {
            ctx->pc = 0x1911B4u;
            goto label_1911b4;
        }
    }
    ctx->pc = 0x1911B0u;
    // 0x1911b0: 0xa6e00000  sh          $zero, 0x0($s7)
    ctx->pc = 0x1911b0u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 0));
label_1911b4:
    // 0x1911b4: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x1911b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1911b8: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x1911b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1911bc: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x1911bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1911c0: 0x50200037  beql        $at, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1911C0u;
    {
        const bool branch_taken_0x1911c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1911c0) {
            ctx->pc = 0x1911C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1911C0u;
            // 0x1911c4: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1912A0u;
            goto label_1912a0;
        }
    }
    ctx->pc = 0x1911C8u;
    // 0x1911c8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1911C8u;
    {
        const bool branch_taken_0x1911c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1911c8) {
            ctx->pc = 0x1911CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1911C8u;
            // 0x1911cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1911DCu;
            goto label_1911dc;
        }
    }
    ctx->pc = 0x1911D0u;
    // 0x1911d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1911d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1911d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1911D4u;
    {
        const bool branch_taken_0x1911d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1911D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911D4u;
        // 0x1911d8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1911d4) {
            ctx->pc = 0x1911F4u;
            goto label_1911f4;
        }
    }
    ctx->pc = 0x1911DCu;
label_1911dc:
    // 0x1911dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1911dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1911e0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1911e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1911e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1911e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1911e8: 0x0  nop
    ctx->pc = 0x1911e8u;
    // NOP
    // 0x1911ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1911ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1911f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1911f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1911f4:
    // 0x1911f4: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1911F4u;
    {
        const bool branch_taken_0x1911f4 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1911F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911F4u;
        // 0x1911f8: 0x4600e042  mul.s       $f1, $f28, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[28], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1911f4) {
            ctx->pc = 0x191208u;
            goto label_191208;
        }
    }
    ctx->pc = 0x1911FCu;
    // 0x1911fc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1911fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191200: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x191200u;
    {
        const bool branch_taken_0x191200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191200u;
        // 0x191204: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x191200) {
            ctx->pc = 0x191224u;
            goto label_191224;
        }
    }
    ctx->pc = 0x191208u;
label_191208:
    // 0x191208: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x191208u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x19120c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x19120cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x191210: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x191210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x191214: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x191214u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191218: 0x0  nop
    ctx->pc = 0x191218u;
    // NOP
    // 0x19121c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19121cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x191220: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x191220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_191224:
    // 0x191224: 0x0  nop
    ctx->pc = 0x191224u;
    // NOP
    // 0x191228: 0x0  nop
    ctx->pc = 0x191228u;
    // NOP
    // 0x19122c: 0x46000fc3  div.s       $f31, $f1, $f0
    ctx->pc = 0x19122cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[31] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x191230: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x191230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x191234: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x191234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x191238: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x191238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19123c: 0x24429db0  addiu       $v0, $v0, -0x6250
    ctx->pc = 0x19123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942128));
    // 0x191240: 0x43b821  addu        $s7, $v0, $v1
    ctx->pc = 0x191240u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x191244: 0xc047466  jal         func_11D198
    ctx->pc = 0x191244u;
    SET_GPR_U32(ctx, 31, 0x19124Cu);
    ctx->pc = 0x191248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191244u;
    // 0x191248: 0x461fdb02  mul.s       $f12, $f27, $f31 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[27], ctx->f[31]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x191244u, 0x19124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19124Cu;
label_19124c:
    // 0x19124c: 0x4600d002  mul.s       $f0, $f26, $f0
    ctx->pc = 0x19124cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[26], ctx->f[0]);
    // 0x191250: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x191250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x191254: 0x27a40470  addiu       $a0, $sp, 0x470
    ctx->pc = 0x191254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x191258: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x191258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x19125c: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x19125cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x191260: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x191260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191264: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x191264u;
    SET_GPR_U32(ctx, 31, 0x19126Cu);
    ctx->pc = 0x191268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191264u;
    // 0x191268: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x191264u, 0x19126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19126Cu;
label_19126c:
    // 0x19126c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x19126Cu;
    SET_GPR_U32(ctx, 31, 0x191274u);
    ctx->pc = 0x191270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19126Cu;
    // 0x191270: 0x4600fb06  mov.s       $f12, $f31 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[31]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x19126Cu, 0x191274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191274u;
label_191274:
    // 0x191274: 0x4600c000  add.s       $f0, $f24, $f0
    ctx->pc = 0x191274u;
    ctx->f[0] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
    // 0x191278: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x191278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x19127c: 0x27a40430  addiu       $a0, $sp, 0x430
    ctx->pc = 0x19127cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x191280: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x191280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x191284: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x191284u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x191288: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x191288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19128c: 0x4600c802  mul.s       $f0, $f25, $f0
    ctx->pc = 0x19128cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x191290: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x191290u;
    SET_GPR_U32(ctx, 31, 0x191298u);
    ctx->pc = 0x191294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191290u;
    // 0x191294: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x191290u, 0x191298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191298u;
label_191298:
    // 0x191298: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x191298u;
    {
        const bool branch_taken_0x191298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191298u;
        // 0x19129c: 0x27a40470  addiu       $a0, $sp, 0x470 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191298) {
            ctx->pc = 0x191370u;
            goto label_191370;
        }
    }
    ctx->pc = 0x1912A0u;
label_1912a0:
    // 0x1912a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1912a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1912a4: 0x0  nop
    ctx->pc = 0x1912a4u;
    // NOP
    // 0x1912a8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1912a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1912ac: 0x97a201e0  lhu         $v0, 0x1E0($sp)
    ctx->pc = 0x1912acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1912b0: 0xc7a000ec  lwc1        $f0, 0xEC($sp)
    ctx->pc = 0x1912b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1912b4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1912B4u;
    {
        const bool branch_taken_0x1912b4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1912B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912B4u;
        // 0x1912b8: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912b4) {
            ctx->pc = 0x1912C8u;
            goto label_1912c8;
        }
    }
    ctx->pc = 0x1912BCu;
    // 0x1912bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1912bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1912c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1912C0u;
    {
        const bool branch_taken_0x1912c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912C0u;
        // 0x1912c4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912c0) {
            ctx->pc = 0x1912E4u;
            goto label_1912e4;
        }
    }
    ctx->pc = 0x1912C8u;
label_1912c8:
    // 0x1912c8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1912c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1912cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1912ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1912d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1912d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1912d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1912d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1912d8: 0x0  nop
    ctx->pc = 0x1912d8u;
    // NOP
    // 0x1912dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1912dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1912e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1912e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1912e4:
    // 0x1912e4: 0x0  nop
    ctx->pc = 0x1912e4u;
    // NOP
    // 0x1912e8: 0x0  nop
    ctx->pc = 0x1912e8u;
    // NOP
    // 0x1912ec: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1912ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1912f0: 0x0  nop
    ctx->pc = 0x1912f0u;
    // NOP
    // 0x1912f4: 0x0  nop
    ctx->pc = 0x1912f4u;
    // NOP
    // 0x1912f8: 0xc047466  jal         func_11D198
    ctx->pc = 0x1912F8u;
    SET_GPR_U32(ctx, 31, 0x191300u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1912F8u, 0x191300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191300u;
label_191300:
    // 0x191300: 0x460007c6  mov.s       $f31, $f0
    ctx->pc = 0x191300u;
    ctx->f[31] = FPU_MOV_S(ctx->f[0]);
    // 0x191304: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x191304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x191308: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x191308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19130c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x19130cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x191310: 0x27a40470  addiu       $a0, $sp, 0x470
    ctx->pc = 0x191310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x191314: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x191314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x191318: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x191318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x19131c: 0x461f0002  mul.s       $f0, $f0, $f31
    ctx->pc = 0x19131cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[31]);
    // 0x191320: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x191320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x191324: 0x24429db0  addiu       $v0, $v0, -0x6250
    ctx->pc = 0x191324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942128));
    // 0x191328: 0x43b821  addu        $s7, $v0, $v1
    ctx->pc = 0x191328u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19132c: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x19132cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x191330: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x191330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191334: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x191334u;
    SET_GPR_U32(ctx, 31, 0x19133Cu);
    ctx->pc = 0x191338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191334u;
    // 0x191338: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x191334u, 0x19133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19133Cu;
label_19133c:
    // 0x19133c: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x19133cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191340: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x191340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x191344: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x191344u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x191348: 0x27a40430  addiu       $a0, $sp, 0x430
    ctx->pc = 0x191348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x19134c: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x19134cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x191350: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x191350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x191354: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x191354u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x191358: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x191358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19135c: 0x461f001c  madd.s      $f0, $f0, $f31
    ctx->pc = 0x19135cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[31]));
    // 0x191360: 0x4600c802  mul.s       $f0, $f25, $f0
    ctx->pc = 0x191360u;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x191364: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x191364u;
    SET_GPR_U32(ctx, 31, 0x19136Cu);
    ctx->pc = 0x191368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191364u;
    // 0x191368: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x191364u, 0x19136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19136Cu;
label_19136c:
    // 0x19136c: 0x27a40470  addiu       $a0, $sp, 0x470
    ctx->pc = 0x19136cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
label_191370:
    // 0x191370: 0x27a50430  addiu       $a1, $sp, 0x430
    ctx->pc = 0x191370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x191374: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x191374u;
    SET_GPR_U32(ctx, 31, 0x19137Cu);
    ctx->pc = 0x191378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191374u;
    // 0x191378: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x191374u, 0x19137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19137Cu;
label_19137c:
    // 0x19137c: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x19137cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x191380: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x191380u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191384: 0x752023  subu        $a0, $v1, $s5
    ctx->pc = 0x191384u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x191388: 0x27a70420  addiu       $a3, $sp, 0x420
    ctx->pc = 0x191388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x19138c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x19138cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x191390: 0x27a60470  addiu       $a2, $sp, 0x470
    ctx->pc = 0x191390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x191394: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x191394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191398: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x191398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x19139c: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x19139cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1913a0: 0x24680788  addiu       $t0, $v1, 0x788
    ctx->pc = 0x1913a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1928));
    // 0x1913a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1913a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_1913a8:
    // 0x1913a8: 0x8c64fcb8  lw          $a0, -0x348($v1)
    ctx->pc = 0x1913a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966456)));
    // 0x1913ac: 0x92900  sll         $a1, $t1, 4
    ctx->pc = 0x1913acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1913b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1913b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1913b4: 0xd8880010  lqc2        $vf8, 0x10($a0)
    ctx->pc = 0x1913b4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1913b8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1913b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1913bc: 0xd8c50010  lqc2        $vf5, 0x10($a2)
    ctx->pc = 0x1913bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1913c0: 0xd8c60020  lqc2        $vf6, 0x20($a2)
    ctx->pc = 0x1913c0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1913c4: 0xd8c70030  lqc2        $vf7, 0x30($a2)
    ctx->pc = 0x1913c4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1913c8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1913c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1913cc: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1913ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1913d0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1913d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1913d4: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x1913d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1913d8: 0xf8e80000  sqc2        $vf8, 0x0($a3)
    ctx->pc = 0x1913d8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1913dc: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1913dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1913e0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1913e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1913e4: 0x2d240005  sltiu       $a0, $t1, 0x5
    ctx->pc = 0x1913e4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1913e8: 0xc7a30420  lwc1        $f3, 0x420($sp)
    ctx->pc = 0x1913e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1913ec: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x1913ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1913f0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1913f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1913f4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1913f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1913f8: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1913f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1913fc: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1913fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191400: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x191400u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x191404: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x191404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x191408: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x191408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19140c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19140cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x191410: 0xe5000008  swc1        $f0, 0x8($t0)
    ctx->pc = 0x191410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x191414: 0x1480ffe4  bnez        $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x191414u;
    {
        const bool branch_taken_0x191414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x191418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191414u;
        // 0x191418: 0x25080018  addiu       $t0, $t0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191414) {
            ctx->pc = 0x1913A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913a8;
        }
    }
    ctx->pc = 0x19141Cu;
    // 0x19141c: 0xc7a000dc  lwc1        $f0, 0xDC($sp)
    ctx->pc = 0x19141cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191420: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x191420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x191424: 0x752823  subu        $a1, $v1, $s5
    ctx->pc = 0x191424u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x191428: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x191428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19142c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19142cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x191430: 0x3c0e0050  lui         $t6, 0x50
    ctx->pc = 0x191430u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)80 << 16));
    // 0x191434: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x191434u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x191438: 0x3c0d0050  lui         $t5, 0x50
    ctx->pc = 0x191438u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)80 << 16));
    // 0x19143c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x19143cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x191440: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x191440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x191444: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x191444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x191448: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x191448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x19144c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x19144cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x191450: 0x248a0788  addiu       $t2, $a0, 0x788
    ctx->pc = 0x191450u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 1928));
    // 0x191454: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x191454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x191458: 0x25450078  addiu       $a1, $t2, 0x78
    ctx->pc = 0x191458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 120));
    // 0x19145c: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x19145cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191460: 0x246b0080  addiu       $t3, $v1, 0x80
    ctx->pc = 0x191460u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x191464: 0x24a9ffe8  addiu       $t1, $a1, -0x18
    ctx->pc = 0x191464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967272));
    // 0x191468: 0x27a30410  addiu       $v1, $sp, 0x410
    ctx->pc = 0x191468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x19146c: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x19146cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x191470: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x191470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_191474:
    // 0x191474: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x191474u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191478:
    // 0x191478: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x191478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19147c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x19147cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x191480: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x191480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x191484: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x191484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191488: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x191488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x19148c: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x19148cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x191490: 0xc5600008  lwc1        $f0, 0x8($t3)
    ctx->pc = 0x191490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191494: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x191494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x191498: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x191498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x19149c: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x19149cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1914a0: 0x461e0000  add.s       $f0, $f0, $f30
    ctx->pc = 0x1914a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[30]);
    // 0x1914a4: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x1914a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x1914a8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1914a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1914ac: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1914acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1914b0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1914b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1914b4: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1914b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1914b8: 0xc5610004  lwc1        $f1, 0x4($t3)
    ctx->pc = 0x1914b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1914bc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1914bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1914c0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1914c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1914c4: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1914c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1914c8: 0xc5610008  lwc1        $f1, 0x8($t3)
    ctx->pc = 0x1914c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1914cc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1914ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1914d0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1914d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1914d4: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1914d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1914d8: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x1914d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1914dc: 0xc5440000  lwc1        $f4, 0x0($t2)
    ctx->pc = 0x1914dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1914e0: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1914e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1914e4: 0xc5420004  lwc1        $f2, 0x4($t2)
    ctx->pc = 0x1914e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1914e8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1914e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1914ec: 0xc5400008  lwc1        $f0, 0x8($t2)
    ctx->pc = 0x1914ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1914f0: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x1914f0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x1914f4: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1914f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1914f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1914f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1914fc: 0xe7a40420  swc1        $f4, 0x420($sp)
    ctx->pc = 0x1914fcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1056), bits); }
    // 0x191500: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x191500u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x191504: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x191504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x191508: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x191508u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19150c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19150cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191510: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x191510u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191514: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x191514u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191518: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x191518u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19151c: 0x482f2800  qmfc2.ni    $t7, $vf5
    ctx->pc = 0x19151cu;
    SET_GPR_VEC(ctx, 15, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x191520: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x191520u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191524: 0x0  nop
    ctx->pc = 0x191524u;
    // NOP
    // 0x191528: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x191528u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19152c: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x19152Cu;
    {
        const bool branch_taken_0x19152c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19152c) {
            ctx->pc = 0x1915E0u;
            goto label_1915e0;
        }
    }
    ctx->pc = 0x191534u;
    // 0x191534: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x191534u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191538: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x191538u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19153c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19153cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191540: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x191540u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191544: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x191544u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x191548: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x191548u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x19154c: 0x4a0003bf  vwaitq
    ctx->pc = 0x19154cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x191550: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x191550u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x191554: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x191554u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x191558: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x191558u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19155c: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->pc = 0x19155cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x191560: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x191560u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191564: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x191564u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191568: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x191568u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19156c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19156cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191570: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x191570u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191574: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x191574u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191578: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x191578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19157c: 0xc7a30410  lwc1        $f3, 0x410($sp)
    ctx->pc = 0x19157cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x191580: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x191580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191584: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x191584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x191588: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x191588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x19158c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x19158cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x191590: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x191590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191594: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x191594u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x191598: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x191598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x19159c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x19159cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1915a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1915a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1915a4: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1915a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1915a8: 0x8dcffcb8  lw          $t7, -0x348($t6)
    ctx->pc = 0x1915a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294966456)));
    // 0x1915ac: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1915acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1915b0: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1915B0u;
    {
        const bool branch_taken_0x1915b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1915b0) {
            ctx->pc = 0x1915E0u;
            goto label_1915e0;
        }
    }
    ctx->pc = 0x1915B8u;
    // 0x1915b8: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1915b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1915bc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1915bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1915c0: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1915c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1915c4: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x1915c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1915c8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1915c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1915cc: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x1915ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x1915d0: 0xc5600008  lwc1        $f0, 0x8($t3)
    ctx->pc = 0x1915d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1915d4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1915d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1915d8: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x1915d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x1915dc: 0x0  nop
    ctx->pc = 0x1915dcu;
    // NOP
label_1915e0:
    // 0x1915e0: 0x11800043  beqz        $t4, . + 4 + (0x43 << 2)
    ctx->pc = 0x1915E0u;
    {
        const bool branch_taken_0x1915e0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1915e0) {
            ctx->pc = 0x1916F0u;
            goto label_1916f0;
        }
    }
    ctx->pc = 0x1915E8u;
    // 0x1915e8: 0xc4a50000  lwc1        $f5, 0x0($a1)
    ctx->pc = 0x1915e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1915ec: 0xc5240000  lwc1        $f4, 0x0($t1)
    ctx->pc = 0x1915ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1915f0: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1915f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1915f4: 0xc5220004  lwc1        $f2, 0x4($t1)
    ctx->pc = 0x1915f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1915f8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1915f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1915fc: 0xc5200008  lwc1        $f0, 0x8($t1)
    ctx->pc = 0x1915fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x191600: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x191600u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191604: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x191604u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x191608: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x191608u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19160c: 0xe7a40420  swc1        $f4, 0x420($sp)
    ctx->pc = 0x19160cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1056), bits); }
    // 0x191610: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x191610u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x191614: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x191614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x191618: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x191618u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19161c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19161cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191620: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x191620u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191624: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x191624u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191628: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x191628u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19162c: 0x482f2800  qmfc2.ni    $t7, $vf5
    ctx->pc = 0x19162cu;
    SET_GPR_VEC(ctx, 15, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x191630: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x191630u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191634: 0x0  nop
    ctx->pc = 0x191634u;
    // NOP
    // 0x191638: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x191638u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19163c: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x19163Cu;
    {
        const bool branch_taken_0x19163c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19163c) {
            ctx->pc = 0x1916F0u;
            goto label_1916f0;
        }
    }
    ctx->pc = 0x191644u;
    // 0x191644: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x191644u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191648: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x191648u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19164c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19164cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191650: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x191650u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x191654: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x191654u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x191658: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x191658u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x19165c: 0x4a0003bf  vwaitq
    ctx->pc = 0x19165cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x191660: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x191660u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x191664: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x191664u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x191668: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x191668u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19166c: 0x48a72800  qmtc2.ni    $a3, $vf5
    ctx->pc = 0x19166cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x191670: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x191670u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191674: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x191674u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191678: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x191678u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19167c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19167cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191680: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x191680u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191684: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x191684u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191688: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x191688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19168c: 0xc7a30410  lwc1        $f3, 0x410($sp)
    ctx->pc = 0x19168cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x191690: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x191690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191694: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x191694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x191698: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x191698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x19169c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x19169cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1916a0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1916a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1916a4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1916a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1916a8: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1916a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1916ac: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1916acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1916b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1916b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1916b4: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1916b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1916b8: 0x8daffcb8  lw          $t7, -0x348($t5)
    ctx->pc = 0x1916b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294966456)));
    // 0x1916bc: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1916bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1916c0: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1916C0u;
    {
        const bool branch_taken_0x1916c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1916c0) {
            ctx->pc = 0x1916F0u;
            goto label_1916f0;
        }
    }
    ctx->pc = 0x1916C8u;
    // 0x1916c8: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1916c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1916cc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1916ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1916d0: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1916d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1916d4: 0xc5600004  lwc1        $f0, 0x4($t3)
    ctx->pc = 0x1916d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1916d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1916d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1916dc: 0xe5600004  swc1        $f0, 0x4($t3)
    ctx->pc = 0x1916dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x1916e0: 0xc5600008  lwc1        $f0, 0x8($t3)
    ctx->pc = 0x1916e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1916e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1916e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1916e8: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x1916e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x1916ec: 0x0  nop
    ctx->pc = 0x1916ecu;
    // NOP
label_1916f0:
    // 0x1916f0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1916f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1916f4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1916f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1916f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1916F8u;
    {
        const bool branch_taken_0x1916f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1916f8) {
            ctx->pc = 0x191708u;
            goto label_191708;
        }
    }
    ctx->pc = 0x191700u;
    // 0x191700: 0xe4b40004  swc1        $f20, 0x4($a1)
    ctx->pc = 0x191700u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x191704: 0xe5750004  swc1        $f21, 0x4($t3)
    ctx->pc = 0x191704u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
label_191708:
    // 0x191708: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x191708u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x19170c: 0x2d8f0005  sltiu       $t7, $t4, 0x5
    ctx->pc = 0x19170cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x191710: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x191710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x191714: 0x254a0018  addiu       $t2, $t2, 0x18
    ctx->pc = 0x191714u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x191718: 0x25290018  addiu       $t1, $t1, 0x18
    ctx->pc = 0x191718u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
    // 0x19171c: 0x15e0ff56  bnez        $t7, . + 4 + (-0xAA << 2)
    ctx->pc = 0x19171Cu;
    {
        const bool branch_taken_0x19171c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19171Cu;
        // 0x191720: 0x256b000c  addiu       $t3, $t3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19171c) {
            ctx->pc = 0x191478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191478;
        }
    }
    ctx->pc = 0x191724u;
    // 0x191724: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x191724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x191728: 0x2ccc0006  sltiu       $t4, $a2, 0x6
    ctx->pc = 0x191728u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x19172c: 0x1580ff51  bnez        $t4, . + 4 + (-0xAF << 2)
    ctx->pc = 0x19172Cu;
    {
        const bool branch_taken_0x19172c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x19172c) {
            ctx->pc = 0x191474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191474;
        }
    }
    ctx->pc = 0x191734u;
    // 0x191734: 0x152080  sll         $a0, $s5, 2
    ctx->pc = 0x191734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x191738: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x191738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19173c: 0x2c42821  addu        $a1, $s6, $a0
    ctx->pc = 0x19173cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x191740: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x191740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x191744: 0x752023  subu        $a0, $v1, $s5
    ctx->pc = 0x191744u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x191748: 0x7fa601b0  sq          $a2, 0x1B0($sp)
    ctx->pc = 0x191748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 6));
    // 0x19174c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x19174cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x191750: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x191750u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x191754: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x191754u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191758: 0x7fa601a0  sq          $a2, 0x1A0($sp)
    ctx->pc = 0x191758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 6));
    // 0x19175c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x19175cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x191760: 0x3c064f00  lui         $a2, 0x4F00
    ctx->pc = 0x191760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20224 << 16));
    // 0x191764: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x191764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x191768: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x191768u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x19176c: 0x246e0788  addiu       $t6, $v1, 0x788
    ctx->pc = 0x19176cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 1928));
    // 0x191770: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x191770u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191774: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x191774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x191778: 0x25cd02d0  addiu       $t5, $t6, 0x2D0
    ctx->pc = 0x191778u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 720));
    // 0x19177c: 0x7fa30170  sq          $v1, 0x170($sp)
    ctx->pc = 0x19177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 3));
    // 0x191780: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x191780u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x191784: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x191784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x191788: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x191788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19178c: 0x7fa30160  sq          $v1, 0x160($sp)
    ctx->pc = 0x19178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 3));
    // 0x191790: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x191790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x191794: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x191794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x191798: 0x7fa60190  sq          $a2, 0x190($sp)
    ctx->pc = 0x191798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 6));
    // 0x19179c: 0x7fa30150  sq          $v1, 0x150($sp)
    ctx->pc = 0x19179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 3));
    // 0x1917a0: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1917a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1917a4: 0xc4a3004c  lwc1        $f3, 0x4C($a1)
    ctx->pc = 0x1917a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1917a8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1917a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1917ac: 0x7fa60180  sq          $a2, 0x180($sp)
    ctx->pc = 0x1917acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 6));
    // 0x1917b0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1917b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1917b4: 0x7fa30140  sq          $v1, 0x140($sp)
    ctx->pc = 0x1917b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 3));
    // 0x1917b8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1917b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1917bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1917bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1917c0: 0x7fa60110  sq          $a2, 0x110($sp)
    ctx->pc = 0x1917c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 6));
    // 0x1917c4: 0x7fa30130  sq          $v1, 0x130($sp)
    ctx->pc = 0x1917c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 3));
    // 0x1917c8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1917c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1917cc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1917ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1917d0: 0x7fa60100  sq          $a2, 0x100($sp)
    ctx->pc = 0x1917d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 6));
    // 0x1917d4: 0x7fa30120  sq          $v1, 0x120($sp)
    ctx->pc = 0x1917d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
    // 0x1917d8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1917d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1917dc: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1917dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1917e0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1917e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1917e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1917e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1917e8: 0x3c190050  lui         $t9, 0x50
    ctx->pc = 0x1917e8u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)80 << 16));
    // 0x1917ec: 0x3c1e0050  lui         $fp, 0x50
    ctx->pc = 0x1917ecu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)80 << 16));
    // 0x1917f0: 0x27ab0420  addiu       $t3, $sp, 0x420
    ctx->pc = 0x1917f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x1917f4: 0x27aa0410  addiu       $t2, $sp, 0x410
    ctx->pc = 0x1917f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1040));
    // 0x1917f8: 0x2529fd20  addiu       $t1, $t1, -0x2E0
    ctx->pc = 0x1917f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966560));
    // 0x1917fc: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x1917fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
    // 0x191800: 0x7fa600f0  sq          $a2, 0xF0($sp)
    ctx->pc = 0x191800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 6));
label_191804:
    // 0x191804: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x191804u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191808:
    // 0x191808: 0xc5c50000  lwc1        $f5, 0x0($t6)
    ctx->pc = 0x191808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19180c: 0xc5c40004  lwc1        $f4, 0x4($t6)
    ctx->pc = 0x19180cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191810: 0xc5c20008  lwc1        $f2, 0x8($t6)
    ctx->pc = 0x191810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191814: 0xe5a50000  swc1        $f5, 0x0($t5)
    ctx->pc = 0x191814u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
    // 0x191818: 0xe5a40004  swc1        $f4, 0x4($t5)
    ctx->pc = 0x191818u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 4), bits); }
    // 0x19181c: 0x15e00025  bnez        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x19181Cu;
    {
        const bool branch_taken_0x19181c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19181Cu;
        // 0x191820: 0xe5a20008  swc1        $f2, 0x8($t5) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19181c) {
            ctx->pc = 0x1918B4u;
            goto label_1918b4;
        }
    }
    ctx->pc = 0x191824u;
    // 0x191824: 0x15800023  bnez        $t4, . + 4 + (0x23 << 2)
    ctx->pc = 0x191824u;
    {
        const bool branch_taken_0x191824 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x191824) {
            ctx->pc = 0x1918B4u;
            goto label_1918b4;
        }
    }
    ctx->pc = 0x19182Cu;
    // 0x19182c: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x19182cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191830: 0x27a60404  addiu       $a2, $sp, 0x404
    ctx->pc = 0x191830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1028));
    // 0x191834: 0xc5c20018  lwc1        $f2, 0x18($t6)
    ctx->pc = 0x191834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191838: 0xc5c80078  lwc1        $f8, 0x78($t6)
    ctx->pc = 0x191838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x19183c: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x19183cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191840: 0xc5c6007c  lwc1        $f6, 0x7C($t6)
    ctx->pc = 0x191840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191844: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191848: 0xc5c40080  lwc1        $f4, 0x80($t6)
    ctx->pc = 0x191848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19184c: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x19184cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191850: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191850u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191854: 0xe7a203f0  swc1        $f2, 0x3F0($sp)
    ctx->pc = 0x191854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1008), bits); }
    // 0x191858: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191858u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x19185c: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x19185cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191860: 0x27a60408  addiu       $a2, $sp, 0x408
    ctx->pc = 0x191860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1032));
    // 0x191864: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191864u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191868: 0xc5c4001c  lwc1        $f4, 0x1C($t6)
    ctx->pc = 0x191868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19186c: 0x27a603f4  addiu       $a2, $sp, 0x3F4
    ctx->pc = 0x19186cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1012));
    // 0x191870: 0xc5c20020  lwc1        $f2, 0x20($t6)
    ctx->pc = 0x191870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191874: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191874u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191878: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191878u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x19187c: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x19187cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191880: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191880u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191884: 0x27a603f8  addiu       $a2, $sp, 0x3F8
    ctx->pc = 0x191884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1016));
    // 0x191888: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x19188c: 0xe7a80400  swc1        $f8, 0x400($sp)
    ctx->pc = 0x19188cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1024), bits); }
    // 0x191890: 0x27a60400  addiu       $a2, $sp, 0x400
    ctx->pc = 0x191890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x191894: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191894u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191898: 0x27a603f0  addiu       $a2, $sp, 0x3F0
    ctx->pc = 0x191898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
    // 0x19189c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x19189cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1918a0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1918a0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1918a4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1918a4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1918a8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1918a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1918ac: 0x1000022a  b           . + 4 + (0x22A << 2)
    ctx->pc = 0x1918ACu;
    {
        const bool branch_taken_0x1918ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1918B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918ACu;
        // 0x1918b0: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918ac) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x1918B4u;
label_1918b4:
    // 0x1918b4: 0x15e00026  bnez        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1918B4u;
    {
        const bool branch_taken_0x1918b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1918b4) {
            ctx->pc = 0x191950u;
            goto label_191950;
        }
    }
    ctx->pc = 0x1918BCu;
    // 0x1918bc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1918bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1918c0: 0x15860023  bne         $t4, $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1918C0u;
    {
        const bool branch_taken_0x1918c0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 6));
        if (branch_taken_0x1918c0) {
            ctx->pc = 0x191950u;
            goto label_191950;
        }
    }
    ctx->pc = 0x1918C8u;
    // 0x1918c8: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x1918c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1918cc: 0x27a603e4  addiu       $a2, $sp, 0x3E4
    ctx->pc = 0x1918ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 996));
    // 0x1918d0: 0xc5c20078  lwc1        $f2, 0x78($t6)
    ctx->pc = 0x1918d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1918d4: 0xc5c8ffe8  lwc1        $f8, -0x18($t6)
    ctx->pc = 0x1918d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1918d8: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x1918d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1918dc: 0xc5c6ffec  lwc1        $f6, -0x14($t6)
    ctx->pc = 0x1918dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1918e0: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x1918e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1918e4: 0xc5c4fff0  lwc1        $f4, -0x10($t6)
    ctx->pc = 0x1918e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1918e8: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x1918e8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x1918ec: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x1918ecu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x1918f0: 0xe7a203d0  swc1        $f2, 0x3D0($sp)
    ctx->pc = 0x1918f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 976), bits); }
    // 0x1918f4: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x1918f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x1918f8: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x1918f8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1918fc: 0x27a603e8  addiu       $a2, $sp, 0x3E8
    ctx->pc = 0x1918fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1000));
    // 0x191900: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191900u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191904: 0xc5c4007c  lwc1        $f4, 0x7C($t6)
    ctx->pc = 0x191904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191908: 0x27a603d4  addiu       $a2, $sp, 0x3D4
    ctx->pc = 0x191908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 980));
    // 0x19190c: 0xc5c20080  lwc1        $f2, 0x80($t6)
    ctx->pc = 0x19190cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191910: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191910u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191914: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191914u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191918: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191918u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x19191c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x19191cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191920: 0x27a603d8  addiu       $a2, $sp, 0x3D8
    ctx->pc = 0x191920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 984));
    // 0x191924: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191924u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191928: 0xe7a803e0  swc1        $f8, 0x3E0($sp)
    ctx->pc = 0x191928u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 992), bits); }
    // 0x19192c: 0x27a603e0  addiu       $a2, $sp, 0x3E0
    ctx->pc = 0x19192cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    // 0x191930: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191930u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191934: 0x27a603d0  addiu       $a2, $sp, 0x3D0
    ctx->pc = 0x191934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x191938: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191938u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19193c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x19193cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191940: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191940u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191944: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191944u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191948: 0x10000203  b           . + 4 + (0x203 << 2)
    ctx->pc = 0x191948u;
    {
        const bool branch_taken_0x191948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191948u;
        // 0x19194c: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191948) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x191950u;
label_191950:
    // 0x191950: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x191950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x191954: 0x15e60025  bne         $t7, $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x191954u;
    {
        const bool branch_taken_0x191954 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 6));
        if (branch_taken_0x191954) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x19195Cu;
    // 0x19195c: 0x15800023  bnez        $t4, . + 4 + (0x23 << 2)
    ctx->pc = 0x19195Cu;
    {
        const bool branch_taken_0x19195c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x19195c) {
            ctx->pc = 0x1919ECu;
            goto label_1919ec;
        }
    }
    ctx->pc = 0x191964u;
    // 0x191964: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191968: 0x27a603c4  addiu       $a2, $sp, 0x3C4
    ctx->pc = 0x191968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 964));
    // 0x19196c: 0xc5c2ff88  lwc1        $f2, -0x78($t6)
    ctx->pc = 0x19196cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191970: 0xc5c80018  lwc1        $f8, 0x18($t6)
    ctx->pc = 0x191970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191974: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191978: 0xc5c6001c  lwc1        $f6, 0x1C($t6)
    ctx->pc = 0x191978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x19197c: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x19197cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191980: 0xc5c40020  lwc1        $f4, 0x20($t6)
    ctx->pc = 0x191980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191984: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191984u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191988: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191988u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x19198c: 0xe7a203b0  swc1        $f2, 0x3B0($sp)
    ctx->pc = 0x19198cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 944), bits); }
    // 0x191990: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191990u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191994: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191994u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191998: 0x27a603c8  addiu       $a2, $sp, 0x3C8
    ctx->pc = 0x191998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 968));
    // 0x19199c: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x19199cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1919a0: 0xc5c4ff8c  lwc1        $f4, -0x74($t6)
    ctx->pc = 0x1919a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1919a4: 0x27a603b4  addiu       $a2, $sp, 0x3B4
    ctx->pc = 0x1919a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 948));
    // 0x1919a8: 0xc5c2ff90  lwc1        $f2, -0x70($t6)
    ctx->pc = 0x1919a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1919ac: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x1919acu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x1919b0: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x1919b0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x1919b4: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x1919b4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1919b8: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x1919b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x1919bc: 0x27a603b8  addiu       $a2, $sp, 0x3B8
    ctx->pc = 0x1919bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 952));
    // 0x1919c0: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x1919c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1919c4: 0xe7a803c0  swc1        $f8, 0x3C0($sp)
    ctx->pc = 0x1919c4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 960), bits); }
    // 0x1919c8: 0x27a603c0  addiu       $a2, $sp, 0x3C0
    ctx->pc = 0x1919c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x1919cc: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1919ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1919d0: 0x27a603b0  addiu       $a2, $sp, 0x3B0
    ctx->pc = 0x1919d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
    // 0x1919d4: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1919d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1919d8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1919d8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1919dc: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1919dcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1919e0: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1919e0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1919e4: 0x100001dc  b           . + 4 + (0x1DC << 2)
    ctx->pc = 0x1919E4u;
    {
        const bool branch_taken_0x1919e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1919E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919E4u;
        // 0x1919e8: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919e4) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x1919ECu;
label_1919ec:
    // 0x1919ec: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1919ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1919f0: 0x15e60026  bne         $t7, $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x1919F0u;
    {
        const bool branch_taken_0x1919f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 6));
        if (branch_taken_0x1919f0) {
            ctx->pc = 0x191A8Cu;
            goto label_191a8c;
        }
    }
    ctx->pc = 0x1919F8u;
    // 0x1919f8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1919f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1919fc: 0x15860023  bne         $t4, $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1919FCu;
    {
        const bool branch_taken_0x1919fc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 6));
        if (branch_taken_0x1919fc) {
            ctx->pc = 0x191A8Cu;
            goto label_191a8c;
        }
    }
    ctx->pc = 0x191A04u;
    // 0x191a04: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191a08: 0x27a603a4  addiu       $a2, $sp, 0x3A4
    ctx->pc = 0x191a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 932));
    // 0x191a0c: 0xc5c2ffe8  lwc1        $f2, -0x18($t6)
    ctx->pc = 0x191a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191a10: 0xc5c8ff88  lwc1        $f8, -0x78($t6)
    ctx->pc = 0x191a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191a14: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191a18: 0xc5c6ff8c  lwc1        $f6, -0x74($t6)
    ctx->pc = 0x191a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191a1c: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191a20: 0xc5c4ff90  lwc1        $f4, -0x70($t6)
    ctx->pc = 0x191a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191a24: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191a24u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191a28: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191a28u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191a2c: 0xe7a20390  swc1        $f2, 0x390($sp)
    ctx->pc = 0x191a2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 912), bits); }
    // 0x191a30: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191a30u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191a34: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191a34u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191a38: 0x27a603a8  addiu       $a2, $sp, 0x3A8
    ctx->pc = 0x191a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 936));
    // 0x191a3c: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191a3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191a40: 0xc5c4ffec  lwc1        $f4, -0x14($t6)
    ctx->pc = 0x191a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191a44: 0x27a60394  addiu       $a2, $sp, 0x394
    ctx->pc = 0x191a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 916));
    // 0x191a48: 0xc5c2fff0  lwc1        $f2, -0x10($t6)
    ctx->pc = 0x191a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191a4c: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191a4cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191a50: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191a50u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191a54: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191a54u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191a58: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191a58u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191a5c: 0x27a60398  addiu       $a2, $sp, 0x398
    ctx->pc = 0x191a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 920));
    // 0x191a60: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191a60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191a64: 0xe7a803a0  swc1        $f8, 0x3A0($sp)
    ctx->pc = 0x191a64u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 928), bits); }
    // 0x191a68: 0x27a603a0  addiu       $a2, $sp, 0x3A0
    ctx->pc = 0x191a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 928));
    // 0x191a6c: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191a6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191a70: 0x27a60390  addiu       $a2, $sp, 0x390
    ctx->pc = 0x191a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
    // 0x191a74: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191a74u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191a78: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191a78u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191a7c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191a7cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191a80: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191a80u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191a84: 0x100001b4  b           . + 4 + (0x1B4 << 2)
    ctx->pc = 0x191A84u;
    {
        const bool branch_taken_0x191a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A84u;
        // 0x191a88: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191a84) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x191A8Cu;
label_191a8c:
    // 0x191a8c: 0x55e00048  bnel        $t7, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x191A8Cu;
    {
        const bool branch_taken_0x191a8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x191a8c) {
            ctx->pc = 0x191A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191A8Cu;
            // 0x191a90: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191BB0u;
            goto label_191bb0;
        }
    }
    ctx->pc = 0x191A94u;
    // 0x191a94: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191a98: 0x27a60384  addiu       $a2, $sp, 0x384
    ctx->pc = 0x191a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 900));
    // 0x191a9c: 0xc5c20078  lwc1        $f2, 0x78($t6)
    ctx->pc = 0x191a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191aa0: 0xc5c8ffe8  lwc1        $f8, -0x18($t6)
    ctx->pc = 0x191aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191aa4: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191aa8: 0xc5c6ffec  lwc1        $f6, -0x14($t6)
    ctx->pc = 0x191aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191aac: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191ab0: 0xc5c4fff0  lwc1        $f4, -0x10($t6)
    ctx->pc = 0x191ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191ab4: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191ab4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191ab8: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191ab8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191abc: 0xe7a20370  swc1        $f2, 0x370($sp)
    ctx->pc = 0x191abcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 880), bits); }
    // 0x191ac0: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191ac0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191ac4: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191ac4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ac8: 0x27a60388  addiu       $a2, $sp, 0x388
    ctx->pc = 0x191ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 904));
    // 0x191acc: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191accu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ad0: 0xc5c4007c  lwc1        $f4, 0x7C($t6)
    ctx->pc = 0x191ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191ad4: 0x27a60374  addiu       $a2, $sp, 0x374
    ctx->pc = 0x191ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 884));
    // 0x191ad8: 0xc5c20080  lwc1        $f2, 0x80($t6)
    ctx->pc = 0x191ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191adc: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191adcu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191ae0: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191ae0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191ae4: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191ae4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ae8: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191ae8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191aec: 0x27a60378  addiu       $a2, $sp, 0x378
    ctx->pc = 0x191aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 888));
    // 0x191af0: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191af0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191af4: 0xe7a80380  swc1        $f8, 0x380($sp)
    ctx->pc = 0x191af4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 896), bits); }
    // 0x191af8: 0x27a60380  addiu       $a2, $sp, 0x380
    ctx->pc = 0x191af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    // 0x191afc: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191afcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191b00: 0x27a60370  addiu       $a2, $sp, 0x370
    ctx->pc = 0x191b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
    // 0x191b04: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191b04u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191b08: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191b08u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191b0c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191b0cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191b10: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191b10u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191b14: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x191b14u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191b18: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191b1c: 0xc5c20018  lwc1        $f2, 0x18($t6)
    ctx->pc = 0x191b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191b20: 0x27a60364  addiu       $a2, $sp, 0x364
    ctx->pc = 0x191b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 868));
    // 0x191b24: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191b28: 0xc5c6007c  lwc1        $f6, 0x7C($t6)
    ctx->pc = 0x191b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191b2c: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191b30: 0xc5c40080  lwc1        $f4, 0x80($t6)
    ctx->pc = 0x191b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191b34: 0xc5c80078  lwc1        $f8, 0x78($t6)
    ctx->pc = 0x191b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191b38: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191b38u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191b3c: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191b3cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191b40: 0xe7a20350  swc1        $f2, 0x350($sp)
    ctx->pc = 0x191b40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 848), bits); }
    // 0x191b44: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191b44u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191b48: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191b48u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191b4c: 0x27a60368  addiu       $a2, $sp, 0x368
    ctx->pc = 0x191b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 872));
    // 0x191b50: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191b50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191b54: 0xc5c4001c  lwc1        $f4, 0x1C($t6)
    ctx->pc = 0x191b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191b58: 0x27a60354  addiu       $a2, $sp, 0x354
    ctx->pc = 0x191b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 852));
    // 0x191b5c: 0xc5c20020  lwc1        $f2, 0x20($t6)
    ctx->pc = 0x191b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191b60: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191b60u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191b64: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191b64u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191b68: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191b68u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191b6c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191b6cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191b70: 0x27a60358  addiu       $a2, $sp, 0x358
    ctx->pc = 0x191b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 856));
    // 0x191b74: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191b74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191b78: 0xe7a80360  swc1        $f8, 0x360($sp)
    ctx->pc = 0x191b78u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
    // 0x191b7c: 0x27a60360  addiu       $a2, $sp, 0x360
    ctx->pc = 0x191b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 864));
    // 0x191b80: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191b80u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191b84: 0x27a60350  addiu       $a2, $sp, 0x350
    ctx->pc = 0x191b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
    // 0x191b88: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191b88u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191b8c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191b8cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191b90: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191b90u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191b94: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191b94u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191b98: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x191b98u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191b9c: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x191b9cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x191ba0: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x191ba0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x191ba4: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x191ba4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191ba8: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x191BA8u;
    {
        const bool branch_taken_0x191ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BA8u;
        // 0x191bac: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ba8) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x191BB0u;
label_191bb0:
    // 0x191bb0: 0x15e60048  bne         $t7, $a2, . + 4 + (0x48 << 2)
    ctx->pc = 0x191BB0u;
    {
        const bool branch_taken_0x191bb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 6));
        if (branch_taken_0x191bb0) {
            ctx->pc = 0x191CD4u;
            goto label_191cd4;
        }
    }
    ctx->pc = 0x191BB8u;
    // 0x191bb8: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191bbc: 0x27a60344  addiu       $a2, $sp, 0x344
    ctx->pc = 0x191bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 836));
    // 0x191bc0: 0xc5c2ff88  lwc1        $f2, -0x78($t6)
    ctx->pc = 0x191bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191bc4: 0xc5c80018  lwc1        $f8, 0x18($t6)
    ctx->pc = 0x191bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191bc8: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191bcc: 0xc5c6001c  lwc1        $f6, 0x1C($t6)
    ctx->pc = 0x191bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191bd0: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191bd4: 0xc5c40020  lwc1        $f4, 0x20($t6)
    ctx->pc = 0x191bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191bd8: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191bd8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191bdc: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191bdcu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191be0: 0xe7a20330  swc1        $f2, 0x330($sp)
    ctx->pc = 0x191be0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 816), bits); }
    // 0x191be4: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191be4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191be8: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191be8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191bec: 0x27a60348  addiu       $a2, $sp, 0x348
    ctx->pc = 0x191becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 840));
    // 0x191bf0: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191bf0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191bf4: 0xc5c4ff8c  lwc1        $f4, -0x74($t6)
    ctx->pc = 0x191bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191bf8: 0x27a60334  addiu       $a2, $sp, 0x334
    ctx->pc = 0x191bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x191bfc: 0xc5c2ff90  lwc1        $f2, -0x70($t6)
    ctx->pc = 0x191bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191c00: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191c00u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191c04: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191c04u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191c08: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191c08u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191c0c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191c0cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191c10: 0x27a60338  addiu       $a2, $sp, 0x338
    ctx->pc = 0x191c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 824));
    // 0x191c14: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191c14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191c18: 0xe7a80340  swc1        $f8, 0x340($sp)
    ctx->pc = 0x191c18u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 832), bits); }
    // 0x191c1c: 0x27a60340  addiu       $a2, $sp, 0x340
    ctx->pc = 0x191c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x191c20: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191c20u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191c24: 0x27a60330  addiu       $a2, $sp, 0x330
    ctx->pc = 0x191c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x191c28: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191c28u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191c2c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191c2cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191c30: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191c30u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191c34: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191c34u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191c38: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x191c38u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191c3c: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191c40: 0xc5c2ffe8  lwc1        $f2, -0x18($t6)
    ctx->pc = 0x191c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191c44: 0x27a60324  addiu       $a2, $sp, 0x324
    ctx->pc = 0x191c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x191c48: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191c4c: 0xc5c6ff8c  lwc1        $f6, -0x74($t6)
    ctx->pc = 0x191c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191c50: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191c54: 0xc5c4ff90  lwc1        $f4, -0x70($t6)
    ctx->pc = 0x191c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191c58: 0xc5c8ff88  lwc1        $f8, -0x78($t6)
    ctx->pc = 0x191c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191c5c: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191c5cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191c60: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191c60u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191c64: 0xe7a20310  swc1        $f2, 0x310($sp)
    ctx->pc = 0x191c64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 784), bits); }
    // 0x191c68: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191c68u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191c6c: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191c6cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191c70: 0x27a60328  addiu       $a2, $sp, 0x328
    ctx->pc = 0x191c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x191c74: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191c74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191c78: 0xc5c4ffec  lwc1        $f4, -0x14($t6)
    ctx->pc = 0x191c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191c7c: 0x27a60314  addiu       $a2, $sp, 0x314
    ctx->pc = 0x191c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 788));
    // 0x191c80: 0xc5c2fff0  lwc1        $f2, -0x10($t6)
    ctx->pc = 0x191c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191c84: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191c84u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191c88: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191c88u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191c8c: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191c8cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191c90: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191c90u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191c94: 0x27a60318  addiu       $a2, $sp, 0x318
    ctx->pc = 0x191c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 792));
    // 0x191c98: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191c98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191c9c: 0xe7a80320  swc1        $f8, 0x320($sp)
    ctx->pc = 0x191c9cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 800), bits); }
    // 0x191ca0: 0x27a60320  addiu       $a2, $sp, 0x320
    ctx->pc = 0x191ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x191ca4: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191ca4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191ca8: 0x27a60310  addiu       $a2, $sp, 0x310
    ctx->pc = 0x191ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
    // 0x191cac: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191cacu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191cb0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191cb0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191cb4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191cb4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191cb8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191cb8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191cbc: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x191cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191cc0: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x191cc0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x191cc4: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x191cc4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x191cc8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x191cc8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191ccc: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x191CCCu;
    {
        const bool branch_taken_0x191ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CCCu;
        // 0x191cd0: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ccc) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x191CD4u;
label_191cd4:
    // 0x191cd4: 0x55800048  bnel        $t4, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x191CD4u;
    {
        const bool branch_taken_0x191cd4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x191cd4) {
            ctx->pc = 0x191CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191CD4u;
            // 0x191cd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191DF8u;
            goto label_191df8;
        }
    }
    ctx->pc = 0x191CDCu;
    // 0x191cdc: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191ce0: 0x27a60304  addiu       $a2, $sp, 0x304
    ctx->pc = 0x191ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x191ce4: 0xc5c20018  lwc1        $f2, 0x18($t6)
    ctx->pc = 0x191ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191ce8: 0xc5c80078  lwc1        $f8, 0x78($t6)
    ctx->pc = 0x191ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191cec: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191cf0: 0xc5c6007c  lwc1        $f6, 0x7C($t6)
    ctx->pc = 0x191cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191cf4: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191cf8: 0xc5c40080  lwc1        $f4, 0x80($t6)
    ctx->pc = 0x191cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191cfc: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191cfcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191d00: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191d00u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191d04: 0xe7a202f0  swc1        $f2, 0x2F0($sp)
    ctx->pc = 0x191d04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 752), bits); }
    // 0x191d08: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191d08u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191d0c: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191d0cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191d10: 0x27a60308  addiu       $a2, $sp, 0x308
    ctx->pc = 0x191d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 776));
    // 0x191d14: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191d14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191d18: 0xc5c4001c  lwc1        $f4, 0x1C($t6)
    ctx->pc = 0x191d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191d1c: 0x27a602f4  addiu       $a2, $sp, 0x2F4
    ctx->pc = 0x191d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 756));
    // 0x191d20: 0xc5c20020  lwc1        $f2, 0x20($t6)
    ctx->pc = 0x191d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191d24: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191d24u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191d28: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191d28u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191d2c: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191d2cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191d30: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191d30u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191d34: 0x27a602f8  addiu       $a2, $sp, 0x2F8
    ctx->pc = 0x191d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
    // 0x191d38: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191d38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191d3c: 0xe7a80300  swc1        $f8, 0x300($sp)
    ctx->pc = 0x191d3cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 768), bits); }
    // 0x191d40: 0x27a60300  addiu       $a2, $sp, 0x300
    ctx->pc = 0x191d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x191d44: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191d44u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191d48: 0x27a602f0  addiu       $a2, $sp, 0x2F0
    ctx->pc = 0x191d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x191d4c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191d4cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191d50: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191d50u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191d54: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191d54u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191d58: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191d58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191d5c: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x191d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191d60: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191d64: 0xc5c2ff88  lwc1        $f2, -0x78($t6)
    ctx->pc = 0x191d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191d68: 0x27a602e4  addiu       $a2, $sp, 0x2E4
    ctx->pc = 0x191d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 740));
    // 0x191d6c: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191d70: 0xc5c6001c  lwc1        $f6, 0x1C($t6)
    ctx->pc = 0x191d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191d74: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191d78: 0xc5c40020  lwc1        $f4, 0x20($t6)
    ctx->pc = 0x191d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191d7c: 0xc5c80018  lwc1        $f8, 0x18($t6)
    ctx->pc = 0x191d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191d80: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191d80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191d84: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191d84u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191d88: 0xe7a202d0  swc1        $f2, 0x2D0($sp)
    ctx->pc = 0x191d88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
    // 0x191d8c: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191d8cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191d90: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191d90u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191d94: 0x27a602e8  addiu       $a2, $sp, 0x2E8
    ctx->pc = 0x191d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 744));
    // 0x191d98: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191d98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191d9c: 0xc5c4ff8c  lwc1        $f4, -0x74($t6)
    ctx->pc = 0x191d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191da0: 0x27a602d4  addiu       $a2, $sp, 0x2D4
    ctx->pc = 0x191da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 724));
    // 0x191da4: 0xc5c2ff90  lwc1        $f2, -0x70($t6)
    ctx->pc = 0x191da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191da8: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191da8u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191dac: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191dacu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191db0: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191db0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191db4: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191db4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191db8: 0x27a602d8  addiu       $a2, $sp, 0x2D8
    ctx->pc = 0x191db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 728));
    // 0x191dbc: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191dbcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191dc0: 0xe7a802e0  swc1        $f8, 0x2E0($sp)
    ctx->pc = 0x191dc0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 736), bits); }
    // 0x191dc4: 0x27a602e0  addiu       $a2, $sp, 0x2E0
    ctx->pc = 0x191dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x191dc8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191dc8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191dcc: 0x27a602d0  addiu       $a2, $sp, 0x2D0
    ctx->pc = 0x191dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
    // 0x191dd0: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191dd0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191dd4: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191dd4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191dd8: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191dd8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191ddc: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191ddcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191de0: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x191de0u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191de4: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x191de4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x191de8: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x191de8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x191dec: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x191decu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191df0: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x191DF0u;
    {
        const bool branch_taken_0x191df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DF0u;
        // 0x191df4: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191df0) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x191DF8u;
label_191df8:
    // 0x191df8: 0x55860048  bnel        $t4, $a2, . + 4 + (0x48 << 2)
    ctx->pc = 0x191DF8u;
    {
        const bool branch_taken_0x191df8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 6));
        if (branch_taken_0x191df8) {
            ctx->pc = 0x191DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191DF8u;
            // 0x191dfc: 0xc5c90000  lwc1        $f9, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x191F1Cu;
            goto label_191f1c;
        }
    }
    ctx->pc = 0x191E00u;
    // 0x191e00: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191e04: 0x27a602c4  addiu       $a2, $sp, 0x2C4
    ctx->pc = 0x191e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 708));
    // 0x191e08: 0xc5c2ffe8  lwc1        $f2, -0x18($t6)
    ctx->pc = 0x191e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191e0c: 0xc5c8ff88  lwc1        $f8, -0x78($t6)
    ctx->pc = 0x191e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191e10: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191e14: 0xc5c6ff8c  lwc1        $f6, -0x74($t6)
    ctx->pc = 0x191e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191e18: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191e1c: 0xc5c4ff90  lwc1        $f4, -0x70($t6)
    ctx->pc = 0x191e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191e20: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191e20u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191e24: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191e24u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191e28: 0xe7a202b0  swc1        $f2, 0x2B0($sp)
    ctx->pc = 0x191e28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 688), bits); }
    // 0x191e2c: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191e2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191e30: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191e30u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191e34: 0x27a602c8  addiu       $a2, $sp, 0x2C8
    ctx->pc = 0x191e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 712));
    // 0x191e38: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191e38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191e3c: 0xc5c4ffec  lwc1        $f4, -0x14($t6)
    ctx->pc = 0x191e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191e40: 0x27a602b4  addiu       $a2, $sp, 0x2B4
    ctx->pc = 0x191e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 692));
    // 0x191e44: 0xc5c2fff0  lwc1        $f2, -0x10($t6)
    ctx->pc = 0x191e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191e48: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191e48u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191e4c: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191e4cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191e50: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191e50u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191e54: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191e54u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191e58: 0x27a602b8  addiu       $a2, $sp, 0x2B8
    ctx->pc = 0x191e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 696));
    // 0x191e5c: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191e5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191e60: 0xe7a802c0  swc1        $f8, 0x2C0($sp)
    ctx->pc = 0x191e60u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 704), bits); }
    // 0x191e64: 0x27a602c0  addiu       $a2, $sp, 0x2C0
    ctx->pc = 0x191e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x191e68: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191e68u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191e6c: 0x27a602b0  addiu       $a2, $sp, 0x2B0
    ctx->pc = 0x191e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x191e70: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191e70u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191e74: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191e74u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191e78: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191e78u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191e7c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191e7cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191e80: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x191e80u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191e84: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191e88: 0xc5c20078  lwc1        $f2, 0x78($t6)
    ctx->pc = 0x191e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191e8c: 0x27a602a4  addiu       $a2, $sp, 0x2A4
    ctx->pc = 0x191e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 676));
    // 0x191e90: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191e94: 0xc5c6ffec  lwc1        $f6, -0x14($t6)
    ctx->pc = 0x191e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191e98: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191e9c: 0xc5c4fff0  lwc1        $f4, -0x10($t6)
    ctx->pc = 0x191e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191ea0: 0xc5c8ffe8  lwc1        $f8, -0x18($t6)
    ctx->pc = 0x191ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191ea4: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191ea4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191ea8: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191ea8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191eac: 0xe7a20290  swc1        $f2, 0x290($sp)
    ctx->pc = 0x191eacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    // 0x191eb0: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191eb0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191eb4: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191eb4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191eb8: 0x27a602a8  addiu       $a2, $sp, 0x2A8
    ctx->pc = 0x191eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 680));
    // 0x191ebc: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191ebcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ec0: 0xc5c4007c  lwc1        $f4, 0x7C($t6)
    ctx->pc = 0x191ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191ec4: 0x27a60294  addiu       $a2, $sp, 0x294
    ctx->pc = 0x191ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 660));
    // 0x191ec8: 0xc5c20080  lwc1        $f2, 0x80($t6)
    ctx->pc = 0x191ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191ecc: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191eccu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191ed0: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191ed0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191ed4: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191ed4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ed8: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191ed8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191edc: 0x27a60298  addiu       $a2, $sp, 0x298
    ctx->pc = 0x191edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 664));
    // 0x191ee0: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191ee0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ee4: 0xe7a802a0  swc1        $f8, 0x2A0($sp)
    ctx->pc = 0x191ee4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x191ee8: 0x27a602a0  addiu       $a2, $sp, 0x2A0
    ctx->pc = 0x191ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x191eec: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191eecu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191ef0: 0x27a60290  addiu       $a2, $sp, 0x290
    ctx->pc = 0x191ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x191ef4: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191ef4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191ef8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191ef8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191efc: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191efcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191f00: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191f00u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191f04: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x191f04u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191f08: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x191f08u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x191f0c: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x191f0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x191f10: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x191f10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191f14: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x191F14u;
    {
        const bool branch_taken_0x191f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F14u;
        // 0x191f18: 0xf9660000  sqc2        $vf6, 0x0($t3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f14) {
            ctx->pc = 0x192158u;
            goto label_192158;
        }
    }
    ctx->pc = 0x191F1Cu;
label_191f1c:
    // 0x191f1c: 0x27a60284  addiu       $a2, $sp, 0x284
    ctx->pc = 0x191f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 644));
    // 0x191f20: 0xc5c20078  lwc1        $f2, 0x78($t6)
    ctx->pc = 0x191f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191f24: 0xc5c8ffe8  lwc1        $f8, -0x18($t6)
    ctx->pc = 0x191f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191f28: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191f2c: 0xc5c6ffec  lwc1        $f6, -0x14($t6)
    ctx->pc = 0x191f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191f30: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191f34: 0xc5c4fff0  lwc1        $f4, -0x10($t6)
    ctx->pc = 0x191f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191f38: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191f38u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191f3c: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191f3cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191f40: 0xe7a20270  swc1        $f2, 0x270($sp)
    ctx->pc = 0x191f40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    // 0x191f44: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191f44u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191f48: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191f48u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191f4c: 0x27a60288  addiu       $a2, $sp, 0x288
    ctx->pc = 0x191f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 648));
    // 0x191f50: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191f50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191f54: 0xc5c4007c  lwc1        $f4, 0x7C($t6)
    ctx->pc = 0x191f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191f58: 0x27a60274  addiu       $a2, $sp, 0x274
    ctx->pc = 0x191f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 628));
    // 0x191f5c: 0xc5c20080  lwc1        $f2, 0x80($t6)
    ctx->pc = 0x191f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191f60: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191f60u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191f64: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191f64u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191f68: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191f68u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191f6c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191f6cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191f70: 0x27a60278  addiu       $a2, $sp, 0x278
    ctx->pc = 0x191f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 632));
    // 0x191f74: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191f74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191f78: 0xe7a80280  swc1        $f8, 0x280($sp)
    ctx->pc = 0x191f78u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 640), bits); }
    // 0x191f7c: 0x27a60280  addiu       $a2, $sp, 0x280
    ctx->pc = 0x191f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x191f80: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x191f80u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191f84: 0x27a60270  addiu       $a2, $sp, 0x270
    ctx->pc = 0x191f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x191f88: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x191f88u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x191f8c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x191f8cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x191f90: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x191f90u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191f94: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x191f94u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x191f98: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x191f98u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x191f9c: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x191f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x191fa0: 0xc5c20018  lwc1        $f2, 0x18($t6)
    ctx->pc = 0x191fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191fa4: 0x27a60264  addiu       $a2, $sp, 0x264
    ctx->pc = 0x191fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 612));
    // 0x191fa8: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x191fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x191fac: 0xc5c6007c  lwc1        $f6, 0x7C($t6)
    ctx->pc = 0x191facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x191fb0: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x191fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x191fb4: 0xc5c40080  lwc1        $f4, 0x80($t6)
    ctx->pc = 0x191fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191fb8: 0xc5c80078  lwc1        $f8, 0x78($t6)
    ctx->pc = 0x191fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x191fbc: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x191fbcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x191fc0: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x191fc0u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x191fc4: 0xe7a20250  swc1        $f2, 0x250($sp)
    ctx->pc = 0x191fc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    // 0x191fc8: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x191fc8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x191fcc: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x191fccu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191fd0: 0x27a60268  addiu       $a2, $sp, 0x268
    ctx->pc = 0x191fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 616));
    // 0x191fd4: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191fd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191fd8: 0xc5c4001c  lwc1        $f4, 0x1C($t6)
    ctx->pc = 0x191fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x191fdc: 0x27a60254  addiu       $a2, $sp, 0x254
    ctx->pc = 0x191fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 596));
    // 0x191fe0: 0xc5c20020  lwc1        $f2, 0x20($t6)
    ctx->pc = 0x191fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x191fe4: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x191fe4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x191fe8: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x191fe8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x191fec: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x191fecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ff0: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x191ff0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x191ff4: 0x27a60258  addiu       $a2, $sp, 0x258
    ctx->pc = 0x191ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
    // 0x191ff8: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x191ff8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x191ffc: 0xe7a80260  swc1        $f8, 0x260($sp)
    ctx->pc = 0x191ffcu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 608), bits); }
    // 0x192000: 0x27a60260  addiu       $a2, $sp, 0x260
    ctx->pc = 0x192000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x192004: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x192004u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192008: 0x27a60250  addiu       $a2, $sp, 0x250
    ctx->pc = 0x192008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    // 0x19200c: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x19200cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192010: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x192010u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x192014: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x192014u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x192018: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x192018u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19201c: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x19201cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x192020: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x192020u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x192024: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x192024u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x192028: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x192028u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19202c: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x19202cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x192030: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x192030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x192034: 0xc5c2ff88  lwc1        $f2, -0x78($t6)
    ctx->pc = 0x192034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x192038: 0x27a60244  addiu       $a2, $sp, 0x244
    ctx->pc = 0x192038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 580));
    // 0x19203c: 0xc5c80018  lwc1        $f8, 0x18($t6)
    ctx->pc = 0x19203cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x192040: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x192040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x192044: 0xc5c6001c  lwc1        $f6, 0x1C($t6)
    ctx->pc = 0x192044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x192048: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x192048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19204c: 0xc5c40020  lwc1        $f4, 0x20($t6)
    ctx->pc = 0x19204cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x192050: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x192050u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x192054: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x192054u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x192058: 0xe7a20230  swc1        $f2, 0x230($sp)
    ctx->pc = 0x192058u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x19205c: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x19205cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x192060: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x192060u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x192064: 0x27a60248  addiu       $a2, $sp, 0x248
    ctx->pc = 0x192064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    // 0x192068: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x192068u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x19206c: 0xc5c4ff8c  lwc1        $f4, -0x74($t6)
    ctx->pc = 0x19206cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x192070: 0x27a60234  addiu       $a2, $sp, 0x234
    ctx->pc = 0x192070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x192074: 0xc5c2ff90  lwc1        $f2, -0x70($t6)
    ctx->pc = 0x192074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x192078: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x192078u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x19207c: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x19207cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x192080: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x192080u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x192084: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x192084u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x192088: 0x27a60238  addiu       $a2, $sp, 0x238
    ctx->pc = 0x192088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 568));
    // 0x19208c: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x19208cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x192090: 0xe7a80240  swc1        $f8, 0x240($sp)
    ctx->pc = 0x192090u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    // 0x192094: 0x27a60240  addiu       $a2, $sp, 0x240
    ctx->pc = 0x192094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x192098: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x192098u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19209c: 0x27a60230  addiu       $a2, $sp, 0x230
    ctx->pc = 0x19209cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x1920a0: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1920a0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1920a4: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1920a4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1920a8: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x1920a8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1920ac: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x1920acu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1920b0: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x1920b0u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1920b4: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x1920b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1920b8: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x1920b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1920bc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1920bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1920c0: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x1920c0u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1920c4: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x1920c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1920c8: 0xc5c2ffe8  lwc1        $f2, -0x18($t6)
    ctx->pc = 0x1920c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1920cc: 0x27a60224  addiu       $a2, $sp, 0x224
    ctx->pc = 0x1920ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x1920d0: 0xc5c8ff88  lwc1        $f8, -0x78($t6)
    ctx->pc = 0x1920d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1920d4: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x1920d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1920d8: 0xc5c6ff8c  lwc1        $f6, -0x74($t6)
    ctx->pc = 0x1920d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1920dc: 0xc5c50008  lwc1        $f5, 0x8($t6)
    ctx->pc = 0x1920dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1920e0: 0xc5c4ff90  lwc1        $f4, -0x70($t6)
    ctx->pc = 0x1920e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1920e4: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x1920e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x1920e8: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x1920e8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x1920ec: 0xe7a20210  swc1        $f2, 0x210($sp)
    ctx->pc = 0x1920ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x1920f0: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x1920f0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x1920f4: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x1920f4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1920f8: 0x27a60228  addiu       $a2, $sp, 0x228
    ctx->pc = 0x1920f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x1920fc: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x1920fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x192100: 0xc5c4ffec  lwc1        $f4, -0x14($t6)
    ctx->pc = 0x192100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x192104: 0x27a60214  addiu       $a2, $sp, 0x214
    ctx->pc = 0x192104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x192108: 0xc5c2fff0  lwc1        $f2, -0x10($t6)
    ctx->pc = 0x192108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19210c: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x19210cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x192110: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x192110u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x192114: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x192114u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x192118: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x192118u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x19211c: 0x27a60218  addiu       $a2, $sp, 0x218
    ctx->pc = 0x19211cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x192120: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x192120u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x192124: 0xe7a80220  swc1        $f8, 0x220($sp)
    ctx->pc = 0x192124u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x192128: 0x27a60220  addiu       $a2, $sp, 0x220
    ctx->pc = 0x192128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x19212c: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x19212cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192130: 0x27a60210  addiu       $a2, $sp, 0x210
    ctx->pc = 0x192130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x192134: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x192134u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x192138: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x192138u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x19213c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x19213cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x192140: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x192140u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x192144: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x192144u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x192148: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x192148u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x19214c: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x19214cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x192150: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x192150u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x192154: 0xf9660000  sqc2        $vf6, 0x0($t3)
    ctx->pc = 0x192154u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_192158:
    // 0x192158: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x192158u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x19215c: 0xd9650000  lqc2        $vf5, 0x0($t3)
    ctx->pc = 0x19215cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x192160: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x192160u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x192164: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x192164u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x192168: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x192168u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19216c: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x19216cu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x192170: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x192170u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x192174: 0x0  nop
    ctx->pc = 0x192174u;
    // NOP
    // 0x192178: 0x4602a832  c.eq.s      $f21, $f2
    ctx->pc = 0x192178u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19217c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x19217Cu;
    {
        const bool branch_taken_0x19217c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19217c) {
            ctx->pc = 0x19218Cu;
            goto label_19218c;
        }
    }
    ctx->pc = 0x192184u;
    // 0x192184: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x192184u;
    {
        const bool branch_taken_0x192184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192184u;
        // 0x192188: 0x4600a886  mov.s       $f2, $f21 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192184) {
            ctx->pc = 0x1921CCu;
            goto label_1921cc;
        }
    }
    ctx->pc = 0x19218Cu;
label_19218c:
    // 0x19218c: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x19218cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x192190: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x192190u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x192194: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x192194u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x192198: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x192198u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19219c: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x19219cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1921a0: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x1921a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1921a4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1921a4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1921a8: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1921a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1921ac: 0xf9640000  sqc2        $vf4, 0x0($t3)
    ctx->pc = 0x1921acu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1921b0: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x1921b0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1921b4: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x1921b4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1921b8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1921b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1921bc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1921bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1921c0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1921c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1921c4: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x1921c4u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1921c8: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1921c8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1921cc:
    // 0x1921cc: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x1921ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1921d0: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x1921D0u;
    {
        const bool branch_taken_0x1921d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1921D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1921D0u;
        // 0x1921d4: 0xa1c8000f  sb          $t0, 0xF($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 15), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1921d0) {
            ctx->pc = 0x1922A8u;
            goto label_1922a8;
        }
    }
    ctx->pc = 0x1921D8u;
    // 0x1921d8: 0xc488fce0  lwc1        $f8, -0x320($a0)
    ctx->pc = 0x1921d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1921dc: 0x7ba601b0  lq          $a2, 0x1B0($sp)
    ctx->pc = 0x1921dcu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1921e0: 0xc4a9fcd0  lwc1        $f9, -0x330($a1)
    ctx->pc = 0x1921e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1921e4: 0xc726fce4  lwc1        $f6, -0x31C($t9)
    ctx->pc = 0x1921e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1921e8: 0x46001287  neg.s       $f10, $f2
    ctx->pc = 0x1921e8u;
    ctx->f[10] = FPU_NEG_S(ctx->f[2]);
    // 0x1921ec: 0xc467fcd4  lwc1        $f7, -0x32C($v1)
    ctx->pc = 0x1921ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1921f0: 0xc7c5fcd8  lwc1        $f5, -0x328($fp)
    ctx->pc = 0x1921f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1921f4: 0x46080818  adda.s      $f1, $f8
    ctx->pc = 0x1921f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[8]));
    // 0x1921f8: 0x4609521c  madd.s      $f8, $f10, $f9
    ctx->pc = 0x1921f8u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x1921fc: 0x46060818  adda.s      $f1, $f6
    ctx->pc = 0x1921fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[6]));
    // 0x192200: 0x46081982  mul.s       $f6, $f3, $f8
    ctx->pc = 0x192200u;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[8]);
    // 0x192204: 0x46003224  .word       0x46003224                   # cvt.w.s     $f8, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192204u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x192208: 0xc4c4fce8  lwc1        $f4, -0x318($a2)
    ctx->pc = 0x192208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19220c: 0x4607519c  madd.s      $f6, $f10, $f7
    ctx->pc = 0x19220cu;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[7]));
    // 0x192210: 0x46040818  adda.s      $f1, $f4
    ctx->pc = 0x192210u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[4]));
    // 0x192214: 0x4605511c  madd.s      $f4, $f10, $f5
    ctx->pc = 0x192214u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[5]));
    // 0x192218: 0x46061942  mul.s       $f5, $f3, $f6
    ctx->pc = 0x192218u;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x19221c: 0x46041902  mul.s       $f4, $f3, $f4
    ctx->pc = 0x19221cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x192220: 0x46002964  .word       0x46002964                   # cvt.w.s     $f5, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192220u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x192224: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192224u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x192228: 0x44064000  mfc1        $a2, $f8
    ctx->pc = 0x192228u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19222c: 0x44182800  mfc1        $t8, $f5
    ctx->pc = 0x19222cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x192230: 0x44172000  mfc1        $s7, $f4
    ctx->pc = 0x192230u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x192234: 0x28c10100  slti        $at, $a2, 0x100
    ctx->pc = 0x192234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x192238: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x192238u;
    {
        const bool branch_taken_0x192238 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x192238) {
            ctx->pc = 0x192248u;
            goto label_192248;
        }
    }
    ctx->pc = 0x192240u;
    // 0x192240: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x192240u;
    {
        const bool branch_taken_0x192240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192240u;
        // 0x192244: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192240) {
            ctx->pc = 0x192258u;
            goto label_192258;
        }
    }
    ctx->pc = 0x192248u;
label_192248:
    // 0x192248: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x192248u;
    {
        const bool branch_taken_0x192248 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x192248) {
            ctx->pc = 0x192258u;
            goto label_192258;
        }
    }
    ctx->pc = 0x192250u;
    // 0x192250: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x192250u;
    {
        const bool branch_taken_0x192250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192250u;
        // 0x192254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192250) {
            ctx->pc = 0x192258u;
            goto label_192258;
        }
    }
    ctx->pc = 0x192258u;
label_192258:
    // 0x192258: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x192258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19225c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19225Cu;
    {
        const bool branch_taken_0x19225c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x192260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19225Cu;
        // 0x192260: 0xa1c6000c  sb          $a2, 0xC($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19225c) {
            ctx->pc = 0x19226Cu;
            goto label_19226c;
        }
    }
    ctx->pc = 0x192264u;
    // 0x192264: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x192264u;
    {
        const bool branch_taken_0x192264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192264u;
        // 0x192268: 0x100c02d  daddu       $t8, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192264) {
            ctx->pc = 0x19227Cu;
            goto label_19227c;
        }
    }
    ctx->pc = 0x19226Cu;
label_19226c:
    // 0x19226c: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x19226Cu;
    {
        const bool branch_taken_0x19226c = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x19226c) {
            ctx->pc = 0x19227Cu;
            goto label_19227c;
        }
    }
    ctx->pc = 0x192274u;
    // 0x192274: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x192274u;
    {
        const bool branch_taken_0x192274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192274u;
        // 0x192278: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192274) {
            ctx->pc = 0x19227Cu;
            goto label_19227c;
        }
    }
    ctx->pc = 0x19227Cu;
label_19227c:
    // 0x19227c: 0x2ae10100  slti        $at, $s7, 0x100
    ctx->pc = 0x19227cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x192280: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x192280u;
    {
        const bool branch_taken_0x192280 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x192284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192280u;
        // 0x192284: 0xa1d8000d  sb          $t8, 0xD($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192280) {
            ctx->pc = 0x192290u;
            goto label_192290;
        }
    }
    ctx->pc = 0x192288u;
    // 0x192288: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x192288u;
    {
        const bool branch_taken_0x192288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192288u;
        // 0x19228c: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192288) {
            ctx->pc = 0x1922A0u;
            goto label_1922a0;
        }
    }
    ctx->pc = 0x192290u;
label_192290:
    // 0x192290: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x192290u;
    {
        const bool branch_taken_0x192290 = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x192290) {
            ctx->pc = 0x1922A0u;
            goto label_1922a0;
        }
    }
    ctx->pc = 0x192298u;
    // 0x192298: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x192298u;
    {
        const bool branch_taken_0x192298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192298u;
        // 0x19229c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192298) {
            ctx->pc = 0x1922A0u;
            goto label_1922a0;
        }
    }
    ctx->pc = 0x1922A0u;
label_1922a0:
    // 0x1922a0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1922A0u;
    {
        const bool branch_taken_0x1922a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1922A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1922A0u;
        // 0x1922a4: 0xa1d7000e  sb          $s7, 0xE($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 14), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1922a0) {
            ctx->pc = 0x192368u;
            goto label_192368;
        }
    }
    ctx->pc = 0x1922A8u;
label_1922a8:
    // 0x1922a8: 0x7ba601a0  lq          $a2, 0x1A0($sp)
    ctx->pc = 0x1922a8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1922ac: 0xc4c4fce0  lwc1        $f4, -0x320($a2)
    ctx->pc = 0x1922acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1922b0: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x1922b0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1922b4: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1922b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1922b8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1922B8u;
    {
        const bool branch_taken_0x1922b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1922b8) {
            ctx->pc = 0x1922BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1922B8u;
            // 0x1922bc: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1922D0u;
            goto label_1922d0;
        }
    }
    ctx->pc = 0x1922C0u;
    // 0x1922c0: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1922c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x1922c4: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x1922c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1922c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1922C8u;
    {
        const bool branch_taken_0x1922c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1922CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1922C8u;
        // 0x1922cc: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1922c8) {
            ctx->pc = 0x1922E4u;
            goto label_1922e4;
        }
    }
    ctx->pc = 0x1922D0u;
label_1922d0:
    // 0x1922d0: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1922d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x1922d4: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x1922d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1922d8: 0x0  nop
    ctx->pc = 0x1922d8u;
    // NOP
    // 0x1922dc: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1922dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1922e0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1922e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1922e4:
    // 0x1922e4: 0xa1c6000c  sb          $a2, 0xC($t6)
    ctx->pc = 0x1922e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x1922e8: 0x7ba60190  lq          $a2, 0x190($sp)
    ctx->pc = 0x1922e8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1922ec: 0xc4c4fce4  lwc1        $f4, -0x31C($a2)
    ctx->pc = 0x1922ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1922f0: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x1922f0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1922f4: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x1922f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1922f8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1922F8u;
    {
        const bool branch_taken_0x1922f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1922f8) {
            ctx->pc = 0x1922FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1922F8u;
            // 0x1922fc: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192310u;
            goto label_192310;
        }
    }
    ctx->pc = 0x192300u;
    // 0x192300: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192300u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x192304: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x192304u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x192308: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x192308u;
    {
        const bool branch_taken_0x192308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192308u;
        // 0x19230c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192308) {
            ctx->pc = 0x192324u;
            goto label_192324;
        }
    }
    ctx->pc = 0x192310u;
label_192310:
    // 0x192310: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192310u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x192314: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x192314u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x192318: 0x0  nop
    ctx->pc = 0x192318u;
    // NOP
    // 0x19231c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x19231cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x192320: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x192320u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_192324:
    // 0x192324: 0xa1c6000d  sb          $a2, 0xD($t6)
    ctx->pc = 0x192324u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x192328: 0x7ba60180  lq          $a2, 0x180($sp)
    ctx->pc = 0x192328u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x19232c: 0xc4c4fce8  lwc1        $f4, -0x318($a2)
    ctx->pc = 0x19232cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x192330: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x192330u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x192334: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x192334u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192338: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x192338u;
    {
        const bool branch_taken_0x192338 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192338) {
            ctx->pc = 0x19233Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192338u;
            // 0x19233c: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192350u;
            goto label_192350;
        }
    }
    ctx->pc = 0x192340u;
    // 0x192340: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192340u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x192344: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x192344u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x192348: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x192348u;
    {
        const bool branch_taken_0x192348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192348u;
        // 0x19234c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192348) {
            ctx->pc = 0x192364u;
            goto label_192364;
        }
    }
    ctx->pc = 0x192350u;
label_192350:
    // 0x192350: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192350u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x192354: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x192354u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x192358: 0x0  nop
    ctx->pc = 0x192358u;
    // NOP
    // 0x19235c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x19235cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x192360: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x192360u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_192364:
    // 0x192364: 0xa1c6000e  sb          $a2, 0xE($t6)
    ctx->pc = 0x192364u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 14), (uint8_t)GPR_U32(ctx, 6));
label_192368:
    // 0x192368: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x192368u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x19236c: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x19236cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192370: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x192370u;
    {
        const bool branch_taken_0x192370 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x192374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192370u;
        // 0x192374: 0xa1a8000f  sb          $t0, 0xF($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 15), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192370) {
            ctx->pc = 0x19245Cu;
            goto label_19245c;
        }
    }
    ctx->pc = 0x192378u;
    // 0x192378: 0x7ba60170  lq          $a2, 0x170($sp)
    ctx->pc = 0x192378u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x19237c: 0x46001247  neg.s       $f9, $f2
    ctx->pc = 0x19237cu;
    ctx->f[9] = FPU_NEG_S(ctx->f[2]);
    // 0x192380: 0xc4c8fcd0  lwc1        $f8, -0x330($a2)
    ctx->pc = 0x192380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x192384: 0x7ba60160  lq          $a2, 0x160($sp)
    ctx->pc = 0x192384u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x192388: 0xc4c7fce0  lwc1        $f7, -0x320($a2)
    ctx->pc = 0x192388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x19238c: 0x7ba60150  lq          $a2, 0x150($sp)
    ctx->pc = 0x19238cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x192390: 0x46070818  adda.s      $f1, $f7
    ctx->pc = 0x192390u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[7]));
    // 0x192394: 0x460849dc  madd.s      $f7, $f9, $f8
    ctx->pc = 0x192394u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x192398: 0xc4c6fcd4  lwc1        $f6, -0x32C($a2)
    ctx->pc = 0x192398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x19239c: 0x7ba60140  lq          $a2, 0x140($sp)
    ctx->pc = 0x19239cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1923a0: 0xc4c5fce4  lwc1        $f5, -0x31C($a2)
    ctx->pc = 0x1923a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1923a4: 0x7ba60130  lq          $a2, 0x130($sp)
    ctx->pc = 0x1923a4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1923a8: 0x46050818  adda.s      $f1, $f5
    ctx->pc = 0x1923a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[5]));
    // 0x1923ac: 0x46071942  mul.s       $f5, $f3, $f7
    ctx->pc = 0x1923acu;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x1923b0: 0xc4c4fcd8  lwc1        $f4, -0x328($a2)
    ctx->pc = 0x1923b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1923b4: 0x460029e4  .word       0x460029E4                   # cvt.w.s     $f7, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1923b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x1923b8: 0x7ba60120  lq          $a2, 0x120($sp)
    ctx->pc = 0x1923b8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1923bc: 0x4606495c  madd.s      $f5, $f9, $f6
    ctx->pc = 0x1923bcu;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6]));
    // 0x1923c0: 0xc4c2fce8  lwc1        $f2, -0x318($a2)
    ctx->pc = 0x1923c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1923c4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1923c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1923c8: 0x4604489c  madd.s      $f2, $f9, $f4
    ctx->pc = 0x1923c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x1923cc: 0x46051902  mul.s       $f4, $f3, $f5
    ctx->pc = 0x1923ccu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x1923d0: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1923d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1923d4: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1923d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x1923d8: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1923d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1923dc: 0x44063800  mfc1        $a2, $f7
    ctx->pc = 0x1923dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1923e0: 0x44182000  mfc1        $t8, $f4
    ctx->pc = 0x1923e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x1923e4: 0x44171000  mfc1        $s7, $f2
    ctx->pc = 0x1923e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x1923e8: 0x28c10100  slti        $at, $a2, 0x100
    ctx->pc = 0x1923e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1923ec: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1923ECu;
    {
        const bool branch_taken_0x1923ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1923ec) {
            ctx->pc = 0x1923FCu;
            goto label_1923fc;
        }
    }
    ctx->pc = 0x1923F4u;
    // 0x1923f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1923F4u;
    {
        const bool branch_taken_0x1923f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1923F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923F4u;
        // 0x1923f8: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1923f4) {
            ctx->pc = 0x19240Cu;
            goto label_19240c;
        }
    }
    ctx->pc = 0x1923FCu;
label_1923fc:
    // 0x1923fc: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1923FCu;
    {
        const bool branch_taken_0x1923fc = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x1923fc) {
            ctx->pc = 0x19240Cu;
            goto label_19240c;
        }
    }
    ctx->pc = 0x192404u;
    // 0x192404: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x192404u;
    {
        const bool branch_taken_0x192404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192404u;
        // 0x192408: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192404) {
            ctx->pc = 0x19240Cu;
            goto label_19240c;
        }
    }
    ctx->pc = 0x19240Cu;
label_19240c:
    // 0x19240c: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x19240cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x192410: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x192410u;
    {
        const bool branch_taken_0x192410 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x192414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192410u;
        // 0x192414: 0xa1a6000c  sb          $a2, 0xC($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 12), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192410) {
            ctx->pc = 0x192420u;
            goto label_192420;
        }
    }
    ctx->pc = 0x192418u;
    // 0x192418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x192418u;
    {
        const bool branch_taken_0x192418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192418u;
        // 0x19241c: 0x100c02d  daddu       $t8, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192418) {
            ctx->pc = 0x192430u;
            goto label_192430;
        }
    }
    ctx->pc = 0x192420u;
label_192420:
    // 0x192420: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x192420u;
    {
        const bool branch_taken_0x192420 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x192420) {
            ctx->pc = 0x192430u;
            goto label_192430;
        }
    }
    ctx->pc = 0x192428u;
    // 0x192428: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x192428u;
    {
        const bool branch_taken_0x192428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192428u;
        // 0x19242c: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192428) {
            ctx->pc = 0x192430u;
            goto label_192430;
        }
    }
    ctx->pc = 0x192430u;
label_192430:
    // 0x192430: 0x2ae10100  slti        $at, $s7, 0x100
    ctx->pc = 0x192430u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x192434: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x192434u;
    {
        const bool branch_taken_0x192434 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x192438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192434u;
        // 0x192438: 0xa1b8000d  sb          $t8, 0xD($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 13), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192434) {
            ctx->pc = 0x192444u;
            goto label_192444;
        }
    }
    ctx->pc = 0x19243Cu;
    // 0x19243c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19243Cu;
    {
        const bool branch_taken_0x19243c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19243Cu;
        // 0x192440: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19243c) {
            ctx->pc = 0x192454u;
            goto label_192454;
        }
    }
    ctx->pc = 0x192444u;
label_192444:
    // 0x192444: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x192444u;
    {
        const bool branch_taken_0x192444 = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x192444) {
            ctx->pc = 0x192454u;
            goto label_192454;
        }
    }
    ctx->pc = 0x19244Cu;
    // 0x19244c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x19244Cu;
    {
        const bool branch_taken_0x19244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19244Cu;
        // 0x192450: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19244c) {
            ctx->pc = 0x192454u;
            goto label_192454;
        }
    }
    ctx->pc = 0x192454u;
label_192454:
    // 0x192454: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x192454u;
    {
        const bool branch_taken_0x192454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192454u;
        // 0x192458: 0xa1b7000e  sb          $s7, 0xE($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 14), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192454) {
            ctx->pc = 0x19251Cu;
            goto label_19251c;
        }
    }
    ctx->pc = 0x19245Cu;
label_19245c:
    // 0x19245c: 0x7ba60110  lq          $a2, 0x110($sp)
    ctx->pc = 0x19245cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x192460: 0xc4c2fce0  lwc1        $f2, -0x320($a2)
    ctx->pc = 0x192460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x192464: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x192464u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x192468: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x192468u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19246c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x19246Cu;
    {
        const bool branch_taken_0x19246c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19246c) {
            ctx->pc = 0x192470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19246Cu;
            // 0x192470: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192484u;
            goto label_192484;
        }
    }
    ctx->pc = 0x192474u;
    // 0x192474: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192474u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x192478: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x192478u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19247c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19247Cu;
    {
        const bool branch_taken_0x19247c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19247Cu;
        // 0x192480: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19247c) {
            ctx->pc = 0x192498u;
            goto label_192498;
        }
    }
    ctx->pc = 0x192484u;
label_192484:
    // 0x192484: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x192488: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x192488u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19248c: 0x0  nop
    ctx->pc = 0x19248cu;
    // NOP
    // 0x192490: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x192490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x192494: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x192494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_192498:
    // 0x192498: 0xa1a6000c  sb          $a2, 0xC($t5)
    ctx->pc = 0x192498u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x19249c: 0x7ba60100  lq          $a2, 0x100($sp)
    ctx->pc = 0x19249cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1924a0: 0xc4c2fce4  lwc1        $f2, -0x31C($a2)
    ctx->pc = 0x1924a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1924a4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1924a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1924a8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1924a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1924ac: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1924ACu;
    {
        const bool branch_taken_0x1924ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1924ac) {
            ctx->pc = 0x1924B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1924ACu;
            // 0x1924b0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1924C4u;
            goto label_1924c4;
        }
    }
    ctx->pc = 0x1924B4u;
    // 0x1924b4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1924b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1924b8: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x1924b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1924bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1924BCu;
    {
        const bool branch_taken_0x1924bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1924C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924BCu;
        // 0x1924c0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1924bc) {
            ctx->pc = 0x1924D8u;
            goto label_1924d8;
        }
    }
    ctx->pc = 0x1924C4u;
label_1924c4:
    // 0x1924c4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1924c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1924c8: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x1924c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1924cc: 0x0  nop
    ctx->pc = 0x1924ccu;
    // NOP
    // 0x1924d0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1924d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1924d4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1924d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1924d8:
    // 0x1924d8: 0xa1a6000d  sb          $a2, 0xD($t5)
    ctx->pc = 0x1924d8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x1924dc: 0x7ba600f0  lq          $a2, 0xF0($sp)
    ctx->pc = 0x1924dcu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1924e0: 0xc4c2fce8  lwc1        $f2, -0x318($a2)
    ctx->pc = 0x1924e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1924e4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1924e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1924e8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1924e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1924ec: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1924ECu;
    {
        const bool branch_taken_0x1924ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1924ec) {
            ctx->pc = 0x1924F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1924ECu;
            // 0x1924f0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192504u;
            goto label_192504;
        }
    }
    ctx->pc = 0x1924F4u;
    // 0x1924f4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1924f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1924f8: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x1924f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1924fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1924FCu;
    {
        const bool branch_taken_0x1924fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924FCu;
        // 0x192500: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1924fc) {
            ctx->pc = 0x192518u;
            goto label_192518;
        }
    }
    ctx->pc = 0x192504u;
label_192504:
    // 0x192504: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192504u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x192508: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x192508u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19250c: 0x0  nop
    ctx->pc = 0x19250cu;
    // NOP
    // 0x192510: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x192510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x192514: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x192514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_192518:
    // 0x192518: 0xa1a6000e  sb          $a2, 0xE($t5)
    ctx->pc = 0x192518u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 14), (uint8_t)GPR_U32(ctx, 6));
label_19251c:
    // 0x19251c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19251cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x192520: 0x25ce0018  addiu       $t6, $t6, 0x18
    ctx->pc = 0x192520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
    // 0x192524: 0x2d860005  sltiu       $a2, $t4, 0x5
    ctx->pc = 0x192524u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x192528: 0x14c0fcb7  bnez        $a2, . + 4 + (-0x349 << 2)
    ctx->pc = 0x192528u;
    {
        const bool branch_taken_0x192528 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192528u;
        // 0x19252c: 0x25ad0018  addiu       $t5, $t5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192528) {
            ctx->pc = 0x191808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191808;
        }
    }
    ctx->pc = 0x192530u;
    // 0x192530: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x192530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x192534: 0x2de60006  sltiu       $a2, $t7, 0x6
    ctx->pc = 0x192534u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x192538: 0x14c0fcb2  bnez        $a2, . + 4 + (-0x34E << 2)
    ctx->pc = 0x192538u;
    {
        const bool branch_taken_0x192538 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x192538) {
            ctx->pc = 0x191804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191804;
        }
    }
    ctx->pc = 0x192540u;
    // 0x192540: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x192540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x192544: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x192544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x192548: 0xc4619e60  lwc1        $f1, -0x61A0($v1)
    ctx->pc = 0x192548u;
    { uint32_t bits = FAST_READ32(0x379E60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19254c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19254cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192550: 0x0  nop
    ctx->pc = 0x192550u;
    // NOP
    // 0x192554: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x192554u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x192558: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x192558u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19255c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x19255Cu;
    {
        const bool branch_taken_0x19255c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19255c) {
            ctx->pc = 0x192560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19255Cu;
            // 0x192560: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192574u;
            goto label_192574;
        }
    }
    ctx->pc = 0x192564u;
    // 0x192564: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192564u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x192568: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x192568u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x19256c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19256Cu;
    {
        const bool branch_taken_0x19256c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19256Cu;
        // 0x192570: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19256c) {
            ctx->pc = 0x19258Cu;
            goto label_19258c;
        }
    }
    ctx->pc = 0x192574u;
label_192574:
    // 0x192574: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x192574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x192578: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192578u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x19257c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x19257cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x192580: 0x0  nop
    ctx->pc = 0x192580u;
    // NOP
    // 0x192584: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x192584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x192588: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x192588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19258c:
    // 0x19258c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19258cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x192590: 0xc4619e64  lwc1        $f1, -0x619C($v1)
    ctx->pc = 0x192590u;
    { uint32_t bits = FAST_READ32(0x379E64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192594: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x192594u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x192598: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x192598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x19259c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19259cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1925a0: 0x0  nop
    ctx->pc = 0x1925a0u;
    // NOP
    // 0x1925a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1925a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1925a8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1925A8u;
    {
        const bool branch_taken_0x1925a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1925ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925A8u;
        // 0x1925ac: 0xa3a404dc  sb          $a0, 0x4DC($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1244), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1925a8) {
            ctx->pc = 0x1925C0u;
            goto label_1925c0;
        }
    }
    ctx->pc = 0x1925B0u;
    // 0x1925b0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1925b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1925b4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1925b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1925b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1925B8u;
    {
        const bool branch_taken_0x1925b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1925BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925B8u;
        // 0x1925bc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1925b8) {
            ctx->pc = 0x1925DCu;
            goto label_1925dc;
        }
    }
    ctx->pc = 0x1925C0u;
label_1925c0:
    // 0x1925c0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1925c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1925c4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1925c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1925c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1925c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1925cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1925ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1925d0: 0x0  nop
    ctx->pc = 0x1925d0u;
    // NOP
    // 0x1925d4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1925d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1925d8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1925d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1925dc:
    // 0x1925dc: 0x27a304dd  addiu       $v1, $sp, 0x4DD
    ctx->pc = 0x1925dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1245));
    // 0x1925e0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1925e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1925e4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1925e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1925e8: 0xc4619e68  lwc1        $f1, -0x6198($v1)
    ctx->pc = 0x1925e8u;
    { uint32_t bits = FAST_READ32(0x379E68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1925ec: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1925ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1925f0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1925f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1925f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1925f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1925f8: 0x0  nop
    ctx->pc = 0x1925f8u;
    // NOP
    // 0x1925fc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1925fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192600: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x192600u;
    {
        const bool branch_taken_0x192600 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192600) {
            ctx->pc = 0x192604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192600u;
            // 0x192604: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x192618u;
            goto label_192618;
        }
    }
    ctx->pc = 0x192608u;
    // 0x192608: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192608u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x19260c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x19260cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x192610: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x192610u;
    {
        const bool branch_taken_0x192610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192610u;
        // 0x192614: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192610) {
            ctx->pc = 0x192630u;
            goto label_192630;
        }
    }
    ctx->pc = 0x192618u;
label_192618:
    // 0x192618: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x192618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x19261c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19261cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x192620: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x192620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x192624: 0x0  nop
    ctx->pc = 0x192624u;
    // NOP
    // 0x192628: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x192628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x19262c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x19262cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_192630:
    // 0x192630: 0x152900  sll         $a1, $s5, 4
    ctx->pc = 0x192630u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x192634: 0x27a304de  addiu       $v1, $sp, 0x4DE
    ctx->pc = 0x192634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1246));
    // 0x192638: 0xb53023  subu        $a2, $a1, $s5
    ctx->pc = 0x192638u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x19263c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x19263cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x192640: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x192640u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x192644: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x192644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x192648: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x192648u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19264c: 0x27a304df  addiu       $v1, $sp, 0x4DF
    ctx->pc = 0x19264cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1247));
    // 0x192650: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x192650u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x192654: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x192654u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x192658: 0x2c52821  addu        $a1, $s6, $a1
    ctx->pc = 0x192658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x19265c: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x19265cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x192660: 0xc4a60788  lwc1        $f6, 0x788($a1)
    ctx->pc = 0x192660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x192664: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x192664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x192668: 0xc4a1078c  lwc1        $f1, 0x78C($a1)
    ctx->pc = 0x192668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19266c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x19266cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x192670: 0xc4a00790  lwc1        $f0, 0x790($a1)
    ctx->pc = 0x192670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192674: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x192674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x192678: 0x93aa04dc  lbu         $t2, 0x4DC($sp)
    ctx->pc = 0x192678u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1244)));
    // 0x19267c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192680: 0x93a904dd  lbu         $t1, 0x4DD($sp)
    ctx->pc = 0x192680u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1245)));
    // 0x192684: 0x246329c4  addiu       $v1, $v1, 0x29C4
    ctx->pc = 0x192684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10692));
    // 0x192688: 0x93a804de  lbu         $t0, 0x4DE($sp)
    ctx->pc = 0x192688u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1246)));
    // 0x19268c: 0x27ad0420  addiu       $t5, $sp, 0x420
    ctx->pc = 0x19268cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x192690: 0x93a704df  lbu         $a3, 0x4DF($sp)
    ctx->pc = 0x192690u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1247)));
    // 0x192694: 0xe7a604c0  swc1        $f6, 0x4C0($sp)
    ctx->pc = 0x192694u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1216), bits); }
    // 0x192698: 0xe7a104c4  swc1        $f1, 0x4C4($sp)
    ctx->pc = 0x192698u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1220), bits); }
    // 0x19269c: 0x27ac0470  addiu       $t4, $sp, 0x470
    ctx->pc = 0x19269cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x1926a0: 0x27a504c4  addiu       $a1, $sp, 0x4C4
    ctx->pc = 0x1926a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1220));
    // 0x1926a4: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1926a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1926a8: 0xe7a004c8  swc1        $f0, 0x4C8($sp)
    ctx->pc = 0x1926a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1224), bits); }
    // 0x1926ac: 0x27a504c8  addiu       $a1, $sp, 0x4C8
    ctx->pc = 0x1926acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1224));
    // 0x1926b0: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1926b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1926b4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1926b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
label_1926b8:
    // 0x1926b8: 0x8ca6fcb8  lw          $a2, -0x348($a1)
    ctx->pc = 0x1926b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966456)));
    // 0x1926bc: 0x45900  sll         $t3, $a0, 4
    ctx->pc = 0x1926bcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1926c0: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x1926c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x1926c4: 0xd8c80060  lqc2        $vf8, 0x60($a2)
    ctx->pc = 0x1926c4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1926c8: 0xd9840000  lqc2        $vf4, 0x0($t4)
    ctx->pc = 0x1926c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1926cc: 0xd9850010  lqc2        $vf5, 0x10($t4)
    ctx->pc = 0x1926ccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1926d0: 0xd9860020  lqc2        $vf6, 0x20($t4)
    ctx->pc = 0x1926d0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1926d4: 0xd9870030  lqc2        $vf7, 0x30($t4)
    ctx->pc = 0x1926d4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x1926d8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1926d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1926dc: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1926dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1926e0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1926e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1926e4: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x1926e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1926e8: 0xf9a80000  sqc2        $vf8, 0x0($t5)
    ctx->pc = 0x1926e8u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1926ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1926ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1926f0: 0x2c860004  sltiu       $a2, $a0, 0x4
    ctx->pc = 0x1926f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1926f4: 0xc7a50420  lwc1        $f5, 0x420($sp)
    ctx->pc = 0x1926f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1926f8: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x1926f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1926fc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1926fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192700: 0x46053000  add.s       $f0, $f6, $f5
    ctx->pc = 0x192700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x192704: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x192704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x192708: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x192708u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x19270c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x19270cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x192710: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x192710u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x192714: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x192714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x192718: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x192718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19271c: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x19271cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x192720: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x192720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x192724: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x192724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192728: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x192728u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x19272c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x19272cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x192730: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x192730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192734: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x192734u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x192738: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x192738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x19273c: 0xa06a000c  sb          $t2, 0xC($v1)
    ctx->pc = 0x19273cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 10));
    // 0x192740: 0xa069000d  sb          $t1, 0xD($v1)
    ctx->pc = 0x192740u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 9));
    // 0x192744: 0xa068000e  sb          $t0, 0xE($v1)
    ctx->pc = 0x192744u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 8));
    // 0x192748: 0xa067000f  sb          $a3, 0xF($v1)
    ctx->pc = 0x192748u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x19274c: 0xa06a0024  sb          $t2, 0x24($v1)
    ctx->pc = 0x19274cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 36), (uint8_t)GPR_U32(ctx, 10));
    // 0x192750: 0xa0690025  sb          $t1, 0x25($v1)
    ctx->pc = 0x192750u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 9));
    // 0x192754: 0xa0680026  sb          $t0, 0x26($v1)
    ctx->pc = 0x192754u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 8));
    // 0x192758: 0xa0670027  sb          $a3, 0x27($v1)
    ctx->pc = 0x192758u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 39), (uint8_t)GPR_U32(ctx, 7));
    // 0x19275c: 0x14c0ffd6  bnez        $a2, . + 4 + (-0x2A << 2)
    ctx->pc = 0x19275Cu;
    {
        const bool branch_taken_0x19275c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x192760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19275Cu;
        // 0x192760: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19275c) {
            ctx->pc = 0x1926B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1926b8;
        }
    }
    ctx->pc = 0x192764u;
    // 0x192764: 0x0  nop
    ctx->pc = 0x192764u;
    // NOP
label_192768:
    // 0x192768: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x192768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x19276c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x19276cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x192770: 0x2a3182b  sltu        $v1, $s5, $v1
    ctx->pc = 0x192770u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x192774: 0x1460fa42  bnez        $v1, . + 4 + (-0x5BE << 2)
    ctx->pc = 0x192774u;
    {
        const bool branch_taken_0x192774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192774u;
        // 0x192778: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192774) {
            ctx->pc = 0x191080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_191080;
        }
    }
    ctx->pc = 0x19277Cu;
label_19277c:
    // 0x19277c: 0x8fa301d0  lw          $v1, 0x1D0($sp)
    ctx->pc = 0x19277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x192780: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x192780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x192784: 0xafa301d0  sw          $v1, 0x1D0($sp)
    ctx->pc = 0x192784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 3));
    // 0x192788: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x192788u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19278c: 0x1460fa2b  bnez        $v1, . + 4 + (-0x5D5 << 2)
    ctx->pc = 0x19278Cu;
    {
        const bool branch_taken_0x19278c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19278Cu;
        // 0x192790: 0x26d62e54  addiu       $s6, $s6, 0x2E54 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 11860));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19278c) {
            ctx->pc = 0x19103Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19103c;
        }
    }
    ctx->pc = 0x192794u;
label_192794:
    // 0x192794: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x192794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x192798: 0xc7bf002c  lwc1        $f31, 0x2C($sp)
    ctx->pc = 0x192798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x19279c: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x19279cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1927a0: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x1927a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x1927a4: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1927a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1927a8: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x1927a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1927ac: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1927acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1927b0: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1927b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1927b4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1927b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1927b8: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1927b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1927bc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1927bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1927c0: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1927c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1927c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1927c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1927c8: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1927c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1927cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1927ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1927d0: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1927d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1927d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1927d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1927d8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1927d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1927dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1927dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1927e0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1927e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1927e4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1927e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1927e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1927e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1927ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1927ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1927F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1927ECu;
        // 0x1927f0: 0x27bd04e0  addiu       $sp, $sp, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1927ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1927F4u;
    // 0x1927f4: 0x0  nop
    ctx->pc = 0x1927f4u;
    // NOP
    // 0x1927f8: 0x0  nop
    ctx->pc = 0x1927f8u;
    // NOP
    // 0x1927fc: 0x0  nop
    ctx->pc = 0x1927fcu;
    // NOP
    ctx->pc = 0x192800u;
}
