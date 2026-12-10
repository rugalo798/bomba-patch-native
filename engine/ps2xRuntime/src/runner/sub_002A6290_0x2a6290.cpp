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

// Function: sub_002A6290
// Address: 0x2a6290 - 0x2a6600
void sub_002A6290_0x2a6290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6290_0x2a6290");
#endif

    switch (ctx->pc) {
        case 0x2a62e0u: goto label_2a62e0;
        case 0x2a62f0u: goto label_2a62f0;
        case 0x2a62f8u: goto label_2a62f8;
        case 0x2a6304u: goto label_2a6304;
        case 0x2a630cu: goto label_2a630c;
        case 0x2a6314u: goto label_2a6314;
        case 0x2a631cu: goto label_2a631c;
        case 0x2a6364u: goto label_2a6364;
        case 0x2a63b8u: goto label_2a63b8;
        case 0x2a63d4u: goto label_2a63d4;
        case 0x2a6408u: goto label_2a6408;
        case 0x2a6494u: goto label_2a6494;
        case 0x2a6584u: goto label_2a6584;
        case 0x2a65b0u: goto label_2a65b0;
        default: break;
    }

    ctx->pc = 0x2a6290u;

    // 0x2a6290: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a6290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a6294: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2a6294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2a6298: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2a6298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2a629c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2a629cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2a62a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a62a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a62a4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2a62a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2a62a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a62a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a62ac: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x2a62acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x2a62b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a62b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a62b4: 0x2652dfb0  addiu       $s2, $s2, -0x2050
    ctx->pc = 0x2a62b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959024));
    // 0x2a62b8: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x2a62b8u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2a62bc: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x2a62bcu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x2a62c0: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x2a62c0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2a62c4: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x2a62c4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2a62c8: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2a62c8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2a62cc: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2a62ccu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2a62d0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2a62d0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2a62d4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a62d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a62d8: 0xc0a2764  jal         func_289D90
    ctx->pc = 0x2A62D8u;
    SET_GPR_U32(ctx, 31, 0x2A62E0u);
    ctx->pc = 0x2A62DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A62D8u;
    // 0x2a62dc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D90u, 0x2A62D8u, 0x2A62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A62E0u;
label_2a62e0:
    // 0x2a62e0: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2A62E0u;
    {
        const bool branch_taken_0x2a62e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a62e0) {
            ctx->pc = 0x2A65B0u;
            goto label_2a65b0;
        }
    }
    ctx->pc = 0x2A62E8u;
    // 0x2a62e8: 0xc071448  jal         func_1C5120
    ctx->pc = 0x2A62E8u;
    SET_GPR_U32(ctx, 31, 0x2A62F0u);
    ctx->pc = 0x2A62ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A62E8u;
    // 0x2a62ec: 0x3404a0e8  ori         $a0, $zero, 0xA0E8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)41192);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x2A62E8u, 0x2A62F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A62F0u;
label_2a62f0:
    // 0x2a62f0: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x2A62F0u;
    SET_GPR_U32(ctx, 31, 0x2A62F8u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x2A62F0u, 0x2A62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A62F8u;
label_2a62f8:
    // 0x2a62f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a62fc: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x2A62FCu;
    SET_GPR_U32(ctx, 31, 0x2A6304u);
    ctx->pc = 0x2A6300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A62FCu;
    // 0x2a6300: 0xdc44e9f0  ld          $a0, -0x1610($v0) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294961648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x2A62FCu, 0x2A6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6304u;
label_2a6304:
    // 0x2a6304: 0xc071424  jal         func_1C5090
    ctx->pc = 0x2A6304u;
    SET_GPR_U32(ctx, 31, 0x2A630Cu);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x2A6304u, 0x2A630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A630Cu;
label_2a630c:
    // 0x2a630c: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x2A630Cu;
    SET_GPR_U32(ctx, 31, 0x2A6314u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x2A630Cu, 0x2A6314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6314u;
label_2a6314:
    // 0x2a6314: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x2A6314u;
    SET_GPR_U32(ctx, 31, 0x2A631Cu);
    ctx->pc = 0x2A6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6314u;
    // 0x2a6318: 0x240426f2  addiu       $a0, $zero, 0x26F2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9970));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x2A6314u, 0x2A631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A631Cu;
label_2a631c:
    // 0x2a631c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a631cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a6320: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a6320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6324: 0x4482d000  mtc1        $v0, $f26
    ctx->pc = 0x2a6324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x2a6328: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x2a6328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2a632c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x2a632cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2a6330: 0x27b500a8  addiu       $s5, $sp, 0xA8
    ctx->pc = 0x2a6330u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2a6334: 0x3c023f7e  lui         $v0, 0x3F7E
    ctx->pc = 0x2a6334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16254 << 16));
    // 0x2a6338: 0x3443b852  ori         $v1, $v0, 0xB852
    ctx->pc = 0x2a6338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47186);
    // 0x2a633c: 0x3c023ba3  lui         $v0, 0x3BA3
    ctx->pc = 0x2a633cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15267 << 16));
    // 0x2a6340: 0x3442d700  ori         $v0, $v0, 0xD700
    ctx->pc = 0x2a6340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55040);
    // 0x2a6344: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x2a6344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x2a6348: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x2a6348u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x2a634c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x2a634cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x2a6350: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x2a6350u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x2a6354: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2a6354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2a6358: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x2a6358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2a635c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x2a635cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x2a6360: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a6360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2a6364:
    // 0x2a6364: 0x8e500230  lw          $s0, 0x230($s2)
    ctx->pc = 0x2a6364u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 560)));
    // 0x2a6368: 0x1200008b  beqz        $s0, . + 4 + (0x8B << 2)
    ctx->pc = 0x2A6368u;
    {
        const bool branch_taken_0x2a6368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6368) {
            ctx->pc = 0x2A6598u;
            goto label_2a6598;
        }
    }
    ctx->pc = 0x2A6370u;
    // 0x2a6370: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2a6370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2a6374: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x2a6374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2a6378: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x2A6378u;
    {
        const bool branch_taken_0x2a6378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6378) {
            ctx->pc = 0x2A6598u;
            goto label_2a6598;
        }
    }
    ctx->pc = 0x2A6380u;
    // 0x2a6380: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a6380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6384: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a6384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a6388: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x2a6388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2a638c: 0x14620082  bne         $v1, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x2A638Cu;
    {
        const bool branch_taken_0x2a638c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a638c) {
            ctx->pc = 0x2A6598u;
            goto label_2a6598;
        }
    }
    ctx->pc = 0x2A6394u;
    // 0x2a6394: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x2a6394u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2a6398: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x2A6398u;
    {
        const bool branch_taken_0x2a6398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6398) {
            ctx->pc = 0x2A6598u;
            goto label_2a6598;
        }
    }
    ctx->pc = 0x2A63A0u;
    // 0x2a63a0: 0xc781a000  lwc1        $f1, -0x6000($gp)
    ctx->pc = 0x2a63a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a63a4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a63a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a63a8: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x2a63a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x2a63ac: 0x46000ec1  sub.s       $f27, $f1, $f0
    ctx->pc = 0x2a63acu;
    ctx->f[27] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a63b0: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x2A63B0u;
    SET_GPR_U32(ctx, 31, 0x2A63B8u);
    ctx->pc = 0x2A63B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A63B0u;
    // 0x2a63b4: 0x461bd340  add.s       $f13, $f26, $f27 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[26], ctx->f[27]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x2A63B0u, 0x2A63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A63B8u;
label_2a63b8:
    // 0x2a63b8: 0x4600d001  sub.s       $f0, $f26, $f0
    ctx->pc = 0x2a63b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[26], ctx->f[0]);
    // 0x2a63bc: 0x0  nop
    ctx->pc = 0x2a63bcu;
    // NOP
    // 0x2a63c0: 0x46180703  div.s       $f28, $f0, $f24
    ctx->pc = 0x2a63c0u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[28] = FPU_DIV_S(ctx->f[0], ctx->f[24]); }
    // 0x2a63c4: 0x0  nop
    ctx->pc = 0x2a63c4u;
    // NOP
    // 0x2a63c8: 0x0  nop
    ctx->pc = 0x2a63c8u;
    // NOP
    // 0x2a63cc: 0xc049438  jal         func_1250E0
    ctx->pc = 0x2A63CCu;
    SET_GPR_U32(ctx, 31, 0x2A63D4u);
    ctx->pc = 0x1250E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250E0u, 0x2A63CCu, 0x2A63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A63D4u;
label_2a63d4:
    // 0x2a63d4: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x2a63d4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2a63d8: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x2a63d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x2a63dc: 0x78480020  lq          $t0, 0x20($v0)
    ctx->pc = 0x2a63dcu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2a63e0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x2a63e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x2a63e4: 0x78470030  lq          $a3, 0x30($v0)
    ctx->pc = 0x2a63e4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2a63e8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x2a63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x2a63ec: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x2a63ecu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a63f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2a63f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a63f4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x2a63f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x2a63f8: 0x7ca6aaa0  sq          $a2, -0x5560($a1)
    ctx->pc = 0x2a63f8u;
    do { __m128i _value = (GPR_VEC(ctx, 6)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x2a63fc: 0x7c89aab0  sq          $t1, -0x5550($a0)
    ctx->pc = 0x2a63fcu;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x2a6400: 0x7c68aac0  sq          $t0, -0x5540($v1)
    ctx->pc = 0x2a6400u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x2a6404: 0x7c47aad0  sq          $a3, -0x5530($v0)
    ctx->pc = 0x2a6404u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
label_2a6408:
    // 0x2a6408: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2a6408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2a640c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2a640cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2a6410: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a6410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6414: 0x0  nop
    ctx->pc = 0x2a6414u;
    // NOP
    // 0x2a6418: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a6418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a641c: 0x4600d881  sub.s       $f2, $f27, $f0
    ctx->pc = 0x2a641cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
    // 0x2a6420: 0x46171034  c.lt.s      $f2, $f23
    ctx->pc = 0x2a6420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6424: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x2A6424u;
    {
        const bool branch_taken_0x2a6424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a6424) {
            ctx->pc = 0x2A6450u;
            goto label_2a6450;
        }
    }
    ctx->pc = 0x2A642Cu;
    // 0x2a642c: 0xc78081e8  lwc1        $f0, -0x7E18($gp)
    ctx->pc = 0x2a642cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6430: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x2a6430u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x2a6434: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2a6434u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2a6438: 0x46170043  div.s       $f1, $f0, $f23
    ctx->pc = 0x2a6438u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x2a643c: 0x0  nop
    ctx->pc = 0x2a643cu;
    // NOP
    // 0x2a6440: 0x0  nop
    ctx->pc = 0x2a6440u;
    // NOP
    // 0x2a6444: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A6444u;
    {
        const bool branch_taken_0x2a6444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6444) {
            ctx->pc = 0x2A6460u;
            goto label_2a6460;
        }
    }
    ctx->pc = 0x2A644Cu;
    // 0x2a644c: 0x0  nop
    ctx->pc = 0x2a644cu;
    // NOP
label_2a6450:
    // 0x2a6450: 0xc78181e8  lwc1        $f1, -0x7E18($gp)
    ctx->pc = 0x2a6450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6454: 0x46171001  sub.s       $f0, $f2, $f23
    ctx->pc = 0x2a6454u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
    // 0x2a6458: 0x4601b81a  mula.s      $f23, $f1
    ctx->pc = 0x2a6458u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x2a645c: 0x4600085d  msub.s      $f1, $f1, $f0
    ctx->pc = 0x2a645cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
label_2a6460:
    // 0x2a6460: 0x46160834  c.lt.s      $f1, $f22
    ctx->pc = 0x2a6460u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6464: 0x45010048  bc1t        . + 4 + (0x48 << 2)
    ctx->pc = 0x2A6464u;
    {
        const bool branch_taken_0x2a6464 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a6464) {
            ctx->pc = 0x2A6588u;
            goto label_2a6588;
        }
    }
    ctx->pc = 0x2A646Cu;
    // 0x2a646c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x2a646cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x2a6470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a6470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6474: 0x0  nop
    ctx->pc = 0x2a6474u;
    // NOP
    // 0x2a6478: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2a6478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a647c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2A647Cu;
    {
        const bool branch_taken_0x2a647c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a647c) {
            ctx->pc = 0x2A6480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A647Cu;
            // 0x2a6480: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6494u;
            goto label_2a6494;
        }
    }
    ctx->pc = 0x2A6484u;
    // 0x2a6484: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a6484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a6488: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a6488u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a648c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A648Cu;
    {
        const bool branch_taken_0x2a648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A648Cu;
        // 0x2a6490: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a648c) {
            ctx->pc = 0x2A64ACu;
            goto label_2a64ac;
        }
    }
    ctx->pc = 0x2A6494u;
label_2a6494:
    // 0x2a6494: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2a6494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2a6498: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a6498u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a649c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2a649cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a64a0: 0x0  nop
    ctx->pc = 0x2a64a0u;
    // NOP
    // 0x2a64a4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a64a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a64a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2a64a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2a64ac:
    // 0x2a64ac: 0xc78081e4  lwc1        $f0, -0x7E1C($gp)
    ctx->pc = 0x2a64acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a64b0: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x2a64b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x2a64b4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a64b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a64b8: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x2a64b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a64bc: 0x45010032  bc1t        . + 4 + (0x32 << 2)
    ctx->pc = 0x2A64BCu;
    {
        const bool branch_taken_0x2a64bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A64BCu;
        // 0x2a64c0: 0xa38381ef  sb          $v1, -0x7E11($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935023), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a64bc) {
            ctx->pc = 0x2A6588u;
            goto label_2a6588;
        }
    }
    ctx->pc = 0x2A64C4u;
    // 0x2a64c4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2a64c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a64c8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A64C8u;
    {
        const bool branch_taken_0x2a64c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a64c8) {
            ctx->pc = 0x2A64D8u;
            goto label_2a64d8;
        }
    }
    ctx->pc = 0x2A64D0u;
    // 0x2a64d0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x2a64d0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x2a64d4: 0x0  nop
    ctx->pc = 0x2a64d4u;
    // NOP
label_2a64d8:
    // 0x2a64d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a64d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a64dc: 0xe440ea44  swc1        $f0, -0x15BC($v0)
    ctx->pc = 0x2a64dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x38EA44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38EA44u, _value); } while (0); }
    // 0x2a64e0: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x2a64e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a64e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a64e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a64e8: 0xe440ea40  swc1        $f0, -0x15C0($v0)
    ctx->pc = 0x2a64e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x38EA40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38EA40u, _value); } while (0); }
    // 0x2a64ec: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x2a64ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x2a64f0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2a64f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2a64f4: 0xd8440050  lqc2        $vf4, 0x50($v0)
    ctx->pc = 0x2a64f4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x2a64f8: 0x4402e000  mfc1        $v0, $f28
    ctx->pc = 0x2a64f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[28], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a64fc: 0x0  nop
    ctx->pc = 0x2a64fcu;
    // NOP
    // 0x2a6500: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x2a6500u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2a6504: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2a6504u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a6508: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2a6508u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a650c: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x2a650cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2a6510: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a6510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a6514: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2a6514u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2a6518: 0x2442ea60  addiu       $v0, $v0, -0x15A0
    ctx->pc = 0x2a6518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961760));
    // 0x2a651c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2a651cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2a6520: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2a6520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a6524: 0x2043821  addu        $a3, $s0, $a0
    ctx->pc = 0x2a6524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2a6528: 0xc6050040  lwc1        $f5, 0x40($s0)
    ctx->pc = 0x2a6528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2a652c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2a652cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2a6530: 0xc7a400a0  lwc1        $f4, 0xA0($sp)
    ctx->pc = 0x2a6530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a6534: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2a6534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2a6538: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x2a6538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a653c: 0x2484ea30  addiu       $a0, $a0, -0x15D0
    ctx->pc = 0x2a653cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961712));
    // 0x2a6540: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x2a6540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a6544: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x2a6544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6548: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a6548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a654c: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x2a654cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x2a6550: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a6550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a6554: 0xe4c4ea30  swc1        $f4, -0x15D0($a2)
    ctx->pc = 0x2a6554u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x38EA30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38EA30u, _value); } while (0); }
    // 0x2a6558: 0xc6040044  lwc1        $f4, 0x44($s0)
    ctx->pc = 0x2a6558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2a655c: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x2a655cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x2a6560: 0xe4a3ea34  swc1        $f3, -0x15CC($a1)
    ctx->pc = 0x2a6560u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x38EA34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38EA34u, _value); } while (0); }
    // 0x2a6564: 0xc6030048  lwc1        $f3, 0x48($s0)
    ctx->pc = 0x2a6564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a6568: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x2a6568u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x2a656c: 0xe461ea38  swc1        $f1, -0x15C8($v1)
    ctx->pc = 0x2a656cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x38EA38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38EA38u, _value); } while (0); }
    // 0x2a6570: 0xc4e100a0  lwc1        $f1, 0xA0($a3)
    ctx->pc = 0x2a6570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6574: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2a6574u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2a6578: 0x4602d81c  madd.s      $f0, $f27, $f2
    ctx->pc = 0x2a6578u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[27], ctx->f[2]));
    // 0x2a657c: 0xc0726ac  jal         func_1C9AB0
    ctx->pc = 0x2A657Cu;
    SET_GPR_U32(ctx, 31, 0x2A6584u);
    ctx->pc = 0x2A6580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A657Cu;
    // 0x2a6580: 0xe440ea48  swc1        $f0, -0x15B8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294961736), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AB0u, 0x2A657Cu, 0x2A6584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6584u;
label_2a6584:
    // 0x2a6584: 0x0  nop
    ctx->pc = 0x2a6584u;
    // NOP
label_2a6588:
    // 0x2a6588: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2a6588u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2a658c: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x2a658cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a6590: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x2A6590u;
    {
        const bool branch_taken_0x2a6590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a6590) {
            ctx->pc = 0x2A6408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6408;
        }
    }
    ctx->pc = 0x2A6598u;
label_2a6598:
    // 0x2a6598: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2a6598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2a659c: 0x2a820017  slti        $v0, $s4, 0x17
    ctx->pc = 0x2a659cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a65a0: 0x1440ff70  bnez        $v0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x2A65A0u;
    {
        const bool branch_taken_0x2a65a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A65A0u;
        // 0x2a65a4: 0x26520240  addiu       $s2, $s2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a65a0) {
            ctx->pc = 0x2A6364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6364;
        }
    }
    ctx->pc = 0x2A65A8u;
    // 0x2a65a8: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x2A65A8u;
    SET_GPR_U32(ctx, 31, 0x2A65B0u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x2A65A8u, 0x2A65B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A65B0u;
label_2a65b0:
    // 0x2a65b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2a65b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a65b4: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x2a65b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x2a65b8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2a65b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a65bc: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x2a65bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x2a65c0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2a65c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a65c4: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x2a65c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x2a65c8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a65c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a65cc: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x2a65ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x2a65d0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2a65d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a65d4: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x2a65d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2a65d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a65d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a65dc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x2a65dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2a65e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a65e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a65e4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2a65e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2a65e8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a65e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a65ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a65ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a65f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A65F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A65F0u;
        // 0x2a65f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A65F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A65F8u;
    // 0x2a65f8: 0x0  nop
    ctx->pc = 0x2a65f8u;
    // NOP
    // 0x2a65fc: 0x0  nop
    ctx->pc = 0x2a65fcu;
    // NOP
    ctx->pc = 0x2a6600u;
}
