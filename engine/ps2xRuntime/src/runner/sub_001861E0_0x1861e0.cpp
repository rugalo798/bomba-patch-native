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

// Function: sub_001861E0
// Address: 0x1861e0 - 0x1869c0
void sub_001861E0_0x1861e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001861E0_0x1861e0");
#endif

    switch (ctx->pc) {
        case 0x186224u: goto label_186224;
        case 0x18622cu: goto label_18622c;
        case 0x186234u: goto label_186234;
        case 0x18623cu: goto label_18623c;
        case 0x186244u: goto label_186244;
        case 0x18624cu: goto label_18624c;
        case 0x1862b4u: goto label_1862b4;
        case 0x1862c0u: goto label_1862c0;
        case 0x1862dcu: goto label_1862dc;
        case 0x1862e4u: goto label_1862e4;
        case 0x1863a0u: goto label_1863a0;
        case 0x1863d4u: goto label_1863d4;
        case 0x186420u: goto label_186420;
        case 0x186458u: goto label_186458;
        case 0x18648cu: goto label_18648c;
        case 0x1864d8u: goto label_1864d8;
        case 0x186514u: goto label_186514;
        case 0x186548u: goto label_186548;
        case 0x186594u: goto label_186594;
        case 0x1865d8u: goto label_1865d8;
        case 0x18660cu: goto label_18660c;
        case 0x186658u: goto label_186658;
        case 0x186690u: goto label_186690;
        case 0x1866c4u: goto label_1866c4;
        case 0x186710u: goto label_186710;
        case 0x18674cu: goto label_18674c;
        case 0x186780u: goto label_186780;
        case 0x1867ccu: goto label_1867cc;
        case 0x1867f8u: goto label_1867f8;
        case 0x186808u: goto label_186808;
        case 0x186810u: goto label_186810;
        case 0x186824u: goto label_186824;
        case 0x186830u: goto label_186830;
        case 0x186860u: goto label_186860;
        case 0x186868u: goto label_186868;
        case 0x186968u: goto label_186968;
        case 0x18697cu: goto label_18697c;
        default: break;
    }

    ctx->pc = 0x1861e0u;

    // 0x1861e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1861e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1861e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1861e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1861e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1861e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1861ec: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1861ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1861f0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1861f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1861f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1861f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1861f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1861f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1861fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1861fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x186200: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x186200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x186204: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x186204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x186208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18620c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18620cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x186210: 0x8c63fba0  lw          $v1, -0x460($v1)
    ctx->pc = 0x186210u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186214: 0x106001dc  beqz        $v1, . + 4 + (0x1DC << 2)
    ctx->pc = 0x186214u;
    {
        const bool branch_taken_0x186214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186214) {
            ctx->pc = 0x186988u;
            goto label_186988;
        }
    }
    ctx->pc = 0x18621Cu;
    // 0x18621c: 0xc071448  jal         func_1C5120
    ctx->pc = 0x18621Cu;
    SET_GPR_U32(ctx, 31, 0x186224u);
    ctx->pc = 0x186220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18621Cu;
    // 0x186220: 0x24041080  addiu       $a0, $zero, 0x1080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x18621Cu, 0x186224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186224u;
label_186224:
    // 0x186224: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x186224u;
    SET_GPR_U32(ctx, 31, 0x18622Cu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x186224u, 0x18622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18622Cu;
label_18622c:
    // 0x18622c: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x18622Cu;
    SET_GPR_U32(ctx, 31, 0x186234u);
    ctx->pc = 0x186230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18622Cu;
    // 0x186230: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x18622Cu, 0x186234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186234u;
label_186234:
    // 0x186234: 0xc071414  jal         func_1C5050
    ctx->pc = 0x186234u;
    SET_GPR_U32(ctx, 31, 0x18623Cu);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x186234u, 0x18623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18623Cu;
label_18623c:
    // 0x18623c: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x18623Cu;
    SET_GPR_U32(ctx, 31, 0x186244u);
    ctx->pc = 0x186240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18623Cu;
    // 0x186240: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x18623Cu, 0x186244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186244u;
label_186244:
    // 0x186244: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x186244u;
    SET_GPR_U32(ctx, 31, 0x18624Cu);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x186244u, 0x18624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18624Cu;
label_18624c:
    // 0x18624c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x186250: 0x27b10104  addiu       $s1, $sp, 0x104
    ctx->pc = 0x186250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x186254: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x186254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x186258: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x186258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x18625c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18625cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x186260: 0x24639a80  addiu       $v1, $v1, -0x6580
    ctx->pc = 0x186260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941312));
    // 0x186264: 0x8c42fba0  lw          $v0, -0x460($v0)
    ctx->pc = 0x186264u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186268: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x186268u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18626c: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x18626cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
    // 0x186270: 0x27b20103  addiu       $s2, $sp, 0x103
    ctx->pc = 0x186270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 259));
    // 0x186274: 0x27b00107  addiu       $s0, $sp, 0x107
    ctx->pc = 0x186274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 263));
    // 0x186278: 0x27b6010b  addiu       $s6, $sp, 0x10B
    ctx->pc = 0x186278u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 267));
    // 0x18627c: 0x26370001  addiu       $s7, $s1, 0x1
    ctx->pc = 0x18627cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x186280: 0x24550010  addiu       $s5, $v0, 0x10
    ctx->pc = 0x186280u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x186284: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x186284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x186288: 0x245e0001  addiu       $fp, $v0, 0x1
    ctx->pc = 0x186288u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18628c: 0x26220002  addiu       $v0, $s1, 0x2
    ctx->pc = 0x18628cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x186290: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x186290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x186294: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x186294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x186298: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x186298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x18629c: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x18629cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1862a0: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x1862a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1862a4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1862a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1862a8: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x1862a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1862ac: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1862acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1862b0: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1862b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1862b4:
    // 0x1862b4: 0x86a2001c  lh          $v0, 0x1C($s5)
    ctx->pc = 0x1862b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1862b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1862B8u;
    {
        const bool branch_taken_0x1862b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1862b8) {
            ctx->pc = 0x1862E4u;
            goto label_1862e4;
        }
    }
    ctx->pc = 0x1862C0u;
label_1862c0:
    // 0x1862c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1862c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1862c4: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1862c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1862c8: 0x26b50028  addiu       $s5, $s5, 0x28
    ctx->pc = 0x1862c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x1862cc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1862CCu;
    {
        const bool branch_taken_0x1862cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1862cc) {
            ctx->pc = 0x1862B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1862b4;
        }
    }
    ctx->pc = 0x1862D4u;
    // 0x1862d4: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1862D4u;
    SET_GPR_U32(ctx, 31, 0x1862DCu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1862D4u, 0x1862DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1862DCu;
label_1862dc:
    // 0x1862dc: 0x100001aa  b           . + 4 + (0x1AA << 2)
    ctx->pc = 0x1862DCu;
    {
        const bool branch_taken_0x1862dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1862dc) {
            ctx->pc = 0x186988u;
            goto label_186988;
        }
    }
    ctx->pc = 0x1862E4u;
label_1862e4:
    // 0x1862e4: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x1862e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1862e8: 0x3c043dcc  lui         $a0, 0x3DCC
    ctx->pc = 0x1862e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15820 << 16));
    // 0x1862ec: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x1862ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x1862f0: 0x3c023f86  lui         $v0, 0x3F86
    ctx->pc = 0x1862f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16262 << 16));
    // 0x1862f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1862f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1862f8: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1862f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1862fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1862fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186300: 0x26a30020  addiu       $v1, $s5, 0x20
    ctx->pc = 0x186300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x186304: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x186304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x186308: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x186308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18630c: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x18630cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186310: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x186310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x186314: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x186314u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x186318: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x186318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18631c: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x18631cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186320: 0x27a400e4  addiu       $a0, $sp, 0xE4
    ctx->pc = 0x186320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x186324: 0xe7a100e0  swc1        $f1, 0xE0($sp)
    ctx->pc = 0x186324u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x186328: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x186328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18632c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x18632cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x186330: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x186330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186334: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x186334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x186338: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x186338u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18633c: 0xc6a1000c  lwc1        $f1, 0xC($s5)
    ctx->pc = 0x18633cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186340: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x186340u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186344: 0x45000148  bc1f        . + 4 + (0x148 << 2)
    ctx->pc = 0x186344u;
    {
        const bool branch_taken_0x186344 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186344u;
        // 0x186348: 0x26a20024  addiu       $v0, $s5, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186344) {
            ctx->pc = 0x186868u;
            goto label_186868;
        }
    }
    ctx->pc = 0x18634Cu;
    // 0x18634c: 0x3c043fb3  lui         $a0, 0x3FB3
    ctx->pc = 0x18634cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16307 << 16));
    // 0x186350: 0x34853333  ori         $a1, $a0, 0x3333
    ctx->pc = 0x186350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x186354: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x186354u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x186358: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x186358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x18635c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x18635cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186360: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x186360u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186364: 0x0  nop
    ctx->pc = 0x186364u;
    // NOP
    // 0x186368: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x186368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18636c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18636cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186370: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x186370u;
    {
        const bool branch_taken_0x186370 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186370) {
            ctx->pc = 0x186380u;
            goto label_186380;
        }
    }
    ctx->pc = 0x186378u;
    // 0x186378: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x186378u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x18637c: 0x0  nop
    ctx->pc = 0x18637cu;
    // NOP
label_186380:
    // 0x186380: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x186380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x186384: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x186384u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186388: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x186388u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x18638c: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18638Cu;
    {
        const bool branch_taken_0x18638c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x186390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18638Cu;
        // 0x186390: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18638c) {
            ctx->pc = 0x1863A0u;
            goto label_1863a0;
        }
    }
    ctx->pc = 0x186394u;
    // 0x186394: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x186394u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186398: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186398u;
    {
        const bool branch_taken_0x186398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186398u;
        // 0x18639c: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186398) {
            ctx->pc = 0x1863BCu;
            goto label_1863bc;
        }
    }
    ctx->pc = 0x1863A0u;
label_1863a0:
    // 0x1863a0: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1863a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1863a4: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1863a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1863a8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1863a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1863ac: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1863acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1863b0: 0x0  nop
    ctx->pc = 0x1863b0u;
    // NOP
    // 0x1863b4: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1863b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1863b8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1863b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1863bc:
    // 0x1863bc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1863bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1863c0: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1863C0u;
    {
        const bool branch_taken_0x1863c0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1863c0) {
            ctx->pc = 0x1863D4u;
            goto label_1863d4;
        }
    }
    ctx->pc = 0x1863C8u;
    // 0x1863c8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1863c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1863cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1863CCu;
    {
        const bool branch_taken_0x1863cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1863D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1863CCu;
        // 0x1863d0: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1863cc) {
            ctx->pc = 0x1863F0u;
            goto label_1863f0;
        }
    }
    ctx->pc = 0x1863D4u;
label_1863d4:
    // 0x1863d4: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x1863d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1863d8: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1863d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1863dc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1863dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1863e0: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1863e0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1863e4: 0x0  nop
    ctx->pc = 0x1863e4u;
    // NOP
    // 0x1863e8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1863e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1863ec: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1863ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1863f0:
    // 0x1863f0: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1863f0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1863f4: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1863f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x1863f8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1863f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1863fc: 0x0  nop
    ctx->pc = 0x1863fcu;
    // NOP
    // 0x186400: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x186400u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x186404: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x186404u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186408: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x186408u;
    {
        const bool branch_taken_0x186408 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186408) {
            ctx->pc = 0x186420u;
            goto label_186420;
        }
    }
    ctx->pc = 0x186410u;
    // 0x186410: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186410u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x186414: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x186414u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x186418: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186418u;
    {
        const bool branch_taken_0x186418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186418u;
        // 0x18641c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186418) {
            ctx->pc = 0x18643Cu;
            goto label_18643c;
        }
    }
    ctx->pc = 0x186420u;
label_186420:
    // 0x186420: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x186420u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x186424: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x186424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x186428: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186428u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18642c: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x18642cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x186430: 0x0  nop
    ctx->pc = 0x186430u;
    // NOP
    // 0x186434: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x186434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x186438: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x186438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18643c:
    // 0x18643c: 0xa3a50100  sb          $a1, 0x100($sp)
    ctx->pc = 0x18643cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 5));
    // 0x186440: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x186440u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x186444: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186444u;
    {
        const bool branch_taken_0x186444 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x186444) {
            ctx->pc = 0x186458u;
            goto label_186458;
        }
    }
    ctx->pc = 0x18644Cu;
    // 0x18644c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x18644cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186450: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186450u;
    {
        const bool branch_taken_0x186450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186450u;
        // 0x186454: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186450) {
            ctx->pc = 0x186474u;
            goto label_186474;
        }
    }
    ctx->pc = 0x186458u;
label_186458:
    // 0x186458: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x186458u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x18645c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x18645cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x186460: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x186460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x186464: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x186464u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186468: 0x0  nop
    ctx->pc = 0x186468u;
    // NOP
    // 0x18646c: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x18646cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x186470: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x186470u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_186474:
    // 0x186474: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x186474u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x186478: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186478u;
    {
        const bool branch_taken_0x186478 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x186478) {
            ctx->pc = 0x18648Cu;
            goto label_18648c;
        }
    }
    ctx->pc = 0x186480u;
    // 0x186480: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x186480u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186484: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186484u;
    {
        const bool branch_taken_0x186484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186484u;
        // 0x186488: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186484) {
            ctx->pc = 0x1864A8u;
            goto label_1864a8;
        }
    }
    ctx->pc = 0x18648Cu;
label_18648c:
    // 0x18648c: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x18648cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x186490: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x186490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x186494: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x186494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x186498: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x186498u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18649c: 0x0  nop
    ctx->pc = 0x18649cu;
    // NOP
    // 0x1864a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1864a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1864a4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1864a4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1864a8:
    // 0x1864a8: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1864a8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1864ac: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x1864acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x1864b0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1864b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1864b4: 0x0  nop
    ctx->pc = 0x1864b4u;
    // NOP
    // 0x1864b8: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x1864b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1864bc: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x1864bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1864c0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1864C0u;
    {
        const bool branch_taken_0x1864c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1864c0) {
            ctx->pc = 0x1864D8u;
            goto label_1864d8;
        }
    }
    ctx->pc = 0x1864C8u;
    // 0x1864c8: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1864c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1864cc: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1864ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1864d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1864D0u;
    {
        const bool branch_taken_0x1864d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1864D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1864D0u;
        // 0x1864d4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1864d0) {
            ctx->pc = 0x1864F4u;
            goto label_1864f4;
        }
    }
    ctx->pc = 0x1864D8u;
label_1864d8:
    // 0x1864d8: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1864d8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1864dc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1864dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1864e0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1864e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1864e4: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1864e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1864e8: 0x0  nop
    ctx->pc = 0x1864e8u;
    // NOP
    // 0x1864ec: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1864ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1864f0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1864f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1864f4:
    // 0x1864f4: 0x27a40101  addiu       $a0, $sp, 0x101
    ctx->pc = 0x1864f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x1864f8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1864f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1864fc: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x1864fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x186500: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186500u;
    {
        const bool branch_taken_0x186500 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x186500) {
            ctx->pc = 0x186514u;
            goto label_186514;
        }
    }
    ctx->pc = 0x186508u;
    // 0x186508: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x186508u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18650c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18650Cu;
    {
        const bool branch_taken_0x18650c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18650Cu;
        // 0x186510: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18650c) {
            ctx->pc = 0x186530u;
            goto label_186530;
        }
    }
    ctx->pc = 0x186514u;
label_186514:
    // 0x186514: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x186514u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x186518: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x186518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x18651c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x18651cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x186520: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x186520u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186524: 0x0  nop
    ctx->pc = 0x186524u;
    // NOP
    // 0x186528: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x186528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18652c: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x18652cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_186530:
    // 0x186530: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x186530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x186534: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186534u;
    {
        const bool branch_taken_0x186534 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x186534) {
            ctx->pc = 0x186548u;
            goto label_186548;
        }
    }
    ctx->pc = 0x18653Cu;
    // 0x18653c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x18653cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186540: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186540u;
    {
        const bool branch_taken_0x186540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186540u;
        // 0x186544: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186540) {
            ctx->pc = 0x186564u;
            goto label_186564;
        }
    }
    ctx->pc = 0x186548u;
label_186548:
    // 0x186548: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x186548u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x18654c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x18654cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x186550: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x186550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x186554: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x186554u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186558: 0x0  nop
    ctx->pc = 0x186558u;
    // NOP
    // 0x18655c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18655cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x186560: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x186560u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_186564:
    // 0x186564: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x186564u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x186568: 0x3c044f00  lui         $a0, 0x4F00
    ctx->pc = 0x186568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20224 << 16));
    // 0x18656c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x18656cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186570: 0x0  nop
    ctx->pc = 0x186570u;
    // NOP
    // 0x186574: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x186574u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x186578: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x186578u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18657c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x18657Cu;
    {
        const bool branch_taken_0x18657c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18657c) {
            ctx->pc = 0x186594u;
            goto label_186594;
        }
    }
    ctx->pc = 0x186584u;
    // 0x186584: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186584u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x186588: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x186588u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18658c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18658Cu;
    {
        const bool branch_taken_0x18658c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18658Cu;
        // 0x186590: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18658c) {
            ctx->pc = 0x1865B0u;
            goto label_1865b0;
        }
    }
    ctx->pc = 0x186594u;
label_186594:
    // 0x186594: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x186594u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x186598: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x186598u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x18659c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18659cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1865a0: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1865a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1865a4: 0x0  nop
    ctx->pc = 0x1865a4u;
    // NOP
    // 0x1865a8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1865a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1865ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1865acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1865b0:
    // 0x1865b0: 0x27a40102  addiu       $a0, $sp, 0x102
    ctx->pc = 0x1865b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    // 0x1865b4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1865b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1865b8: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x1865b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1865bc: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x1865bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1865c0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1865c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1865c4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1865C4u;
    {
        const bool branch_taken_0x1865c4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1865c4) {
            ctx->pc = 0x1865D8u;
            goto label_1865d8;
        }
    }
    ctx->pc = 0x1865CCu;
    // 0x1865cc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1865ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1865d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1865D0u;
    {
        const bool branch_taken_0x1865d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1865D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865D0u;
        // 0x1865d4: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1865d0) {
            ctx->pc = 0x1865F4u;
            goto label_1865f4;
        }
    }
    ctx->pc = 0x1865D8u;
label_1865d8:
    // 0x1865d8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1865d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1865dc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1865dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1865e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1865e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1865e4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1865e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1865e8: 0x0  nop
    ctx->pc = 0x1865e8u;
    // NOP
    // 0x1865ec: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1865ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1865f0: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1865f0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1865f4:
    // 0x1865f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1865f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1865f8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1865F8u;
    {
        const bool branch_taken_0x1865f8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1865f8) {
            ctx->pc = 0x18660Cu;
            goto label_18660c;
        }
    }
    ctx->pc = 0x186600u;
    // 0x186600: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x186600u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186604: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186604u;
    {
        const bool branch_taken_0x186604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186604u;
        // 0x186608: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186604) {
            ctx->pc = 0x186628u;
            goto label_186628;
        }
    }
    ctx->pc = 0x18660Cu;
label_18660c:
    // 0x18660c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x18660cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x186610: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x186610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186614: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x186614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x186618: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x186618u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18661c: 0x0  nop
    ctx->pc = 0x18661cu;
    // NOP
    // 0x186620: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x186620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x186624: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x186624u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_186628:
    // 0x186628: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x186628u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x18662c: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18662cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x186630: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x186630u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186634: 0x0  nop
    ctx->pc = 0x186634u;
    // NOP
    // 0x186638: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x186638u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x18663c: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x18663cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186640: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x186640u;
    {
        const bool branch_taken_0x186640 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186640) {
            ctx->pc = 0x186658u;
            goto label_186658;
        }
    }
    ctx->pc = 0x186648u;
    // 0x186648: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18664c: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x18664cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x186650: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186650u;
    {
        const bool branch_taken_0x186650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186650u;
        // 0x186654: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186650) {
            ctx->pc = 0x186674u;
            goto label_186674;
        }
    }
    ctx->pc = 0x186658u;
label_186658:
    // 0x186658: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x186658u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x18665c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18665cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x186660: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x186664: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x186664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x186668: 0x0  nop
    ctx->pc = 0x186668u;
    // NOP
    // 0x18666c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x18666cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x186670: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x186670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_186674:
    // 0x186674: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x186674u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x186678: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x186678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18667c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18667Cu;
    {
        const bool branch_taken_0x18667c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x18667c) {
            ctx->pc = 0x186690u;
            goto label_186690;
        }
    }
    ctx->pc = 0x186684u;
    // 0x186684: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x186684u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186688: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186688u;
    {
        const bool branch_taken_0x186688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186688u;
        // 0x18668c: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186688) {
            ctx->pc = 0x1866ACu;
            goto label_1866ac;
        }
    }
    ctx->pc = 0x186690u;
label_186690:
    // 0x186690: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x186690u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x186694: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x186694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186698: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x186698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x18669c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x18669cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1866a0: 0x0  nop
    ctx->pc = 0x1866a0u;
    // NOP
    // 0x1866a4: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x1866a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1866a8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1866a8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1866ac:
    // 0x1866ac: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x1866acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1866b0: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1866B0u;
    {
        const bool branch_taken_0x1866b0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1866b0) {
            ctx->pc = 0x1866C4u;
            goto label_1866c4;
        }
    }
    ctx->pc = 0x1866B8u;
    // 0x1866b8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1866b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1866bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1866BCu;
    {
        const bool branch_taken_0x1866bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1866C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1866BCu;
        // 0x1866c0: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1866bc) {
            ctx->pc = 0x1866E0u;
            goto label_1866e0;
        }
    }
    ctx->pc = 0x1866C4u;
label_1866c4:
    // 0x1866c4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1866c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1866c8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1866c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1866cc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1866ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1866d0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1866d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1866d4: 0x0  nop
    ctx->pc = 0x1866d4u;
    // NOP
    // 0x1866d8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1866d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1866dc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1866dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1866e0:
    // 0x1866e0: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1866e0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1866e4: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1866e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1866e8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1866e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1866ec: 0x0  nop
    ctx->pc = 0x1866ecu;
    // NOP
    // 0x1866f0: 0x460118dc  madd.s      $f3, $f3, $f1
    ctx->pc = 0x1866f0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1866f4: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x1866f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1866f8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1866F8u;
    {
        const bool branch_taken_0x1866f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1866f8) {
            ctx->pc = 0x186710u;
            goto label_186710;
        }
    }
    ctx->pc = 0x186700u;
    // 0x186700: 0x460018a4  .word       0x460018A4                   # cvt.w.s     $f2, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x186704: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x186704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x186708: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186708u;
    {
        const bool branch_taken_0x186708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186708u;
        // 0x18670c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186708) {
            ctx->pc = 0x18672Cu;
            goto label_18672c;
        }
    }
    ctx->pc = 0x186710u;
label_186710:
    // 0x186710: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x186710u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x186714: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x186714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x186718: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186718u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18671c: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x18671cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x186720: 0x0  nop
    ctx->pc = 0x186720u;
    // NOP
    // 0x186724: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x186724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x186728: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x186728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18672c:
    // 0x18672c: 0x27a30105  addiu       $v1, $sp, 0x105
    ctx->pc = 0x18672cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 261));
    // 0x186730: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x186730u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x186734: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x186734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x186738: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x186738u;
    {
        const bool branch_taken_0x186738 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x186738) {
            ctx->pc = 0x18674Cu;
            goto label_18674c;
        }
    }
    ctx->pc = 0x186740u;
    // 0x186740: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x186740u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186744: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186744u;
    {
        const bool branch_taken_0x186744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186744u;
        // 0x186748: 0x468010e0  cvt.s.w     $f3, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186744) {
            ctx->pc = 0x186768u;
            goto label_186768;
        }
    }
    ctx->pc = 0x18674Cu;
label_18674c:
    // 0x18674c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x18674cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x186750: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x186750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186754: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x186754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x186758: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x186758u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18675c: 0x0  nop
    ctx->pc = 0x18675cu;
    // NOP
    // 0x186760: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x186760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x186764: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x186764u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_186768:
    // 0x186768: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x186768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x18676c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18676Cu;
    {
        const bool branch_taken_0x18676c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x18676c) {
            ctx->pc = 0x186780u;
            goto label_186780;
        }
    }
    ctx->pc = 0x186774u;
    // 0x186774: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x186774u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186778: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x186778u;
    {
        const bool branch_taken_0x186778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186778u;
        // 0x18677c: 0x468010a0  cvt.s.w     $f2, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186778) {
            ctx->pc = 0x18679Cu;
            goto label_18679c;
        }
    }
    ctx->pc = 0x186780u;
label_186780:
    // 0x186780: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x186780u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x186784: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x186784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x186788: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x186788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x18678c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x18678cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186790: 0x0  nop
    ctx->pc = 0x186790u;
    // NOP
    // 0x186794: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x186794u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x186798: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x186798u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_18679c:
    // 0x18679c: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x18679cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1867a0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1867a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1867a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1867a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1867a8: 0x0  nop
    ctx->pc = 0x1867a8u;
    // NOP
    // 0x1867ac: 0x4601185c  madd.s      $f1, $f3, $f1
    ctx->pc = 0x1867acu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1867b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1867b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1867b4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1867B4u;
    {
        const bool branch_taken_0x1867b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1867b4) {
            ctx->pc = 0x1867CCu;
            goto label_1867cc;
        }
    }
    ctx->pc = 0x1867BCu;
    // 0x1867bc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1867bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1867c0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1867c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1867c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1867C4u;
    {
        const bool branch_taken_0x1867c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1867C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1867C4u;
        // 0x1867c8: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1867c4) {
            ctx->pc = 0x1867E8u;
            goto label_1867e8;
        }
    }
    ctx->pc = 0x1867CCu;
label_1867cc:
    // 0x1867cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1867ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1867d0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1867d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1867d4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1867d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1867d8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1867d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1867dc: 0x0  nop
    ctx->pc = 0x1867dcu;
    // NOP
    // 0x1867e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1867e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1867e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1867e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1867e8:
    // 0x1867e8: 0x27a30106  addiu       $v1, $sp, 0x106
    ctx->pc = 0x1867e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 262));
    // 0x1867ec: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1867ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1867f0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1867f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1867f4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1867f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1867f8:
    // 0x1867f8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1867f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1867fc: 0x284300ff  slti        $v1, $v0, 0xFF
    ctx->pc = 0x1867fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x186800: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x186800u;
    {
        const bool branch_taken_0x186800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186800u;
        // 0x186804: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186800) {
            ctx->pc = 0x1868B0u;
            goto label_1868b0;
        }
    }
    ctx->pc = 0x186808u;
label_186808:
    // 0x186808: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x186808u;
    SET_GPR_U32(ctx, 31, 0x186810u);
    ctx->pc = 0x18680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186808u;
    // 0x18680c: 0x24042afc  addiu       $a0, $zero, 0x2AFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x186808u, 0x186810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186810u;
label_186810:
    // 0x186810: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x186810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x186814: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x186814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x186818: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x186818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x18681c: 0xc07283c  jal         func_1CA0F0
    ctx->pc = 0x18681Cu;
    SET_GPR_U32(ctx, 31, 0x186824u);
    ctx->pc = 0x186820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18681Cu;
    // 0x186820: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0F0u, 0x18681Cu, 0x186824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186824u;
label_186824:
    // 0x186824: 0x1680004e  bnez        $s4, . + 4 + (0x4E << 2)
    ctx->pc = 0x186824u;
    {
        const bool branch_taken_0x186824 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x186824) {
            ctx->pc = 0x186960u;
            goto label_186960;
        }
    }
    ctx->pc = 0x18682Cu;
    // 0x18682c: 0x0  nop
    ctx->pc = 0x18682cu;
    // NOP
label_186830:
    // 0x186830: 0x86a2001e  lh          $v0, 0x1E($s5)
    ctx->pc = 0x186830u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 30)));
    // 0x186834: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x186834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186838: 0x1444fea1  bne         $v0, $a0, . + 4 + (-0x15F << 2)
    ctx->pc = 0x186838u;
    {
        const bool branch_taken_0x186838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x186838) {
            ctx->pc = 0x1862C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1862c0;
        }
    }
    ctx->pc = 0x186840u;
    // 0x186840: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x186840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x186844: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x186844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x186848: 0xa6a3001e  sh          $v1, 0x1E($s5)
    ctx->pc = 0x186848u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x18684c: 0x9042f9ce  lbu         $v0, -0x632($v0)
    ctx->pc = 0x18684cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9CEu));
    // 0x186850: 0x1444fe9b  bne         $v0, $a0, . + 4 + (-0x165 << 2)
    ctx->pc = 0x186850u;
    {
        const bool branch_taken_0x186850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x186850) {
            ctx->pc = 0x1862C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1862c0;
        }
    }
    ctx->pc = 0x186858u;
    // 0x186858: 0xc092eec  jal         func_24BBB0
    ctx->pc = 0x186858u;
    SET_GPR_U32(ctx, 31, 0x186860u);
    ctx->pc = 0x18685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186858u;
    // 0x18685c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBB0u, 0x186858u, 0x186860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186860u;
label_186860:
    // 0x186860: 0x1000fe97  b           . + 4 + (-0x169 << 2)
    ctx->pc = 0x186860u;
    {
        const bool branch_taken_0x186860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186860) {
            ctx->pc = 0x1862C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1862c0;
        }
    }
    ctx->pc = 0x186868u;
label_186868:
    // 0x186868: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x186868u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18686c: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x18686cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x186870: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x186870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x186874: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x186874u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x186878: 0xa3a60100  sb          $a2, 0x100($sp)
    ctx->pc = 0x186878u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 6));
    // 0x18687c: 0xa3a50101  sb          $a1, 0x101($sp)
    ctx->pc = 0x18687cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 257), (uint8_t)GPR_U32(ctx, 5));
    // 0x186880: 0xa3a40102  sb          $a0, 0x102($sp)
    ctx->pc = 0x186880u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 258), (uint8_t)GPR_U32(ctx, 4));
    // 0x186884: 0xa3a30103  sb          $v1, 0x103($sp)
    ctx->pc = 0x186884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 259), (uint8_t)GPR_U32(ctx, 3));
    // 0x186888: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x186888u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18688c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x18688cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x186890: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x186890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x186894: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x186894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x186898: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x186898u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x18689c: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x18689cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1868a0: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x1868a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1868a4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1868A4u;
    {
        const bool branch_taken_0x1868a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1868A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1868A4u;
        // 0x1868a8: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1868a4) {
            ctx->pc = 0x1867F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1867f8;
        }
    }
    ctx->pc = 0x1868ACu;
    // 0x1868ac: 0x0  nop
    ctx->pc = 0x1868acu;
    // NOP
label_1868b0:
    // 0x1868b0: 0x27a30101  addiu       $v1, $sp, 0x101
    ctx->pc = 0x1868b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x1868b4: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x1868b4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1868b8: 0x92e50000  lbu         $a1, 0x0($s7)
    ctx->pc = 0x1868b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1868bc: 0x93a90100  lbu         $t1, 0x100($sp)
    ctx->pc = 0x1868bcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1868c0: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x1868c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1868c4: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x1868c4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1868c8: 0x27a30102  addiu       $v1, $sp, 0x102
    ctx->pc = 0x1868c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    // 0x1868cc: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x1868ccu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1868d0: 0xa3c50000  sb          $a1, 0x0($fp)
    ctx->pc = 0x1868d0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1868d4: 0xa3a90108  sb          $t1, 0x108($sp)
    ctx->pc = 0x1868d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 9));
    // 0x1868d8: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x1868d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1868dc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1868dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1868e0: 0x27a30109  addiu       $v1, $sp, 0x109
    ctx->pc = 0x1868e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 265));
    // 0x1868e4: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x1868e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1868e8: 0x27a3010a  addiu       $v1, $sp, 0x10A
    ctx->pc = 0x1868e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 266));
    // 0x1868ec: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x1868ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1868f0: 0x27a3010c  addiu       $v1, $sp, 0x10C
    ctx->pc = 0x1868f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1868f4: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1868f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1868f8: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x1868f8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1868fc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1868fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x186900: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x186900u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x186904: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x186904u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x186908: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x186908u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18690c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x18690cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x186910: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x186910u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x186914: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x186914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x186918: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x186918u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x18691c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x18691cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x186920: 0x70421018  mult1       $v0, $v0, $v0
    ctx->pc = 0x186920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x186924: 0x21a03  sra         $v1, $v0, 8
    ctx->pc = 0x186924u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 8));
    // 0x186928: 0x92c40000  lbu         $a0, 0x0($s6)
    ctx->pc = 0x186928u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x18692c: 0x27a2010f  addiu       $v0, $sp, 0x10F
    ctx->pc = 0x18692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x186930: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x186930u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x186934: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x186934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186938: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x186938u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18693c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x18693cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x186940: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x186940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x186944: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x186944u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x186948: 0x27a2010f  addiu       $v0, $sp, 0x10F
    ctx->pc = 0x186948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x18694c: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x18694cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x186950: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x186950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x186954: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x186954u;
    {
        const bool branch_taken_0x186954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186954u;
        // 0x186958: 0xa2c20000  sb          $v0, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186954) {
            ctx->pc = 0x186808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186808;
        }
    }
    ctx->pc = 0x18695Cu;
    // 0x18695c: 0x0  nop
    ctx->pc = 0x18695cu;
    // NOP
label_186960:
    // 0x186960: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x186960u;
    SET_GPR_U32(ctx, 31, 0x186968u);
    ctx->pc = 0x186964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186960u;
    // 0x186964: 0x24042afd  addiu       $a0, $zero, 0x2AFD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11005));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x186960u, 0x186968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186968u;
label_186968:
    // 0x186968: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x186968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x18696c: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x18696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x186970: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x186970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x186974: 0xc07283c  jal         func_1CA0F0
    ctx->pc = 0x186974u;
    SET_GPR_U32(ctx, 31, 0x18697Cu);
    ctx->pc = 0x186978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186974u;
    // 0x186978: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0F0u, 0x186974u, 0x18697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18697Cu;
label_18697c:
    // 0x18697c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x18697Cu;
    {
        const bool branch_taken_0x18697c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18697c) {
            ctx->pc = 0x186830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186830;
        }
    }
    ctx->pc = 0x186984u;
    // 0x186984: 0x0  nop
    ctx->pc = 0x186984u;
    // NOP
label_186988:
    // 0x186988: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x186988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18698c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x18698cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x186990: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x186990u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x186994: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x186994u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x186998: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x186998u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18699c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18699cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1869a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1869a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1869a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1869a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1869a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1869a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1869ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1869acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1869b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1869B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1869B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869B0u;
        // 0x1869b4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1869B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1869B8u;
    // 0x1869b8: 0x0  nop
    ctx->pc = 0x1869b8u;
    // NOP
    // 0x1869bc: 0x0  nop
    ctx->pc = 0x1869bcu;
    // NOP
    ctx->pc = 0x1869c0u;
}
