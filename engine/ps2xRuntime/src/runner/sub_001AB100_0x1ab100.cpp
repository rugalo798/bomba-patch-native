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

// Function: sub_001AB100
// Address: 0x1ab100 - 0x1ab670
void sub_001AB100_0x1ab100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB100_0x1ab100");
#endif

    switch (ctx->pc) {
        case 0x1ab120u: goto label_1ab120;
        case 0x1ab130u: goto label_1ab130;
        case 0x1ab194u: goto label_1ab194;
        case 0x1ab1bcu: goto label_1ab1bc;
        case 0x1ab1e0u: goto label_1ab1e0;
        case 0x1ab1f0u: goto label_1ab1f0;
        case 0x1ab224u: goto label_1ab224;
        case 0x1ab22cu: goto label_1ab22c;
        case 0x1ab264u: goto label_1ab264;
        case 0x1ab2dcu: goto label_1ab2dc;
        case 0x1ab304u: goto label_1ab304;
        case 0x1ab358u: goto label_1ab358;
        case 0x1ab390u: goto label_1ab390;
        case 0x1ab460u: goto label_1ab460;
        case 0x1ab478u: goto label_1ab478;
        case 0x1ab498u: goto label_1ab498;
        case 0x1ab4d0u: goto label_1ab4d0;
        case 0x1ab594u: goto label_1ab594;
        case 0x1ab600u: goto label_1ab600;
        case 0x1ab150u: goto label_1ab150;
        default: break;
    }

    ctx->pc = 0x1ab100u;

    // 0x1ab100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ab100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ab104: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ab104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ab108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ab108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ab10c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ab10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ab110: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ab110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab114: 0x94a20018  lhu         $v0, 0x18($a1)
    ctx->pc = 0x1ab114u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1ab118: 0xc04b408  jal         func_12D020
    ctx->pc = 0x1AB118u;
    SET_GPR_U32(ctx, 31, 0x1AB120u);
    ctx->pc = 0x1AB11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB118u;
    // 0x1ab11c: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x1AB118u, 0x1AB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB120u;
label_1ab120:
    // 0x1ab120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ab120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ab124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab128: 0xc04b3c0  jal         func_12CF00
    ctx->pc = 0x1AB128u;
    SET_GPR_U32(ctx, 31, 0x1AB130u);
    ctx->pc = 0x1AB12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB128u;
    // 0x1ab12c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF00u, 0x1AB128u, 0x1AB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB130u;
label_1ab130:
    // 0x1ab130: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ab130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab134: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab13c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB13Cu;
        // 0x1ab140: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB144u;
    // 0x1ab144: 0x0  nop
    ctx->pc = 0x1ab144u;
    // NOP
    // 0x1ab148: 0x0  nop
    ctx->pc = 0x1ab148u;
    // NOP
    // 0x1ab14c: 0x0  nop
    ctx->pc = 0x1ab14cu;
    // NOP
label_1ab150:
    // 0x1ab150: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1ab150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1ab154: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ab154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab158: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ab158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ab15c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ab15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ab160: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ab160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ab164: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1ab164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1ab168: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ab168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ab16c: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x1ab16cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1ab170: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x1ab170u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1ab174: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x1ab174u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1ab178: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1ab178u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1ab17c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1ab17cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1ab180: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1ab180u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ab184: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ab184u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ab188: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x1ab188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1ab18c: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1AB18Cu;
    SET_GPR_U32(ctx, 31, 0x1AB194u);
    ctx->pc = 0x1AB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB18Cu;
    // 0x1ab190: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1AB18Cu, 0x1AB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB194u;
label_1ab194:
    // 0x1ab194: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ab194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab198: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1ab198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ab19c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ab19cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab1a0: 0x0  nop
    ctx->pc = 0x1ab1a0u;
    // NOP
    // 0x1ab1a4: 0x46000ec3  div.s       $f27, $f1, $f0
    ctx->pc = 0x1ab1a4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[27] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ab1a8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1ab1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ab1ac: 0x0  nop
    ctx->pc = 0x1ab1acu;
    // NOP
    // 0x1ab1b0: 0x0  nop
    ctx->pc = 0x1ab1b0u;
    // NOP
    // 0x1ab1b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB1B4u;
    {
        const bool branch_taken_0x1ab1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab1b4) {
            ctx->pc = 0x1AB1D8u;
            goto label_1ab1d8;
        }
    }
    ctx->pc = 0x1AB1BCu;
label_1ab1bc:
    // 0x1ab1bc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ab1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab1c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ab1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ab1c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ab1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ab1c8: 0x0  nop
    ctx->pc = 0x1ab1c8u;
    // NOP
    // 0x1ab1cc: 0x0  nop
    ctx->pc = 0x1ab1ccu;
    // NOP
    // 0x1ab1d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AB1D0u;
    {
        const bool branch_taken_0x1ab1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab1d0) {
            ctx->pc = 0x1AB1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab1bc;
        }
    }
    ctx->pc = 0x1AB1D8u;
label_1ab1d8:
    // 0x1ab1d8: 0xc05e55c  jal         func_179570
    ctx->pc = 0x1AB1D8u;
    SET_GPR_U32(ctx, 31, 0x1AB1E0u);
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x1AB1D8u, 0x1AB1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1E0u;
label_1ab1e0:
    // 0x1ab1e0: 0x10400113  beqz        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x1AB1E0u;
    {
        const bool branch_taken_0x1ab1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab1e0) {
            ctx->pc = 0x1AB630u;
            goto label_1ab630;
        }
    }
    ctx->pc = 0x1AB1E8u;
    // 0x1ab1e8: 0xc049438  jal         func_1250E0
    ctx->pc = 0x1AB1E8u;
    SET_GPR_U32(ctx, 31, 0x1AB1F0u);
    ctx->pc = 0x1250E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250E0u, 0x1AB1E8u, 0x1AB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1F0u;
label_1ab1f0:
    // 0x1ab1f0: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x1ab1f0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab1f4: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1ab1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1ab1f8: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x1ab1f8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ab1fc: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1ab1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1ab200: 0x78470020  lq          $a3, 0x20($v0)
    ctx->pc = 0x1ab200u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1ab204: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1ab204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1ab208: 0x78460030  lq          $a2, 0x30($v0)
    ctx->pc = 0x1ab208u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ab20c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1ab20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1ab210: 0x7ca9aaa0  sq          $t1, -0x5560($a1)
    ctx->pc = 0x1ab210u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1ab214: 0x7c88aab0  sq          $t0, -0x5550($a0)
    ctx->pc = 0x1ab214u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1ab218: 0x7c67aac0  sq          $a3, -0x5540($v1)
    ctx->pc = 0x1ab218u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1ab21c: 0xc0687a4  jal         func_1A1E90
    ctx->pc = 0x1AB21Cu;
    SET_GPR_U32(ctx, 31, 0x1AB224u);
    ctx->pc = 0x1AB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB21Cu;
    // 0x1ab220: 0x7c46aad0  sq          $a2, -0x5530($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945488), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1E90u, 0x1AB21Cu, 0x1AB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB224u;
label_1ab224:
    // 0x1ab224: 0xc067ae8  jal         func_19EBA0
    ctx->pc = 0x1AB224u;
    SET_GPR_U32(ctx, 31, 0x1AB22Cu);
    ctx->pc = 0x19EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBA0u, 0x1AB224u, 0x1AB22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB22Cu;
label_1ab22c:
    // 0x1ab22c: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x1ab22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x1ab230: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1ab230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1ab234: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ab234u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ab238: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1ab238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1ab23c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ab23cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab240: 0x0  nop
    ctx->pc = 0x1ab240u;
    // NOP
    // 0x1ab244: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1ab244u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1ab248: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ab248u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ab24c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ab24cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ab250: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ab250u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ab254: 0x0  nop
    ctx->pc = 0x1ab254u;
    // NOP
    // 0x1ab258: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1ab258u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ab25c: 0xc068248  jal         func_1A0920
    ctx->pc = 0x1AB25Cu;
    SET_GPR_U32(ctx, 31, 0x1AB264u);
    ctx->pc = 0x1AB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB25Cu;
    // 0x1ab260: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x1AB25Cu, 0x1AB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB264u;
label_1ab264:
    // 0x1ab264: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ab264u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ab268: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ab268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab26c: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x1ab26cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ab270: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1ab270u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1ab274: 0x28c1f8c7  slti        $at, $a2, -0x739
    ctx->pc = 0x1ab274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294965447) ? 1 : 0);
    // 0x1ab278: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ab278u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ab27c: 0x4483d000  mtc1        $v1, $f26
    ctx->pc = 0x1ab27cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x1ab280: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1ab280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1ab284: 0x1420001c  bnez        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AB284u;
    {
        const bool branch_taken_0x1ab284 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB284u;
        // 0x1ab288: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab284) {
            ctx->pc = 0x1AB2F8u;
            goto label_1ab2f8;
        }
    }
    ctx->pc = 0x1AB28Cu;
    // 0x1ab28c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1ab28cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ab290: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1ab290u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1ab294: 0x28a1f8c7  slti        $at, $a1, -0x739
    ctx->pc = 0x1ab294u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294965447) ? 1 : 0);
    // 0x1ab298: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AB298u;
    {
        const bool branch_taken_0x1ab298 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab298) {
            ctx->pc = 0x1AB2F8u;
            goto label_1ab2f8;
        }
    }
    ctx->pc = 0x1AB2A0u;
    // 0x1ab2a0: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x1ab2a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1ab2a4: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1AB2A4u;
    {
        const bool branch_taken_0x1ab2a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2a4) {
            ctx->pc = 0x1AB2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB2A4u;
            // 0x1ab2a8: 0x2404faba  addiu       $a0, $zero, -0x546 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965946));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB2DCu;
            goto label_1ab2dc;
        }
    }
    ctx->pc = 0x1AB2ACu;
    // 0x1ab2ac: 0x2404faba  addiu       $a0, $zero, -0x546
    ctx->pc = 0x1ab2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965946));
    // 0x1ab2b0: 0x3c0343fa  lui         $v1, 0x43FA
    ctx->pc = 0x1ab2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17402 << 16));
    // 0x1ab2b4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1ab2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ab2b8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ab2b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab2bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ab2bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab2c0: 0x0  nop
    ctx->pc = 0x1ab2c0u;
    // NOP
    // 0x1ab2c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ab2c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ab2c8: 0x46000e83  div.s       $f26, $f1, $f0
    ctx->pc = 0x1ab2c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[26] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ab2cc: 0x0  nop
    ctx->pc = 0x1ab2ccu;
    // NOP
    // 0x1ab2d0: 0x0  nop
    ctx->pc = 0x1ab2d0u;
    // NOP
    // 0x1ab2d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB2D4u;
    {
        const bool branch_taken_0x1ab2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2d4) {
            ctx->pc = 0x1AB2F8u;
            goto label_1ab2f8;
        }
    }
    ctx->pc = 0x1AB2DCu;
label_1ab2dc:
    // 0x1ab2dc: 0x3c0343fa  lui         $v1, 0x43FA
    ctx->pc = 0x1ab2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17402 << 16));
    // 0x1ab2e0: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x1ab2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ab2e4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ab2e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab2e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ab2e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab2ec: 0x0  nop
    ctx->pc = 0x1ab2ecu;
    // NOP
    // 0x1ab2f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ab2f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ab2f4: 0x46000e83  div.s       $f26, $f1, $f0
    ctx->pc = 0x1ab2f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[26] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_1ab2f8:
    // 0x1ab2f8: 0x8f939ba0  lw          $s3, -0x6460($gp)
    ctx->pc = 0x1ab2f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1ab2fc: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB2FCu;
    {
        const bool branch_taken_0x1ab2fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2FCu;
        // 0x1ab300: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab2fc) {
            ctx->pc = 0x1AB320u;
            goto label_1ab320;
        }
    }
    ctx->pc = 0x1AB304u;
label_1ab304:
    // 0x1ab304: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x1ab304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1ab308: 0x0  nop
    ctx->pc = 0x1ab308u;
    // NOP
    // 0x1ab30c: 0x0  nop
    ctx->pc = 0x1ab30cu;
    // NOP
    // 0x1ab310: 0x0  nop
    ctx->pc = 0x1ab310u;
    // NOP
    // 0x1ab314: 0x0  nop
    ctx->pc = 0x1ab314u;
    // NOP
    // 0x1ab318: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AB318u;
    {
        const bool branch_taken_0x1ab318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab318) {
            ctx->pc = 0x1AB304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab304;
        }
    }
    ctx->pc = 0x1AB320u;
label_1ab320:
    // 0x1ab320: 0x12600093  beqz        $s3, . + 4 + (0x93 << 2)
    ctx->pc = 0x1AB320u;
    {
        const bool branch_taken_0x1ab320 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab320) {
            ctx->pc = 0x1AB570u;
            goto label_1ab570;
        }
    }
    ctx->pc = 0x1AB328u;
    // 0x1ab328: 0x3c03bf03  lui         $v1, 0xBF03
    ctx->pc = 0x1ab328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48899 << 16));
    // 0x1ab32c: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x1ab32cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1ab330: 0x3464126f  ori         $a0, $v1, 0x126F
    ctx->pc = 0x1ab330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1ab334: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x1ab334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1ab338: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1ab338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
    // 0x1ab33c: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x1ab33cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1ab340: 0x4484c000  mtc1        $a0, $f24
    ctx->pc = 0x1ab340u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1ab344: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1ab344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1ab348: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x1ab348u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1ab34c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ab34cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ab350: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ab350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab354: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x1ab354u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1ab358:
    // 0x1ab358: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x1ab358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ab35c: 0x12000080  beqz        $s0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1AB35Cu;
    {
        const bool branch_taken_0x1ab35c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab35c) {
            ctx->pc = 0x1AB560u;
            goto label_1ab560;
        }
    }
    ctx->pc = 0x1AB364u;
    // 0x1ab364: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x1ab364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1ab368: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1ab368u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ab36c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1ab36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1ab370: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1ab370u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ab374: 0x7a0400d0  lq          $a0, 0xD0($s0)
    ctx->pc = 0x1ab374u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1ab378: 0x92630039  lbu         $v1, 0x39($s3)
    ctx->pc = 0x1ab378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 57)));
    // 0x1ab37c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB37Cu;
    {
        const bool branch_taken_0x1ab37c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1AB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB37Cu;
        // 0x1ab380: 0x7fa40080  sq          $a0, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab37c) {
            ctx->pc = 0x1AB390u;
            goto label_1ab390;
        }
    }
    ctx->pc = 0x1AB384u;
    // 0x1ab384: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ab384u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab388: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB388u;
    {
        const bool branch_taken_0x1ab388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB388u;
        // 0x1ab38c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab388) {
            ctx->pc = 0x1AB3ACu;
            goto label_1ab3ac;
        }
    }
    ctx->pc = 0x1AB390u;
label_1ab390:
    // 0x1ab390: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ab390u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ab394: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ab394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ab398: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ab398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ab39c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ab39cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab3a0: 0x0  nop
    ctx->pc = 0x1ab3a0u;
    // NOP
    // 0x1ab3a4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ab3a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ab3a8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ab3a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ab3ac:
    // 0x1ab3ac: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1ab3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab3b0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1ab3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1ab3b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab3b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab3b8: 0x2484aaa0  addiu       $a0, $a0, -0x5560
    ctx->pc = 0x1ab3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945440));
    // 0x1ab3bc: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1ab3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ab3c0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1ab3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ab3c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ab3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab3c8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1ab3c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1ab3cc: 0x4602c01c  madd.s      $f0, $f24, $f2
    ctx->pc = 0x1ab3ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[24], ctx->f[2]));
    // 0x1ab3d0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1ab3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1ab3d4: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x1ab3d4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab3d8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1ab3d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAAA0u));
    // 0x1ab3dc: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x1ab3dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAAB0u));
    // 0x1ab3e0: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1ab3e0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAAC0u));
    // 0x1ab3e4: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x1ab3e4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DAAD0u));
    // 0x1ab3e8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1ab3e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab3ec: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1ab3ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab3f0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1ab3f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab3f4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1ab3f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1ab3f8: 0x4be803bc  vdiv        $Q, $vf0w, $vf8w
    ctx->pc = 0x1ab3f8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1ab3fc: 0x4a0003bf  vwaitq
    ctx->pc = 0x1ab3fcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1ab400: 0x4bc0421c  vmulq.xyz   $vf8, $vf8, $Q
    ctx->pc = 0x1ab400u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1ab404: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB404u;
    {
        const bool branch_taken_0x1ab404 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB404u;
        // 0x1ab408: 0x4be9417d  vftoi4.xyzw $vf9, $vf8 (Delay Slot)
        { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab404) {
            ctx->pc = 0x1AB410u;
            goto label_1ab410;
        }
    }
    ctx->pc = 0x1AB40Cu;
    // 0x1ab40c: 0x4a69417c  vftoi0.zw   $vf9, $vf8
    ctx->pc = 0x1ab40cu;
    { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_1ab410:
    // 0x1ab410: 0xf8a90000  sqc2        $vf9, 0x0($a1)
    ctx->pc = 0x1ab410u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x1ab414: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1ab414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ab418: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1ab418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ab41c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1ab41cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab420: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1ab420u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1ab424: 0xf8850000  sqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1ab424u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1ab428: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x1ab428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ab42c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1ab42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab430: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1ab430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab434: 0x46171081  sub.s       $f2, $f2, $f23
    ctx->pc = 0x1ab434u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
    // 0x1ab438: 0x46170841  sub.s       $f1, $f1, $f23
    ctx->pc = 0x1ab438u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
    // 0x1ab43c: 0xe66201cc  swc1        $f2, 0x1CC($s3)
    ctx->pc = 0x1ab43cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 460), bits); }
    // 0x1ab440: 0x461b0002  mul.s       $f0, $f0, $f27
    ctx->pc = 0x1ab440u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[27]);
    // 0x1ab444: 0xe66101d0  swc1        $f1, 0x1D0($s3)
    ctx->pc = 0x1ab444u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 464), bits); }
    // 0x1ab448: 0xe66001d4  swc1        $f0, 0x1D4($s3)
    ctx->pc = 0x1ab448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 468), bits); }
    // 0x1ab44c: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x1ab44cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1ab450: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1AB450u;
    {
        const bool branch_taken_0x1ab450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab450) {
            ctx->pc = 0x1AB560u;
            goto label_1ab560;
        }
    }
    ctx->pc = 0x1AB458u;
    // 0x1ab458: 0xc069850  jal         func_1A6140
    ctx->pc = 0x1AB458u;
    SET_GPR_U32(ctx, 31, 0x1AB460u);
    ctx->pc = 0x1AB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB458u;
    // 0x1ab45c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6140u, 0x1AB458u, 0x1AB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB460u;
label_1ab460:
    // 0x1ab460: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB460u;
    {
        const bool branch_taken_0x1ab460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab460) {
            ctx->pc = 0x1AB478u;
            goto label_1ab478;
        }
    }
    ctx->pc = 0x1AB468u;
    // 0x1ab468: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab46c: 0xa2630003  sb          $v1, 0x3($s3)
    ctx->pc = 0x1ab46cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ab470: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1AB470u;
    {
        const bool branch_taken_0x1ab470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB470u;
        // 0x1ab474: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab470) {
            ctx->pc = 0x1AB560u;
            goto label_1ab560;
        }
    }
    ctx->pc = 0x1AB478u;
label_1ab478:
    // 0x1ab478: 0x926201ba  lbu         $v0, 0x1BA($s3)
    ctx->pc = 0x1ab478u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 442)));
    // 0x1ab47c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ab47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab480: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ab480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ab484: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1ab484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ab488: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x1ab488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x1ab48c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ab48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ab490: 0xc069614  jal         func_1A5850
    ctx->pc = 0x1AB490u;
    SET_GPR_U32(ctx, 31, 0x1AB498u);
    ctx->pc = 0x1AB494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB490u;
    // 0x1ab494: 0xac620090  sw          $v0, 0x90($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5850u, 0x1AB490u, 0x1AB498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB498u;
label_1ab498:
    // 0x1ab498: 0xc66001d4  lwc1        $f0, 0x1D4($s3)
    ctx->pc = 0x1ab498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab49c: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x1ab49cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x1ab4a0: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x1ab4a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x1ab4a4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x1ab4a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab4a8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1AB4A8u;
    {
        const bool branch_taken_0x1ab4a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab4a8) {
            ctx->pc = 0x1AB4F0u;
            goto label_1ab4f0;
        }
    }
    ctx->pc = 0x1AB4B0u;
    // 0x1ab4b0: 0x4615d034  c.lt.s      $f26, $f21
    ctx->pc = 0x1ab4b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[26], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab4b4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1AB4B4u;
    {
        const bool branch_taken_0x1ab4b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab4b4) {
            ctx->pc = 0x1AB4F0u;
            goto label_1ab4f0;
        }
    }
    ctx->pc = 0x1AB4BCu;
    // 0x1ab4bc: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x1ab4bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab4c0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB4C0u;
    {
        const bool branch_taken_0x1ab4c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab4c0) {
            ctx->pc = 0x1AB4D0u;
            goto label_1ab4d0;
        }
    }
    ctx->pc = 0x1AB4C8u;
    // 0x1ab4c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB4C8u;
    {
        const bool branch_taken_0x1ab4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4C8u;
        // 0x1ab4cc: 0xe61a0114  swc1        $f26, 0x114($s0) (Delay Slot)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 276), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4c8) {
            ctx->pc = 0x1AB4D8u;
            goto label_1ab4d8;
        }
    }
    ctx->pc = 0x1AB4D0u;
label_1ab4d0:
    // 0x1ab4d0: 0xe6000114  swc1        $f0, 0x114($s0)
    ctx->pc = 0x1ab4d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 276), bits); }
    // 0x1ab4d4: 0x0  nop
    ctx->pc = 0x1ab4d4u;
    // NOP
label_1ab4d8:
    // 0x1ab4d8: 0xc6000114  lwc1        $f0, 0x114($s0)
    ctx->pc = 0x1ab4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab4dc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1ab4dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab4e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB4E0u;
    {
        const bool branch_taken_0x1ab4e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab4e0) {
            ctx->pc = 0x1AB4F0u;
            goto label_1ab4f0;
        }
    }
    ctx->pc = 0x1AB4E8u;
    // 0x1ab4e8: 0xe6140114  swc1        $f20, 0x114($s0)
    ctx->pc = 0x1ab4e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 276), bits); }
    // 0x1ab4ec: 0x0  nop
    ctx->pc = 0x1ab4ecu;
    // NOP
label_1ab4f0:
    // 0x1ab4f0: 0x8f849be0  lw          $a0, -0x6420($gp)
    ctx->pc = 0x1ab4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x1ab4f4: 0xc66101d4  lwc1        $f1, 0x1D4($s3)
    ctx->pc = 0x1ab4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab4f8: 0xc4820098  lwc1        $f2, 0x98($a0)
    ctx->pc = 0x1ab4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ab4fc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1ab4fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab500: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB500u;
    {
        const bool branch_taken_0x1ab500 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB500u;
        // 0x1ab504: 0x2483008c  addiu       $v1, $a0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab500) {
            ctx->pc = 0x1AB518u;
            goto label_1ab518;
        }
    }
    ctx->pc = 0x1AB508u;
    // 0x1ab508: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1ab508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab50c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AB50Cu;
    {
        const bool branch_taken_0x1ab50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB50Cu;
        // 0x1ab510: 0xe6000118  swc1        $f0, 0x118($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab50c) {
            ctx->pc = 0x1AB560u;
            goto label_1ab560;
        }
    }
    ctx->pc = 0x1AB514u;
    // 0x1ab514: 0x0  nop
    ctx->pc = 0x1ab514u;
    // NOP
label_1ab518:
    // 0x1ab518: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x1ab518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab51c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ab51cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab520: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB520u;
    {
        const bool branch_taken_0x1ab520 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab520) {
            ctx->pc = 0x1AB538u;
            goto label_1ab538;
        }
    }
    ctx->pc = 0x1AB528u;
    // 0x1ab528: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x1ab528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab52c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1AB52Cu;
    {
        const bool branch_taken_0x1ab52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB52Cu;
        // 0x1ab530: 0xe6000118  swc1        $f0, 0x118($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab52c) {
            ctx->pc = 0x1AB560u;
            goto label_1ab560;
        }
    }
    ctx->pc = 0x1AB534u;
    // 0x1ab534: 0x0  nop
    ctx->pc = 0x1ab534u;
    // NOP
label_1ab538:
    // 0x1ab538: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ab538u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ab53c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1ab53cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1ab540: 0x460008c3  div.s       $f3, $f1, $f0
    ctx->pc = 0x1ab540u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ab544: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1ab544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab548: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x1ab548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ab54c: 0x4603a841  sub.s       $f1, $f21, $f3
    ctx->pc = 0x1ab54cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x1ab550: 0x4603001a  mula.s      $f0, $f3
    ctx->pc = 0x1ab550u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1ab554: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x1ab554u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1ab558: 0xe6000118  swc1        $f0, 0x118($s0)
    ctx->pc = 0x1ab558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 280), bits); }
    // 0x1ab55c: 0x0  nop
    ctx->pc = 0x1ab55cu;
    // NOP
label_1ab560:
    // 0x1ab560: 0x8e730024  lw          $s3, 0x24($s3)
    ctx->pc = 0x1ab560u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1ab564: 0x1660ff7c  bnez        $s3, . + 4 + (-0x84 << 2)
    ctx->pc = 0x1AB564u;
    {
        const bool branch_taken_0x1ab564 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab564) {
            ctx->pc = 0x1AB358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab358;
        }
    }
    ctx->pc = 0x1AB56Cu;
    // 0x1ab56c: 0x0  nop
    ctx->pc = 0x1ab56cu;
    // NOP
label_1ab570:
    // 0x1ab570: 0x8f919ba0  lw          $s1, -0x6460($gp)
    ctx->pc = 0x1ab570u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1ab574: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AB574u;
    {
        const bool branch_taken_0x1ab574 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab574) {
            ctx->pc = 0x1AB630u;
            goto label_1ab630;
        }
    }
    ctx->pc = 0x1AB57Cu;
    // 0x1ab57c: 0x3c0438c9  lui         $a0, 0x38C9
    ctx->pc = 0x1ab57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)14537 << 16));
    // 0x1ab580: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x1ab580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x1ab584: 0x34840fdb  ori         $a0, $a0, 0xFDB
    ctx->pc = 0x1ab584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4059);
    // 0x1ab588: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1ab588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1ab58c: 0x4484a800  mtc1        $a0, $f21
    ctx->pc = 0x1ab58cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1ab590: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1ab590u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ab594:
    // 0x1ab594: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x1ab594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1ab598: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AB598u;
    {
        const bool branch_taken_0x1ab598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB598u;
        // 0x1ab59c: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab598) {
            ctx->pc = 0x1AB620u;
            goto label_1ab620;
        }
    }
    ctx->pc = 0x1AB5A0u;
    // 0x1ab5a0: 0x862201f0  lh          $v0, 0x1F0($s1)
    ctx->pc = 0x1ab5a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 496)));
    // 0x1ab5a4: 0x24424000  addiu       $v0, $v0, 0x4000
    ctx->pc = 0x1ab5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
    // 0x1ab5a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1ab5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ab5ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ab5acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ab5b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ab5b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab5b4: 0x0  nop
    ctx->pc = 0x1ab5b4u;
    // NOP
    // 0x1ab5b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ab5b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ab5bc: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1ab5bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1ab5c0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ab5c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ab5c4: 0xe60000e4  swc1        $f0, 0xE4($s0)
    ctx->pc = 0x1ab5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 228), bits); }
    // 0x1ab5c8: 0x8e2201d8  lw          $v0, 0x1D8($s1)
    ctx->pc = 0x1ab5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    // 0x1ab5cc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1ab5ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab5d0: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x1ab5d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ab5d4: 0x0  nop
    ctx->pc = 0x1ab5d4u;
    // NOP
    // 0x1ab5d8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1ab5d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1ab5dc: 0x4bc52198  vmulx.xyz   $vf6, $vf4, $vf5x
    ctx->pc = 0x1ab5dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5e0: 0x4a200180  vaddx.w     $vf6, $vf0, $vf0x
    ctx->pc = 0x1ab5e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5e4: 0x4b060184  vsubx.x     $vf6, $vf0, $vf6x
    ctx->pc = 0x1ab5e4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5e8: 0xfa0600d0  sqc2        $vf6, 0xD0($s0)
    ctx->pc = 0x1ab5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1ab5ec: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1ab5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1ab5f0: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1ab5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1ab5f4: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x1ab5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ab5f8: 0xc041028  jal         func_1040A0
    ctx->pc = 0x1AB5F8u;
    SET_GPR_U32(ctx, 31, 0x1AB600u);
    ctx->pc = 0x1AB5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB5F8u;
    // 0x1ab5fc: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x1AB5F8u, 0x1AB600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB600u;
label_1ab600:
    // 0x1ab600: 0xc60000d0  lwc1        $f0, 0xD0($s0)
    ctx->pc = 0x1ab600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab604: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x1ab604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x1ab608: 0xc60000d4  lwc1        $f0, 0xD4($s0)
    ctx->pc = 0x1ab608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab60c: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x1ab60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x1ab610: 0xc60000d8  lwc1        $f0, 0xD8($s0)
    ctx->pc = 0x1ab610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab614: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x1ab614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x1ab618: 0xe619008c  swc1        $f25, 0x8C($s0)
    ctx->pc = 0x1ab618u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
    // 0x1ab61c: 0x0  nop
    ctx->pc = 0x1ab61cu;
    // NOP
label_1ab620:
    // 0x1ab620: 0x8e310024  lw          $s1, 0x24($s1)
    ctx->pc = 0x1ab620u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1ab624: 0x1620ffdb  bnez        $s1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1AB624u;
    {
        const bool branch_taken_0x1ab624 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab624) {
            ctx->pc = 0x1AB594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab594;
        }
    }
    ctx->pc = 0x1AB62Cu;
    // 0x1ab62c: 0x0  nop
    ctx->pc = 0x1ab62cu;
    // NOP
label_1ab630:
    // 0x1ab630: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ab630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab634: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1ab634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1ab638: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ab638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab63c: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1ab63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1ab640: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ab640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab644: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1ab644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1ab648: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1ab648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab64c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1ab64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1ab650: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ab650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab654: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1ab654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1ab658: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ab658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ab65c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ab65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ab660: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ab660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ab664: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB664u;
        // 0x1ab668: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB66Cu;
    // 0x1ab66c: 0x0  nop
    ctx->pc = 0x1ab66cu;
    // NOP
    ctx->pc = 0x1ab670u;
}
