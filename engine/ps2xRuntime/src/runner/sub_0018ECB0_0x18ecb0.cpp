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

// Function: sub_0018ECB0
// Address: 0x18ecb0 - 0x1900f0
void sub_0018ECB0_0x18ecb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018ECB0_0x18ecb0");
#endif

    switch (ctx->pc) {
        case 0x18ed44u: goto label_18ed44;
        case 0x18ed70u: goto label_18ed70;
        case 0x18edb0u: goto label_18edb0;
        case 0x18ee50u: goto label_18ee50;
        case 0x18ee90u: goto label_18ee90;
        case 0x18eed4u: goto label_18eed4;
        case 0x18ef04u: goto label_18ef04;
        case 0x18ef3cu: goto label_18ef3c;
        case 0x18ef60u: goto label_18ef60;
        case 0x18ef84u: goto label_18ef84;
        case 0x18efd4u: goto label_18efd4;
        case 0x18effcu: goto label_18effc;
        case 0x18f03cu: goto label_18f03c;
        case 0x18f06cu: goto label_18f06c;
        case 0x18f0b4u: goto label_18f0b4;
        case 0x18f0bcu: goto label_18f0bc;
        case 0x18f0d0u: goto label_18f0d0;
        case 0x18f0d8u: goto label_18f0d8;
        case 0x18f0e8u: goto label_18f0e8;
        case 0x18f0f0u: goto label_18f0f0;
        case 0x18f108u: goto label_18f108;
        case 0x18f11cu: goto label_18f11c;
        case 0x18f138u: goto label_18f138;
        case 0x18f148u: goto label_18f148;
        case 0x18f158u: goto label_18f158;
        case 0x18f25cu: goto label_18f25c;
        case 0x18f48cu: goto label_18f48c;
        case 0x18f5ccu: goto label_18f5cc;
        case 0x18f6e4u: goto label_18f6e4;
        case 0x18f9d4u: goto label_18f9d4;
        case 0x18f9e4u: goto label_18f9e4;
        case 0x18f9f8u: goto label_18f9f8;
        case 0x18fa08u: goto label_18fa08;
        case 0x18fa1cu: goto label_18fa1c;
        case 0x18fa2cu: goto label_18fa2c;
        case 0x18fa34u: goto label_18fa34;
        case 0x18fa58u: goto label_18fa58;
        case 0x18fa98u: goto label_18fa98;
        case 0x18fad8u: goto label_18fad8;
        case 0x18fb84u: goto label_18fb84;
        case 0x18fb94u: goto label_18fb94;
        case 0x18fba8u: goto label_18fba8;
        case 0x18fbb8u: goto label_18fbb8;
        case 0x18fbccu: goto label_18fbcc;
        case 0x18fbdcu: goto label_18fbdc;
        case 0x18fbe4u: goto label_18fbe4;
        case 0x18fc0cu: goto label_18fc0c;
        case 0x18fc4cu: goto label_18fc4c;
        case 0x18fc8cu: goto label_18fc8c;
        case 0x18fd78u: goto label_18fd78;
        case 0x18fd88u: goto label_18fd88;
        case 0x18fd9cu: goto label_18fd9c;
        case 0x18fdacu: goto label_18fdac;
        case 0x18fdc0u: goto label_18fdc0;
        case 0x18fdd0u: goto label_18fdd0;
        case 0x18fdd8u: goto label_18fdd8;
        case 0x18fe00u: goto label_18fe00;
        case 0x18fe40u: goto label_18fe40;
        case 0x18fe80u: goto label_18fe80;
        case 0x18ff2cu: goto label_18ff2c;
        case 0x18ff3cu: goto label_18ff3c;
        case 0x18ff50u: goto label_18ff50;
        case 0x18ff60u: goto label_18ff60;
        case 0x18ff74u: goto label_18ff74;
        case 0x18ff84u: goto label_18ff84;
        case 0x18ff8cu: goto label_18ff8c;
        case 0x18ffb4u: goto label_18ffb4;
        case 0x18fff4u: goto label_18fff4;
        case 0x190034u: goto label_190034;
        default: break;
    }

    ctx->pc = 0x18ecb0u;

    // 0x18ecb0: 0x27bdfb60  addiu       $sp, $sp, -0x4A0
    ctx->pc = 0x18ecb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966112));
    // 0x18ecb4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18ecb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18ecb8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x18ecb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x18ecbc: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x18ecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x18ecc0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x18ecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x18ecc4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x18ecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x18ecc8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x18ecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x18eccc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x18ecccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x18ecd0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x18ecd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x18ecd4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x18ecd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x18ecd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18ecd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18ecdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18ecdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18ece0: 0xe7bf002c  swc1        $f31, 0x2C($sp)
    ctx->pc = 0x18ece0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x18ece4: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x18ece4u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18ece8: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x18ece8u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x18ecec: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x18ececu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18ecf0: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x18ecf0u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x18ecf4: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x18ecf4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18ecf8: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x18ecf8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x18ecfc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x18ecfcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18ed00: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x18ed00u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x18ed04: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x18ed04u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18ed08: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18ed08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18ed0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18ed0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18ed10: 0x8c64fcc0  lw          $a0, -0x340($v1)
    ctx->pc = 0x18ed10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18ed14: 0x108004db  beqz        $a0, . + 4 + (0x4DB << 2)
    ctx->pc = 0x18ED14u;
    {
        const bool branch_taken_0x18ed14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ed14) {
            ctx->pc = 0x190084u;
            goto label_190084;
        }
    }
    ctx->pc = 0x18ED1Cu;
    // 0x18ed1c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18ed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18ed20: 0x106004d8  beqz        $v1, . + 4 + (0x4D8 << 2)
    ctx->pc = 0x18ED20u;
    {
        const bool branch_taken_0x18ed20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ed20) {
            ctx->pc = 0x190084u;
            goto label_190084;
        }
    }
    ctx->pc = 0x18ED28u;
    // 0x18ed28: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x18ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18ed2c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x18ED2Cu;
    {
        const bool branch_taken_0x18ed2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ed2c) {
            ctx->pc = 0x18ED9Cu;
            goto label_18ed9c;
        }
    }
    ctx->pc = 0x18ED34u;
    // 0x18ed34: 0x249106c0  addiu       $s1, $a0, 0x6C0
    ctx->pc = 0x18ed34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1728));
    // 0x18ed38: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x18ed38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ed3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18ed3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed40: 0x27b00498  addiu       $s0, $sp, 0x498
    ctx->pc = 0x18ed40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1176));
label_18ed44:
    // 0x18ed44: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x18ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18ed48: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18ED48u;
    {
        const bool branch_taken_0x18ed48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ed48) {
            ctx->pc = 0x18ED60u;
            goto label_18ed60;
        }
    }
    ctx->pc = 0x18ED50u;
    // 0x18ed50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18ed50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ed54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18ED54u;
    {
        const bool branch_taken_0x18ed54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED54u;
        // 0x18ed58: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed54) {
            ctx->pc = 0x18ED80u;
            goto label_18ed80;
        }
    }
    ctx->pc = 0x18ED5Cu;
    // 0x18ed5c: 0x0  nop
    ctx->pc = 0x18ed5cu;
    // NOP
label_18ed60:
    // 0x18ed60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ed60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed64: 0x262520ec  addiu       $a1, $s1, 0x20EC
    ctx->pc = 0x18ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8428));
    // 0x18ed68: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x18ED68u;
    SET_GPR_U32(ctx, 31, 0x18ED70u);
    ctx->pc = 0x18ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ED68u;
    // 0x18ed6c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x18ED68u, 0x18ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED70u;
label_18ed70:
    // 0x18ed70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18ED70u;
    {
        const bool branch_taken_0x18ed70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED70u;
        // 0x18ed74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed70) {
            ctx->pc = 0x18ED80u;
            goto label_18ed80;
        }
    }
    ctx->pc = 0x18ED78u;
    // 0x18ed78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18ed78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed7c: 0x0  nop
    ctx->pc = 0x18ed7cu;
    // NOP
label_18ed80:
    // 0x18ed80: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18ed80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18ed84: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x18ed84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18ed88: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x18ed88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x18ed8c: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x18ED8Cu;
    {
        const bool branch_taken_0x18ed8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED8Cu;
        // 0x18ed90: 0x26312160  addiu       $s1, $s1, 0x2160 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed8c) {
            ctx->pc = 0x18ED44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ed44;
        }
    }
    ctx->pc = 0x18ED94u;
    // 0x18ed94: 0x166004bb  bnez        $s3, . + 4 + (0x4BB << 2)
    ctx->pc = 0x18ED94u;
    {
        const bool branch_taken_0x18ed94 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ed94) {
            ctx->pc = 0x190084u;
            goto label_190084;
        }
    }
    ctx->pc = 0x18ED9Cu;
label_18ed9c:
    // 0x18ed9c: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x18ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x18eda0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18eda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18eda4: 0x4482f000  mtc1        $v0, $f30
    ctx->pc = 0x18eda4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x18eda8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x18EDA8u;
    SET_GPR_U32(ctx, 31, 0x18EDB0u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x18EDA8u, 0x18EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EDB0u;
label_18edb0:
    // 0x18edb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18edb4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18EDB4u;
    {
        const bool branch_taken_0x18edb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18edb4) {
            ctx->pc = 0x18EDD0u;
            goto label_18edd0;
        }
    }
    ctx->pc = 0x18EDBCu;
    // 0x18edbc: 0x3c033f99  lui         $v1, 0x3F99
    ctx->pc = 0x18edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
    // 0x18edc0: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18edc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18edc4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18edc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18edc8: 0x0  nop
    ctx->pc = 0x18edc8u;
    // NOP
    // 0x18edcc: 0x4600f782  mul.s       $f30, $f30, $f0
    ctx->pc = 0x18edccu;
    ctx->f[30] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
label_18edd0:
    // 0x18edd0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18edd4: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x18edd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x18edd8: 0x8c65fcc0  lw          $a1, -0x340($v1)
    ctx->pc = 0x18edd8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18eddc: 0x4484d800  mtc1        $a0, $f27
    ctx->pc = 0x18eddcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x18ede0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x18ede0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18ede4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x18ede4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ede8: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x18ede8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x18edec: 0x27b103d4  addiu       $s1, $sp, 0x3D4
    ctx->pc = 0x18edecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 980));
    // 0x18edf0: 0x4484b800  mtc1        $a0, $f23
    ctx->pc = 0x18edf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x18edf4: 0x27b003d8  addiu       $s0, $sp, 0x3D8
    ctx->pc = 0x18edf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 984));
    // 0x18edf8: 0x3c04c000  lui         $a0, 0xC000
    ctx->pc = 0x18edf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49152 << 16));
    // 0x18edfc: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x18edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x18ee00: 0x24b206c0  addiu       $s2, $a1, 0x6C0
    ctx->pc = 0x18ee00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1728));
    // 0x18ee04: 0x4483e800  mtc1        $v1, $f29
    ctx->pc = 0x18ee04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x18ee08: 0x4484a800  mtc1        $a0, $f21
    ctx->pc = 0x18ee08u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18ee0c: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x18ee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x18ee10: 0x4483e000  mtc1        $v1, $f28
    ctx->pc = 0x18ee10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x18ee14: 0x3c0340c9  lui         $v1, 0x40C9
    ctx->pc = 0x18ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16585 << 16));
    // 0x18ee18: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x18ee18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x18ee1c: 0x4483d000  mtc1        $v1, $f26
    ctx->pc = 0x18ee1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x18ee20: 0x3c033f1c  lui         $v1, 0x3F1C
    ctx->pc = 0x18ee20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16156 << 16));
    // 0x18ee24: 0x346361aa  ori         $v1, $v1, 0x61AA
    ctx->pc = 0x18ee24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25002);
    // 0x18ee28: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x18ee28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x18ee2c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x18ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x18ee30: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x18ee30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x18ee34: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x18ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x18ee38: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x18ee38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x18ee3c: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x18ee3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x18ee40: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x18ee40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x18ee44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18ee44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ee48: 0x0  nop
    ctx->pc = 0x18ee48u;
    // NOP
    // 0x18ee4c: 0xe7a000dc  swc1        $f0, 0xDC($sp)
    ctx->pc = 0x18ee4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
label_18ee50:
    // 0x18ee50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18ee54: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x18ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18ee58: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x18ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x18ee5c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18EE5Cu;
    {
        const bool branch_taken_0x18ee5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ee5c) {
            ctx->pc = 0x18EE7Cu;
            goto label_18ee7c;
        }
    }
    ctx->pc = 0x18EE64u;
    // 0x18ee64: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x18ee64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x18ee68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ee6c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x18ee6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x18ee70: 0x8c840498  lw          $a0, 0x498($a0)
    ctx->pc = 0x18ee70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1176)));
    // 0x18ee74: 0x1083047f  beq         $a0, $v1, . + 4 + (0x47F << 2)
    ctx->pc = 0x18EE74u;
    {
        const bool branch_taken_0x18ee74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ee74) {
            ctx->pc = 0x190074u;
            goto label_190074;
        }
    }
    ctx->pc = 0x18EE7Cu;
label_18ee7c:
    // 0x18ee7c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x18ee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x18ee80: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x18ee80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ee84: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x18ee84u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18ee88: 0x1020047a  beqz        $at, . + 4 + (0x47A << 2)
    ctx->pc = 0x18EE88u;
    {
        const bool branch_taken_0x18ee88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE88u;
        // 0x18ee8c: 0x26540050  addiu       $s4, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ee88) {
            ctx->pc = 0x190074u;
            goto label_190074;
        }
    }
    ctx->pc = 0x18EE90u;
label_18ee90:
    // 0x18ee90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ee94: 0x8c42fcc0  lw          $v0, -0x340($v0)
    ctx->pc = 0x18ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18ee98: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x18ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x18ee9c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18EE9Cu;
    {
        const bool branch_taken_0x18ee9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ee9c) {
            ctx->pc = 0x18EEE0u;
            goto label_18eee0;
        }
    }
    ctx->pc = 0x18EEA4u;
    // 0x18eea4: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x18eea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18eea8: 0x27a2048c  addiu       $v0, $sp, 0x48C
    ctx->pc = 0x18eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1164));
    // 0x18eeac: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x18eeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18eeb0: 0x27a50480  addiu       $a1, $sp, 0x480
    ctx->pc = 0x18eeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x18eeb4: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18eeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18eeb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18eebc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18eebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18eec0: 0xe7a20480  swc1        $f2, 0x480($sp)
    ctx->pc = 0x18eec0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1152), bits); }
    // 0x18eec4: 0xe45d0000  swc1        $f29, 0x0($v0)
    ctx->pc = 0x18eec4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x18eec8: 0xe7a10484  swc1        $f1, 0x484($sp)
    ctx->pc = 0x18eec8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1156), bits); }
    // 0x18eecc: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x18EECCu;
    SET_GPR_U32(ctx, 31, 0x18EED4u);
    ctx->pc = 0x18EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EECCu;
    // 0x18eed0: 0xe7a00488  swc1        $f0, 0x488($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x18EECCu, 0x18EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EED4u;
label_18eed4:
    // 0x18eed4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18eed8: 0x10430461  beq         $v0, $v1, . + 4 + (0x461 << 2)
    ctx->pc = 0x18EED8u;
    {
        const bool branch_taken_0x18eed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18eed8) {
            ctx->pc = 0x190060u;
            goto label_190060;
        }
    }
    ctx->pc = 0x18EEE0u;
label_18eee0:
    // 0x18eee0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18eee4: 0x8c42fcc0  lw          $v0, -0x340($v0)
    ctx->pc = 0x18eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18eee8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x18eee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x18eeec: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x18EEECu;
    {
        const bool branch_taken_0x18eeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eeec) {
            ctx->pc = 0x18EEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EEECu;
            // 0x18eef0: 0x2559821  addu        $s3, $s2, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EFFCu;
            goto label_18effc;
        }
    }
    ctx->pc = 0x18EEF4u;
    // 0x18eef4: 0x2559821  addu        $s3, $s2, $s5
    ctx->pc = 0x18eef4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x18eef8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18eef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18eefc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18EEFCu;
    SET_GPR_U32(ctx, 31, 0x18EF04u);
    ctx->pc = 0x18EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEFCu;
    // 0x18ef00: 0x26770130  addiu       $s7, $s3, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18EEFCu, 0x18EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF04u;
label_18ef04:
    // 0x18ef04: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x18ef04u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18ef08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18ef08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ef0c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x18ef0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18ef10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18EF10u;
    {
        const bool branch_taken_0x18ef10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ef10) {
            ctx->pc = 0x18EF20u;
            goto label_18ef20;
        }
    }
    ctx->pc = 0x18EF18u;
    // 0x18ef18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ef1c: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x18ef1cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
label_18ef20:
    // 0x18ef20: 0x92630130  lbu         $v1, 0x130($s3)
    ctx->pc = 0x18ef20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 304)));
    // 0x18ef24: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18ef28: 0x24429e80  addiu       $v0, $v0, -0x6180
    ctx->pc = 0x18ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942336));
    // 0x18ef2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18ef30: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x18ef30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18ef34: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x18EF34u;
    SET_GPR_U32(ctx, 31, 0x18EF3Cu);
    ctx->pc = 0x18EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF34u;
    // 0x18ef38: 0x26770130  addiu       $s7, $s3, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x18EF34u, 0x18EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF3Cu;
label_18ef3c:
    // 0x18ef3c: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x18ef3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x18ef40: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18ef40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18ef44: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x18ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x18ef48: 0x24429e78  addiu       $v0, $v0, -0x6188
    ctx->pc = 0x18ef48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942328));
    // 0x18ef4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18ef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18ef50: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18ef50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18ef54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18ef58: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x18EF58u;
    SET_GPR_U32(ctx, 31, 0x18EF60u);
    ctx->pc = 0x18EF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF58u;
    // 0x18ef5c: 0xa262013e  sb          $v0, 0x13E($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 318), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x18EF58u, 0x18EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF60u;
label_18ef60:
    // 0x18ef60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ef64: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x18EF64u;
    {
        const bool branch_taken_0x18ef64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ef64) {
            ctx->pc = 0x18EFF0u;
            goto label_18eff0;
        }
    }
    ctx->pc = 0x18EF6Cu;
    // 0x18ef6c: 0x9262013e  lbu         $v0, 0x13E($s3)
    ctx->pc = 0x18ef6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 318)));
    // 0x18ef70: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18EF70u;
    {
        const bool branch_taken_0x18ef70 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF70u;
        // 0x18ef74: 0x2664013e  addiu       $a0, $s3, 0x13E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 318));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef70) {
            ctx->pc = 0x18EF84u;
            goto label_18ef84;
        }
    }
    ctx->pc = 0x18EF78u;
    // 0x18ef78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ef78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ef7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18EF7Cu;
    {
        const bool branch_taken_0x18ef7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF7Cu;
        // 0x18ef80: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef7c) {
            ctx->pc = 0x18EFA0u;
            goto label_18efa0;
        }
    }
    ctx->pc = 0x18EF84u;
label_18ef84:
    // 0x18ef84: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x18ef84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x18ef88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18ef88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18ef8c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18ef8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18ef90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18ef90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ef94: 0x0  nop
    ctx->pc = 0x18ef94u;
    // NOP
    // 0x18ef98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18ef98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18ef9c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18ef9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18efa0:
    // 0x18efa0: 0x4600e042  mul.s       $f1, $f28, $f0
    ctx->pc = 0x18efa0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[28], ctx->f[0]);
    // 0x18efa4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x18efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x18efa8: 0x461b0843  div.s       $f1, $f1, $f27
    ctx->pc = 0x18efa8u;
    { if (ctx->f[27] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[27]); }
    // 0x18efac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18efacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18efb0: 0x0  nop
    ctx->pc = 0x18efb0u;
    // NOP
    // 0x18efb4: 0x0  nop
    ctx->pc = 0x18efb4u;
    // NOP
    // 0x18efb8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18efb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18efbc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18EFBCu;
    {
        const bool branch_taken_0x18efbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18efbc) {
            ctx->pc = 0x18EFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EFBCu;
            // 0x18efc0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EFD4u;
            goto label_18efd4;
        }
    }
    ctx->pc = 0x18EFC4u;
    // 0x18efc4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18efc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18efc8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18efc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18efcc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18EFCCu;
    {
        const bool branch_taken_0x18efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFCCu;
        // 0x18efd0: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18efcc) {
            ctx->pc = 0x18EFECu;
            goto label_18efec;
        }
    }
    ctx->pc = 0x18EFD4u;
label_18efd4:
    // 0x18efd4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18efd8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18efd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18efdc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18efdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x18efe0: 0x0  nop
    ctx->pc = 0x18efe0u;
    // NOP
    // 0x18efe4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18efe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18efe8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18efe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18efec:
    // 0x18efec: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x18efecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_18eff0:
    // 0x18eff0: 0xa260014c  sb          $zero, 0x14C($s3)
    ctx->pc = 0x18eff0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 332), (uint8_t)GPR_U32(ctx, 0));
    // 0x18eff4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18EFF4u;
    {
        const bool branch_taken_0x18eff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFF4u;
        // 0x18eff8: 0x2665014c  addiu       $a1, $s3, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eff4) {
            ctx->pc = 0x18F00Cu;
            goto label_18f00c;
        }
    }
    ctx->pc = 0x18EFFCu;
label_18effc:
    // 0x18effc: 0x9262014c  lbu         $v0, 0x14C($s3)
    ctx->pc = 0x18effcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 332)));
    // 0x18f000: 0x2665014c  addiu       $a1, $s3, 0x14C
    ctx->pc = 0x18f000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
    // 0x18f004: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18f004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f008: 0xa262014c  sb          $v0, 0x14C($s3)
    ctx->pc = 0x18f008u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 332), (uint8_t)GPR_U32(ctx, 2));
label_18f00c:
    // 0x18f00c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x18f00cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18f010: 0x9262013e  lbu         $v0, 0x13E($s3)
    ctx->pc = 0x18f010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 318)));
    // 0x18f014: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18f014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18f018: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F018u;
    {
        const bool branch_taken_0x18f018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F018u;
        // 0x18f01c: 0x2664013e  addiu       $a0, $s3, 0x13E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 318));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f018) {
            ctx->pc = 0x18F024u;
            goto label_18f024;
        }
    }
    ctx->pc = 0x18F020u;
    // 0x18f020: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x18f020u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_18f024:
    // 0x18f024: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x18f024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18f028: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F028u;
    {
        const bool branch_taken_0x18f028 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18f028) {
            ctx->pc = 0x18F02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F028u;
            // 0x18f02c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F03Cu;
            goto label_18f03c;
        }
    }
    ctx->pc = 0x18F030u;
    // 0x18f030: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f034: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18F034u;
    {
        const bool branch_taken_0x18f034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F034u;
        // 0x18f038: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f034) {
            ctx->pc = 0x18F054u;
            goto label_18f054;
        }
    }
    ctx->pc = 0x18F03Cu;
label_18f03c:
    // 0x18f03c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18f03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18f040: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18f040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18f044: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18f044u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f048: 0x0  nop
    ctx->pc = 0x18f048u;
    // NOP
    // 0x18f04c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18f04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f050: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x18f050u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18f054:
    // 0x18f054: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x18f054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f058: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F058u;
    {
        const bool branch_taken_0x18f058 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18f058) {
            ctx->pc = 0x18F05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F058u;
            // 0x18f05c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F06Cu;
            goto label_18f06c;
        }
    }
    ctx->pc = 0x18F060u;
    // 0x18f060: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f064: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18F064u;
    {
        const bool branch_taken_0x18f064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F064u;
        // 0x18f068: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f064) {
            ctx->pc = 0x18F084u;
            goto label_18f084;
        }
    }
    ctx->pc = 0x18F06Cu;
label_18f06c:
    // 0x18f06c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18f06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18f070: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18f070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18f074: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18f074u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f078: 0x0  nop
    ctx->pc = 0x18f078u;
    // NOP
    // 0x18f07c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18f07cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18f080: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18f080u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18f084:
    // 0x18f084: 0x0  nop
    ctx->pc = 0x18f084u;
    // NOP
    // 0x18f088: 0x0  nop
    ctx->pc = 0x18f088u;
    // NOP
    // 0x18f08c: 0x46000fc3  div.s       $f31, $f1, $f0
    ctx->pc = 0x18f08cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[31] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18f090: 0x0  nop
    ctx->pc = 0x18f090u;
    // NOP
    // 0x18f094: 0x92630130  lbu         $v1, 0x130($s3)
    ctx->pc = 0x18f094u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 304)));
    // 0x18f098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18f098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f09c: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18F09Cu;
    {
        const bool branch_taken_0x18f09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18f09c) {
            ctx->pc = 0x18F0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F09Cu;
            // 0x18f0a0: 0x461fd302  mul.s       $f12, $f26, $f31 (Delay Slot)
            ctx->f[12] = FPU_MUL_S(ctx->f[26], ctx->f[31]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F0E8u;
            goto label_18f0e8;
        }
    }
    ctx->pc = 0x18F0A4u;
    // 0x18f0a4: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F0A4u;
    {
        const bool branch_taken_0x18f0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f0a4) {
            ctx->pc = 0x18F0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F0A4u;
            // 0x18f0a8: 0x461fd7c2  mul.s       $f31, $f26, $f31 (Delay Slot)
            ctx->f[31] = FPU_MUL_S(ctx->f[26], ctx->f[31]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F0B4u;
            goto label_18f0b4;
        }
    }
    ctx->pc = 0x18F0ACu;
    // 0x18f0ac: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x18F0ACu;
    {
        const bool branch_taken_0x18f0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0ACu;
        // 0x18f0b0: 0x27a40440  addiu       $a0, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0ac) {
            ctx->pc = 0x18F14Cu;
            goto label_18f14c;
        }
    }
    ctx->pc = 0x18F0B4u;
label_18f0b4:
    // 0x18f0b4: 0xc047466  jal         func_11D198
    ctx->pc = 0x18F0B4u;
    SET_GPR_U32(ctx, 31, 0x18F0BCu);
    ctx->pc = 0x18F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0B4u;
    // 0x18f0b8: 0x4600fb06  mov.s       $f12, $f31 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[31]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x18F0B4u, 0x18F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0BCu;
label_18f0bc:
    // 0x18f0bc: 0x4600cb02  mul.s       $f12, $f25, $f0
    ctx->pc = 0x18f0bcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x18f0c0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x18f0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x18f0c4: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x18f0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x18f0c8: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x18F0C8u;
    SET_GPR_U32(ctx, 31, 0x18F0D0u);
    ctx->pc = 0x18F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0C8u;
    // 0x18f0cc: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x18F0C8u, 0x18F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0D0u;
label_18f0d0:
    // 0x18f0d0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x18F0D0u;
    SET_GPR_U32(ctx, 31, 0x18F0D8u);
    ctx->pc = 0x18F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0D0u;
    // 0x18f0d4: 0x4600fb06  mov.s       $f12, $f31 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[31]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x18F0D0u, 0x18F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0D8u;
label_18f0d8:
    // 0x18f0d8: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x18f0d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x18f0dc: 0x27a20470  addiu       $v0, $sp, 0x470
    ctx->pc = 0x18f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x18f0e0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x18F0E0u;
    {
        const bool branch_taken_0x18f0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0E0u;
        // 0x18f0e4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0e0) {
            ctx->pc = 0x18F148u;
            goto label_18f148;
        }
    }
    ctx->pc = 0x18F0E8u;
label_18f0e8:
    // 0x18f0e8: 0xc047466  jal         func_11D198
    ctx->pc = 0x18F0E8u;
    SET_GPR_U32(ctx, 31, 0x18F0F0u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x18F0E8u, 0x18F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0F0u;
label_18f0f0:
    // 0x18f0f0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x18f0f0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x18f0f4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x18f0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x18f0f8: 0x4600cb02  mul.s       $f12, $f25, $f0
    ctx->pc = 0x18f0f8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x18f0fc: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x18f0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x18f100: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x18F100u;
    SET_GPR_U32(ctx, 31, 0x18F108u);
    ctx->pc = 0x18F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F100u;
    // 0x18f104: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x18F100u, 0x18F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F108u;
label_18f108:
    // 0x18f108: 0x4617f834  c.lt.s      $f31, $f23
    ctx->pc = 0x18f108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[31], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18f10c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x18F10Cu;
    {
        const bool branch_taken_0x18f10c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18f10c) {
            ctx->pc = 0x18F110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F10Cu;
            // 0x18f110: 0x4617f801  sub.s       $f0, $f31, $f23 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[31], ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F11Cu;
            goto label_18f11c;
        }
    }
    ctx->pc = 0x18F114u;
    // 0x18f114: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18F114u;
    {
        const bool branch_taken_0x18f114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F114u;
        // 0x18f118: 0x4616ffc2  mul.s       $f31, $f31, $f22 (Delay Slot)
        ctx->f[31] = FPU_MUL_S(ctx->f[31], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f114) {
            ctx->pc = 0x18F120u;
            goto label_18f120;
        }
    }
    ctx->pc = 0x18F11Cu;
label_18f11c:
    // 0x18f11c: 0x4600afc2  mul.s       $f31, $f21, $f0
    ctx->pc = 0x18f11cu;
    ctx->f[31] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_18f120:
    // 0x18f120: 0xc7a000dc  lwc1        $f0, 0xDC($sp)
    ctx->pc = 0x18f120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f124: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x18f124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x18f128: 0x27a40400  addiu       $a0, $sp, 0x400
    ctx->pc = 0x18f128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x18f12c: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x18f12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x18f130: 0xc041028  jal         func_1040A0
    ctx->pc = 0x18F130u;
    SET_GPR_U32(ctx, 31, 0x18F138u);
    ctx->pc = 0x18F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F130u;
    // 0x18f134: 0x461f0302  mul.s       $f12, $f0, $f31 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[31]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x18F130u, 0x18F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F138u;
label_18f138:
    // 0x18f138: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x18f138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x18f13c: 0x27a50400  addiu       $a1, $sp, 0x400
    ctx->pc = 0x18f13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x18f140: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x18F140u;
    SET_GPR_U32(ctx, 31, 0x18F148u);
    ctx->pc = 0x18F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F140u;
    // 0x18f144: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x18F140u, 0x18F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F148u;
label_18f148:
    // 0x18f148: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x18f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
label_18f14c:
    // 0x18f14c: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x18f14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x18f150: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x18F150u;
    SET_GPR_U32(ctx, 31, 0x18F158u);
    ctx->pc = 0x18F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F150u;
    // 0x18f154: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x18F150u, 0x18F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F158u;
label_18f158:
    // 0x18f158: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f15c: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x18f15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x18f160: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x18f160u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18f164: 0x27a503e0  addiu       $a1, $sp, 0x3E0
    ctx->pc = 0x18f164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
    // 0x18f168: 0xd8680010  lqc2        $vf8, 0x10($v1)
    ctx->pc = 0x18f168u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x18f16c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18f16cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f170: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x18f170u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18f174: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x18f174u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x18f178: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x18f178u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x18f17c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x18f17cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18f180: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x18f180u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18f184: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x18f184u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18f188: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x18f188u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x18f18c: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x18f18cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x18f190: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f194: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x18f194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18f198: 0xd8680020  lqc2        $vf8, 0x20($v1)
    ctx->pc = 0x18f198u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x18f19c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18f19cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f1a0: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x18f1a0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18f1a4: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x18f1a4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x18f1a8: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x18f1a8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x18f1ac: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x18f1acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18f1b0: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x18f1b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18f1b4: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x18f1b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x18f1b8: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x18f1b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x18f1bc: 0x27a303f0  addiu       $v1, $sp, 0x3F0
    ctx->pc = 0x18f1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
    // 0x18f1c0: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x18f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x18f1c4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x18f1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f1c8: 0xc7a603e0  lwc1        $f6, 0x3E0($sp)
    ctx->pc = 0x18f1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f1cc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x18f1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f1d0: 0x27a303e4  addiu       $v1, $sp, 0x3E4
    ctx->pc = 0x18f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 996));
    // 0x18f1d4: 0xc4650000  lwc1        $f5, 0x0($v1)
    ctx->pc = 0x18f1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f1d8: 0x46003000  add.s       $f0, $f6, $f0
    ctx->pc = 0x18f1d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x18f1dc: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x18f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x18f1e0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x18f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x18f1e4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x18f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x18f1e8: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x18f1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x18f1ec: 0xe480015c  swc1        $f0, 0x15C($a0)
    ctx->pc = 0x18f1ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 348), bits); }
    // 0x18f1f0: 0x27a303e8  addiu       $v1, $sp, 0x3E8
    ctx->pc = 0x18f1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1000));
    // 0x18f1f4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x18f1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f1f8: 0x2486015c  addiu       $a2, $a0, 0x15C
    ctx->pc = 0x18f1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 348));
    // 0x18f1fc: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x18f1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f200: 0x24c70030  addiu       $a3, $a2, 0x30
    ctx->pc = 0x18f200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x18f204: 0x46002800  add.s       $f0, $f5, $f0
    ctx->pc = 0x18f204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x18f208: 0x27a303f0  addiu       $v1, $sp, 0x3F0
    ctx->pc = 0x18f208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
    // 0x18f20c: 0xe4800160  swc1        $f0, 0x160($a0)
    ctx->pc = 0x18f20cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 352), bits); }
    // 0x18f210: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18f210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f214: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x18f214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18f218: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x18f218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x18f21c: 0x27a303f4  addiu       $v1, $sp, 0x3F4
    ctx->pc = 0x18f21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1012));
    // 0x18f220: 0xe4800164  swc1        $f0, 0x164($a0)
    ctx->pc = 0x18f220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 356), bits); }
    // 0x18f224: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x18f224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f228: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x18f228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f22c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x18f22cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x18f230: 0x27a303f8  addiu       $v1, $sp, 0x3F8
    ctx->pc = 0x18f230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1016));
    // 0x18f234: 0xe4800174  swc1        $f0, 0x174($a0)
    ctx->pc = 0x18f234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 372), bits); }
    // 0x18f238: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x18f238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f23c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x18f23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f240: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x18f240u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x18f244: 0xe4800178  swc1        $f0, 0x178($a0)
    ctx->pc = 0x18f244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 376), bits); }
    // 0x18f248: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18f248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f24c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18f24cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18f250: 0xe480017c  swc1        $f0, 0x17C($a0)
    ctx->pc = 0x18f250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 380), bits); }
    // 0x18f254: 0x4405c000  mfc1        $a1, $f24
    ctx->pc = 0x18f254u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[24], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18f258: 0x27a403d0  addiu       $a0, $sp, 0x3D0
    ctx->pc = 0x18f258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
label_18f25c:
    // 0x18f25c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x18f25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f260: 0x461e0000  add.s       $f0, $f0, $f30
    ctx->pc = 0x18f260u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[30]);
    // 0x18f264: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x18f264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x18f268: 0xc4e50000  lwc1        $f5, 0x0($a3)
    ctx->pc = 0x18f268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f26c: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x18f26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f270: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x18f270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18f274: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x18f274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f278: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x18f278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f27c: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x18f27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f280: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x18f280u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f284: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x18f284u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x18f288: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18f288u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18f28c: 0xe7a403d0  swc1        $f4, 0x3D0($sp)
    ctx->pc = 0x18f28cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 976), bits); }
    // 0x18f290: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x18f290u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18f294: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18f294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18f298: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18f298u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f29c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x18f29cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f2a0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18f2a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f2a4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18f2a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f2a8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18f2a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f2ac: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x18f2acu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18f2b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18f2b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f2b4: 0x0  nop
    ctx->pc = 0x18f2b4u;
    // NOP
    // 0x18f2b8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x18f2b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18f2bc: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x18F2BCu;
    {
        const bool branch_taken_0x18f2bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18f2bc) {
            ctx->pc = 0x18F328u;
            goto label_18f328;
        }
    }
    ctx->pc = 0x18F2C4u;
    // 0x18f2c4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18f2c4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f2c8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x18f2c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f2cc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18f2ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f2d0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18f2d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f2d4: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x18f2d4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x18f2d8: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x18f2d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18f2dc: 0x4a0003bf  vwaitq
    ctx->pc = 0x18f2dcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18f2e0: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x18f2e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18f2e4: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x18f2e8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x18f2e8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f2ec: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x18f2ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x18f2f0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x18f2f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f2f4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x18f2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f2f8: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x18f2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18f2fc: 0xc7a203d0  lwc1        $f2, 0x3D0($sp)
    ctx->pc = 0x18f2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f300: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x18f300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f304: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18f304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18f308: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x18f308u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x18f30c: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x18f30cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x18f310: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x18f310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f314: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x18f314u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x18f318: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x18f318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x18f31c: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x18f31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18f320: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18f320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18f324: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x18f324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_18f328:
    // 0x18f328: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x18f328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x18f32c: 0x2d03000c  sltiu       $v1, $t0, 0xC
    ctx->pc = 0x18f32cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18f330: 0x24e70018  addiu       $a3, $a3, 0x18
    ctx->pc = 0x18f330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x18f334: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x18F334u;
    {
        const bool branch_taken_0x18f334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F334u;
        // 0x18f338: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f334) {
            ctx->pc = 0x18F25Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f25c;
        }
    }
    ctx->pc = 0x18F33Cu;
    // 0x18f33c: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x18f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x18f340: 0x3c0f4f00  lui         $t7, 0x4F00
    ctx->pc = 0x18f340u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20224 << 16));
    // 0x18f344: 0x752021  addu        $a0, $v1, $s5
    ctx->pc = 0x18f344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x18f348: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18f348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f34c: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x18f34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x18f350: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x18f350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x18f354: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x18f354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x18f358: 0x3c0e0050  lui         $t6, 0x50
    ctx->pc = 0x18f358u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)80 << 16));
    // 0x18f35c: 0xc46300f8  lwc1        $f3, 0xF8($v1)
    ctx->pc = 0x18f35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18f360: 0x3c0d0050  lui         $t5, 0x50
    ctx->pc = 0x18f360u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)80 << 16));
    // 0x18f364: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x18f364u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f368: 0x3c0c0050  lui         $t4, 0x50
    ctx->pc = 0x18f368u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)80 << 16));
    // 0x18f36c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18f36cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f370: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x18f370u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x18f374: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f374u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f378: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x18f378u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x18f37c: 0x7faf02a0  sq          $t7, 0x2A0($sp)
    ctx->pc = 0x18f37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 15));
    // 0x18f380: 0x3c190050  lui         $t9, 0x50
    ctx->pc = 0x18f380u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)80 << 16));
    // 0x18f384: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f384u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f388: 0x27a603d0  addiu       $a2, $sp, 0x3D0
    ctx->pc = 0x18f388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x18f38c: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x18f38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x18f390: 0x7faf0290  sq          $t7, 0x290($sp)
    ctx->pc = 0x18f390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 15));
    // 0x18f394: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f398: 0x2467015c  addiu       $a3, $v1, 0x15C
    ctx->pc = 0x18f398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 348));
    // 0x18f39c: 0x7fa401f0  sq          $a0, 0x1F0($sp)
    ctx->pc = 0x18f39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 4));
    // 0x18f3a0: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f3a4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f3a8: 0x7faf0220  sq          $t7, 0x220($sp)
    ctx->pc = 0x18f3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 15));
    // 0x18f3ac: 0x7fa401e0  sq          $a0, 0x1E0($sp)
    ctx->pc = 0x18f3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 4));
    // 0x18f3b0: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f3b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f3b8: 0x7faf0210  sq          $t7, 0x210($sp)
    ctx->pc = 0x18f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 15));
    // 0x18f3bc: 0x7fa401d0  sq          $a0, 0x1D0($sp)
    ctx->pc = 0x18f3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 4));
    // 0x18f3c0: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f3c4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f3c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f3cc: 0x7fa401c0  sq          $a0, 0x1C0($sp)
    ctx->pc = 0x18f3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 4));
    // 0x18f3d0: 0x24e90120  addiu       $t1, $a3, 0x120
    ctx->pc = 0x18f3d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 288));
    // 0x18f3d4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f3d8: 0x7faf0200  sq          $t7, 0x200($sp)
    ctx->pc = 0x18f3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 15));
    // 0x18f3dc: 0x7fa401b0  sq          $a0, 0x1B0($sp)
    ctx->pc = 0x18f3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 4));
    // 0x18f3e0: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f3e4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f3e8: 0x7fa30160  sq          $v1, 0x160($sp)
    ctx->pc = 0x18f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 3));
    // 0x18f3ec: 0x7fa401a0  sq          $a0, 0x1A0($sp)
    ctx->pc = 0x18f3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 4));
    // 0x18f3f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f3f4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f3f8: 0x7faf0190  sq          $t7, 0x190($sp)
    ctx->pc = 0x18f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 15));
    // 0x18f3fc: 0x7fa40280  sq          $a0, 0x280($sp)
    ctx->pc = 0x18f3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 4));
    // 0x18f400: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f400u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f404: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f408: 0x7fa30150  sq          $v1, 0x150($sp)
    ctx->pc = 0x18f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 3));
    // 0x18f40c: 0x7fa40270  sq          $a0, 0x270($sp)
    ctx->pc = 0x18f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 4));
    // 0x18f410: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f414: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f418: 0x7faf0180  sq          $t7, 0x180($sp)
    ctx->pc = 0x18f418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 15));
    // 0x18f41c: 0x7fa40260  sq          $a0, 0x260($sp)
    ctx->pc = 0x18f41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 4));
    // 0x18f420: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f420u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f424: 0x7fa30140  sq          $v1, 0x140($sp)
    ctx->pc = 0x18f424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 3));
    // 0x18f428: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f42c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f430: 0x7fa40250  sq          $a0, 0x250($sp)
    ctx->pc = 0x18f430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 4));
    // 0x18f434: 0x7faf0170  sq          $t7, 0x170($sp)
    ctx->pc = 0x18f434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 15));
    // 0x18f438: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f43c: 0x7fa30130  sq          $v1, 0x130($sp)
    ctx->pc = 0x18f43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 3));
    // 0x18f440: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f444: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f448: 0x7fa40240  sq          $a0, 0x240($sp)
    ctx->pc = 0x18f448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 4));
    // 0x18f44c: 0x7faf0100  sq          $t7, 0x100($sp)
    ctx->pc = 0x18f44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 15));
    // 0x18f450: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f454: 0x7fa30120  sq          $v1, 0x120($sp)
    ctx->pc = 0x18f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
    // 0x18f458: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f458u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f45c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18f45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18f460: 0x7fa40230  sq          $a0, 0x230($sp)
    ctx->pc = 0x18f460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 4));
    // 0x18f464: 0x7faf00f0  sq          $t7, 0xF0($sp)
    ctx->pc = 0x18f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 15));
    // 0x18f468: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18f468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18f46c: 0x7fa30110  sq          $v1, 0x110($sp)
    ctx->pc = 0x18f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 3));
    // 0x18f470: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x18f470u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x18f474: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18f474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18f478: 0x27a503c0  addiu       $a1, $sp, 0x3C0
    ctx->pc = 0x18f478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x18f47c: 0x2484fd20  addiu       $a0, $a0, -0x2E0
    ctx->pc = 0x18f47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966560));
    // 0x18f480: 0x3c1e0050  lui         $fp, 0x50
    ctx->pc = 0x18f480u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)80 << 16));
    // 0x18f484: 0x3c138000  lui         $s3, 0x8000
    ctx->pc = 0x18f484u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    // 0x18f488: 0x7faf00e0  sq          $t7, 0xE0($sp)
    ctx->pc = 0x18f488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 15));
label_18f48c:
    // 0x18f48c: 0xc4e50000  lwc1        $f5, 0x0($a3)
    ctx->pc = 0x18f48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f490: 0xc4e40004  lwc1        $f4, 0x4($a3)
    ctx->pc = 0x18f490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f494: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x18f494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f498: 0xe5250000  swc1        $f5, 0x0($t1)
    ctx->pc = 0x18f498u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x18f49c: 0xe5240004  swc1        $f4, 0x4($t1)
    ctx->pc = 0x18f49cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x18f4a0: 0xe5220008  swc1        $f2, 0x8($t1)
    ctx->pc = 0x18f4a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x18f4a4: 0xc4e50018  lwc1        $f5, 0x18($a3)
    ctx->pc = 0x18f4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f4a8: 0xc4e4001c  lwc1        $f4, 0x1C($a3)
    ctx->pc = 0x18f4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f4ac: 0xc4e20020  lwc1        $f2, 0x20($a3)
    ctx->pc = 0x18f4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f4b0: 0xe5250018  swc1        $f5, 0x18($t1)
    ctx->pc = 0x18f4b0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 24), bits); }
    // 0x18f4b4: 0xe524001c  swc1        $f4, 0x1C($t1)
    ctx->pc = 0x18f4b4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 28), bits); }
    // 0x18f4b8: 0x15000044  bnez        $t0, . + 4 + (0x44 << 2)
    ctx->pc = 0x18F4B8u;
    {
        const bool branch_taken_0x18f4b8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4B8u;
        // 0x18f4bc: 0xe5220020  swc1        $f2, 0x20($t1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4b8) {
            ctx->pc = 0x18F5CCu;
            goto label_18f5cc;
        }
    }
    ctx->pc = 0x18F4C0u;
    // 0x18f4c0: 0xc4e90000  lwc1        $f9, 0x0($a3)
    ctx->pc = 0x18f4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f4c4: 0x27af03a4  addiu       $t7, $sp, 0x3A4
    ctx->pc = 0x18f4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 932));
    // 0x18f4c8: 0xc4e20018  lwc1        $f2, 0x18($a3)
    ctx->pc = 0x18f4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f4cc: 0xc4e80030  lwc1        $f8, 0x30($a3)
    ctx->pc = 0x18f4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f4d0: 0xc4e70004  lwc1        $f7, 0x4($a3)
    ctx->pc = 0x18f4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f4d4: 0xc4e60034  lwc1        $f6, 0x34($a3)
    ctx->pc = 0x18f4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f4d8: 0xc4e50008  lwc1        $f5, 0x8($a3)
    ctx->pc = 0x18f4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f4dc: 0xc4e40038  lwc1        $f4, 0x38($a3)
    ctx->pc = 0x18f4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f4e0: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f4e0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f4e4: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f4e4u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f4e8: 0xe7a20390  swc1        $f2, 0x390($sp)
    ctx->pc = 0x18f4e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 912), bits); }
    // 0x18f4ec: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f4ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f4f0: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f4f0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f4f4: 0x27af03a8  addiu       $t7, $sp, 0x3A8
    ctx->pc = 0x18f4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 936));
    // 0x18f4f8: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f4f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f4fc: 0xc4e4001c  lwc1        $f4, 0x1C($a3)
    ctx->pc = 0x18f4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f500: 0x27af0394  addiu       $t7, $sp, 0x394
    ctx->pc = 0x18f500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 916));
    // 0x18f504: 0xc4e20020  lwc1        $f2, 0x20($a3)
    ctx->pc = 0x18f504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f508: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f508u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f50c: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f50cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f510: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f510u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f514: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f514u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f518: 0x27af0398  addiu       $t7, $sp, 0x398
    ctx->pc = 0x18f518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 920));
    // 0x18f51c: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f51cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f520: 0xe7a803a0  swc1        $f8, 0x3A0($sp)
    ctx->pc = 0x18f520u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 928), bits); }
    // 0x18f524: 0x27af03a0  addiu       $t7, $sp, 0x3A0
    ctx->pc = 0x18f524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 928));
    // 0x18f528: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f528u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f52c: 0x27af0390  addiu       $t7, $sp, 0x390
    ctx->pc = 0x18f52cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
    // 0x18f530: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f530u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f534: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f534u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f538: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f538u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f53c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f53cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f540: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x18f540u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f544: 0xc4e90018  lwc1        $f9, 0x18($a3)
    ctx->pc = 0x18f544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f548: 0xc4e20048  lwc1        $f2, 0x48($a3)
    ctx->pc = 0x18f548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f54c: 0x27af0384  addiu       $t7, $sp, 0x384
    ctx->pc = 0x18f54cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 900));
    // 0x18f550: 0xc4e7001c  lwc1        $f7, 0x1C($a3)
    ctx->pc = 0x18f550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f554: 0xc4e60004  lwc1        $f6, 0x4($a3)
    ctx->pc = 0x18f554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f558: 0xc4e50020  lwc1        $f5, 0x20($a3)
    ctx->pc = 0x18f558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f55c: 0xc4e40008  lwc1        $f4, 0x8($a3)
    ctx->pc = 0x18f55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f560: 0xc4e80000  lwc1        $f8, 0x0($a3)
    ctx->pc = 0x18f560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f564: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f564u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f568: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f568u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f56c: 0xe7a20370  swc1        $f2, 0x370($sp)
    ctx->pc = 0x18f56cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 880), bits); }
    // 0x18f570: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f570u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f574: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f574u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f578: 0x27af0388  addiu       $t7, $sp, 0x388
    ctx->pc = 0x18f578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 904));
    // 0x18f57c: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f57cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f580: 0xc4e4004c  lwc1        $f4, 0x4C($a3)
    ctx->pc = 0x18f580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f584: 0x27af0374  addiu       $t7, $sp, 0x374
    ctx->pc = 0x18f584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 884));
    // 0x18f588: 0xc4e20050  lwc1        $f2, 0x50($a3)
    ctx->pc = 0x18f588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f58c: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f58cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f590: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f590u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f594: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f594u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f598: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f598u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f59c: 0x27af0378  addiu       $t7, $sp, 0x378
    ctx->pc = 0x18f59cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 888));
    // 0x18f5a0: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f5a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f5a4: 0xe7a80380  swc1        $f8, 0x380($sp)
    ctx->pc = 0x18f5a4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 896), bits); }
    // 0x18f5a8: 0x27af0380  addiu       $t7, $sp, 0x380
    ctx->pc = 0x18f5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    // 0x18f5ac: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f5acu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f5b0: 0x27af0370  addiu       $t7, $sp, 0x370
    ctx->pc = 0x18f5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
    // 0x18f5b4: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f5b4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f5b8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f5b8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f5bc: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f5bcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f5c0: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f5c0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f5c4: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x18F5C4u;
    {
        const bool branch_taken_0x18f5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5C4u;
        // 0x18f5c8: 0xf8a60000  sqc2        $vf6, 0x0($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5c4) {
            ctx->pc = 0x18F914u;
            goto label_18f914;
        }
    }
    ctx->pc = 0x18F5CCu;
label_18f5cc:
    // 0x18f5cc: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x18f5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18f5d0: 0x550f0044  bnel        $t0, $t7, . + 4 + (0x44 << 2)
    ctx->pc = 0x18F5D0u;
    {
        const bool branch_taken_0x18f5d0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 15));
        if (branch_taken_0x18f5d0) {
            ctx->pc = 0x18F5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F5D0u;
            // 0x18f5d4: 0xc4e90000  lwc1        $f9, 0x0($a3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F6E4u;
            goto label_18f6e4;
        }
    }
    ctx->pc = 0x18F5D8u;
    // 0x18f5d8: 0xc4e90000  lwc1        $f9, 0x0($a3)
    ctx->pc = 0x18f5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f5dc: 0x27af0364  addiu       $t7, $sp, 0x364
    ctx->pc = 0x18f5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 868));
    // 0x18f5e0: 0xc4e2ffd0  lwc1        $f2, -0x30($a3)
    ctx->pc = 0x18f5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f5e4: 0xc4e80018  lwc1        $f8, 0x18($a3)
    ctx->pc = 0x18f5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f5e8: 0xc4e70004  lwc1        $f7, 0x4($a3)
    ctx->pc = 0x18f5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f5ec: 0xc4e6001c  lwc1        $f6, 0x1C($a3)
    ctx->pc = 0x18f5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f5f0: 0xc4e50008  lwc1        $f5, 0x8($a3)
    ctx->pc = 0x18f5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f5f4: 0xc4e40020  lwc1        $f4, 0x20($a3)
    ctx->pc = 0x18f5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f5f8: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f5f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f5fc: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f5fcu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f600: 0xe7a20350  swc1        $f2, 0x350($sp)
    ctx->pc = 0x18f600u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 848), bits); }
    // 0x18f604: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f604u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f608: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f608u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f60c: 0x27af0368  addiu       $t7, $sp, 0x368
    ctx->pc = 0x18f60cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 872));
    // 0x18f610: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f610u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f614: 0xc4e4ffd4  lwc1        $f4, -0x2C($a3)
    ctx->pc = 0x18f614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f618: 0x27af0354  addiu       $t7, $sp, 0x354
    ctx->pc = 0x18f618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 852));
    // 0x18f61c: 0xc4e2ffd8  lwc1        $f2, -0x28($a3)
    ctx->pc = 0x18f61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f620: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f620u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f624: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f624u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f628: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f628u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f62c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f62cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f630: 0x27af0358  addiu       $t7, $sp, 0x358
    ctx->pc = 0x18f630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 856));
    // 0x18f634: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f634u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f638: 0xe7a80360  swc1        $f8, 0x360($sp)
    ctx->pc = 0x18f638u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
    // 0x18f63c: 0x27af0360  addiu       $t7, $sp, 0x360
    ctx->pc = 0x18f63cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 864));
    // 0x18f640: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f640u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f644: 0x27af0350  addiu       $t7, $sp, 0x350
    ctx->pc = 0x18f644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
    // 0x18f648: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f648u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f64c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f64cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f650: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f650u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f654: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f654u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f658: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x18f658u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f65c: 0xc4e90018  lwc1        $f9, 0x18($a3)
    ctx->pc = 0x18f65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f660: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x18f660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f664: 0x27af0344  addiu       $t7, $sp, 0x344
    ctx->pc = 0x18f664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 836));
    // 0x18f668: 0xc4e7001c  lwc1        $f7, 0x1C($a3)
    ctx->pc = 0x18f668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f66c: 0xc4e6ffec  lwc1        $f6, -0x14($a3)
    ctx->pc = 0x18f66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f670: 0xc4e50020  lwc1        $f5, 0x20($a3)
    ctx->pc = 0x18f670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f674: 0xc4e4fff0  lwc1        $f4, -0x10($a3)
    ctx->pc = 0x18f674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f678: 0xc4e8ffe8  lwc1        $f8, -0x18($a3)
    ctx->pc = 0x18f678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f67c: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f67cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f680: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f680u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f684: 0xe7a20330  swc1        $f2, 0x330($sp)
    ctx->pc = 0x18f684u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 816), bits); }
    // 0x18f688: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f688u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f68c: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f68cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f690: 0x27af0348  addiu       $t7, $sp, 0x348
    ctx->pc = 0x18f690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 840));
    // 0x18f694: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f694u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f698: 0xc4e40004  lwc1        $f4, 0x4($a3)
    ctx->pc = 0x18f698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f69c: 0x27af0334  addiu       $t7, $sp, 0x334
    ctx->pc = 0x18f69cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x18f6a0: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x18f6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f6a4: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f6a4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f6a8: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f6a8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f6ac: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f6acu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f6b0: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f6b0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f6b4: 0x27af0338  addiu       $t7, $sp, 0x338
    ctx->pc = 0x18f6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 824));
    // 0x18f6b8: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f6b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f6bc: 0xe7a80340  swc1        $f8, 0x340($sp)
    ctx->pc = 0x18f6bcu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 832), bits); }
    // 0x18f6c0: 0x27af0340  addiu       $t7, $sp, 0x340
    ctx->pc = 0x18f6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x18f6c4: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f6c4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f6c8: 0x27af0330  addiu       $t7, $sp, 0x330
    ctx->pc = 0x18f6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x18f6cc: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f6ccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f6d0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f6d0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f6d4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f6d4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f6d8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f6d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f6dc: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x18F6DCu;
    {
        const bool branch_taken_0x18f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6DCu;
        // 0x18f6e0: 0xf8a60000  sqc2        $vf6, 0x0($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6dc) {
            ctx->pc = 0x18F914u;
            goto label_18f914;
        }
    }
    ctx->pc = 0x18F6E4u;
label_18f6e4:
    // 0x18f6e4: 0x27af0324  addiu       $t7, $sp, 0x324
    ctx->pc = 0x18f6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x18f6e8: 0xc4e20018  lwc1        $f2, 0x18($a3)
    ctx->pc = 0x18f6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f6ec: 0xc4e80030  lwc1        $f8, 0x30($a3)
    ctx->pc = 0x18f6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f6f0: 0xc4e70004  lwc1        $f7, 0x4($a3)
    ctx->pc = 0x18f6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f6f4: 0xc4e60034  lwc1        $f6, 0x34($a3)
    ctx->pc = 0x18f6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f6f8: 0xc4e50008  lwc1        $f5, 0x8($a3)
    ctx->pc = 0x18f6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f6fc: 0xc4e40038  lwc1        $f4, 0x38($a3)
    ctx->pc = 0x18f6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f700: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f700u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f704: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f704u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f708: 0xe7a20310  swc1        $f2, 0x310($sp)
    ctx->pc = 0x18f708u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 784), bits); }
    // 0x18f70c: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f70cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f710: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f710u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f714: 0x27af0328  addiu       $t7, $sp, 0x328
    ctx->pc = 0x18f714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x18f718: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f718u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f71c: 0xc4e4001c  lwc1        $f4, 0x1C($a3)
    ctx->pc = 0x18f71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f720: 0x27af0314  addiu       $t7, $sp, 0x314
    ctx->pc = 0x18f720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 788));
    // 0x18f724: 0xc4e20020  lwc1        $f2, 0x20($a3)
    ctx->pc = 0x18f724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f728: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f728u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f72c: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f72cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f730: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f730u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f734: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f734u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f738: 0x27af0318  addiu       $t7, $sp, 0x318
    ctx->pc = 0x18f738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 792));
    // 0x18f73c: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f73cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f740: 0xe7a80320  swc1        $f8, 0x320($sp)
    ctx->pc = 0x18f740u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 800), bits); }
    // 0x18f744: 0x27af0320  addiu       $t7, $sp, 0x320
    ctx->pc = 0x18f744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x18f748: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f748u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f74c: 0x27af0310  addiu       $t7, $sp, 0x310
    ctx->pc = 0x18f74cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
    // 0x18f750: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f750u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f754: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f754u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f758: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f758u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f75c: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f75cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f760: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x18f760u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f764: 0xc4e90000  lwc1        $f9, 0x0($a3)
    ctx->pc = 0x18f764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f768: 0xc4e2ffd0  lwc1        $f2, -0x30($a3)
    ctx->pc = 0x18f768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f76c: 0x27af0304  addiu       $t7, $sp, 0x304
    ctx->pc = 0x18f76cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x18f770: 0xc4e70004  lwc1        $f7, 0x4($a3)
    ctx->pc = 0x18f770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f774: 0xc4e6001c  lwc1        $f6, 0x1C($a3)
    ctx->pc = 0x18f774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f778: 0xc4e50008  lwc1        $f5, 0x8($a3)
    ctx->pc = 0x18f778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f77c: 0xc4e40020  lwc1        $f4, 0x20($a3)
    ctx->pc = 0x18f77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f780: 0xc4e80018  lwc1        $f8, 0x18($a3)
    ctx->pc = 0x18f780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f784: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f784u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f788: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f788u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f78c: 0xe7a202f0  swc1        $f2, 0x2F0($sp)
    ctx->pc = 0x18f78cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 752), bits); }
    // 0x18f790: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f790u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f794: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f794u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f798: 0x27af0308  addiu       $t7, $sp, 0x308
    ctx->pc = 0x18f798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 776));
    // 0x18f79c: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f79cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f7a0: 0xc4e4ffd4  lwc1        $f4, -0x2C($a3)
    ctx->pc = 0x18f7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f7a4: 0x27af02f4  addiu       $t7, $sp, 0x2F4
    ctx->pc = 0x18f7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 756));
    // 0x18f7a8: 0xc4e2ffd8  lwc1        $f2, -0x28($a3)
    ctx->pc = 0x18f7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f7ac: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f7acu;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f7b0: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f7b0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f7b4: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f7b4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f7b8: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f7b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f7bc: 0x27af02f8  addiu       $t7, $sp, 0x2F8
    ctx->pc = 0x18f7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
    // 0x18f7c0: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f7c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f7c4: 0xe7a80300  swc1        $f8, 0x300($sp)
    ctx->pc = 0x18f7c4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 768), bits); }
    // 0x18f7c8: 0x27af0300  addiu       $t7, $sp, 0x300
    ctx->pc = 0x18f7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x18f7cc: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f7ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f7d0: 0x27af02f0  addiu       $t7, $sp, 0x2F0
    ctx->pc = 0x18f7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x18f7d4: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f7d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f7d8: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f7d8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f7dc: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f7dcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f7e0: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f7e0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f7e4: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x18f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f7e8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x18f7e8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18f7ec: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x18f7ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18f7f0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x18f7f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f7f4: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x18f7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f7f8: 0xc4e90018  lwc1        $f9, 0x18($a3)
    ctx->pc = 0x18f7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f7fc: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x18f7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f800: 0x27af02e4  addiu       $t7, $sp, 0x2E4
    ctx->pc = 0x18f800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 740));
    // 0x18f804: 0xc4e8ffe8  lwc1        $f8, -0x18($a3)
    ctx->pc = 0x18f804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f808: 0xc4e7001c  lwc1        $f7, 0x1C($a3)
    ctx->pc = 0x18f808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f80c: 0xc4e6ffec  lwc1        $f6, -0x14($a3)
    ctx->pc = 0x18f80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f810: 0xc4e50020  lwc1        $f5, 0x20($a3)
    ctx->pc = 0x18f810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f814: 0xc4e4fff0  lwc1        $f4, -0x10($a3)
    ctx->pc = 0x18f814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f818: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f818u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f81c: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f81cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f820: 0xe7a202d0  swc1        $f2, 0x2D0($sp)
    ctx->pc = 0x18f820u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
    // 0x18f824: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f824u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f828: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f828u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f82c: 0x27af02e8  addiu       $t7, $sp, 0x2E8
    ctx->pc = 0x18f82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 744));
    // 0x18f830: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f830u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f834: 0xc4e40004  lwc1        $f4, 0x4($a3)
    ctx->pc = 0x18f834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f838: 0x27af02d4  addiu       $t7, $sp, 0x2D4
    ctx->pc = 0x18f838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 724));
    // 0x18f83c: 0xc4e20008  lwc1        $f2, 0x8($a3)
    ctx->pc = 0x18f83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f840: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f840u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f844: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f844u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f848: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f848u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f84c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f84cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f850: 0x27af02d8  addiu       $t7, $sp, 0x2D8
    ctx->pc = 0x18f850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 728));
    // 0x18f854: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f858: 0xe7a802e0  swc1        $f8, 0x2E0($sp)
    ctx->pc = 0x18f858u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 736), bits); }
    // 0x18f85c: 0x27af02e0  addiu       $t7, $sp, 0x2E0
    ctx->pc = 0x18f85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x18f860: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f860u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f864: 0x27af02d0  addiu       $t7, $sp, 0x2D0
    ctx->pc = 0x18f864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
    // 0x18f868: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f868u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f86c: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f86cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f870: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f870u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f874: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f874u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f878: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x18f878u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f87c: 0xc4e90018  lwc1        $f9, 0x18($a3)
    ctx->pc = 0x18f87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f880: 0xc4e20048  lwc1        $f2, 0x48($a3)
    ctx->pc = 0x18f880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f884: 0x27af02c4  addiu       $t7, $sp, 0x2C4
    ctx->pc = 0x18f884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 708));
    // 0x18f888: 0xc4e80000  lwc1        $f8, 0x0($a3)
    ctx->pc = 0x18f888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f88c: 0xc4e7001c  lwc1        $f7, 0x1C($a3)
    ctx->pc = 0x18f88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f890: 0xc4e60004  lwc1        $f6, 0x4($a3)
    ctx->pc = 0x18f890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f894: 0xc4e50020  lwc1        $f5, 0x20($a3)
    ctx->pc = 0x18f894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f898: 0xc4e40008  lwc1        $f4, 0x8($a3)
    ctx->pc = 0x18f898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f89c: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x18f89cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x18f8a0: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x18f8a0u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x18f8a4: 0xe7a202b0  swc1        $f2, 0x2B0($sp)
    ctx->pc = 0x18f8a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 688), bits); }
    // 0x18f8a8: 0x46042881  sub.s       $f2, $f5, $f4
    ctx->pc = 0x18f8a8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x18f8ac: 0xe5e60000  swc1        $f6, 0x0($t7)
    ctx->pc = 0x18f8acu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f8b0: 0x27af02c8  addiu       $t7, $sp, 0x2C8
    ctx->pc = 0x18f8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 712));
    // 0x18f8b4: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f8b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f8b8: 0xc4e4004c  lwc1        $f4, 0x4C($a3)
    ctx->pc = 0x18f8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f8bc: 0x27af02b4  addiu       $t7, $sp, 0x2B4
    ctx->pc = 0x18f8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 692));
    // 0x18f8c0: 0xc4e20050  lwc1        $f2, 0x50($a3)
    ctx->pc = 0x18f8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18f8c4: 0x46084a01  sub.s       $f8, $f9, $f8
    ctx->pc = 0x18f8c4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[8]);
    // 0x18f8c8: 0x46072101  sub.s       $f4, $f4, $f7
    ctx->pc = 0x18f8c8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x18f8cc: 0xe5e40000  swc1        $f4, 0x0($t7)
    ctx->pc = 0x18f8ccu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f8d0: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x18f8d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x18f8d4: 0x27af02b8  addiu       $t7, $sp, 0x2B8
    ctx->pc = 0x18f8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 696));
    // 0x18f8d8: 0xe5e20000  swc1        $f2, 0x0($t7)
    ctx->pc = 0x18f8d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x18f8dc: 0xe7a802c0  swc1        $f8, 0x2C0($sp)
    ctx->pc = 0x18f8dcu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 704), bits); }
    // 0x18f8e0: 0x27af02c0  addiu       $t7, $sp, 0x2C0
    ctx->pc = 0x18f8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x18f8e4: 0xd9e40000  lqc2        $vf4, 0x0($t7)
    ctx->pc = 0x18f8e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f8e8: 0x27af02b0  addiu       $t7, $sp, 0x2B0
    ctx->pc = 0x18f8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x18f8ec: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f8ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f8f0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x18f8f0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x18f8f4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x18f8f4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f8f8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x18f8f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f8fc: 0x27af03b0  addiu       $t7, $sp, 0x3B0
    ctx->pc = 0x18f8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
    // 0x18f900: 0xf9e60000  sqc2        $vf6, 0x0($t7)
    ctx->pc = 0x18f900u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x18f904: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x18f904u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18f908: 0xd9e50000  lqc2        $vf5, 0x0($t7)
    ctx->pc = 0x18f908u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f90c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x18f90cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x18f910: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x18f910u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_18f914:
    // 0x18f914: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x18f914u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18f918: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x18f918u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f91c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18f91cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f920: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18f920u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f924: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x18f924u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x18f928: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x18f928u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18f92c: 0x4a0003bf  vwaitq
    ctx->pc = 0x18f92cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18f930: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x18f930u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18f934: 0xf8c40000  sqc2        $vf4, 0x0($a2)
    ctx->pc = 0x18f934u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x18f938: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x18f938u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18f93c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x18f93cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f940: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18f940u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f944: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18f944u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f948: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18f948u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18f94c: 0x482f2800  qmfc2.ni    $t7, $vf5
    ctx->pc = 0x18f94cu;
    SET_GPR_VEC(ctx, 15, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18f950: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x18f950u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18f954: 0x0  nop
    ctx->pc = 0x18f954u;
    // NOP
    // 0x18f958: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x18f958u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18f95c: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x18F95Cu;
    {
        const bool branch_taken_0x18f95c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F95Cu;
        // 0x18f960: 0xa0e3000f  sb          $v1, 0xF($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f95c) {
            ctx->pc = 0x18FA34u;
            goto label_18fa34;
        }
    }
    ctx->pc = 0x18F964u;
    // 0x18f964: 0xc5a8fce0  lwc1        $f8, -0x320($t5)
    ctx->pc = 0x18f964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18f968: 0xc5c9fcd0  lwc1        $f9, -0x330($t6)
    ctx->pc = 0x18f968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18f96c: 0xc566fce4  lwc1        $f6, -0x31C($t3)
    ctx->pc = 0x18f96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18f970: 0x46001287  neg.s       $f10, $f2
    ctx->pc = 0x18f970u;
    ctx->f[10] = FPU_NEG_S(ctx->f[2]);
    // 0x18f974: 0xc587fcd4  lwc1        $f7, -0x32C($t4)
    ctx->pc = 0x18f974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18f978: 0xc724fce8  lwc1        $f4, -0x318($t9)
    ctx->pc = 0x18f978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18f97c: 0x46080818  adda.s      $f1, $f8
    ctx->pc = 0x18f97cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[8]));
    // 0x18f980: 0x4609521c  madd.s      $f8, $f10, $f9
    ctx->pc = 0x18f980u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x18f984: 0x46060818  adda.s      $f1, $f6
    ctx->pc = 0x18f984u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[6]));
    // 0x18f988: 0x46081982  mul.s       $f6, $f3, $f8
    ctx->pc = 0x18f988u;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[8]);
    // 0x18f98c: 0x46003224  .word       0x46003224                   # cvt.w.s     $f8, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f98cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18f990: 0x4607519c  madd.s      $f6, $f10, $f7
    ctx->pc = 0x18f990u;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[7]));
    // 0x18f994: 0xc545fcd8  lwc1        $f5, -0x328($t2)
    ctx->pc = 0x18f994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18f998: 0x46040818  adda.s      $f1, $f4
    ctx->pc = 0x18f998u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[4]));
    // 0x18f99c: 0x440f4000  mfc1        $t7, $f8
    ctx->pc = 0x18f99cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18f9a0: 0x0  nop
    ctx->pc = 0x18f9a0u;
    // NOP
    // 0x18f9a4: 0x29e10100  slti        $at, $t7, 0x100
    ctx->pc = 0x18f9a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18f9a8: 0x4605511c  madd.s      $f4, $f10, $f5
    ctx->pc = 0x18f9a8u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[5]));
    // 0x18f9ac: 0x46061942  mul.s       $f5, $f3, $f6
    ctx->pc = 0x18f9acu;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x18f9b0: 0x46041902  mul.s       $f4, $f3, $f4
    ctx->pc = 0x18f9b0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x18f9b4: 0x46002964  .word       0x46002964                   # cvt.w.s     $f5, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f9b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x18f9b8: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f9b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18f9bc: 0x44182800  mfc1        $t8, $f5
    ctx->pc = 0x18f9bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x18f9c0: 0x44172000  mfc1        $s7, $f4
    ctx->pc = 0x18f9c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x18f9c4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F9C4u;
    {
        const bool branch_taken_0x18f9c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f9c4) {
            ctx->pc = 0x18F9D4u;
            goto label_18f9d4;
        }
    }
    ctx->pc = 0x18F9CCu;
    // 0x18f9cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F9CCu;
    {
        const bool branch_taken_0x18f9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9CCu;
        // 0x18f9d0: 0x60782d  daddu       $t7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9cc) {
            ctx->pc = 0x18F9E4u;
            goto label_18f9e4;
        }
    }
    ctx->pc = 0x18F9D4u;
label_18f9d4:
    // 0x18f9d4: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F9D4u;
    {
        const bool branch_taken_0x18f9d4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x18f9d4) {
            ctx->pc = 0x18F9E4u;
            goto label_18f9e4;
        }
    }
    ctx->pc = 0x18F9DCu;
    // 0x18f9dc: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18F9DCu;
    {
        const bool branch_taken_0x18f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9DCu;
        // 0x18f9e0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9dc) {
            ctx->pc = 0x18F9E4u;
            goto label_18f9e4;
        }
    }
    ctx->pc = 0x18F9E4u;
label_18f9e4:
    // 0x18f9e4: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x18f9e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18f9e8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F9E8u;
    {
        const bool branch_taken_0x18f9e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E8u;
        // 0x18f9ec: 0xa0ef000c  sb          $t7, 0xC($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9e8) {
            ctx->pc = 0x18F9F8u;
            goto label_18f9f8;
        }
    }
    ctx->pc = 0x18F9F0u;
    // 0x18f9f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F9F0u;
    {
        const bool branch_taken_0x18f9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9F0u;
        // 0x18f9f4: 0x60c02d  daddu       $t8, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9f0) {
            ctx->pc = 0x18FA08u;
            goto label_18fa08;
        }
    }
    ctx->pc = 0x18F9F8u;
label_18f9f8:
    // 0x18f9f8: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F9F8u;
    {
        const bool branch_taken_0x18f9f8 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x18f9f8) {
            ctx->pc = 0x18FA08u;
            goto label_18fa08;
        }
    }
    ctx->pc = 0x18FA00u;
    // 0x18fa00: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FA00u;
    {
        const bool branch_taken_0x18fa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA00u;
        // 0x18fa04: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa00) {
            ctx->pc = 0x18FA08u;
            goto label_18fa08;
        }
    }
    ctx->pc = 0x18FA08u;
label_18fa08:
    // 0x18fa08: 0x2ae10100  slti        $at, $s7, 0x100
    ctx->pc = 0x18fa08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fa0c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FA0Cu;
    {
        const bool branch_taken_0x18fa0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA0Cu;
        // 0x18fa10: 0xa0f8000d  sb          $t8, 0xD($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa0c) {
            ctx->pc = 0x18FA1Cu;
            goto label_18fa1c;
        }
    }
    ctx->pc = 0x18FA14u;
    // 0x18fa14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FA14u;
    {
        const bool branch_taken_0x18fa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA14u;
        // 0x18fa18: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa14) {
            ctx->pc = 0x18FA2Cu;
            goto label_18fa2c;
        }
    }
    ctx->pc = 0x18FA1Cu;
label_18fa1c:
    // 0x18fa1c: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FA1Cu;
    {
        const bool branch_taken_0x18fa1c = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x18fa1c) {
            ctx->pc = 0x18FA2Cu;
            goto label_18fa2c;
        }
    }
    ctx->pc = 0x18FA24u;
    // 0x18fa24: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FA24u;
    {
        const bool branch_taken_0x18fa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA24u;
        // 0x18fa28: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa24) {
            ctx->pc = 0x18FA2Cu;
            goto label_18fa2c;
        }
    }
    ctx->pc = 0x18FA2Cu;
label_18fa2c:
    // 0x18fa2c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x18FA2Cu;
    {
        const bool branch_taken_0x18fa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA2Cu;
        // 0x18fa30: 0xa0f7000e  sb          $s7, 0xE($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 14), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa2c) {
            ctx->pc = 0x18FAF0u;
            goto label_18faf0;
        }
    }
    ctx->pc = 0x18FA34u;
label_18fa34:
    // 0x18fa34: 0xc7c4fce0  lwc1        $f4, -0x320($fp)
    ctx->pc = 0x18fa34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fa38: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x18fa38u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18fa3c: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18fa3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fa40: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FA40u;
    {
        const bool branch_taken_0x18fa40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fa40) {
            ctx->pc = 0x18FA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FA40u;
            // 0x18fa44: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FA58u;
            goto label_18fa58;
        }
    }
    ctx->pc = 0x18FA48u;
    // 0x18fa48: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fa48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fa4c: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fa4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fa50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FA50u;
    {
        const bool branch_taken_0x18fa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA50u;
        // 0x18fa54: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa50) {
            ctx->pc = 0x18FA6Cu;
            goto label_18fa6c;
        }
    }
    ctx->pc = 0x18FA58u;
label_18fa58:
    // 0x18fa58: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fa58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fa5c: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fa5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fa60: 0x0  nop
    ctx->pc = 0x18fa60u;
    // NOP
    // 0x18fa64: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fa64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fa68: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fa68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fa6c:
    // 0x18fa6c: 0xa0ef000c  sb          $t7, 0xC($a3)
    ctx->pc = 0x18fa6cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 15));
    // 0x18fa70: 0x7baf02a0  lq          $t7, 0x2A0($sp)
    ctx->pc = 0x18fa70u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x18fa74: 0xc5e4fce4  lwc1        $f4, -0x31C($t7)
    ctx->pc = 0x18fa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fa78: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x18fa78u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18fa7c: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18fa7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fa80: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FA80u;
    {
        const bool branch_taken_0x18fa80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fa80) {
            ctx->pc = 0x18FA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FA80u;
            // 0x18fa84: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FA98u;
            goto label_18fa98;
        }
    }
    ctx->pc = 0x18FA88u;
    // 0x18fa88: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fa88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fa8c: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fa8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fa90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FA90u;
    {
        const bool branch_taken_0x18fa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA90u;
        // 0x18fa94: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa90) {
            ctx->pc = 0x18FAACu;
            goto label_18faac;
        }
    }
    ctx->pc = 0x18FA98u;
label_18fa98:
    // 0x18fa98: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fa98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fa9c: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fa9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18faa0: 0x0  nop
    ctx->pc = 0x18faa0u;
    // NOP
    // 0x18faa4: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18faa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18faa8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18faa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18faac:
    // 0x18faac: 0xa0ef000d  sb          $t7, 0xD($a3)
    ctx->pc = 0x18faacu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 15));
    // 0x18fab0: 0x7baf0290  lq          $t7, 0x290($sp)
    ctx->pc = 0x18fab0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x18fab4: 0xc5e4fce8  lwc1        $f4, -0x318($t7)
    ctx->pc = 0x18fab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fab8: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x18fab8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18fabc: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18fabcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fac0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FAC0u;
    {
        const bool branch_taken_0x18fac0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fac0) {
            ctx->pc = 0x18FAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FAC0u;
            // 0x18fac4: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FAD8u;
            goto label_18fad8;
        }
    }
    ctx->pc = 0x18FAC8u;
    // 0x18fac8: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fac8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18facc: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18faccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fad0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FAD0u;
    {
        const bool branch_taken_0x18fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAD0u;
        // 0x18fad4: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fad0) {
            ctx->pc = 0x18FAECu;
            goto label_18faec;
        }
    }
    ctx->pc = 0x18FAD8u;
label_18fad8:
    // 0x18fad8: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fad8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fadc: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fadcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fae0: 0x0  nop
    ctx->pc = 0x18fae0u;
    // NOP
    // 0x18fae4: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fae4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fae8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fae8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18faec:
    // 0x18faec: 0xa0ef000e  sb          $t7, 0xE($a3)
    ctx->pc = 0x18faecu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 14), (uint8_t)GPR_U32(ctx, 15));
label_18faf0:
    // 0x18faf0: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x18faf0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x18faf4: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x18faf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18faf8: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x18FAF8u;
    {
        const bool branch_taken_0x18faf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAF8u;
        // 0x18fafc: 0xa123000f  sb          $v1, 0xF($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18faf8) {
            ctx->pc = 0x18FBE4u;
            goto label_18fbe4;
        }
    }
    ctx->pc = 0x18FB00u;
    // 0x18fb00: 0x7baf0280  lq          $t7, 0x280($sp)
    ctx->pc = 0x18fb00u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x18fb04: 0x46001247  neg.s       $f9, $f2
    ctx->pc = 0x18fb04u;
    ctx->f[9] = FPU_NEG_S(ctx->f[2]);
    // 0x18fb08: 0xc5e8fcd0  lwc1        $f8, -0x330($t7)
    ctx->pc = 0x18fb08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18fb0c: 0x7baf0270  lq          $t7, 0x270($sp)
    ctx->pc = 0x18fb0cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x18fb10: 0xc5e7fce0  lwc1        $f7, -0x320($t7)
    ctx->pc = 0x18fb10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18fb14: 0x7baf0260  lq          $t7, 0x260($sp)
    ctx->pc = 0x18fb14u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x18fb18: 0x46070818  adda.s      $f1, $f7
    ctx->pc = 0x18fb18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[7]));
    // 0x18fb1c: 0x460849dc  madd.s      $f7, $f9, $f8
    ctx->pc = 0x18fb1cu;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x18fb20: 0xc5e6fcd4  lwc1        $f6, -0x32C($t7)
    ctx->pc = 0x18fb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18fb24: 0x7baf0250  lq          $t7, 0x250($sp)
    ctx->pc = 0x18fb24u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x18fb28: 0xc5e5fce4  lwc1        $f5, -0x31C($t7)
    ctx->pc = 0x18fb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18fb2c: 0x7baf0240  lq          $t7, 0x240($sp)
    ctx->pc = 0x18fb2cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x18fb30: 0x46050818  adda.s      $f1, $f5
    ctx->pc = 0x18fb30u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[5]));
    // 0x18fb34: 0x46071942  mul.s       $f5, $f3, $f7
    ctx->pc = 0x18fb34u;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x18fb38: 0xc5e4fcd8  lwc1        $f4, -0x328($t7)
    ctx->pc = 0x18fb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fb3c: 0x460029e4  .word       0x460029E4                   # cvt.w.s     $f7, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fb3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x18fb40: 0x7baf0230  lq          $t7, 0x230($sp)
    ctx->pc = 0x18fb40u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x18fb44: 0x4606495c  madd.s      $f5, $f9, $f6
    ctx->pc = 0x18fb44u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6]));
    // 0x18fb48: 0xc5e2fce8  lwc1        $f2, -0x318($t7)
    ctx->pc = 0x18fb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18fb4c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x18fb4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x18fb50: 0x4604489c  madd.s      $f2, $f9, $f4
    ctx->pc = 0x18fb50u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x18fb54: 0x46051902  mul.s       $f4, $f3, $f5
    ctx->pc = 0x18fb54u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x18fb58: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x18fb58u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x18fb5c: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fb5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fb60: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fb60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fb64: 0x440f3800  mfc1        $t7, $f7
    ctx->pc = 0x18fb64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fb68: 0x44182000  mfc1        $t8, $f4
    ctx->pc = 0x18fb68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x18fb6c: 0x44171000  mfc1        $s7, $f2
    ctx->pc = 0x18fb6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x18fb70: 0x29e10100  slti        $at, $t7, 0x100
    ctx->pc = 0x18fb70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fb74: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FB74u;
    {
        const bool branch_taken_0x18fb74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fb74) {
            ctx->pc = 0x18FB84u;
            goto label_18fb84;
        }
    }
    ctx->pc = 0x18FB7Cu;
    // 0x18fb7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FB7Cu;
    {
        const bool branch_taken_0x18fb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB7Cu;
        // 0x18fb80: 0x60782d  daddu       $t7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb7c) {
            ctx->pc = 0x18FB94u;
            goto label_18fb94;
        }
    }
    ctx->pc = 0x18FB84u;
label_18fb84:
    // 0x18fb84: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FB84u;
    {
        const bool branch_taken_0x18fb84 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x18fb84) {
            ctx->pc = 0x18FB94u;
            goto label_18fb94;
        }
    }
    ctx->pc = 0x18FB8Cu;
    // 0x18fb8c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FB8Cu;
    {
        const bool branch_taken_0x18fb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB8Cu;
        // 0x18fb90: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb8c) {
            ctx->pc = 0x18FB94u;
            goto label_18fb94;
        }
    }
    ctx->pc = 0x18FB94u;
label_18fb94:
    // 0x18fb94: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x18fb94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fb98: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FB98u;
    {
        const bool branch_taken_0x18fb98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB98u;
        // 0x18fb9c: 0xa12f000c  sb          $t7, 0xC($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 12), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb98) {
            ctx->pc = 0x18FBA8u;
            goto label_18fba8;
        }
    }
    ctx->pc = 0x18FBA0u;
    // 0x18fba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FBA0u;
    {
        const bool branch_taken_0x18fba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBA0u;
        // 0x18fba4: 0x60c02d  daddu       $t8, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fba0) {
            ctx->pc = 0x18FBB8u;
            goto label_18fbb8;
        }
    }
    ctx->pc = 0x18FBA8u;
label_18fba8:
    // 0x18fba8: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FBA8u;
    {
        const bool branch_taken_0x18fba8 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x18fba8) {
            ctx->pc = 0x18FBB8u;
            goto label_18fbb8;
        }
    }
    ctx->pc = 0x18FBB0u;
    // 0x18fbb0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FBB0u;
    {
        const bool branch_taken_0x18fbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBB0u;
        // 0x18fbb4: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbb0) {
            ctx->pc = 0x18FBB8u;
            goto label_18fbb8;
        }
    }
    ctx->pc = 0x18FBB8u;
label_18fbb8:
    // 0x18fbb8: 0x2ae10100  slti        $at, $s7, 0x100
    ctx->pc = 0x18fbb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fbbc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FBBCu;
    {
        const bool branch_taken_0x18fbbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBBCu;
        // 0x18fbc0: 0xa138000d  sb          $t8, 0xD($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 13), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbbc) {
            ctx->pc = 0x18FBCCu;
            goto label_18fbcc;
        }
    }
    ctx->pc = 0x18FBC4u;
    // 0x18fbc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FBC4u;
    {
        const bool branch_taken_0x18fbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBC4u;
        // 0x18fbc8: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbc4) {
            ctx->pc = 0x18FBDCu;
            goto label_18fbdc;
        }
    }
    ctx->pc = 0x18FBCCu;
label_18fbcc:
    // 0x18fbcc: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FBCCu;
    {
        const bool branch_taken_0x18fbcc = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x18fbcc) {
            ctx->pc = 0x18FBDCu;
            goto label_18fbdc;
        }
    }
    ctx->pc = 0x18FBD4u;
    // 0x18fbd4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FBD4u;
    {
        const bool branch_taken_0x18fbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBD4u;
        // 0x18fbd8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbd4) {
            ctx->pc = 0x18FBDCu;
            goto label_18fbdc;
        }
    }
    ctx->pc = 0x18FBDCu;
label_18fbdc:
    // 0x18fbdc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x18FBDCu;
    {
        const bool branch_taken_0x18fbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBDCu;
        // 0x18fbe0: 0xa137000e  sb          $s7, 0xE($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 14), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbdc) {
            ctx->pc = 0x18FCA4u;
            goto label_18fca4;
        }
    }
    ctx->pc = 0x18FBE4u;
label_18fbe4:
    // 0x18fbe4: 0x7baf0220  lq          $t7, 0x220($sp)
    ctx->pc = 0x18fbe4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x18fbe8: 0xc5e2fce0  lwc1        $f2, -0x320($t7)
    ctx->pc = 0x18fbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18fbec: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18fbecu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x18fbf0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x18fbf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fbf4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FBF4u;
    {
        const bool branch_taken_0x18fbf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fbf4) {
            ctx->pc = 0x18FBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FBF4u;
            // 0x18fbf8: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FC0Cu;
            goto label_18fc0c;
        }
    }
    ctx->pc = 0x18FBFCu;
    // 0x18fbfc: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fbfcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fc00: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fc00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fc04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FC04u;
    {
        const bool branch_taken_0x18fc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC04u;
        // 0x18fc08: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc04) {
            ctx->pc = 0x18FC20u;
            goto label_18fc20;
        }
    }
    ctx->pc = 0x18FC0Cu;
label_18fc0c:
    // 0x18fc0c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fc0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fc10: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fc10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fc14: 0x0  nop
    ctx->pc = 0x18fc14u;
    // NOP
    // 0x18fc18: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fc18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fc1c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fc1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fc20:
    // 0x18fc20: 0xa12f000c  sb          $t7, 0xC($t1)
    ctx->pc = 0x18fc20u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 12), (uint8_t)GPR_U32(ctx, 15));
    // 0x18fc24: 0x7baf0210  lq          $t7, 0x210($sp)
    ctx->pc = 0x18fc24u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x18fc28: 0xc5e2fce4  lwc1        $f2, -0x31C($t7)
    ctx->pc = 0x18fc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18fc2c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18fc2cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x18fc30: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x18fc30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fc34: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FC34u;
    {
        const bool branch_taken_0x18fc34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fc34) {
            ctx->pc = 0x18FC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FC34u;
            // 0x18fc38: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FC4Cu;
            goto label_18fc4c;
        }
    }
    ctx->pc = 0x18FC3Cu;
    // 0x18fc3c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fc3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fc40: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fc40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fc44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FC44u;
    {
        const bool branch_taken_0x18fc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC44u;
        // 0x18fc48: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc44) {
            ctx->pc = 0x18FC60u;
            goto label_18fc60;
        }
    }
    ctx->pc = 0x18FC4Cu;
label_18fc4c:
    // 0x18fc4c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fc4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fc50: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fc50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fc54: 0x0  nop
    ctx->pc = 0x18fc54u;
    // NOP
    // 0x18fc58: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fc58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fc5c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fc5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fc60:
    // 0x18fc60: 0xa12f000d  sb          $t7, 0xD($t1)
    ctx->pc = 0x18fc60u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 13), (uint8_t)GPR_U32(ctx, 15));
    // 0x18fc64: 0x7baf0200  lq          $t7, 0x200($sp)
    ctx->pc = 0x18fc64u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x18fc68: 0xc5e2fce8  lwc1        $f2, -0x318($t7)
    ctx->pc = 0x18fc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18fc6c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18fc6cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x18fc70: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x18fc70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fc74: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FC74u;
    {
        const bool branch_taken_0x18fc74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fc74) {
            ctx->pc = 0x18FC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FC74u;
            // 0x18fc78: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FC8Cu;
            goto label_18fc8c;
        }
    }
    ctx->pc = 0x18FC7Cu;
    // 0x18fc7c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fc7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fc80: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fc80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fc84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FC84u;
    {
        const bool branch_taken_0x18fc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC84u;
        // 0x18fc88: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc84) {
            ctx->pc = 0x18FCA0u;
            goto label_18fca0;
        }
    }
    ctx->pc = 0x18FC8Cu;
label_18fc8c:
    // 0x18fc8c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fc8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fc90: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fc90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fc94: 0x0  nop
    ctx->pc = 0x18fc94u;
    // NOP
    // 0x18fc98: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fc98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fc9c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fc9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fca0:
    // 0x18fca0: 0xa12f000e  sb          $t7, 0xE($t1)
    ctx->pc = 0x18fca0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 14), (uint8_t)GPR_U32(ctx, 15));
label_18fca4:
    // 0x18fca4: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x18fca4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18fca8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x18fca8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18fcac: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18fcacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18fcb0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18fcb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18fcb4: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x18fcb4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x18fcb8: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x18fcb8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18fcbc: 0x4a0003bf  vwaitq
    ctx->pc = 0x18fcbcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18fcc0: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x18fcc0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18fcc4: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x18fcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x18fcc8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x18fcc8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18fccc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x18fcccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18fcd0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x18fcd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18fcd4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18fcd4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18fcd8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18fcd8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18fcdc: 0x482f2800  qmfc2.ni    $t7, $vf5
    ctx->pc = 0x18fcdcu;
    SET_GPR_VEC(ctx, 15, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x18fce0: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x18fce0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18fce4: 0x0  nop
    ctx->pc = 0x18fce4u;
    // NOP
    // 0x18fce8: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x18fce8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fcec: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x18FCECu;
    {
        const bool branch_taken_0x18fcec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FCECu;
        // 0x18fcf0: 0xa0e30027  sb          $v1, 0x27($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 39), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fcec) {
            ctx->pc = 0x18FDD8u;
            goto label_18fdd8;
        }
    }
    ctx->pc = 0x18FCF4u;
    // 0x18fcf4: 0x7baf01f0  lq          $t7, 0x1F0($sp)
    ctx->pc = 0x18fcf4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x18fcf8: 0x46001287  neg.s       $f10, $f2
    ctx->pc = 0x18fcf8u;
    ctx->f[10] = FPU_NEG_S(ctx->f[2]);
    // 0x18fcfc: 0xc5e9fcd0  lwc1        $f9, -0x330($t7)
    ctx->pc = 0x18fcfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x18fd00: 0x7baf01e0  lq          $t7, 0x1E0($sp)
    ctx->pc = 0x18fd00u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x18fd04: 0xc5e8fce0  lwc1        $f8, -0x320($t7)
    ctx->pc = 0x18fd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18fd08: 0x7baf01d0  lq          $t7, 0x1D0($sp)
    ctx->pc = 0x18fd08u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x18fd0c: 0x46080818  adda.s      $f1, $f8
    ctx->pc = 0x18fd0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[8]));
    // 0x18fd10: 0x4609521c  madd.s      $f8, $f10, $f9
    ctx->pc = 0x18fd10u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x18fd14: 0xc5e7fcd4  lwc1        $f7, -0x32C($t7)
    ctx->pc = 0x18fd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18fd18: 0x7baf01c0  lq          $t7, 0x1C0($sp)
    ctx->pc = 0x18fd18u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x18fd1c: 0xc5e6fce4  lwc1        $f6, -0x31C($t7)
    ctx->pc = 0x18fd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18fd20: 0x7baf01b0  lq          $t7, 0x1B0($sp)
    ctx->pc = 0x18fd20u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x18fd24: 0x46060818  adda.s      $f1, $f6
    ctx->pc = 0x18fd24u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[6]));
    // 0x18fd28: 0x46081982  mul.s       $f6, $f3, $f8
    ctx->pc = 0x18fd28u;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[8]);
    // 0x18fd2c: 0xc5e5fcd8  lwc1        $f5, -0x328($t7)
    ctx->pc = 0x18fd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18fd30: 0x46003224  .word       0x46003224                   # cvt.w.s     $f8, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fd30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x18fd34: 0x7baf01a0  lq          $t7, 0x1A0($sp)
    ctx->pc = 0x18fd34u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x18fd38: 0x4607519c  madd.s      $f6, $f10, $f7
    ctx->pc = 0x18fd38u;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[7]));
    // 0x18fd3c: 0xc5e4fce8  lwc1        $f4, -0x318($t7)
    ctx->pc = 0x18fd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fd40: 0x46040818  adda.s      $f1, $f4
    ctx->pc = 0x18fd40u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[4]));
    // 0x18fd44: 0x4605511c  madd.s      $f4, $f10, $f5
    ctx->pc = 0x18fd44u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[5]));
    // 0x18fd48: 0x46061942  mul.s       $f5, $f3, $f6
    ctx->pc = 0x18fd48u;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x18fd4c: 0x46041902  mul.s       $f4, $f3, $f4
    ctx->pc = 0x18fd4cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x18fd50: 0x46002964  .word       0x46002964                   # cvt.w.s     $f5, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fd50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x18fd54: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fd54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fd58: 0x440f4000  mfc1        $t7, $f8
    ctx->pc = 0x18fd58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fd5c: 0x44182800  mfc1        $t8, $f5
    ctx->pc = 0x18fd5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x18fd60: 0x44172000  mfc1        $s7, $f4
    ctx->pc = 0x18fd60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x18fd64: 0x29e10100  slti        $at, $t7, 0x100
    ctx->pc = 0x18fd64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fd68: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FD68u;
    {
        const bool branch_taken_0x18fd68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fd68) {
            ctx->pc = 0x18FD78u;
            goto label_18fd78;
        }
    }
    ctx->pc = 0x18FD70u;
    // 0x18fd70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FD70u;
    {
        const bool branch_taken_0x18fd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD70u;
        // 0x18fd74: 0x60782d  daddu       $t7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd70) {
            ctx->pc = 0x18FD88u;
            goto label_18fd88;
        }
    }
    ctx->pc = 0x18FD78u;
label_18fd78:
    // 0x18fd78: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FD78u;
    {
        const bool branch_taken_0x18fd78 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x18fd78) {
            ctx->pc = 0x18FD88u;
            goto label_18fd88;
        }
    }
    ctx->pc = 0x18FD80u;
    // 0x18fd80: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FD80u;
    {
        const bool branch_taken_0x18fd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD80u;
        // 0x18fd84: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd80) {
            ctx->pc = 0x18FD88u;
            goto label_18fd88;
        }
    }
    ctx->pc = 0x18FD88u;
label_18fd88:
    // 0x18fd88: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x18fd88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fd8c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FD8Cu;
    {
        const bool branch_taken_0x18fd8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD8Cu;
        // 0x18fd90: 0xa0ef0024  sb          $t7, 0x24($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 36), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd8c) {
            ctx->pc = 0x18FD9Cu;
            goto label_18fd9c;
        }
    }
    ctx->pc = 0x18FD94u;
    // 0x18fd94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FD94u;
    {
        const bool branch_taken_0x18fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD94u;
        // 0x18fd98: 0x60c02d  daddu       $t8, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd94) {
            ctx->pc = 0x18FDACu;
            goto label_18fdac;
        }
    }
    ctx->pc = 0x18FD9Cu;
label_18fd9c:
    // 0x18fd9c: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FD9Cu;
    {
        const bool branch_taken_0x18fd9c = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x18fd9c) {
            ctx->pc = 0x18FDACu;
            goto label_18fdac;
        }
    }
    ctx->pc = 0x18FDA4u;
    // 0x18fda4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FDA4u;
    {
        const bool branch_taken_0x18fda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDA4u;
        // 0x18fda8: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fda4) {
            ctx->pc = 0x18FDACu;
            goto label_18fdac;
        }
    }
    ctx->pc = 0x18FDACu;
label_18fdac:
    // 0x18fdac: 0x2ae10100  slti        $at, $s7, 0x100
    ctx->pc = 0x18fdacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18fdb0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FDB0u;
    {
        const bool branch_taken_0x18fdb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDB0u;
        // 0x18fdb4: 0xa0f80025  sb          $t8, 0x25($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 37), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdb0) {
            ctx->pc = 0x18FDC0u;
            goto label_18fdc0;
        }
    }
    ctx->pc = 0x18FDB8u;
    // 0x18fdb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FDB8u;
    {
        const bool branch_taken_0x18fdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDB8u;
        // 0x18fdbc: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdb8) {
            ctx->pc = 0x18FDD0u;
            goto label_18fdd0;
        }
    }
    ctx->pc = 0x18FDC0u;
label_18fdc0:
    // 0x18fdc0: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FDC0u;
    {
        const bool branch_taken_0x18fdc0 = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x18fdc0) {
            ctx->pc = 0x18FDD0u;
            goto label_18fdd0;
        }
    }
    ctx->pc = 0x18FDC8u;
    // 0x18fdc8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FDC8u;
    {
        const bool branch_taken_0x18fdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDC8u;
        // 0x18fdcc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdc8) {
            ctx->pc = 0x18FDD0u;
            goto label_18fdd0;
        }
    }
    ctx->pc = 0x18FDD0u;
label_18fdd0:
    // 0x18fdd0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x18FDD0u;
    {
        const bool branch_taken_0x18fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDD0u;
        // 0x18fdd4: 0xa0f70026  sb          $s7, 0x26($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 38), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdd0) {
            ctx->pc = 0x18FE98u;
            goto label_18fe98;
        }
    }
    ctx->pc = 0x18FDD8u;
label_18fdd8:
    // 0x18fdd8: 0x7baf0190  lq          $t7, 0x190($sp)
    ctx->pc = 0x18fdd8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x18fddc: 0xc5e4fce0  lwc1        $f4, -0x320($t7)
    ctx->pc = 0x18fddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fde0: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x18fde0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18fde4: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18fde4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fde8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FDE8u;
    {
        const bool branch_taken_0x18fde8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fde8) {
            ctx->pc = 0x18FDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FDE8u;
            // 0x18fdec: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FE00u;
            goto label_18fe00;
        }
    }
    ctx->pc = 0x18FDF0u;
    // 0x18fdf0: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fdf0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fdf4: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fdf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fdf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FDF8u;
    {
        const bool branch_taken_0x18fdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDF8u;
        // 0x18fdfc: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdf8) {
            ctx->pc = 0x18FE14u;
            goto label_18fe14;
        }
    }
    ctx->pc = 0x18FE00u;
label_18fe00:
    // 0x18fe00: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fe00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fe04: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fe04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fe08: 0x0  nop
    ctx->pc = 0x18fe08u;
    // NOP
    // 0x18fe0c: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fe0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fe10: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fe10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fe14:
    // 0x18fe14: 0xa0ef0024  sb          $t7, 0x24($a3)
    ctx->pc = 0x18fe14u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 36), (uint8_t)GPR_U32(ctx, 15));
    // 0x18fe18: 0x7baf0180  lq          $t7, 0x180($sp)
    ctx->pc = 0x18fe18u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x18fe1c: 0xc5e4fce4  lwc1        $f4, -0x31C($t7)
    ctx->pc = 0x18fe1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fe20: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x18fe20u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18fe24: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18fe24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fe28: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FE28u;
    {
        const bool branch_taken_0x18fe28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fe28) {
            ctx->pc = 0x18FE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FE28u;
            // 0x18fe2c: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FE40u;
            goto label_18fe40;
        }
    }
    ctx->pc = 0x18FE30u;
    // 0x18fe30: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fe30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fe34: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fe34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fe38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FE38u;
    {
        const bool branch_taken_0x18fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE38u;
        // 0x18fe3c: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe38) {
            ctx->pc = 0x18FE54u;
            goto label_18fe54;
        }
    }
    ctx->pc = 0x18FE40u;
label_18fe40:
    // 0x18fe40: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fe40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fe44: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fe44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fe48: 0x0  nop
    ctx->pc = 0x18fe48u;
    // NOP
    // 0x18fe4c: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fe4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fe50: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fe50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fe54:
    // 0x18fe54: 0xa0ef0025  sb          $t7, 0x25($a3)
    ctx->pc = 0x18fe54u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 37), (uint8_t)GPR_U32(ctx, 15));
    // 0x18fe58: 0x7baf0170  lq          $t7, 0x170($sp)
    ctx->pc = 0x18fe58u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x18fe5c: 0xc5e4fce8  lwc1        $f4, -0x318($t7)
    ctx->pc = 0x18fe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fe60: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x18fe60u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18fe64: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x18fe64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fe68: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FE68u;
    {
        const bool branch_taken_0x18fe68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18fe68) {
            ctx->pc = 0x18FE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FE68u;
            // 0x18fe6c: 0x46002101  sub.s       $f4, $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FE80u;
            goto label_18fe80;
        }
    }
    ctx->pc = 0x18FE70u;
    // 0x18fe70: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fe70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fe74: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fe74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fe78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FE78u;
    {
        const bool branch_taken_0x18fe78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE78u;
        // 0x18fe7c: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe78) {
            ctx->pc = 0x18FE94u;
            goto label_18fe94;
        }
    }
    ctx->pc = 0x18FE80u;
label_18fe80:
    // 0x18fe80: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fe80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18fe84: 0x440f2000  mfc1        $t7, $f4
    ctx->pc = 0x18fe84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fe88: 0x0  nop
    ctx->pc = 0x18fe88u;
    // NOP
    // 0x18fe8c: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18fe8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18fe90: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18fe90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18fe94:
    // 0x18fe94: 0xa0ef0026  sb          $t7, 0x26($a3)
    ctx->pc = 0x18fe94u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 38), (uint8_t)GPR_U32(ctx, 15));
label_18fe98:
    // 0x18fe98: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x18fe98u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x18fe9c: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x18fe9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fea0: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x18FEA0u;
    {
        const bool branch_taken_0x18fea0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEA0u;
        // 0x18fea4: 0xa1230027  sb          $v1, 0x27($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 39), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fea0) {
            ctx->pc = 0x18FF8Cu;
            goto label_18ff8c;
        }
    }
    ctx->pc = 0x18FEA8u;
    // 0x18fea8: 0x7baf0160  lq          $t7, 0x160($sp)
    ctx->pc = 0x18fea8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x18feac: 0x46001247  neg.s       $f9, $f2
    ctx->pc = 0x18feacu;
    ctx->f[9] = FPU_NEG_S(ctx->f[2]);
    // 0x18feb0: 0xc5e8fcd0  lwc1        $f8, -0x330($t7)
    ctx->pc = 0x18feb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x18feb4: 0x7baf0150  lq          $t7, 0x150($sp)
    ctx->pc = 0x18feb4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x18feb8: 0xc5e7fce0  lwc1        $f7, -0x320($t7)
    ctx->pc = 0x18feb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x18febc: 0x7baf0140  lq          $t7, 0x140($sp)
    ctx->pc = 0x18febcu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x18fec0: 0x46070818  adda.s      $f1, $f7
    ctx->pc = 0x18fec0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[7]));
    // 0x18fec4: 0x460849dc  madd.s      $f7, $f9, $f8
    ctx->pc = 0x18fec4u;
    ctx->f[7] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[8]));
    // 0x18fec8: 0xc5e6fcd4  lwc1        $f6, -0x32C($t7)
    ctx->pc = 0x18fec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18fecc: 0x7baf0130  lq          $t7, 0x130($sp)
    ctx->pc = 0x18feccu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x18fed0: 0xc5e5fce4  lwc1        $f5, -0x31C($t7)
    ctx->pc = 0x18fed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18fed4: 0x7baf0120  lq          $t7, 0x120($sp)
    ctx->pc = 0x18fed4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x18fed8: 0x46050818  adda.s      $f1, $f5
    ctx->pc = 0x18fed8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[5]));
    // 0x18fedc: 0x46071942  mul.s       $f5, $f3, $f7
    ctx->pc = 0x18fedcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x18fee0: 0xc5e4fcd8  lwc1        $f4, -0x328($t7)
    ctx->pc = 0x18fee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18fee4: 0x460029e4  .word       0x460029E4                   # cvt.w.s     $f7, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fee4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x18fee8: 0x7baf0110  lq          $t7, 0x110($sp)
    ctx->pc = 0x18fee8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x18feec: 0x4606495c  madd.s      $f5, $f9, $f6
    ctx->pc = 0x18feecu;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[6]));
    // 0x18fef0: 0xc5e2fce8  lwc1        $f2, -0x318($t7)
    ctx->pc = 0x18fef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18fef4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x18fef4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x18fef8: 0x4604489c  madd.s      $f2, $f9, $f4
    ctx->pc = 0x18fef8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[4]));
    // 0x18fefc: 0x46051902  mul.s       $f4, $f3, $f5
    ctx->pc = 0x18fefcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x18ff00: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x18ff00u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x18ff04: 0x46002124  .word       0x46002124                   # cvt.w.s     $f4, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18ff04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18ff08: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18ff08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18ff0c: 0x440f3800  mfc1        $t7, $f7
    ctx->pc = 0x18ff0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18ff10: 0x44182000  mfc1        $t8, $f4
    ctx->pc = 0x18ff10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
    // 0x18ff14: 0x44171000  mfc1        $s7, $f2
    ctx->pc = 0x18ff14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x18ff18: 0x29e10100  slti        $at, $t7, 0x100
    ctx->pc = 0x18ff18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18ff1c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF1Cu;
    {
        const bool branch_taken_0x18ff1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ff1c) {
            ctx->pc = 0x18FF2Cu;
            goto label_18ff2c;
        }
    }
    ctx->pc = 0x18FF24u;
    // 0x18ff24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FF24u;
    {
        const bool branch_taken_0x18ff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF24u;
        // 0x18ff28: 0x60782d  daddu       $t7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff24) {
            ctx->pc = 0x18FF3Cu;
            goto label_18ff3c;
        }
    }
    ctx->pc = 0x18FF2Cu;
label_18ff2c:
    // 0x18ff2c: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF2Cu;
    {
        const bool branch_taken_0x18ff2c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x18ff2c) {
            ctx->pc = 0x18FF3Cu;
            goto label_18ff3c;
        }
    }
    ctx->pc = 0x18FF34u;
    // 0x18ff34: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FF34u;
    {
        const bool branch_taken_0x18ff34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF34u;
        // 0x18ff38: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff34) {
            ctx->pc = 0x18FF3Cu;
            goto label_18ff3c;
        }
    }
    ctx->pc = 0x18FF3Cu;
label_18ff3c:
    // 0x18ff3c: 0x2b010100  slti        $at, $t8, 0x100
    ctx->pc = 0x18ff3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18ff40: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF40u;
    {
        const bool branch_taken_0x18ff40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF40u;
        // 0x18ff44: 0xa12f0024  sb          $t7, 0x24($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 36), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff40) {
            ctx->pc = 0x18FF50u;
            goto label_18ff50;
        }
    }
    ctx->pc = 0x18FF48u;
    // 0x18ff48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FF48u;
    {
        const bool branch_taken_0x18ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF48u;
        // 0x18ff4c: 0x60c02d  daddu       $t8, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff48) {
            ctx->pc = 0x18FF60u;
            goto label_18ff60;
        }
    }
    ctx->pc = 0x18FF50u;
label_18ff50:
    // 0x18ff50: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF50u;
    {
        const bool branch_taken_0x18ff50 = (GPR_S64(ctx, 24) >= 0);
        if (branch_taken_0x18ff50) {
            ctx->pc = 0x18FF60u;
            goto label_18ff60;
        }
    }
    ctx->pc = 0x18FF58u;
    // 0x18ff58: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FF58u;
    {
        const bool branch_taken_0x18ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF58u;
        // 0x18ff5c: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff58) {
            ctx->pc = 0x18FF60u;
            goto label_18ff60;
        }
    }
    ctx->pc = 0x18FF60u;
label_18ff60:
    // 0x18ff60: 0x2ae10100  slti        $at, $s7, 0x100
    ctx->pc = 0x18ff60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18ff64: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF64u;
    {
        const bool branch_taken_0x18ff64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF64u;
        // 0x18ff68: 0xa1380025  sb          $t8, 0x25($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 37), (uint8_t)GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff64) {
            ctx->pc = 0x18FF74u;
            goto label_18ff74;
        }
    }
    ctx->pc = 0x18FF6Cu;
    // 0x18ff6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18FF6Cu;
    {
        const bool branch_taken_0x18ff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF6Cu;
        // 0x18ff70: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff6c) {
            ctx->pc = 0x18FF84u;
            goto label_18ff84;
        }
    }
    ctx->pc = 0x18FF74u;
label_18ff74:
    // 0x18ff74: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF74u;
    {
        const bool branch_taken_0x18ff74 = (GPR_S64(ctx, 23) >= 0);
        if (branch_taken_0x18ff74) {
            ctx->pc = 0x18FF84u;
            goto label_18ff84;
        }
    }
    ctx->pc = 0x18FF7Cu;
    // 0x18ff7c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x18FF7Cu;
    {
        const bool branch_taken_0x18ff7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF7Cu;
        // 0x18ff80: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff7c) {
            ctx->pc = 0x18FF84u;
            goto label_18ff84;
        }
    }
    ctx->pc = 0x18FF84u;
label_18ff84:
    // 0x18ff84: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x18FF84u;
    {
        const bool branch_taken_0x18ff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF84u;
        // 0x18ff88: 0xa1370026  sb          $s7, 0x26($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 38), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff84) {
            ctx->pc = 0x19004Cu;
            goto label_19004c;
        }
    }
    ctx->pc = 0x18FF8Cu;
label_18ff8c:
    // 0x18ff8c: 0x7baf0100  lq          $t7, 0x100($sp)
    ctx->pc = 0x18ff8cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x18ff90: 0xc5e2fce0  lwc1        $f2, -0x320($t7)
    ctx->pc = 0x18ff90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18ff94: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18ff94u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x18ff98: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x18ff98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ff9c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FF9Cu;
    {
        const bool branch_taken_0x18ff9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18ff9c) {
            ctx->pc = 0x18FFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FF9Cu;
            // 0x18ffa0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FFB4u;
            goto label_18ffb4;
        }
    }
    ctx->pc = 0x18FFA4u;
    // 0x18ffa4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18ffa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18ffa8: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18ffa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18ffac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FFACu;
    {
        const bool branch_taken_0x18ffac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFACu;
        // 0x18ffb0: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ffac) {
            ctx->pc = 0x18FFC8u;
            goto label_18ffc8;
        }
    }
    ctx->pc = 0x18FFB4u;
label_18ffb4:
    // 0x18ffb4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18ffb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18ffb8: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18ffb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18ffbc: 0x0  nop
    ctx->pc = 0x18ffbcu;
    // NOP
    // 0x18ffc0: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x18ffc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x18ffc4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x18ffc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_18ffc8:
    // 0x18ffc8: 0xa12f0024  sb          $t7, 0x24($t1)
    ctx->pc = 0x18ffc8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 36), (uint8_t)GPR_U32(ctx, 15));
    // 0x18ffcc: 0x7baf00f0  lq          $t7, 0xF0($sp)
    ctx->pc = 0x18ffccu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x18ffd0: 0xc5e2fce4  lwc1        $f2, -0x31C($t7)
    ctx->pc = 0x18ffd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18ffd4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18ffd4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x18ffd8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x18ffd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ffdc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x18FFDCu;
    {
        const bool branch_taken_0x18ffdc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18ffdc) {
            ctx->pc = 0x18FFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FFDCu;
            // 0x18ffe0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FFF4u;
            goto label_18fff4;
        }
    }
    ctx->pc = 0x18FFE4u;
    // 0x18ffe4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18ffe4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18ffe8: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18ffe8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18ffec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18FFECu;
    {
        const bool branch_taken_0x18ffec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFECu;
        // 0x18fff0: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ffec) {
            ctx->pc = 0x190008u;
            goto label_190008;
        }
    }
    ctx->pc = 0x18FFF4u;
label_18fff4:
    // 0x18fff4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18fff4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18fff8: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x18fff8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18fffc: 0x0  nop
    ctx->pc = 0x18fffcu;
    // NOP
    // 0x190000: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x190000u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x190004: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x190004u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_190008:
    // 0x190008: 0xa12f0025  sb          $t7, 0x25($t1)
    ctx->pc = 0x190008u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 37), (uint8_t)GPR_U32(ctx, 15));
    // 0x19000c: 0x7baf00e0  lq          $t7, 0xE0($sp)
    ctx->pc = 0x19000cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x190010: 0xc5e2fce8  lwc1        $f2, -0x318($t7)
    ctx->pc = 0x190010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294966504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x190014: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x190014u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x190018: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x190018u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19001c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x19001Cu;
    {
        const bool branch_taken_0x19001c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19001c) {
            ctx->pc = 0x190020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19001Cu;
            // 0x190020: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x190034u;
            goto label_190034;
        }
    }
    ctx->pc = 0x190024u;
    // 0x190024: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190024u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x190028: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x190028u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x19002c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19002Cu;
    {
        const bool branch_taken_0x19002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19002Cu;
        // 0x190030: 0x31ef00ff  andi        $t7, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19002c) {
            ctx->pc = 0x190048u;
            goto label_190048;
        }
    }
    ctx->pc = 0x190034u;
label_190034:
    // 0x190034: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x190034u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x190038: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x190038u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x19003c: 0x0  nop
    ctx->pc = 0x19003cu;
    // NOP
    // 0x190040: 0x1f37825  or          $t7, $t7, $s3
    ctx->pc = 0x190040u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 19));
    // 0x190044: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x190044u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_190048:
    // 0x190048: 0xa12f0026  sb          $t7, 0x26($t1)
    ctx->pc = 0x190048u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 38), (uint8_t)GPR_U32(ctx, 15));
label_19004c:
    // 0x19004c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x19004cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x190050: 0x24e70030  addiu       $a3, $a3, 0x30
    ctx->pc = 0x190050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x190054: 0x2d0f0006  sltiu       $t7, $t0, 0x6
    ctx->pc = 0x190054u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x190058: 0x15e0fd0c  bnez        $t7, . + 4 + (-0x2F4 << 2)
    ctx->pc = 0x190058u;
    {
        const bool branch_taken_0x190058 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190058u;
        // 0x19005c: 0x25290030  addiu       $t1, $t1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190058) {
            ctx->pc = 0x18F48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f48c;
        }
    }
    ctx->pc = 0x190060u;
label_190060:
    // 0x190060: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x190060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x190064: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x190064u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x190068: 0x2a3182b  sltu        $v1, $s5, $v1
    ctx->pc = 0x190068u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x19006c: 0x1460fb88  bnez        $v1, . + 4 + (-0x478 << 2)
    ctx->pc = 0x19006Cu;
    {
        const bool branch_taken_0x19006c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19006Cu;
        // 0x190070: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19006c) {
            ctx->pc = 0x18EE90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ee90;
        }
    }
    ctx->pc = 0x190074u;
label_190074:
    // 0x190074: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x190074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x190078: 0x2ec30002  sltiu       $v1, $s6, 0x2
    ctx->pc = 0x190078u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19007c: 0x1460fb74  bnez        $v1, . + 4 + (-0x48C << 2)
    ctx->pc = 0x19007Cu;
    {
        const bool branch_taken_0x19007c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19007Cu;
        // 0x190080: 0x26522160  addiu       $s2, $s2, 0x2160 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19007c) {
            ctx->pc = 0x18EE50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ee50;
        }
    }
    ctx->pc = 0x190084u;
label_190084:
    // 0x190084: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x190084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x190088: 0xc7bf002c  lwc1        $f31, 0x2C($sp)
    ctx->pc = 0x190088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x19008c: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x19008cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x190090: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x190090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x190094: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x190094u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x190098: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x190098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x19009c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x19009cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1900a0: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1900a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1900a4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1900a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1900a8: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1900a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1900ac: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1900acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1900b0: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1900b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1900b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1900b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1900b8: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1900b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1900bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1900bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1900c0: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1900c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1900c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1900c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1900c8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1900c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1900cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1900ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1900d0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1900d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1900d4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1900d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1900d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1900d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1900dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1900DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1900E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1900DCu;
        // 0x1900e0: 0x27bd04a0  addiu       $sp, $sp, 0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1900DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1900E4u;
    // 0x1900e4: 0x0  nop
    ctx->pc = 0x1900e4u;
    // NOP
    // 0x1900e8: 0x0  nop
    ctx->pc = 0x1900e8u;
    // NOP
    // 0x1900ec: 0x0  nop
    ctx->pc = 0x1900ecu;
    // NOP
    ctx->pc = 0x1900f0u;
}
