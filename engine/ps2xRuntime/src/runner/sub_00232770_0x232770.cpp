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

// Function: sub_00232770
// Address: 0x232770 - 0x232ac0
void sub_00232770_0x232770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232770_0x232770");
#endif

    switch (ctx->pc) {
        case 0x2327e4u: goto label_2327e4;
        case 0x232800u: goto label_232800;
        case 0x232810u: goto label_232810;
        case 0x232818u: goto label_232818;
        case 0x232828u: goto label_232828;
        case 0x232838u: goto label_232838;
        case 0x232840u: goto label_232840;
        case 0x232860u: goto label_232860;
        case 0x232874u: goto label_232874;
        case 0x232888u: goto label_232888;
        case 0x232894u: goto label_232894;
        case 0x23289cu: goto label_23289c;
        case 0x2328a8u: goto label_2328a8;
        case 0x2328b8u: goto label_2328b8;
        case 0x2328c0u: goto label_2328c0;
        case 0x2328d4u: goto label_2328d4;
        case 0x2328e4u: goto label_2328e4;
        case 0x2328f0u: goto label_2328f0;
        case 0x2328fcu: goto label_2328fc;
        case 0x232908u: goto label_232908;
        case 0x232910u: goto label_232910;
        case 0x232924u: goto label_232924;
        case 0x232934u: goto label_232934;
        case 0x23293cu: goto label_23293c;
        case 0x232954u: goto label_232954;
        case 0x23295cu: goto label_23295c;
        case 0x232964u: goto label_232964;
        case 0x23296cu: goto label_23296c;
        case 0x232974u: goto label_232974;
        case 0x232980u: goto label_232980;
        case 0x23298cu: goto label_23298c;
        case 0x232994u: goto label_232994;
        case 0x2329a4u: goto label_2329a4;
        case 0x2329c8u: goto label_2329c8;
        case 0x2329d4u: goto label_2329d4;
        case 0x2329ecu: goto label_2329ec;
        case 0x2329fcu: goto label_2329fc;
        case 0x232a1cu: goto label_232a1c;
        case 0x232a20u: goto label_232a20;
        case 0x232a2cu: goto label_232a2c;
        case 0x232a34u: goto label_232a34;
        case 0x232a3cu: goto label_232a3c;
        case 0x232a44u: goto label_232a44;
        case 0x232a50u: goto label_232a50;
        case 0x232a58u: goto label_232a58;
        case 0x232a60u: goto label_232a60;
        case 0x232a68u: goto label_232a68;
        case 0x232a70u: goto label_232a70;
        case 0x232a78u: goto label_232a78;
        case 0x232a80u: goto label_232a80;
        case 0x232a88u: goto label_232a88;
        case 0x232a90u: goto label_232a90;
        case 0x232aa0u: goto label_232aa0;
        case 0x232aa8u: goto label_232aa8;
        case 0x232ab0u: goto label_232ab0;
        default: break;
    }

    ctx->pc = 0x232770u;

    // 0x232770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x232774: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23277c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23277cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232780: 0xc444c328  lwc1        $f4, -0x3CD8($v0)
    ctx->pc = 0x232780u;
    { uint32_t bits = FAST_READ32(0x38C328u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x232784: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232788: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23278c: 0xc443c32c  lwc1        $f3, -0x3CD4($v0)
    ctx->pc = 0x23278cu;
    { uint32_t bits = FAST_READ32(0x38C32Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x232790: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x232790u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x232794: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x232794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x232798: 0xc442c330  lwc1        $f2, -0x3CD0($v0)
    ctx->pc = 0x232798u;
    { uint32_t bits = FAST_READ32(0x38C330u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x23279c: 0xe7a30034  swc1        $f3, 0x34($sp)
    ctx->pc = 0x23279cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x2327a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2327a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2327a4: 0xc441c338  lwc1        $f1, -0x3CC8($v0)
    ctx->pc = 0x2327a4u;
    { uint32_t bits = FAST_READ32(0x38C338u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2327a8: 0xe7a20038  swc1        $f2, 0x38($sp)
    ctx->pc = 0x2327a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2327ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2327acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2327b0: 0xc440c33c  lwc1        $f0, -0x3CC4($v0)
    ctx->pc = 0x2327b0u;
    { uint32_t bits = FAST_READ32(0x38C33Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2327b4: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x2327b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2327b8: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x2327b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x2327bc: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x2327bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2327c0: 0x10200097  beqz        $at, . + 4 + (0x97 << 2)
    ctx->pc = 0x2327C0u;
    {
        const bool branch_taken_0x2327c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2327C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327C0u;
        // 0x2327c4: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327c0) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x2327C8u;
    // 0x2327c8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2327c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2327cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2327ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2327d0: 0x24639770  addiu       $v1, $v1, -0x6890
    ctx->pc = 0x2327d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940528));
    // 0x2327d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2327d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2327d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2327d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2327dc: 0x400008  jr          $v0
    ctx->pc = 0x2327DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2327E4u: goto label_2327e4;
            case 0x232838u: goto label_232838;
            case 0x232880u: goto label_232880;
            case 0x2328B8u: goto label_2328b8;
            case 0x232908u: goto label_232908;
            case 0x232934u: goto label_232934;
            case 0x232954u: goto label_232954;
            case 0x2329A4u: goto label_2329a4;
            case 0x2329D4u: goto label_2329d4;
            case 0x2329F4u: goto label_2329f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2327DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2327E4u;
label_2327e4:
    // 0x2327e4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2327e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2327e8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2327e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2327ec: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2327ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2327f0: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2327F0u;
    {
        const bool branch_taken_0x2327f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2327f0) {
            ctx->pc = 0x2327F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2327F0u;
            // 0x2327f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232810u;
            goto label_232810;
        }
    }
    ctx->pc = 0x2327F8u;
    // 0x2327f8: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x2327F8u;
    SET_GPR_U32(ctx, 31, 0x232800u);
    ctx->pc = 0x2327FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2327F8u;
    // 0x2327fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x2327F8u, 0x232800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232800u;
label_232800:
    // 0x232800: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x232800u;
    {
        const bool branch_taken_0x232800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232800) {
            ctx->pc = 0x232828u;
            goto label_232828;
        }
    }
    ctx->pc = 0x232808u;
    // 0x232808: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x232808u;
    {
        const bool branch_taken_0x232808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232808u;
        // 0x23280c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232808) {
            ctx->pc = 0x232A24u;
            goto label_232a24;
        }
    }
    ctx->pc = 0x232810u;
label_232810:
    // 0x232810: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x232810u;
    SET_GPR_U32(ctx, 31, 0x232818u);
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x232810u, 0x232818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232818u;
label_232818:
    // 0x232818: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x232818u;
    {
        const bool branch_taken_0x232818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232818) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232820u;
    // 0x232820: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x232820u;
    SET_GPR_U32(ctx, 31, 0x232828u);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x232820u, 0x232828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232828u;
label_232828:
    // 0x232828: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x232828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x23282c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232830: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x232830u;
    {
        const bool branch_taken_0x232830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232830u;
        // 0x232834: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232830) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232838u;
label_232838:
    // 0x232838: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x232838u;
    SET_GPR_U32(ctx, 31, 0x232840u);
    ctx->pc = 0x23283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232838u;
    // 0x23283c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x232838u, 0x232840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232840u;
label_232840:
    // 0x232840: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x232840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x232844: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x232844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x232848: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x232848u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23284c: 0x10830077  beq         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x23284Cu;
    {
        const bool branch_taken_0x23284c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23284c) {
            ctx->pc = 0x232A2Cu;
            goto label_232a2c;
        }
    }
    ctx->pc = 0x232854u;
    // 0x232854: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x232854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x232858: 0x10820074  beq         $a0, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x232858u;
    {
        const bool branch_taken_0x232858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232858) {
            ctx->pc = 0x232A2Cu;
            goto label_232a2c;
        }
    }
    ctx->pc = 0x232860u;
label_232860:
    // 0x232860: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x232860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x232864: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x232864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x232868: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x232868u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23286c: 0x50430073  beql        $v0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x23286Cu;
    {
        const bool branch_taken_0x23286c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23286c) {
            ctx->pc = 0x232870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23286Cu;
            // 0x232870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A3Cu;
            goto label_232a3c;
        }
    }
    ctx->pc = 0x232874u;
label_232874:
    // 0x232874: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x232874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x232878: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23287c: 0xaf829d54  sw          $v0, -0x62AC($gp)
    ctx->pc = 0x23287cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
label_232880:
    // 0x232880: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x232880u;
    SET_GPR_U32(ctx, 31, 0x232888u);
    ctx->pc = 0x232884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232880u;
    // 0x232884: 0x2404013b  addiu       $a0, $zero, 0x13B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x232880u, 0x232888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232888u;
label_232888:
    // 0x232888: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23288c: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x23288Cu;
    SET_GPR_U32(ctx, 31, 0x232894u);
    ctx->pc = 0x232890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23288Cu;
    // 0x232890: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD970u, 0x23288Cu, 0x232894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232894u;
label_232894:
    // 0x232894: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x232894u;
    SET_GPR_U32(ctx, 31, 0x23289Cu);
    ctx->pc = 0x232898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232894u;
    // 0x232898: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x232894u, 0x23289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23289Cu;
label_23289c:
    // 0x23289c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23289cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2328a0: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x2328A0u;
    SET_GPR_U32(ctx, 31, 0x2328A8u);
    ctx->pc = 0x2328A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328A0u;
    // 0x2328a4: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x2328A0u, 0x2328A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328A8u;
label_2328a8:
    // 0x2328a8: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x2328a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x2328ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2328acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2328b0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2328B0u;
    {
        const bool branch_taken_0x2328b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328B0u;
        // 0x2328b4: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328b0) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x2328B8u;
label_2328b8:
    // 0x2328b8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2328B8u;
    SET_GPR_U32(ctx, 31, 0x2328C0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2328B8u, 0x2328C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328C0u;
label_2328c0:
    // 0x2328c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2328c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2328c4: 0x14430056  bne         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x2328C4u;
    {
        const bool branch_taken_0x2328c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2328c4) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x2328CCu;
    // 0x2328cc: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x2328CCu;
    SET_GPR_U32(ctx, 31, 0x2328D4u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x2328CCu, 0x2328D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328D4u;
label_2328d4:
    // 0x2328d4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2328d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2328d8: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x2328d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2328dc: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x2328DCu;
    SET_GPR_U32(ctx, 31, 0x2328E4u);
    ctx->pc = 0x2328E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328DCu;
    // 0x2328e0: 0x344403d9  ori         $a0, $v0, 0x3D9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)985);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x2328DCu, 0x2328E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328E4u;
label_2328e4:
    // 0x2328e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2328e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2328e8: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2328E8u;
    SET_GPR_U32(ctx, 31, 0x2328F0u);
    ctx->pc = 0x2328ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328E8u;
    // 0x2328ec: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2328E8u, 0x2328F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328F0u;
label_2328f0:
    // 0x2328f0: 0x50400054  beql        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x2328F0u;
    {
        const bool branch_taken_0x2328f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2328f0) {
            ctx->pc = 0x2328F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2328F0u;
            // 0x2328f4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A44u;
            goto label_232a44;
        }
    }
    ctx->pc = 0x2328F8u;
    // 0x2328f8: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x2328f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
label_2328fc:
    // 0x2328fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2328fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232900: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x232900u;
    {
        const bool branch_taken_0x232900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232900u;
        // 0x232904: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232900) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232908u;
label_232908:
    // 0x232908: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x232908u;
    SET_GPR_U32(ctx, 31, 0x232910u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x232908u, 0x232910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232910u;
label_232910:
    // 0x232910: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232914: 0x14430042  bne         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x232914u;
    {
        const bool branch_taken_0x232914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232914) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x23291Cu;
    // 0x23291c: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x23291Cu;
    SET_GPR_U32(ctx, 31, 0x232924u);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x23291Cu, 0x232924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232924u;
label_232924:
    // 0x232924: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x232924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x232928: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23292c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x23292Cu;
    {
        const bool branch_taken_0x23292c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23292Cu;
        // 0x232930: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23292c) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232934u;
label_232934:
    // 0x232934: 0xc08ffcc  jal         func_23FF30
    ctx->pc = 0x232934u;
    SET_GPR_U32(ctx, 31, 0x23293Cu);
    ctx->pc = 0x23FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FF30u, 0x232934u, 0x23293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23293Cu;
label_23293c:
    // 0x23293c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x23293Cu;
    {
        const bool branch_taken_0x23293c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23293c) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232944u;
    // 0x232944: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x232944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x232948: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23294c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23294Cu;
    {
        const bool branch_taken_0x23294c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23294Cu;
        // 0x232950: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23294c) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232954u;
label_232954:
    // 0x232954: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x232954u;
    SET_GPR_U32(ctx, 31, 0x23295Cu);
    ctx->pc = 0x232958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232954u;
    // 0x232958: 0x2404013b  addiu       $a0, $zero, 0x13B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x232954u, 0x23295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23295Cu;
label_23295c:
    // 0x23295c: 0xc077588  jal         func_1DD620
    ctx->pc = 0x23295Cu;
    SET_GPR_U32(ctx, 31, 0x232964u);
    ctx->pc = 0x232960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23295Cu;
    // 0x232960: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x23295Cu, 0x232964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232964u;
label_232964:
    // 0x232964: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x232964u;
    SET_GPR_U32(ctx, 31, 0x23296Cu);
    ctx->pc = 0x232968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232964u;
    // 0x232968: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x232964u, 0x23296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23296Cu;
label_23296c:
    // 0x23296c: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x23296Cu;
    SET_GPR_U32(ctx, 31, 0x232974u);
    ctx->pc = 0x232970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23296Cu;
    // 0x232970: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x23296Cu, 0x232974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232974u;
label_232974:
    // 0x232974: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232978: 0xc222900  jal         func_88A400
    ctx->pc = 0x232978u;
    SET_GPR_U32(ctx, 31, 0x232980u);
    ctx->pc = 0x23297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232978u;
    // 0x23297c: 0x344403d9  ori         $a0, $v0, 0x3D9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)985);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A400u, 0x232978u, 0x232980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232980u;
label_232980:
    // 0x232980: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x232980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x232984: 0xc222900  jal         func_88A400
    ctx->pc = 0x232984u;
    SET_GPR_U32(ctx, 31, 0x23298Cu);
    ctx->pc = 0x232988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232984u;
    // 0x232988: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A400u, 0x232984u, 0x23298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23298Cu;
label_23298c:
    // 0x23298c: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x23298Cu;
    SET_GPR_U32(ctx, 31, 0x232994u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x23298Cu, 0x232994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232994u;
label_232994:
    // 0x232994: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x232994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
    // 0x232998: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23299c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23299Cu;
    {
        const bool branch_taken_0x23299c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23299Cu;
        // 0x2329a0: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23299c) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x2329A4u;
label_2329a4:
    // 0x2329a4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2329a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2329a8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2329a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2329ac: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2329acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2329b0: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2329B0u;
    {
        const bool branch_taken_0x2329b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2329b0) {
            ctx->pc = 0x232A58u;
            goto label_232a58;
        }
    }
    ctx->pc = 0x2329B8u;
    // 0x2329b8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2329b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2329bc: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2329BCu;
    {
        const bool branch_taken_0x2329bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2329bc) {
            ctx->pc = 0x232A58u;
            goto label_232a58;
        }
    }
    ctx->pc = 0x2329C4u;
    // 0x2329c4: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x2329c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
label_2329c8:
    // 0x2329c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2329c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2329cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2329CCu;
    {
        const bool branch_taken_0x2329cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329CCu;
        // 0x2329d0: 0xaf829d54  sw          $v0, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329cc) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x2329D4u;
label_2329d4:
    // 0x2329d4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2329d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2329d8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2329d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2329dc: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2329dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2329e0: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2329E0u;
    {
        const bool branch_taken_0x2329e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2329e0) {
            ctx->pc = 0x232A88u;
            goto label_232a88;
        }
    }
    ctx->pc = 0x2329E8u;
    // 0x2329e8: 0x8f829d54  lw          $v0, -0x62AC($gp)
    ctx->pc = 0x2329e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
label_2329ec:
    // 0x2329ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2329ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2329f0: 0xaf829d54  sw          $v0, -0x62AC($gp)
    ctx->pc = 0x2329f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 2));
label_2329f4:
    // 0x2329f4: 0xc06c824  jal         func_1B2090
    ctx->pc = 0x2329F4u;
    SET_GPR_U32(ctx, 31, 0x2329FCu);
    ctx->pc = 0x1B2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2090u, 0x2329F4u, 0x2329FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329FCu;
label_2329fc:
    // 0x2329fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2329FCu;
    {
        const bool branch_taken_0x2329fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2329fc) {
            ctx->pc = 0x232A20u;
            goto label_232a20;
        }
    }
    ctx->pc = 0x232A04u;
    // 0x232a04: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x232a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x232a08: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x232a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x232a0c: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x232a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x232a10: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x232A10u;
    {
        const bool branch_taken_0x232a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x232a10) {
            ctx->pc = 0x232AA0u;
            goto label_232aa0;
        }
    }
    ctx->pc = 0x232A18u;
    // 0x232a18: 0xaf809d54  sw          $zero, -0x62AC($gp)
    ctx->pc = 0x232a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 0));
label_232a1c:
    // 0x232a1c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x232a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232a20:
    // 0x232a20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x232a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232a24:
    // 0x232a24: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x232A24u;
    {
        const bool branch_taken_0x232a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A24u;
        // 0x232a28: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a24) {
            ctx->pc = 0x232AB0u;
            goto label_232ab0;
        }
    }
    ctx->pc = 0x232A2Cu;
label_232a2c:
    // 0x232a2c: 0xc234cb8  jal         func_8D32E0
    ctx->pc = 0x232A2Cu;
    SET_GPR_U32(ctx, 31, 0x232A34u);
    ctx->pc = 0x232A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A2Cu;
    // 0x232a30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D32E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D32E0u, 0x232A2Cu, 0x232A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A34u;
label_232a34:
    // 0x232a34: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x232A34u;
    {
        const bool branch_taken_0x232a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232a34) {
            ctx->pc = 0x232860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232860;
        }
    }
    ctx->pc = 0x232A3Cu;
label_232a3c:
    // 0x232a3c: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x232A3Cu;
    {
        const bool branch_taken_0x232a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A3Cu;
        // 0x232a40: 0xaf829d60  sw          $v0, -0x62A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942048), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a3c) {
            ctx->pc = 0x232874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232874;
        }
    }
    ctx->pc = 0x232A44u;
label_232a44:
    // 0x232a44: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x232a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x232a48: 0xc0730d0  jal         func_1CC340
    ctx->pc = 0x232A48u;
    SET_GPR_U32(ctx, 31, 0x232A50u);
    ctx->pc = 0x232A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A48u;
    // 0x232a4c: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC340u, 0x232A48u, 0x232A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A50u;
label_232a50:
    // 0x232a50: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x232A50u;
    {
        const bool branch_taken_0x232a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A50u;
        // 0x232a54: 0x8f829d54  lw          $v0, -0x62AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a50) {
            ctx->pc = 0x2328FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2328fc;
        }
    }
    ctx->pc = 0x232A58u;
label_232a58:
    // 0x232a58: 0xc234cb8  jal         func_8D32E0
    ctx->pc = 0x232A58u;
    SET_GPR_U32(ctx, 31, 0x232A60u);
    ctx->pc = 0x232A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A58u;
    // 0x232a5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D32E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D32E0u, 0x232A58u, 0x232A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A60u;
label_232a60:
    // 0x232a60: 0xc25c114  jal         func_970450
    ctx->pc = 0x232A60u;
    SET_GPR_U32(ctx, 31, 0x232A68u);
    ctx->pc = 0x970450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x970450u, 0x232A60u, 0x232A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A68u;
label_232a68:
    // 0x232a68: 0xc07bf4c  jal         func_1EFD30
    ctx->pc = 0x232A68u;
    SET_GPR_U32(ctx, 31, 0x232A70u);
    ctx->pc = 0x1EFD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFD30u, 0x232A68u, 0x232A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A70u;
label_232a70:
    // 0x232a70: 0xc2d1698  jal         func_B45A60
    ctx->pc = 0x232A70u;
    SET_GPR_U32(ctx, 31, 0x232A78u);
    ctx->pc = 0xB45A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB45A60u, 0x232A70u, 0x232A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A78u;
label_232a78:
    // 0x232a78: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x232A78u;
    SET_GPR_U32(ctx, 31, 0x232A80u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x232A78u, 0x232A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A80u;
label_232a80:
    // 0x232a80: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x232A80u;
    {
        const bool branch_taken_0x232a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A80u;
        // 0x232a84: 0x8f829d54  lw          $v0, -0x62AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a80) {
            ctx->pc = 0x2329C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2329c8;
        }
    }
    ctx->pc = 0x232A88u;
label_232a88:
    // 0x232a88: 0xc234d9c  jal         func_8D3670
    ctx->pc = 0x232A88u;
    SET_GPR_U32(ctx, 31, 0x232A90u);
    ctx->pc = 0x8D3670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D3670u, 0x232A88u, 0x232A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A90u;
label_232a90:
    // 0x232a90: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x232A90u;
    {
        const bool branch_taken_0x232a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232a90) {
            ctx->pc = 0x232A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232a20;
        }
    }
    ctx->pc = 0x232A98u;
    // 0x232a98: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x232A98u;
    {
        const bool branch_taken_0x232a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A98u;
        // 0x232a9c: 0x8f829d54  lw          $v0, -0x62AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a98) {
            ctx->pc = 0x2329ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2329ec;
        }
    }
    ctx->pc = 0x232AA0u;
label_232aa0:
    // 0x232aa0: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x232AA0u;
    SET_GPR_U32(ctx, 31, 0x232AA8u);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x232AA0u, 0x232AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AA8u;
label_232aa8:
    // 0x232aa8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x232AA8u;
    {
        const bool branch_taken_0x232aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AA8u;
        // 0x232aac: 0xaf809d54  sw          $zero, -0x62AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942036), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232aa8) {
            ctx->pc = 0x232A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232a1c;
        }
    }
    ctx->pc = 0x232AB0u;
label_232ab0:
    // 0x232ab0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x232AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AB4u;
        // 0x232ab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232ABCu;
    // 0x232abc: 0x0  nop
    ctx->pc = 0x232abcu;
    // NOP
    ctx->pc = 0x232ac0u;
}
