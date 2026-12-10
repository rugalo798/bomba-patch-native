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

// Function: sub_00192800
// Address: 0x192800 - 0x192de0
void sub_00192800_0x192800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192800_0x192800");
#endif

    switch (ctx->pc) {
        case 0x1928c4u: goto label_1928c4;
        case 0x1928d8u: goto label_1928d8;
        case 0x192920u: goto label_192920;
        case 0x192930u: goto label_192930;
        case 0x192940u: goto label_192940;
        case 0x192958u: goto label_192958;
        case 0x192978u: goto label_192978;
        case 0x192ab8u: goto label_192ab8;
        case 0x192ad4u: goto label_192ad4;
        case 0x192b80u: goto label_192b80;
        case 0x192b94u: goto label_192b94;
        case 0x192bc8u: goto label_192bc8;
        case 0x192bdcu: goto label_192bdc;
        case 0x192c70u: goto label_192c70;
        case 0x192cc0u: goto label_192cc0;
        case 0x192ce8u: goto label_192ce8;
        case 0x192d10u: goto label_192d10;
        case 0x192d40u: goto label_192d40;
        case 0x192d80u: goto label_192d80;
        case 0x192d88u: goto label_192d88;
        case 0x192d90u: goto label_192d90;
        case 0x192d98u: goto label_192d98;
        default: break;
    }

    ctx->pc = 0x192800u;

    // 0x192800: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x192800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x192804: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192808: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x192808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x19280c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x19280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x192810: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x192810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x192814: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x192814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x192818: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x192818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x19281c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19281cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x192820: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x192820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x192824: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x192824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x192828: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x192828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19282c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x192830: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x192830u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x192834: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x192834u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x192838: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x192838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19283c: 0x8c63fd30  lw          $v1, -0x2D0($v1)
    ctx->pc = 0x19283cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD30u));
    // 0x192840: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x192840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x192844: 0xc7b50104  lwc1        $f21, 0x104($sp)
    ctx->pc = 0x192844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x192848: 0xc7b60108  lwc1        $f22, 0x108($sp)
    ctx->pc = 0x192848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19284c: 0x10600152  beqz        $v1, . + 4 + (0x152 << 2)
    ctx->pc = 0x19284Cu;
    {
        const bool branch_taken_0x19284c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x192850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19284Cu;
        // 0x192850: 0xafa400fc  sw          $a0, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19284c) {
            ctx->pc = 0x192D98u;
            goto label_192d98;
        }
    }
    ctx->pc = 0x192854u;
    // 0x192854: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192858: 0x8c65fcb8  lw          $a1, -0x348($v1)
    ctx->pc = 0x192858u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x19285c: 0x10a0014e  beqz        $a1, . + 4 + (0x14E << 2)
    ctx->pc = 0x19285Cu;
    {
        const bool branch_taken_0x19285c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19285c) {
            ctx->pc = 0x192D98u;
            goto label_192d98;
        }
    }
    ctx->pc = 0x192864u;
    // 0x192864: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x192864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x192868: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x192868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x19286c: 0x1083014a  beq         $a0, $v1, . + 4 + (0x14A << 2)
    ctx->pc = 0x19286Cu;
    {
        const bool branch_taken_0x19286c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19286c) {
            ctx->pc = 0x192D98u;
            goto label_192d98;
        }
    }
    ctx->pc = 0x192874u;
    // 0x192874: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x192874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192878: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x192878u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x19287c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x19287cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x192880: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x192880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x192884: 0x8c44fcb8  lw          $a0, -0x348($v0)
    ctx->pc = 0x192884u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192888: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19288c: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x19288cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x192890: 0x26529db0  addiu       $s2, $s2, -0x6250
    ctx->pc = 0x192890u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942128));
    // 0x192894: 0x27b10114  addiu       $s1, $sp, 0x114
    ctx->pc = 0x192894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x192898: 0x27b00118  addiu       $s0, $sp, 0x118
    ctx->pc = 0x192898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x19289c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19289cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1928a0: 0x2442fd38  addiu       $v0, $v0, -0x2C8
    ctx->pc = 0x1928a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966584));
    // 0x1928a4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1928a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1928a8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1928a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1928ac: 0x24429da0  addiu       $v0, $v0, -0x6260
    ctx->pc = 0x1928acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942112));
    // 0x1928b0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1928b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1928b4: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x1928b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1928b8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1928b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x1928bc: 0x8c62fcb8  lw          $v0, -0x348($v1)
    ctx->pc = 0x1928bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x1928c0: 0x24550d48  addiu       $s5, $v0, 0xD48
    ctx->pc = 0x1928c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 3400));
label_1928c4:
    // 0x1928c4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1928c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1928c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1928c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1928cc: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1928CCu;
    {
        const bool branch_taken_0x1928cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1928cc) {
            ctx->pc = 0x192930u;
            goto label_192930;
        }
    }
    ctx->pc = 0x1928D4u;
    // 0x1928d4: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1928d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_1928d8:
    // 0x1928d8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1928d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1928dc: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1928dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1928e0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1928e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1928e4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1928e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1928e8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1928e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1928ec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1928ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1928f0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1928f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1928f4: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1928f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1928f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1928f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1928fc: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1928fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x192900: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x192900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x192904: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x192904u;
    {
        const bool branch_taken_0x192904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192904u;
        // 0x192908: 0x26b52e54  addiu       $s5, $s5, 0x2E54 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11860));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192904) {
            ctx->pc = 0x1928C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1928c4;
        }
    }
    ctx->pc = 0x19290Cu;
    // 0x19290c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19290cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x192910: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x192910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192914: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x192914u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192918: 0xc064350  jal         func_190D40
    ctx->pc = 0x192918u;
    SET_GPR_U32(ctx, 31, 0x192920u);
    ctx->pc = 0x19291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192918u;
    // 0x19291c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D40u, 0x192918u, 0x192920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192920u;
label_192920:
    // 0x192920: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192924: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x192924u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192928: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x192928u;
    {
        const bool branch_taken_0x192928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192928u;
        // 0x19292c: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192928) {
            ctx->pc = 0x192D98u;
            goto label_192d98;
        }
    }
    ctx->pc = 0x192930u;
label_192930:
    // 0x192930: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x192930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x192934: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x192934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x192938: 0xc061000  jal         func_184000
    ctx->pc = 0x192938u;
    SET_GPR_U32(ctx, 31, 0x192940u);
    ctx->pc = 0x19293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192938u;
    // 0x19293c: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184000u, 0x192938u, 0x192940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192940u;
label_192940:
    // 0x192940: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x192940u;
    {
        const bool branch_taken_0x192940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192940u;
        // 0x192944: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192940) {
            ctx->pc = 0x1928D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1928d8;
        }
    }
    ctx->pc = 0x192948u;
    // 0x192948: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x192948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19294c: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x19294cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x192950: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x192950u;
    {
        const bool branch_taken_0x192950 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x192950) {
            ctx->pc = 0x192A98u;
            goto label_192a98;
        }
    }
    ctx->pc = 0x192958u;
label_192958:
    // 0x192958: 0xaea00064  sw          $zero, 0x64($s5)
    ctx->pc = 0x192958u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 100), GPR_U32(ctx, 0));
    // 0x19295c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x19295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x192960: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x192960u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192964: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x192964u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192968: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x192968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19296c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x19296Cu;
    {
        const bool branch_taken_0x19296c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19296Cu;
        // 0x192970: 0x26b30004  addiu       $s3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19296c) {
            ctx->pc = 0x192AA8u;
            goto label_192aa8;
        }
    }
    ctx->pc = 0x192974u;
    // 0x192974: 0x0  nop
    ctx->pc = 0x192974u;
    // NOP
label_192978:
    // 0x192978: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x192978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19297c: 0x1040ffd6  beqz        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x19297Cu;
    {
        const bool branch_taken_0x19297c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19297c) {
            ctx->pc = 0x1928D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1928d8;
        }
    }
    ctx->pc = 0x192984u;
    // 0x192984: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x192984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x192988: 0x3c044396  lui         $a0, 0x4396
    ctx->pc = 0x192988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17302 << 16));
    // 0x19298c: 0xa6a22948  sh          $v0, 0x2948($s5)
    ctx->pc = 0x19298cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10568), (uint16_t)GPR_U32(ctx, 2));
    // 0x192990: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x192990u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x192994: 0x8ea80000  lw          $t0, 0x0($s5)
    ctx->pc = 0x192994u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x192998: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x192998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19299c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x19299cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1929a0: 0x26a70788  addiu       $a3, $s5, 0x788
    ctx->pc = 0x1929a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1928));
    // 0x1929a4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1929a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1929a8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1929a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1929ac: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x1929acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1929b0: 0x26a529c4  addiu       $a1, $s5, 0x29C4
    ctx->pc = 0x1929b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 10692));
    // 0x1929b4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1929b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1929b8: 0x4603ad40  add.s       $f21, $f21, $f3
    ctx->pc = 0x1929b8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[3]);
    // 0x1929bc: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x1929bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1929c0: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x1929c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1929c4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1929c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1929c8: 0xa6a4294a  sh          $a0, 0x294A($s5)
    ctx->pc = 0x1929c8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10570), (uint16_t)GPR_U32(ctx, 4));
    // 0x1929cc: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x1929ccu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1929d0: 0xaea72950  sw          $a3, 0x2950($s5)
    ctx->pc = 0x1929d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 10576), GPR_U32(ctx, 7));
    // 0x1929d4: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x1929d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966456)));
    // 0x1929d8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1929d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1929dc: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x1929dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1929e0: 0xaea32954  sw          $v1, 0x2954($s5)
    ctx->pc = 0x1929e0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 10580), GPR_U32(ctx, 3));
    // 0x1929e4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1929e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1929e8: 0xa6a62e44  sh          $a2, 0x2E44($s5)
    ctx->pc = 0x1929e8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 11844), (uint16_t)GPR_U32(ctx, 6));
    // 0x1929ec: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1929ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1929f0: 0x4603b580  add.s       $f22, $f22, $f3
    ctx->pc = 0x1929f0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[3]);
    // 0x1929f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1929f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1929f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1929f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1929fc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1929fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x192a00: 0xa6a32e46  sh          $v1, 0x2E46($s5)
    ctx->pc = 0x192a00u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 11846), (uint16_t)GPR_U32(ctx, 3));
    // 0x192a04: 0x4603a500  add.s       $f20, $f20, $f3
    ctx->pc = 0x192a04u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[3]);
    // 0x192a08: 0xaea52e4c  sw          $a1, 0x2E4C($s5)
    ctx->pc = 0x192a08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11852), GPR_U32(ctx, 5));
    // 0x192a0c: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x192a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966456)));
    // 0x192a10: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x192a10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x192a14: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x192a14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x192a18: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x192a18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x192a1c: 0x24420be0  addiu       $v0, $v0, 0xBE0
    ctx->pc = 0x192a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3040));
    // 0x192a20: 0xaea22e50  sw          $v0, 0x2E50($s5)
    ctx->pc = 0x192a20u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11856), GPR_U32(ctx, 2));
    // 0x192a24: 0xaea02958  sw          $zero, 0x2958($s5)
    ctx->pc = 0x192a24u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 10584), GPR_U32(ctx, 0));
    // 0x192a28: 0xaea0295c  sw          $zero, 0x295C($s5)
    ctx->pc = 0x192a28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 10588), GPR_U32(ctx, 0));
    // 0x192a2c: 0xaea02960  sw          $zero, 0x2960($s5)
    ctx->pc = 0x192a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 10592), GPR_U32(ctx, 0));
    // 0x192a30: 0xe6a22964  swc1        $f2, 0x2964($s5)
    ctx->pc = 0x192a30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10596), bits); }
    // 0x192a34: 0xe6b52968  swc1        $f21, 0x2968($s5)
    ctx->pc = 0x192a34u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10600), bits); }
    // 0x192a38: 0xe6b6296c  swc1        $f22, 0x296C($s5)
    ctx->pc = 0x192a38u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10604), bits); }
    // 0x192a3c: 0xe6a22970  swc1        $f2, 0x2970($s5)
    ctx->pc = 0x192a3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10608), bits); }
    // 0x192a40: 0xe6a12974  swc1        $f1, 0x2974($s5)
    ctx->pc = 0x192a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10612), bits); }
    // 0x192a44: 0xe6b62978  swc1        $f22, 0x2978($s5)
    ctx->pc = 0x192a44u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10616), bits); }
    // 0x192a48: 0xe6b4297c  swc1        $f20, 0x297C($s5)
    ctx->pc = 0x192a48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10620), bits); }
    // 0x192a4c: 0xe6b52980  swc1        $f21, 0x2980($s5)
    ctx->pc = 0x192a4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10624), bits); }
    // 0x192a50: 0xe6b62984  swc1        $f22, 0x2984($s5)
    ctx->pc = 0x192a50u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10628), bits); }
    // 0x192a54: 0xe6b42988  swc1        $f20, 0x2988($s5)
    ctx->pc = 0x192a54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10632), bits); }
    // 0x192a58: 0xe6a1298c  swc1        $f1, 0x298C($s5)
    ctx->pc = 0x192a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10636), bits); }
    // 0x192a5c: 0xe6b62990  swc1        $f22, 0x2990($s5)
    ctx->pc = 0x192a5cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10640), bits); }
    // 0x192a60: 0xe6a22994  swc1        $f2, 0x2994($s5)
    ctx->pc = 0x192a60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10644), bits); }
    // 0x192a64: 0xe6b52998  swc1        $f21, 0x2998($s5)
    ctx->pc = 0x192a64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10648), bits); }
    // 0x192a68: 0xe6a0299c  swc1        $f0, 0x299C($s5)
    ctx->pc = 0x192a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10652), bits); }
    // 0x192a6c: 0xe6a229a0  swc1        $f2, 0x29A0($s5)
    ctx->pc = 0x192a6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10656), bits); }
    // 0x192a70: 0xe6a129a4  swc1        $f1, 0x29A4($s5)
    ctx->pc = 0x192a70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10660), bits); }
    // 0x192a74: 0xe6a029a8  swc1        $f0, 0x29A8($s5)
    ctx->pc = 0x192a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10664), bits); }
    // 0x192a78: 0xe6b429ac  swc1        $f20, 0x29AC($s5)
    ctx->pc = 0x192a78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10668), bits); }
    // 0x192a7c: 0xe6b529b0  swc1        $f21, 0x29B0($s5)
    ctx->pc = 0x192a7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10672), bits); }
    // 0x192a80: 0xe6a029b4  swc1        $f0, 0x29B4($s5)
    ctx->pc = 0x192a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10676), bits); }
    // 0x192a84: 0xe6b429b8  swc1        $f20, 0x29B8($s5)
    ctx->pc = 0x192a84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10680), bits); }
    // 0x192a88: 0xe6a129bc  swc1        $f1, 0x29BC($s5)
    ctx->pc = 0x192a88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10684), bits); }
    // 0x192a8c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x192A8Cu;
    {
        const bool branch_taken_0x192a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A8Cu;
        // 0x192a90: 0xe6a029c0  swc1        $f0, 0x29C0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 10688), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a8c) {
            ctx->pc = 0x1928D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1928d8;
        }
    }
    ctx->pc = 0x192A94u;
    // 0x192a94: 0x0  nop
    ctx->pc = 0x192a94u;
    // NOP
label_192a98:
    // 0x192a98: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x192a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x192a9c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x192A9Cu;
    {
        const bool branch_taken_0x192a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A9Cu;
        // 0x192aa0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a9c) {
            ctx->pc = 0x192958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192958;
        }
    }
    ctx->pc = 0x192AA4u;
    // 0x192aa4: 0x0  nop
    ctx->pc = 0x192aa4u;
    // NOP
label_192aa8:
    // 0x192aa8: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x192aa8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192aac: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x192aacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ab0: 0xafb500b0  sw          $s5, 0xB0($sp)
    ctx->pc = 0x192ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 21));
    // 0x192ab4: 0x0  nop
    ctx->pc = 0x192ab4u;
    // NOP
label_192ab8:
    // 0x192ab8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x192ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x192abc: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x192abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x192ac0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x192ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ac4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x192ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ac8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x192ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x192acc: 0xc060fd8  jal         func_183F60
    ctx->pc = 0x192ACCu;
    SET_GPR_U32(ctx, 31, 0x192AD4u);
    ctx->pc = 0x192AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192ACCu;
    // 0x192ad0: 0x26e8004c  addiu       $t0, $s7, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F60u, 0x192ACCu, 0x192AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192AD4u;
label_192ad4:
    // 0x192ad4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192AD4u;
    {
        const bool branch_taken_0x192ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192ad4) {
            ctx->pc = 0x192AE8u;
            goto label_192ae8;
        }
    }
    ctx->pc = 0x192ADCu;
    // 0x192adc: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x192ADCu;
    {
        const bool branch_taken_0x192adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192ADCu;
        // 0x192ae0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192adc) {
            ctx->pc = 0x192978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192978;
        }
    }
    ctx->pc = 0x192AE4u;
    // 0x192ae4: 0x0  nop
    ctx->pc = 0x192ae4u;
    // NOP
label_192ae8:
    // 0x192ae8: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x192ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x192aec: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x192aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192af0: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x192af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x192af4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x192af4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x192af8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x192af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x192afc: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x192afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x192b00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x192b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192b04: 0x27c30788  addiu       $v1, $fp, 0x788
    ctx->pc = 0x192b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1928));
    // 0x192b08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x192b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b0c: 0x246202d0  addiu       $v0, $v1, 0x2D0
    ctx->pc = 0x192b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 720));
    // 0x192b10: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x192b10u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x192b14: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x192b14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x192b18: 0x24840080  addiu       $a0, $a0, 0x80
    ctx->pc = 0x192b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x192b1c: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x192b1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x192b20: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x192b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192b24: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x192b24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x192b28: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x192b28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x192b2c: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x192b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192b30: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x192b30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x192b34: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x192b34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x192b38: 0xc6e1004c  lwc1        $f1, 0x4C($s7)
    ctx->pc = 0x192b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192b3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x192b3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x192b40: 0xe6e0004c  swc1        $f0, 0x4C($s7)
    ctx->pc = 0x192b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 76), bits); }
    // 0x192b44: 0x3c064316  lui         $a2, 0x4316
    ctx->pc = 0x192b44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17174 << 16));
    // 0x192b48: 0x3c074080  lui         $a3, 0x4080
    ctx->pc = 0x192b48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16512 << 16));
    // 0x192b4c: 0x44863800  mtc1        $a2, $f7
    ctx->pc = 0x192b4cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x192b50: 0x44874800  mtc1        $a3, $f9
    ctx->pc = 0x192b50u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x192b54: 0x3c063f3d  lui         $a2, 0x3F3D
    ctx->pc = 0x192b54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16189 << 16));
    // 0x192b58: 0x34c670a4  ori         $a2, $a2, 0x70A4
    ctx->pc = 0x192b58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28836);
    // 0x192b5c: 0x3c07c396  lui         $a3, 0xC396
    ctx->pc = 0x192b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)50070 << 16));
    // 0x192b60: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x192b60u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x192b64: 0x44873000  mtc1        $a3, $f6
    ctx->pc = 0x192b64u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x192b68: 0x3c0640a0  lui         $a2, 0x40A0
    ctx->pc = 0x192b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16544 << 16));
    // 0x192b6c: 0x44865800  mtc1        $a2, $f11
    ctx->pc = 0x192b6cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x192b70: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x192b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x192b74: 0x3c06c366  lui         $a2, 0xC366
    ctx->pc = 0x192b74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50022 << 16));
    // 0x192b78: 0x44865000  mtc1        $a2, $f10
    ctx->pc = 0x192b78u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x192b7c: 0x0  nop
    ctx->pc = 0x192b7cu;
    // NOP
label_192b80:
    // 0x192b80: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x192B80u;
    {
        const bool branch_taken_0x192b80 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x192b80) {
            ctx->pc = 0x192B94u;
            goto label_192b94;
        }
    }
    ctx->pc = 0x192B88u;
    // 0x192b88: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x192b88u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192b8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x192B8Cu;
    {
        const bool branch_taken_0x192b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B8Cu;
        // 0x192b90: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192b8c) {
            ctx->pc = 0x192BB0u;
            goto label_192bb0;
        }
    }
    ctx->pc = 0x192B94u;
label_192b94:
    // 0x192b94: 0x53842  srl         $a3, $a1, 1
    ctx->pc = 0x192b94u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x192b98: 0x30a60001  andi        $a2, $a1, 0x1
    ctx->pc = 0x192b98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x192b9c: 0xe63825  or          $a3, $a3, $a2
    ctx->pc = 0x192b9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x192ba0: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x192ba0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192ba4: 0x0  nop
    ctx->pc = 0x192ba4u;
    // NOP
    // 0x192ba8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x192ba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x192bac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x192bacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_192bb0:
    // 0x192bb0: 0x0  nop
    ctx->pc = 0x192bb0u;
    // NOP
    // 0x192bb4: 0x0  nop
    ctx->pc = 0x192bb4u;
    // NOP
    // 0x192bb8: 0x460b0343  div.s       $f13, $f0, $f11
    ctx->pc = 0x192bb8u;
    { if (ctx->f[11] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[11]); }
    // 0x192bbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x192bbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192bc0: 0x460d5302  mul.s       $f12, $f10, $f13
    ctx->pc = 0x192bc0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[10], ctx->f[13]);
    // 0x192bc4: 0x0  nop
    ctx->pc = 0x192bc4u;
    // NOP
label_192bc8:
    // 0x192bc8: 0x5000004  bltz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192BC8u;
    {
        const bool branch_taken_0x192bc8 = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x192bc8) {
            ctx->pc = 0x192BDCu;
            goto label_192bdc;
        }
    }
    ctx->pc = 0x192BD0u;
    // 0x192bd0: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x192bd0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x192BD4u;
    {
        const bool branch_taken_0x192bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192BD4u;
        // 0x192bd8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192bd4) {
            ctx->pc = 0x192BF8u;
            goto label_192bf8;
        }
    }
    ctx->pc = 0x192BDCu;
label_192bdc:
    // 0x192bdc: 0x83842  srl         $a3, $t0, 1
    ctx->pc = 0x192bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x192be0: 0x31060001  andi        $a2, $t0, 0x1
    ctx->pc = 0x192be0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x192be4: 0xe63825  or          $a3, $a3, $a2
    ctx->pc = 0x192be4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x192be8: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x192be8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x192bec: 0x0  nop
    ctx->pc = 0x192becu;
    // NOP
    // 0x192bf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x192bf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x192bf4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x192bf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_192bf8:
    // 0x192bf8: 0x0  nop
    ctx->pc = 0x192bf8u;
    // NOP
    // 0x192bfc: 0x0  nop
    ctx->pc = 0x192bfcu;
    // NOP
    // 0x192c00: 0x46090003  div.s       $f0, $f0, $f9
    ctx->pc = 0x192c00u;
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[9]); }
    // 0x192c04: 0x46062018  adda.s      $f4, $f6
    ctx->pc = 0x192c04u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[6]));
    // 0x192c08: 0x4600395c  madd.s      $f5, $f7, $f0
    ctx->pc = 0x192c08u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[0]));
    // 0x192c0c: 0xc6680000  lwc1        $f8, 0x0($s3)
    ctx->pc = 0x192c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x192c10: 0xc6630004  lwc1        $f3, 0x4($s3)
    ctx->pc = 0x192c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x192c14: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x192c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x192c18: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x192c18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x192c1c: 0xe4680000  swc1        $f8, 0x0($v1)
    ctx->pc = 0x192c1cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x192c20: 0xe4630004  swc1        $f3, 0x4($v1)
    ctx->pc = 0x192c20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x192c24: 0xe4620008  swc1        $f2, 0x8($v1)
    ctx->pc = 0x192c24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x192c28: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x192c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x192c2c: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x192c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x192c30: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x192c30u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x192c34: 0x4603289c  madd.s      $f2, $f5, $f3
    ctx->pc = 0x192c34u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
    // 0x192c38: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x192c38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x192c3c: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x192c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x192c40: 0xc6430004  lwc1        $f3, 0x4($s2)
    ctx->pc = 0x192c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x192c44: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x192c44u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x192c48: 0x4603609c  madd.s      $f2, $f12, $f3
    ctx->pc = 0x192c48u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[3]));
    // 0x192c4c: 0xe4620008  swc1        $f2, 0x8($v1)
    ctx->pc = 0x192c4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x192c50: 0xe46d0010  swc1        $f13, 0x10($v1)
    ctx->pc = 0x192c50u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x192c54: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x192c54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x192c58: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x192c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192c5c: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x192c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x192c60: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x192c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192c64: 0x14a00036  bnez        $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x192C64u;
    {
        const bool branch_taken_0x192c64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x192C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C64u;
        // 0x192c68: 0xe4400014  swc1        $f0, 0x14($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c64) {
            ctx->pc = 0x192D40u;
            goto label_192d40;
        }
    }
    ctx->pc = 0x192C6Cu;
    // 0x192c6c: 0x0  nop
    ctx->pc = 0x192c6cu;
    // NOP
label_192c70:
    // 0x192c70: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x192c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x192c74: 0x2d060005  sltiu       $a2, $t0, 0x5
    ctx->pc = 0x192c74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x192c78: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x192c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x192c7c: 0x14c0ffd2  bnez        $a2, . + 4 + (-0x2E << 2)
    ctx->pc = 0x192C7Cu;
    {
        const bool branch_taken_0x192c7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x192C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C7Cu;
        // 0x192c80: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c7c) {
            ctx->pc = 0x192BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192bc8;
        }
    }
    ctx->pc = 0x192C84u;
    // 0x192c84: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x192c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x192c88: 0x2ca60006  sltiu       $a2, $a1, 0x6
    ctx->pc = 0x192c88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x192c8c: 0x14c0ffbc  bnez        $a2, . + 4 + (-0x44 << 2)
    ctx->pc = 0x192C8Cu;
    {
        const bool branch_taken_0x192c8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x192c8c) {
            ctx->pc = 0x192B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192b80;
        }
    }
    ctx->pc = 0x192C94u;
    // 0x192c94: 0x16800030  bnez        $s4, . + 4 + (0x30 << 2)
    ctx->pc = 0x192C94u;
    {
        const bool branch_taken_0x192c94 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x192c94) {
            ctx->pc = 0x192D58u;
            goto label_192d58;
        }
    }
    ctx->pc = 0x192C9Cu;
    // 0x192c9c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x192c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192ca0: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x192ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192ca4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x192ca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192ca8: 0x45010035  bc1t        . + 4 + (0x35 << 2)
    ctx->pc = 0x192CA8u;
    {
        const bool branch_taken_0x192ca8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192ca8) {
            ctx->pc = 0x192D80u;
            goto label_192d80;
        }
    }
    ctx->pc = 0x192CB0u;
    // 0x192cb0: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x192cb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192cb4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x192CB4u;
    {
        const bool branch_taken_0x192cb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192cb4) {
            ctx->pc = 0x192CC0u;
            goto label_192cc0;
        }
    }
    ctx->pc = 0x192CBCu;
    // 0x192cbc: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x192cbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_192cc0:
    // 0x192cc0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x192cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192cc4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x192cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192cc8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x192cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192ccc: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x192CCCu;
    {
        const bool branch_taken_0x192ccc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192ccc) {
            ctx->pc = 0x192D88u;
            goto label_192d88;
        }
    }
    ctx->pc = 0x192CD4u;
    // 0x192cd4: 0x46150836  c.le.s      $f1, $f21
    ctx->pc = 0x192cd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192cd8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x192CD8u;
    {
        const bool branch_taken_0x192cd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192cd8) {
            ctx->pc = 0x192CE8u;
            goto label_192ce8;
        }
    }
    ctx->pc = 0x192CE0u;
    // 0x192ce0: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x192ce0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
    // 0x192ce4: 0x0  nop
    ctx->pc = 0x192ce4u;
    // NOP
label_192ce8:
    // 0x192ce8: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x192ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192cec: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x192cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192cf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x192cf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192cf4: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x192CF4u;
    {
        const bool branch_taken_0x192cf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192cf4) {
            ctx->pc = 0x192D90u;
            goto label_192d90;
        }
    }
    ctx->pc = 0x192CFCu;
    // 0x192cfc: 0x46160836  c.le.s      $f1, $f22
    ctx->pc = 0x192cfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x192d00: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x192D00u;
    {
        const bool branch_taken_0x192d00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x192d00) {
            ctx->pc = 0x192D10u;
            goto label_192d10;
        }
    }
    ctx->pc = 0x192D08u;
    // 0x192d08: 0x46000d86  mov.s       $f22, $f1
    ctx->pc = 0x192d08u;
    ctx->f[22] = FPU_MOV_S(ctx->f[1]);
    // 0x192d0c: 0x0  nop
    ctx->pc = 0x192d0cu;
    // NOP
label_192d10:
    // 0x192d10: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x192d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x192d14: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x192d14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x192d18: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x192d18u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x192d1c: 0x27de05a0  addiu       $fp, $fp, 0x5A0
    ctx->pc = 0x192d1cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1440));
    // 0x192d20: 0x2442012c  addiu       $v0, $v0, 0x12C
    ctx->pc = 0x192d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 300));
    // 0x192d24: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x192d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x192d28: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x192d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x192d2c: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x192d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x192d30: 0x1440ff61  bnez        $v0, . + 4 + (-0x9F << 2)
    ctx->pc = 0x192D30u;
    {
        const bool branch_taken_0x192d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D30u;
        // 0x192d34: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d30) {
            ctx->pc = 0x192AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192ab8;
        }
    }
    ctx->pc = 0x192D38u;
    // 0x192d38: 0x1000ff0f  b           . + 4 + (-0xF1 << 2)
    ctx->pc = 0x192D38u;
    {
        const bool branch_taken_0x192d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x192d38) {
            ctx->pc = 0x192978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192978;
        }
    }
    ctx->pc = 0x192D40u;
label_192d40:
    // 0x192d40: 0xe4840000  swc1        $f4, 0x0($a0)
    ctx->pc = 0x192d40u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x192d44: 0xe4840004  swc1        $f4, 0x4($a0)
    ctx->pc = 0x192d44u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x192d48: 0xe4840008  swc1        $f4, 0x8($a0)
    ctx->pc = 0x192d48u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x192d4c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x192D4Cu;
    {
        const bool branch_taken_0x192d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D4Cu;
        // 0x192d50: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d4c) {
            ctx->pc = 0x192C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192c70;
        }
    }
    ctx->pc = 0x192D54u;
    // 0x192d54: 0x0  nop
    ctx->pc = 0x192d54u;
    // NOP
label_192d58:
    // 0x192d58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x192d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d5c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x192d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x192d60: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x192d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192d64: 0xc6740000  lwc1        $f20, 0x0($s3)
    ctx->pc = 0x192d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x192d68: 0xe7a10114  swc1        $f1, 0x114($sp)
    ctx->pc = 0x192d68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x192d6c: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x192d6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x192d70: 0xc6350000  lwc1        $f21, 0x0($s1)
    ctx->pc = 0x192d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x192d74: 0xc6160000  lwc1        $f22, 0x0($s0)
    ctx->pc = 0x192d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x192d78: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x192D78u;
    {
        const bool branch_taken_0x192d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D78u;
        // 0x192d7c: 0xe7b40110  swc1        $f20, 0x110($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d78) {
            ctx->pc = 0x192D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192d10;
        }
    }
    ctx->pc = 0x192D80u;
label_192d80:
    // 0x192d80: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x192D80u;
    {
        const bool branch_taken_0x192d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D80u;
        // 0x192d84: 0xe7a10110  swc1        $f1, 0x110($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d80) {
            ctx->pc = 0x192CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192cc0;
        }
    }
    ctx->pc = 0x192D88u;
label_192d88:
    // 0x192d88: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x192D88u;
    {
        const bool branch_taken_0x192d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D88u;
        // 0x192d8c: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d88) {
            ctx->pc = 0x192CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192ce8;
        }
    }
    ctx->pc = 0x192D90u;
label_192d90:
    // 0x192d90: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x192D90u;
    {
        const bool branch_taken_0x192d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D90u;
        // 0x192d94: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x192d90) {
            ctx->pc = 0x192D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192d10;
        }
    }
    ctx->pc = 0x192D98u;
label_192d98:
    // 0x192d98: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x192d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x192d9c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x192d9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x192da0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x192da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x192da4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x192da4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x192da8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x192da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x192dac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x192dacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x192db0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x192db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x192db4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x192db4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x192db8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x192db8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x192dbc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x192dbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x192dc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x192dc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192dc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x192dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192dc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x192dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x192DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DCCu;
        // 0x192dd0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192DD4u;
    // 0x192dd4: 0x0  nop
    ctx->pc = 0x192dd4u;
    // NOP
    // 0x192dd8: 0x0  nop
    ctx->pc = 0x192dd8u;
    // NOP
    // 0x192ddc: 0x0  nop
    ctx->pc = 0x192ddcu;
    // NOP
    ctx->pc = 0x192de0u;
}
