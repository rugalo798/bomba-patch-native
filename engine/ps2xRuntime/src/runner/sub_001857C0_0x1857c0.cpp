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

// Function: sub_001857C0
// Address: 0x1857c0 - 0x185f00
void sub_001857C0_0x1857c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001857C0_0x1857c0");
#endif

    switch (ctx->pc) {
        case 0x185804u: goto label_185804;
        case 0x18580cu: goto label_18580c;
        case 0x185814u: goto label_185814;
        case 0x18581cu: goto label_18581c;
        case 0x185824u: goto label_185824;
        case 0x18582cu: goto label_18582c;
        case 0x185890u: goto label_185890;
        case 0x1858a0u: goto label_1858a0;
        case 0x1858bcu: goto label_1858bc;
        case 0x1858c4u: goto label_1858c4;
        case 0x185970u: goto label_185970;
        case 0x1859a4u: goto label_1859a4;
        case 0x1859f0u: goto label_1859f0;
        case 0x185a28u: goto label_185a28;
        case 0x185a5cu: goto label_185a5c;
        case 0x185aa8u: goto label_185aa8;
        case 0x185ae4u: goto label_185ae4;
        case 0x185b18u: goto label_185b18;
        case 0x185b64u: goto label_185b64;
        case 0x185ba8u: goto label_185ba8;
        case 0x185bdcu: goto label_185bdc;
        case 0x185c28u: goto label_185c28;
        case 0x185c60u: goto label_185c60;
        case 0x185c94u: goto label_185c94;
        case 0x185ce0u: goto label_185ce0;
        case 0x185d1cu: goto label_185d1c;
        case 0x185d50u: goto label_185d50;
        case 0x185d9cu: goto label_185d9c;
        case 0x185dd8u: goto label_185dd8;
        case 0x185de0u: goto label_185de0;
        case 0x185df4u: goto label_185df4;
        case 0x185e04u: goto label_185e04;
        case 0x185e18u: goto label_185e18;
        case 0x185e20u: goto label_185e20;
        default: break;
    }

    ctx->pc = 0x1857c0u;

    // 0x1857c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1857c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1857c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1857c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1857c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1857c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1857cc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1857ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1857d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1857d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1857d4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1857d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1857d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1857d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1857dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1857dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1857e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1857e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1857e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1857e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1857e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1857e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1857ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1857ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1857f0: 0x8c63fba8  lw          $v1, -0x458($v1)
    ctx->pc = 0x1857f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA8u));
    // 0x1857f4: 0x106001b6  beqz        $v1, . + 4 + (0x1B6 << 2)
    ctx->pc = 0x1857F4u;
    {
        const bool branch_taken_0x1857f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1857f4) {
            ctx->pc = 0x185ED0u;
            goto label_185ed0;
        }
    }
    ctx->pc = 0x1857FCu;
    // 0x1857fc: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1857FCu;
    SET_GPR_U32(ctx, 31, 0x185804u);
    ctx->pc = 0x185800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1857FCu;
    // 0x185800: 0x24041080  addiu       $a0, $zero, 0x1080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1857FCu, 0x185804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185804u;
label_185804:
    // 0x185804: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x185804u;
    SET_GPR_U32(ctx, 31, 0x18580Cu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x185804u, 0x18580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18580Cu;
label_18580c:
    // 0x18580c: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x18580Cu;
    SET_GPR_U32(ctx, 31, 0x185814u);
    ctx->pc = 0x185810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18580Cu;
    // 0x185810: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x18580Cu, 0x185814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185814u;
label_185814:
    // 0x185814: 0xc071414  jal         func_1C5050
    ctx->pc = 0x185814u;
    SET_GPR_U32(ctx, 31, 0x18581Cu);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x185814u, 0x18581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18581Cu;
label_18581c:
    // 0x18581c: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x18581Cu;
    SET_GPR_U32(ctx, 31, 0x185824u);
    ctx->pc = 0x185820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18581Cu;
    // 0x185820: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x18581Cu, 0x185824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185824u;
label_185824:
    // 0x185824: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x185824u;
    SET_GPR_U32(ctx, 31, 0x18582Cu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x185824u, 0x18582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18582Cu;
label_18582c:
    // 0x18582c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x185830: 0x27b60104  addiu       $s6, $sp, 0x104
    ctx->pc = 0x185830u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x185834: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x185834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x185838: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x185838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18583c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18583cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185840: 0x24639a80  addiu       $v1, $v1, -0x6580
    ctx->pc = 0x185840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941312));
    // 0x185844: 0x8c55fba8  lw          $s5, -0x458($v0)
    ctx->pc = 0x185844u;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x4FFBA8u));
    // 0x185848: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x185848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18584c: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x18584cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
    // 0x185850: 0x27b20103  addiu       $s2, $sp, 0x103
    ctx->pc = 0x185850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 259));
    // 0x185854: 0x27b10107  addiu       $s1, $sp, 0x107
    ctx->pc = 0x185854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 263));
    // 0x185858: 0x27b0010b  addiu       $s0, $sp, 0x10B
    ctx->pc = 0x185858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 267));
    // 0x18585c: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x18585cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x185860: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x185860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x185864: 0x245e0001  addiu       $fp, $v0, 0x1
    ctx->pc = 0x185864u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x185868: 0x26c20002  addiu       $v0, $s6, 0x2
    ctx->pc = 0x185868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x18586c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x18586cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x185870: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x185870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x185874: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x185874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x185878: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x185878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x18587c: 0x26c20003  addiu       $v0, $s6, 0x3
    ctx->pc = 0x18587cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 3));
    // 0x185880: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x185880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x185884: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x185884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x185888: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x185888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x18588c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x18588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_185890:
    // 0x185890: 0x86a2001c  lh          $v0, 0x1C($s5)
    ctx->pc = 0x185890u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x185894: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x185894u;
    {
        const bool branch_taken_0x185894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185894) {
            ctx->pc = 0x1858C4u;
            goto label_1858c4;
        }
    }
    ctx->pc = 0x18589Cu;
    // 0x18589c: 0x0  nop
    ctx->pc = 0x18589cu;
    // NOP
label_1858a0:
    // 0x1858a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1858a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1858a4: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1858a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1858a8: 0x26b50028  addiu       $s5, $s5, 0x28
    ctx->pc = 0x1858a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x1858ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1858ACu;
    {
        const bool branch_taken_0x1858ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1858ac) {
            ctx->pc = 0x185890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185890;
        }
    }
    ctx->pc = 0x1858B4u;
    // 0x1858b4: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1858B4u;
    SET_GPR_U32(ctx, 31, 0x1858BCu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1858B4u, 0x1858BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1858BCu;
label_1858bc:
    // 0x1858bc: 0x10000184  b           . + 4 + (0x184 << 2)
    ctx->pc = 0x1858BCu;
    {
        const bool branch_taken_0x1858bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1858bc) {
            ctx->pc = 0x185ED0u;
            goto label_185ed0;
        }
    }
    ctx->pc = 0x1858C4u;
label_1858c4:
    // 0x1858c4: 0x3c053dcc  lui         $a1, 0x3DCC
    ctx->pc = 0x1858c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15820 << 16));
    // 0x1858c8: 0x3c023f86  lui         $v0, 0x3F86
    ctx->pc = 0x1858c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16262 << 16));
    // 0x1858cc: 0x34a6cccd  ori         $a2, $a1, 0xCCCD
    ctx->pc = 0x1858ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x1858d0: 0x3c043fb3  lui         $a0, 0x3FB3
    ctx->pc = 0x1858d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16307 << 16));
    // 0x1858d4: 0x34853333  ori         $a1, $a0, 0x3333
    ctx->pc = 0x1858d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1858d8: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1858d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1858dc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1858dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1858e0: 0x26a30020  addiu       $v1, $s5, 0x20
    ctx->pc = 0x1858e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x1858e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1858e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1858e8: 0xc6a30018  lwc1        $f3, 0x18($s5)
    ctx->pc = 0x1858e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1858ec: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1858ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1858f0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1858f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1858f4: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1858f4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1858f8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1858f8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1858fc: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x1858fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x185900: 0xc6a30018  lwc1        $f3, 0x18($s5)
    ctx->pc = 0x185900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x185904: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x185904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x185908: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x185908u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18590c: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x18590cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x185910: 0xc6a30000  lwc1        $f3, 0x0($s5)
    ctx->pc = 0x185910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x185914: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x185914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x185918: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x185918u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x18591c: 0xc6a30004  lwc1        $f3, 0x4($s5)
    ctx->pc = 0x18591cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x185920: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x185920u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x185924: 0xc6a30008  lwc1        $f3, 0x8($s5)
    ctx->pc = 0x185924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x185928: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x185928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x18592c: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x18592cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x185930: 0xc6a3000c  lwc1        $f3, 0xC($s5)
    ctx->pc = 0x185930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x185934: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x185934u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x185938: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x185938u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18593c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18593cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185940: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x185940u;
    {
        const bool branch_taken_0x185940 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x185944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185940u;
        // 0x185944: 0x26a20024  addiu       $v0, $s5, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185940) {
            ctx->pc = 0x185950u;
            goto label_185950;
        }
    }
    ctx->pc = 0x185948u;
    // 0x185948: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x185948u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x18594c: 0x0  nop
    ctx->pc = 0x18594cu;
    // NOP
label_185950:
    // 0x185950: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x185950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x185954: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x185954u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185958: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x185958u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x18595c: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18595Cu;
    {
        const bool branch_taken_0x18595c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x185960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18595Cu;
        // 0x185960: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18595c) {
            ctx->pc = 0x185970u;
            goto label_185970;
        }
    }
    ctx->pc = 0x185964u;
    // 0x185964: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185964u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185968: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185968u;
    {
        const bool branch_taken_0x185968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185968u;
        // 0x18596c: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185968) {
            ctx->pc = 0x18598Cu;
            goto label_18598c;
        }
    }
    ctx->pc = 0x185970u;
label_185970:
    // 0x185970: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x185970u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x185974: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x185974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x185978: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x18597c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x18597cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185980: 0x0  nop
    ctx->pc = 0x185980u;
    // NOP
    // 0x185984: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x185984u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x185988: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x185988u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_18598c:
    // 0x18598c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x18598cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185990: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185990u;
    {
        const bool branch_taken_0x185990 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x185990) {
            ctx->pc = 0x1859A4u;
            goto label_1859a4;
        }
    }
    ctx->pc = 0x185998u;
    // 0x185998: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185998u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18599c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18599Cu;
    {
        const bool branch_taken_0x18599c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1859A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18599Cu;
        // 0x1859a0: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18599c) {
            ctx->pc = 0x1859C0u;
            goto label_1859c0;
        }
    }
    ctx->pc = 0x1859A4u;
label_1859a4:
    // 0x1859a4: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1859a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1859a8: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1859a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1859ac: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1859acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1859b0: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1859b0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1859b4: 0x0  nop
    ctx->pc = 0x1859b4u;
    // NOP
    // 0x1859b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1859b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1859bc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1859bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1859c0:
    // 0x1859c0: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1859c0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1859c4: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1859c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x1859c8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1859c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1859cc: 0x0  nop
    ctx->pc = 0x1859ccu;
    // NOP
    // 0x1859d0: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x1859d0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1859d4: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x1859d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1859d8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1859D8u;
    {
        const bool branch_taken_0x1859d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1859d8) {
            ctx->pc = 0x1859F0u;
            goto label_1859f0;
        }
    }
    ctx->pc = 0x1859E0u;
    // 0x1859e0: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1859e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1859e4: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1859e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1859e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1859E8u;
    {
        const bool branch_taken_0x1859e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1859ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1859E8u;
        // 0x1859ec: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1859e8) {
            ctx->pc = 0x185A0Cu;
            goto label_185a0c;
        }
    }
    ctx->pc = 0x1859F0u;
label_1859f0:
    // 0x1859f0: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1859f0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1859f4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1859f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1859f8: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1859f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1859fc: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1859fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x185a00: 0x0  nop
    ctx->pc = 0x185a00u;
    // NOP
    // 0x185a04: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185a04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185a08: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x185a08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_185a0c:
    // 0x185a0c: 0xa3a50100  sb          $a1, 0x100($sp)
    ctx->pc = 0x185a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 5));
    // 0x185a10: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x185a10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185a14: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185A14u;
    {
        const bool branch_taken_0x185a14 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x185a14) {
            ctx->pc = 0x185A28u;
            goto label_185a28;
        }
    }
    ctx->pc = 0x185A1Cu;
    // 0x185a1c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185a1cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185a20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185A20u;
    {
        const bool branch_taken_0x185a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A20u;
        // 0x185a24: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a20) {
            ctx->pc = 0x185A44u;
            goto label_185a44;
        }
    }
    ctx->pc = 0x185A28u;
label_185a28:
    // 0x185a28: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x185a28u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x185a2c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x185a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x185a30: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185a30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185a34: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x185a34u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185a38: 0x0  nop
    ctx->pc = 0x185a38u;
    // NOP
    // 0x185a3c: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x185a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x185a40: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x185a40u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_185a44:
    // 0x185a44: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x185a44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x185a48: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185A48u;
    {
        const bool branch_taken_0x185a48 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x185a48) {
            ctx->pc = 0x185A5Cu;
            goto label_185a5c;
        }
    }
    ctx->pc = 0x185A50u;
    // 0x185a50: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185a50u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185a54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185A54u;
    {
        const bool branch_taken_0x185a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A54u;
        // 0x185a58: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a54) {
            ctx->pc = 0x185A78u;
            goto label_185a78;
        }
    }
    ctx->pc = 0x185A5Cu;
label_185a5c:
    // 0x185a5c: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x185a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x185a60: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x185a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x185a64: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185a68: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x185a68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185a6c: 0x0  nop
    ctx->pc = 0x185a6cu;
    // NOP
    // 0x185a70: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x185a70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x185a74: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x185a74u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_185a78:
    // 0x185a78: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x185a78u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x185a7c: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x185a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x185a80: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185a80u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185a84: 0x0  nop
    ctx->pc = 0x185a84u;
    // NOP
    // 0x185a88: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x185a88u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x185a8c: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x185a8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185a90: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x185A90u;
    {
        const bool branch_taken_0x185a90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x185a90) {
            ctx->pc = 0x185AA8u;
            goto label_185aa8;
        }
    }
    ctx->pc = 0x185A98u;
    // 0x185a98: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185a98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185a9c: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x185a9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x185aa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185AA0u;
    {
        const bool branch_taken_0x185aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185AA0u;
        // 0x185aa4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185aa0) {
            ctx->pc = 0x185AC4u;
            goto label_185ac4;
        }
    }
    ctx->pc = 0x185AA8u;
label_185aa8:
    // 0x185aa8: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x185aa8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x185aac: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x185aacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x185ab0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185ab0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185ab4: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x185ab4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x185ab8: 0x0  nop
    ctx->pc = 0x185ab8u;
    // NOP
    // 0x185abc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185abcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185ac0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x185ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_185ac4:
    // 0x185ac4: 0x27a40101  addiu       $a0, $sp, 0x101
    ctx->pc = 0x185ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x185ac8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x185ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x185acc: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x185accu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x185ad0: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185AD0u;
    {
        const bool branch_taken_0x185ad0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x185ad0) {
            ctx->pc = 0x185AE4u;
            goto label_185ae4;
        }
    }
    ctx->pc = 0x185AD8u;
    // 0x185ad8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185ad8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185adc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185ADCu;
    {
        const bool branch_taken_0x185adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185ADCu;
        // 0x185ae0: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185adc) {
            ctx->pc = 0x185B00u;
            goto label_185b00;
        }
    }
    ctx->pc = 0x185AE4u;
label_185ae4:
    // 0x185ae4: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x185ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x185ae8: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x185ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x185aec: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185aecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185af0: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x185af0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185af4: 0x0  nop
    ctx->pc = 0x185af4u;
    // NOP
    // 0x185af8: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x185af8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x185afc: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x185afcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_185b00:
    // 0x185b00: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x185b00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x185b04: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x185B04u;
    {
        const bool branch_taken_0x185b04 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x185b04) {
            ctx->pc = 0x185B18u;
            goto label_185b18;
        }
    }
    ctx->pc = 0x185B0Cu;
    // 0x185b0c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185b0cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185b10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185B10u;
    {
        const bool branch_taken_0x185b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B10u;
        // 0x185b14: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b10) {
            ctx->pc = 0x185B34u;
            goto label_185b34;
        }
    }
    ctx->pc = 0x185B18u;
label_185b18:
    // 0x185b18: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x185b18u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x185b1c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x185b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x185b20: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185b24: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x185b24u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185b28: 0x0  nop
    ctx->pc = 0x185b28u;
    // NOP
    // 0x185b2c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x185b2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x185b30: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x185b30u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_185b34:
    // 0x185b34: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x185b34u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x185b38: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x185b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x185b3c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185b3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185b40: 0x0  nop
    ctx->pc = 0x185b40u;
    // NOP
    // 0x185b44: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x185b44u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x185b48: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x185b48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185b4c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x185B4Cu;
    {
        const bool branch_taken_0x185b4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x185b4c) {
            ctx->pc = 0x185B64u;
            goto label_185b64;
        }
    }
    ctx->pc = 0x185B54u;
    // 0x185b54: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185b54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185b58: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x185b58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x185b5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185B5Cu;
    {
        const bool branch_taken_0x185b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B5Cu;
        // 0x185b60: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b5c) {
            ctx->pc = 0x185B80u;
            goto label_185b80;
        }
    }
    ctx->pc = 0x185B64u;
label_185b64:
    // 0x185b64: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x185b64u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x185b68: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x185b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x185b6c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185b6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185b70: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x185b70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x185b74: 0x0  nop
    ctx->pc = 0x185b74u;
    // NOP
    // 0x185b78: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x185b78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x185b7c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x185b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_185b80:
    // 0x185b80: 0x27a40102  addiu       $a0, $sp, 0x102
    ctx->pc = 0x185b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    // 0x185b84: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x185b84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x185b88: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x185b88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x185b8c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x185b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x185b90: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x185b90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x185b94: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x185B94u;
    {
        const bool branch_taken_0x185b94 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x185b94) {
            ctx->pc = 0x185BA8u;
            goto label_185ba8;
        }
    }
    ctx->pc = 0x185B9Cu;
    // 0x185b9c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185b9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185ba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185BA0u;
    {
        const bool branch_taken_0x185ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185BA0u;
        // 0x185ba4: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ba0) {
            ctx->pc = 0x185BC4u;
            goto label_185bc4;
        }
    }
    ctx->pc = 0x185BA8u;
label_185ba8:
    // 0x185ba8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x185ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x185bac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x185bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x185bb0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185bb4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185bb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185bb8: 0x0  nop
    ctx->pc = 0x185bb8u;
    // NOP
    // 0x185bbc: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x185bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x185bc0: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x185bc0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_185bc4:
    // 0x185bc4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x185bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x185bc8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x185BC8u;
    {
        const bool branch_taken_0x185bc8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x185bc8) {
            ctx->pc = 0x185BDCu;
            goto label_185bdc;
        }
    }
    ctx->pc = 0x185BD0u;
    // 0x185bd0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185bd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185BD4u;
    {
        const bool branch_taken_0x185bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185BD4u;
        // 0x185bd8: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185bd4) {
            ctx->pc = 0x185BF8u;
            goto label_185bf8;
        }
    }
    ctx->pc = 0x185BDCu;
label_185bdc:
    // 0x185bdc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x185bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x185be0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x185be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x185be4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185be8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185be8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185bec: 0x0  nop
    ctx->pc = 0x185becu;
    // NOP
    // 0x185bf0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x185bf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x185bf4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x185bf4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_185bf8:
    // 0x185bf8: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x185bf8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x185bfc: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x185bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x185c00: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185c00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185c04: 0x0  nop
    ctx->pc = 0x185c04u;
    // NOP
    // 0x185c08: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x185c08u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x185c0c: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x185c0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185c10: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x185C10u;
    {
        const bool branch_taken_0x185c10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x185c10) {
            ctx->pc = 0x185C28u;
            goto label_185c28;
        }
    }
    ctx->pc = 0x185C18u;
    // 0x185c18: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185c18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185c1c: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x185c1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x185c20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185C20u;
    {
        const bool branch_taken_0x185c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185C20u;
        // 0x185c24: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185c20) {
            ctx->pc = 0x185C44u;
            goto label_185c44;
        }
    }
    ctx->pc = 0x185C28u;
label_185c28:
    // 0x185c28: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x185c28u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x185c2c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x185c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x185c30: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185c30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185c34: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x185c34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x185c38: 0x0  nop
    ctx->pc = 0x185c38u;
    // NOP
    // 0x185c3c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185c3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185c40: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x185c40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_185c44:
    // 0x185c44: 0xa2c40000  sb          $a0, 0x0($s6)
    ctx->pc = 0x185c44u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x185c48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x185c48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x185c4c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x185C4Cu;
    {
        const bool branch_taken_0x185c4c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x185c4c) {
            ctx->pc = 0x185C60u;
            goto label_185c60;
        }
    }
    ctx->pc = 0x185C54u;
    // 0x185c54: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185c54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185c58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185C58u;
    {
        const bool branch_taken_0x185c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185C58u;
        // 0x185c5c: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185c58) {
            ctx->pc = 0x185C7Cu;
            goto label_185c7c;
        }
    }
    ctx->pc = 0x185C60u;
label_185c60:
    // 0x185c60: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x185c60u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x185c64: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x185c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x185c68: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185c68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185c6c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185c6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185c70: 0x0  nop
    ctx->pc = 0x185c70u;
    // NOP
    // 0x185c74: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x185c74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x185c78: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x185c78u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_185c7c:
    // 0x185c7c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x185c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x185c80: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x185C80u;
    {
        const bool branch_taken_0x185c80 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x185c80) {
            ctx->pc = 0x185C94u;
            goto label_185c94;
        }
    }
    ctx->pc = 0x185C88u;
    // 0x185c88: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185c88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185c8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185C8Cu;
    {
        const bool branch_taken_0x185c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185C8Cu;
        // 0x185c90: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185c8c) {
            ctx->pc = 0x185CB0u;
            goto label_185cb0;
        }
    }
    ctx->pc = 0x185C94u;
label_185c94:
    // 0x185c94: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x185c94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x185c98: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x185c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x185c9c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185ca0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185ca0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185ca4: 0x0  nop
    ctx->pc = 0x185ca4u;
    // NOP
    // 0x185ca8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x185ca8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x185cac: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x185cacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_185cb0:
    // 0x185cb0: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x185cb0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x185cb4: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x185cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x185cb8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185cb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185cbc: 0x0  nop
    ctx->pc = 0x185cbcu;
    // NOP
    // 0x185cc0: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x185cc0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x185cc4: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x185cc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185cc8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x185CC8u;
    {
        const bool branch_taken_0x185cc8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x185cc8) {
            ctx->pc = 0x185CE0u;
            goto label_185ce0;
        }
    }
    ctx->pc = 0x185CD0u;
    // 0x185cd0: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185cd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185cd4: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x185cd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x185cd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185CD8u;
    {
        const bool branch_taken_0x185cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CD8u;
        // 0x185cdc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185cd8) {
            ctx->pc = 0x185CFCu;
            goto label_185cfc;
        }
    }
    ctx->pc = 0x185CE0u;
label_185ce0:
    // 0x185ce0: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x185ce0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x185ce4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x185ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x185ce8: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185ce8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x185cec: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x185cecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x185cf0: 0x0  nop
    ctx->pc = 0x185cf0u;
    // NOP
    // 0x185cf4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185cf8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x185cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_185cfc:
    // 0x185cfc: 0x27a30105  addiu       $v1, $sp, 0x105
    ctx->pc = 0x185cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 261));
    // 0x185d00: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x185d00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x185d04: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x185d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x185d08: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x185D08u;
    {
        const bool branch_taken_0x185d08 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x185d08) {
            ctx->pc = 0x185D1Cu;
            goto label_185d1c;
        }
    }
    ctx->pc = 0x185D10u;
    // 0x185d10: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185d10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185d14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185D14u;
    {
        const bool branch_taken_0x185d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D14u;
        // 0x185d18: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d14) {
            ctx->pc = 0x185D38u;
            goto label_185d38;
        }
    }
    ctx->pc = 0x185D1Cu;
label_185d1c:
    // 0x185d1c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x185d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x185d20: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x185d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x185d24: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185d28: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185d28u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185d2c: 0x0  nop
    ctx->pc = 0x185d2cu;
    // NOP
    // 0x185d30: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x185d30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x185d34: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x185d34u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_185d38:
    // 0x185d38: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x185d38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x185d3c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x185D3Cu;
    {
        const bool branch_taken_0x185d3c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x185d3c) {
            ctx->pc = 0x185D50u;
            goto label_185d50;
        }
    }
    ctx->pc = 0x185D44u;
    // 0x185d44: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x185d44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185d48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185D48u;
    {
        const bool branch_taken_0x185d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D48u;
        // 0x185d4c: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d48) {
            ctx->pc = 0x185D6Cu;
            goto label_185d6c;
        }
    }
    ctx->pc = 0x185D50u;
label_185d50:
    // 0x185d50: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x185d50u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x185d54: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x185d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x185d58: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185d5c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x185d5cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x185d60: 0x0  nop
    ctx->pc = 0x185d60u;
    // NOP
    // 0x185d64: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x185d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x185d68: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x185d68u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_185d6c:
    // 0x185d6c: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x185d6cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x185d70: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x185d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x185d74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185d74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185d78: 0x0  nop
    ctx->pc = 0x185d78u;
    // NOP
    // 0x185d7c: 0x4601185c  madd.s      $f1, $f3, $f1
    ctx->pc = 0x185d7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x185d80: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x185d80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x185d84: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x185D84u;
    {
        const bool branch_taken_0x185d84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x185d84) {
            ctx->pc = 0x185D9Cu;
            goto label_185d9c;
        }
    }
    ctx->pc = 0x185D8Cu;
    // 0x185d8c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185d8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x185d90: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x185d90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x185d94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x185D94u;
    {
        const bool branch_taken_0x185d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D94u;
        // 0x185d98: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d94) {
            ctx->pc = 0x185DB8u;
            goto label_185db8;
        }
    }
    ctx->pc = 0x185D9Cu;
label_185d9c:
    // 0x185d9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x185d9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x185da0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x185da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x185da4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x185da4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x185da8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x185da8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x185dac: 0x0  nop
    ctx->pc = 0x185dacu;
    // NOP
    // 0x185db0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x185db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x185db4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x185db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_185db8:
    // 0x185db8: 0x27a30106  addiu       $v1, $sp, 0x106
    ctx->pc = 0x185db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 262));
    // 0x185dbc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x185dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x185dc0: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x185dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x185dc4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x185dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x185dc8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x185dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x185dcc: 0x284300ff  slti        $v1, $v0, 0xFF
    ctx->pc = 0x185dccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x185dd0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x185DD0u;
    {
        const bool branch_taken_0x185dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x185DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DD0u;
        // 0x185dd4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185dd0) {
            ctx->pc = 0x185E20u;
            goto label_185e20;
        }
    }
    ctx->pc = 0x185DD8u;
label_185dd8:
    // 0x185dd8: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x185DD8u;
    SET_GPR_U32(ctx, 31, 0x185DE0u);
    ctx->pc = 0x185DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185DD8u;
    // 0x185ddc: 0x24042afc  addiu       $a0, $zero, 0x2AFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x185DD8u, 0x185DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185DE0u;
label_185de0:
    // 0x185de0: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x185de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x185de4: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x185de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x185de8: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x185de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x185dec: 0xc07283c  jal         func_1CA0F0
    ctx->pc = 0x185DECu;
    SET_GPR_U32(ctx, 31, 0x185DF4u);
    ctx->pc = 0x185DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185DECu;
    // 0x185df0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0F0u, 0x185DECu, 0x185DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185DF4u;
label_185df4:
    // 0x185df4: 0x1280feaa  beqz        $s4, . + 4 + (-0x156 << 2)
    ctx->pc = 0x185DF4u;
    {
        const bool branch_taken_0x185df4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x185df4) {
            ctx->pc = 0x1858A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1858a0;
        }
    }
    ctx->pc = 0x185DFCu;
    // 0x185dfc: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x185DFCu;
    SET_GPR_U32(ctx, 31, 0x185E04u);
    ctx->pc = 0x185E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185DFCu;
    // 0x185e00: 0x24042afd  addiu       $a0, $zero, 0x2AFD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11005));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x185DFCu, 0x185E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E04u;
label_185e04:
    // 0x185e04: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x185e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x185e08: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x185e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x185e0c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x185e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x185e10: 0xc07283c  jal         func_1CA0F0
    ctx->pc = 0x185E10u;
    SET_GPR_U32(ctx, 31, 0x185E18u);
    ctx->pc = 0x185E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185E10u;
    // 0x185e14: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0F0u, 0x185E10u, 0x185E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185E18u;
label_185e18:
    // 0x185e18: 0x1000fea1  b           . + 4 + (-0x15F << 2)
    ctx->pc = 0x185E18u;
    {
        const bool branch_taken_0x185e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185e18) {
            ctx->pc = 0x1858A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1858a0;
        }
    }
    ctx->pc = 0x185E20u;
label_185e20:
    // 0x185e20: 0x27a30101  addiu       $v1, $sp, 0x101
    ctx->pc = 0x185e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x185e24: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x185e24u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185e28: 0x92e50000  lbu         $a1, 0x0($s7)
    ctx->pc = 0x185e28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x185e2c: 0x93a90100  lbu         $t1, 0x100($sp)
    ctx->pc = 0x185e2cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x185e30: 0x92c60000  lbu         $a2, 0x0($s6)
    ctx->pc = 0x185e30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x185e34: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x185e34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x185e38: 0x27a30102  addiu       $v1, $sp, 0x102
    ctx->pc = 0x185e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    // 0x185e3c: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x185e3cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185e40: 0xa3c50000  sb          $a1, 0x0($fp)
    ctx->pc = 0x185e40u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x185e44: 0xa3a90108  sb          $t1, 0x108($sp)
    ctx->pc = 0x185e44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 9));
    // 0x185e48: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x185e48u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x185e4c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x185e4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185e50: 0x27a30109  addiu       $v1, $sp, 0x109
    ctx->pc = 0x185e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 265));
    // 0x185e54: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x185e54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x185e58: 0x27a3010a  addiu       $v1, $sp, 0x10A
    ctx->pc = 0x185e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 266));
    // 0x185e5c: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x185e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x185e60: 0x27a3010c  addiu       $v1, $sp, 0x10C
    ctx->pc = 0x185e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x185e64: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x185e64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x185e68: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x185e68u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x185e6c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x185e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x185e70: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x185e70u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x185e74: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x185e74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x185e78: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x185e78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x185e7c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x185e7cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x185e80: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x185e80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x185e84: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x185e84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x185e88: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x185e88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x185e8c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x185e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x185e90: 0x70421018  mult1       $v0, $v0, $v0
    ctx->pc = 0x185e90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x185e94: 0x21a03  sra         $v1, $v0, 8
    ctx->pc = 0x185e94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 8));
    // 0x185e98: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x185e98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x185e9c: 0x27a2010f  addiu       $v0, $sp, 0x10F
    ctx->pc = 0x185e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x185ea0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x185ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x185ea4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x185ea4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x185ea8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x185ea8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185eac: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x185eacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x185eb0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x185eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x185eb4: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x185eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x185eb8: 0x27a2010f  addiu       $v0, $sp, 0x10F
    ctx->pc = 0x185eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x185ebc: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x185ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x185ec0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x185ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x185ec4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x185EC4u;
    {
        const bool branch_taken_0x185ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185EC4u;
        // 0x185ec8: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ec4) {
            ctx->pc = 0x185DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185dd8;
        }
    }
    ctx->pc = 0x185ECCu;
    // 0x185ecc: 0x0  nop
    ctx->pc = 0x185eccu;
    // NOP
label_185ed0:
    // 0x185ed0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x185ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x185ed4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x185ed4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x185ed8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x185ed8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x185edc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x185edcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x185ee0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x185ee0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x185ee4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x185ee4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x185ee8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x185ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185eec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185ef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185ef4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x185EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185EF8u;
        // 0x185efc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185F00u;
}
