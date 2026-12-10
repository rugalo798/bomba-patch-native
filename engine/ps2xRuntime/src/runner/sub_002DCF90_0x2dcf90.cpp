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

// Function: sub_002DCF90
// Address: 0x2dcf90 - 0x2dd270
void sub_002DCF90_0x2dcf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DCF90_0x2dcf90");
#endif

    switch (ctx->pc) {
        case 0x2dcfd0u: goto label_2dcfd0;
        case 0x2dcffcu: goto label_2dcffc;
        case 0x2dd028u: goto label_2dd028;
        case 0x2dd044u: goto label_2dd044;
        case 0x2dd04cu: goto label_2dd04c;
        case 0x2dd078u: goto label_2dd078;
        case 0x2dd098u: goto label_2dd098;
        case 0x2dd0d0u: goto label_2dd0d0;
        case 0x2dd0d8u: goto label_2dd0d8;
        case 0x2dd0e0u: goto label_2dd0e0;
        case 0x2dd0e8u: goto label_2dd0e8;
        case 0x2dd13cu: goto label_2dd13c;
        case 0x2dd14cu: goto label_2dd14c;
        case 0x2dd164u: goto label_2dd164;
        case 0x2dd16cu: goto label_2dd16c;
        case 0x2dd184u: goto label_2dd184;
        case 0x2dd1acu: goto label_2dd1ac;
        case 0x2dd1c8u: goto label_2dd1c8;
        case 0x2dd1e4u: goto label_2dd1e4;
        case 0x2dd20cu: goto label_2dd20c;
        case 0x2dd228u: goto label_2dd228;
        case 0x2dd244u: goto label_2dd244;
        default: break;
    }

    ctx->pc = 0x2dcf90u;

    // 0x2dcf90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2dcf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2dcf94: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2dcf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2dcf98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2dcf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2dcf9c: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x2dcf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2dcfa0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dcfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2dcfa4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2dcfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2dcfa8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2dcfa8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcfac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2dcfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2dcfb0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2dcfb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcfb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dcfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2dcfb8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2dcfb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dcfbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2dcfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2dcfc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dcfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dcfc4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2dcfc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2dcfc8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DCFC8u;
    {
        const bool branch_taken_0x2dcfc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCFC8u;
        // 0x2dcfcc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcfc8) {
            ctx->pc = 0x2DCFECu;
            goto label_2dcfec;
        }
    }
    ctx->pc = 0x2DCFD0u;
label_2dcfd0:
    // 0x2dcfd0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2dcfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dcfd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dcfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2dcfd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dcfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2dcfdc: 0x0  nop
    ctx->pc = 0x2dcfdcu;
    // NOP
    // 0x2dcfe0: 0x0  nop
    ctx->pc = 0x2dcfe0u;
    // NOP
    // 0x2dcfe4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DCFE4u;
    {
        const bool branch_taken_0x2dcfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcfe4) {
            ctx->pc = 0x2DCFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcfd0;
        }
    }
    ctx->pc = 0x2DCFECu;
label_2dcfec:
    // 0x2dcfec: 0x82a20490  lb          $v0, 0x490($s5)
    ctx->pc = 0x2dcfecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1168)));
    // 0x2dcff0: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x2DCFF0u;
    {
        const bool branch_taken_0x2dcff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcff0) {
            ctx->pc = 0x2DCFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCFF0u;
            // 0x2dcff4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD14Cu;
            goto label_2dd14c;
        }
    }
    ctx->pc = 0x2DCFF8u;
    // 0x2dcff8: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2dcff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
label_2dcffc:
    // 0x2dcffc: 0x27b0008c  addiu       $s0, $sp, 0x8C
    ctx->pc = 0x2dcffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2dd000: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x2dd000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd004: 0xc6a00498  lwc1        $f0, 0x498($s5)
    ctx->pc = 0x2dd004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dd008: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd00c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2dd010: 0x82a20491  lb          $v0, 0x491($s5)
    ctx->pc = 0x2dd010u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1169)));
    // 0x2dd014: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2DD014u;
    {
        const bool branch_taken_0x2dd014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd014) {
            ctx->pc = 0x2DD184u;
            goto label_2dd184;
        }
    }
    ctx->pc = 0x2DD01Cu;
    // 0x2dd01c: 0x82a20490  lb          $v0, 0x490($s5)
    ctx->pc = 0x2dd01cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1168)));
    // 0x2dd020: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x2DD020u;
    {
        const bool branch_taken_0x2dd020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd020) {
            ctx->pc = 0x2DD024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD020u;
            // 0x2dd024: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD16Cu;
            goto label_2dd16c;
        }
    }
    ctx->pc = 0x2DD028u;
label_2dd028:
    // 0x2dd028: 0x26a40048  addiu       $a0, $s5, 0x48
    ctx->pc = 0x2dd028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x2dd02c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2dd02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2dd030: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2dd030u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2dd034: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x2dd034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2dd038: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2dd038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd03c: 0xc0b6f34  jal         func_2DBCD0
    ctx->pc = 0x2DD03Cu;
    SET_GPR_U32(ctx, 31, 0x2DD044u);
    ctx->pc = 0x2DD040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD03Cu;
    // 0x2dd040: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBCD0u, 0x2DD03Cu, 0x2DD044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD044u;
label_2dd044:
    // 0x2dd044: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2DD044u;
    {
        const bool branch_taken_0x2dd044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD044u;
        // 0x2dd048: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd044) {
            ctx->pc = 0x2DD188u;
            goto label_2dd188;
        }
    }
    ctx->pc = 0x2DD04Cu;
label_2dd04c:
    // 0x2dd04c: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2DD04Cu;
    {
        const bool branch_taken_0x2dd04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd04c) {
            ctx->pc = 0x2DD1ACu;
            goto label_2dd1ac;
        }
    }
    ctx->pc = 0x2DD054u;
    // 0x2dd054: 0x82a20491  lb          $v0, 0x491($s5)
    ctx->pc = 0x2dd054u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1169)));
    // 0x2dd058: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2DD058u;
    {
        const bool branch_taken_0x2dd058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd058) {
            ctx->pc = 0x2DD1ACu;
            goto label_2dd1ac;
        }
    }
    ctx->pc = 0x2DD060u;
    // 0x2dd060: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd064: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2dd064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2dd068: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd06c: 0x0  nop
    ctx->pc = 0x2dd06cu;
    // NOP
    // 0x2dd070: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2dd070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dd074: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_2dd078:
    // 0x2dd078: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd07c: 0x3c0241d0  lui         $v0, 0x41D0
    ctx->pc = 0x2dd07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16848 << 16));
    // 0x2dd080: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd080u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd084: 0x0  nop
    ctx->pc = 0x2dd084u;
    // NOP
    // 0x2dd088: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd088u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd08c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd08cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2dd090: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2DD090u;
    {
        const bool branch_taken_0x2dd090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD090u;
        // 0x2dd094: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd090) {
            ctx->pc = 0x2DD0F8u;
            goto label_2dd0f8;
        }
    }
    ctx->pc = 0x2DD098u;
label_2dd098:
    // 0x2dd098: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2DD098u;
    {
        const bool branch_taken_0x2dd098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd098) {
            ctx->pc = 0x2DD0F8u;
            goto label_2dd0f8;
        }
    }
    ctx->pc = 0x2DD0A0u;
    // 0x2dd0a0: 0x82a20490  lb          $v0, 0x490($s5)
    ctx->pc = 0x2dd0a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1168)));
    // 0x2dd0a4: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2DD0A4u;
    {
        const bool branch_taken_0x2dd0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd0a4) {
            ctx->pc = 0x2DD1C8u;
            goto label_2dd1c8;
        }
    }
    ctx->pc = 0x2DD0ACu;
    // 0x2dd0ac: 0x82a20491  lb          $v0, 0x491($s5)
    ctx->pc = 0x2dd0acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1169)));
    // 0x2dd0b0: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2DD0B0u;
    {
        const bool branch_taken_0x2dd0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd0b0) {
            ctx->pc = 0x2DD1C8u;
            goto label_2dd1c8;
        }
    }
    ctx->pc = 0x2DD0B8u;
    // 0x2dd0b8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd0bc: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x2dd0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x2dd0c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd0c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd0c4: 0x0  nop
    ctx->pc = 0x2dd0c4u;
    // NOP
    // 0x2dd0c8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd0c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd0cc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd0ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_2dd0d0:
    // 0x2dd0d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dd0d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd0d4: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2dd0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2dd0d8:
    // 0x2dd0d8: 0xc0b6e88  jal         func_2DBA20
    ctx->pc = 0x2DD0D8u;
    SET_GPR_U32(ctx, 31, 0x2DD0E0u);
    ctx->pc = 0x2DD0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD0D8u;
    // 0x2dd0dc: 0x26240168  addiu       $a0, $s1, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA20u, 0x2DD0D8u, 0x2DD0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD0E0u;
label_2dd0e0:
    // 0x2dd0e0: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x2DD0E0u;
    {
        const bool branch_taken_0x2dd0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd0e0) {
            ctx->pc = 0x2DD0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD0E0u;
            // 0x2dd0e4: 0x3c024080  lui         $v0, 0x4080 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD1E4u;
            goto label_2dd1e4;
        }
    }
    ctx->pc = 0x2DD0E8u;
label_2dd0e8:
    // 0x2dd0e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2dd0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2dd0ec: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x2dd0ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dd0f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DD0F0u;
    {
        const bool branch_taken_0x2dd0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD0F0u;
        // 0x2dd0f4: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd0f0) {
            ctx->pc = 0x2DD0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd0d8;
        }
    }
    ctx->pc = 0x2DD0F8u;
label_2dd0f8:
    // 0x2dd0f8: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2dd0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2dd0fc: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x2dd0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd100: 0xc6a004a0  lwc1        $f0, 0x4A0($s5)
    ctx->pc = 0x2dd100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dd104: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd104u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd108: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2dd10c: 0x92a20493  lbu         $v0, 0x493($s5)
    ctx->pc = 0x2dd10cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1171)));
    // 0x2dd110: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2DD110u;
    {
        const bool branch_taken_0x2dd110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dd110) {
            ctx->pc = 0x2DD228u;
            goto label_2dd228;
        }
    }
    ctx->pc = 0x2DD118u;
    // 0x2dd118: 0x82a20492  lb          $v0, 0x492($s5)
    ctx->pc = 0x2dd118u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1170)));
    // 0x2dd11c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DD11Cu;
    {
        const bool branch_taken_0x2dd11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd11c) {
            ctx->pc = 0x2DD13Cu;
            goto label_2dd13c;
        }
    }
    ctx->pc = 0x2DD124u;
    // 0x2dd124: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd128: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x2dd128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x2dd12c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd12cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd130: 0x0  nop
    ctx->pc = 0x2dd130u;
    // NOP
    // 0x2dd134: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd134u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd138: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_2dd13c:
    // 0x2dd13c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dd140: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2dd140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd144: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2DD144u;
    {
        const bool branch_taken_0x2dd144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD144u;
        // 0x2dd148: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd144) {
            ctx->pc = 0x2DD244u;
            goto label_2dd244;
        }
    }
    ctx->pc = 0x2DD14Cu;
label_2dd14c:
    // 0x2dd14c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2dd14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dd150: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2dd150u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2dd154: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x2dd154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2dd158: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2dd158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd15c: 0xc0b6f34  jal         func_2DBCD0
    ctx->pc = 0x2DD15Cu;
    SET_GPR_U32(ctx, 31, 0x2DD164u);
    ctx->pc = 0x2DD160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD15Cu;
    // 0x2dd160: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBCD0u, 0x2DD15Cu, 0x2DD164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD164u;
label_2dd164:
    // 0x2dd164: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x2DD164u;
    {
        const bool branch_taken_0x2dd164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD164u;
        // 0x2dd168: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd164) {
            ctx->pc = 0x2DCFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcffc;
        }
    }
    ctx->pc = 0x2DD16Cu;
label_2dd16c:
    // 0x2dd16c: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2dd16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2dd170: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd174: 0x0  nop
    ctx->pc = 0x2dd174u;
    // NOP
    // 0x2dd178: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd17c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2DD17Cu;
    {
        const bool branch_taken_0x2dd17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD17Cu;
        // 0x2dd180: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd17c) {
            ctx->pc = 0x2DD028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd028;
        }
    }
    ctx->pc = 0x2DD184u;
label_2dd184:
    // 0x2dd184: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2dd184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
label_2dd188:
    // 0x2dd188: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x2dd188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd18c: 0xc6a0049c  lwc1        $f0, 0x49C($s5)
    ctx->pc = 0x2dd18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dd190: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd190u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd194: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2dd194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2dd198: 0x92a20493  lbu         $v0, 0x493($s5)
    ctx->pc = 0x2dd198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1171)));
    // 0x2dd19c: 0x5040ffbe  beql        $v0, $zero, . + 4 + (-0x42 << 2)
    ctx->pc = 0x2DD19Cu;
    {
        const bool branch_taken_0x2dd19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dd19c) {
            ctx->pc = 0x2DD1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DD19Cu;
            // 0x2dd1a0: 0x82a20492  lb          $v0, 0x492($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1170)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd098;
        }
    }
    ctx->pc = 0x2DD1A4u;
    // 0x2dd1a4: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x2DD1A4u;
    {
        const bool branch_taken_0x2dd1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1A4u;
        // 0x2dd1a8: 0x82a20490  lb          $v0, 0x490($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1a4) {
            ctx->pc = 0x2DD04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd04c;
        }
    }
    ctx->pc = 0x2DD1ACu;
label_2dd1ac:
    // 0x2dd1ac: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd1b0: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x2dd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x2dd1b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd1b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd1b8: 0x0  nop
    ctx->pc = 0x2dd1b8u;
    // NOP
    // 0x2dd1bc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd1bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd1c0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x2DD1C0u;
    {
        const bool branch_taken_0x2dd1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1C0u;
        // 0x2dd1c4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1c0) {
            ctx->pc = 0x2DD078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd078;
        }
    }
    ctx->pc = 0x2DD1C8u;
label_2dd1c8:
    // 0x2dd1c8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd1cc: 0x3c024188  lui         $v0, 0x4188
    ctx->pc = 0x2dd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16776 << 16));
    // 0x2dd1d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd1d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd1d4: 0x0  nop
    ctx->pc = 0x2dd1d4u;
    // NOP
    // 0x2dd1d8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dd1d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dd1dc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2DD1DCu;
    {
        const bool branch_taken_0x2dd1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD1DCu;
        // 0x2dd1e0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd1dc) {
            ctx->pc = 0x2DD0D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd0d0;
        }
    }
    ctx->pc = 0x2DD1E4u;
label_2dd1e4:
    // 0x2dd1e4: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x2dd1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x2dd1e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd1ec: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x2dd1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x2dd1f0: 0x26240168  addiu       $a0, $s1, 0x168
    ctx->pc = 0x2dd1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 360));
    // 0x2dd1f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dd1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dd1f8: 0x4600a301  sub.s       $f12, $f20, $f0
    ctx->pc = 0x2dd1f8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x2dd1fc: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x2dd1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2dd200: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2dd200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd204: 0xc0b6f34  jal         func_2DBCD0
    ctx->pc = 0x2DD204u;
    SET_GPR_U32(ctx, 31, 0x2DD20Cu);
    ctx->pc = 0x2DD208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD204u;
    // 0x2dd208: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBCD0u, 0x2DD204u, 0x2DD20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD20Cu;
label_2dd20c:
    // 0x2dd20c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x2dd20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd210: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x2dd210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x2dd214: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd218: 0x0  nop
    ctx->pc = 0x2dd218u;
    // NOP
    // 0x2dd21c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2dd21cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2dd220: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x2DD220u;
    {
        const bool branch_taken_0x2dd220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD220u;
        // 0x2dd224: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd220) {
            ctx->pc = 0x2DD0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd0e8;
        }
    }
    ctx->pc = 0x2DD228u;
label_2dd228:
    // 0x2dd228: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2dd228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2dd22c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2dd22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dd230: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dd230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dd234: 0x0  nop
    ctx->pc = 0x2dd234u;
    // NOP
    // 0x2dd238: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2dd238u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dd23c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x2DD23Cu;
    {
        const bool branch_taken_0x2dd23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD23Cu;
        // 0x2dd240: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd23c) {
            ctx->pc = 0x2DD13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd13c;
        }
    }
    ctx->pc = 0x2DD244u;
label_2dd244:
    // 0x2dd244: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2dd244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2dd248: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2dd248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dd24c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dd24cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2dd250: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2dd250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2dd254: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2dd254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dd258: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dd258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dd25c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2dd25cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dd260: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2dd260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dd264: 0x3e00008  jr          $ra
    ctx->pc = 0x2DD264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD264u;
        // 0x2dd268: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DD26Cu;
    // 0x2dd26c: 0x0  nop
    ctx->pc = 0x2dd26cu;
    // NOP
    ctx->pc = 0x2dd270u;
}
