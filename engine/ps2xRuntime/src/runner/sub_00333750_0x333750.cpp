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

// Function: sub_00333750
// Address: 0x333750 - 0x333a80
void sub_00333750_0x333750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333750_0x333750");
#endif

    switch (ctx->pc) {
        case 0x333780u: goto label_333780;
        case 0x33378cu: goto label_33378c;
        case 0x333798u: goto label_333798;
        case 0x3337a0u: goto label_3337a0;
        case 0x3337c8u: goto label_3337c8;
        case 0x3337d4u: goto label_3337d4;
        case 0x3337dcu: goto label_3337dc;
        case 0x3337e8u: goto label_3337e8;
        case 0x333804u: goto label_333804;
        case 0x33380cu: goto label_33380c;
        case 0x333814u: goto label_333814;
        case 0x333824u: goto label_333824;
        case 0x333834u: goto label_333834;
        case 0x333840u: goto label_333840;
        case 0x33384cu: goto label_33384c;
        case 0x333860u: goto label_333860;
        case 0x33386cu: goto label_33386c;
        case 0x33389cu: goto label_33389c;
        case 0x3338a8u: goto label_3338a8;
        case 0x3338acu: goto label_3338ac;
        case 0x3338bcu: goto label_3338bc;
        case 0x3338ccu: goto label_3338cc;
        case 0x333900u: goto label_333900;
        case 0x333934u: goto label_333934;
        case 0x333968u: goto label_333968;
        case 0x33399cu: goto label_33399c;
        case 0x3339acu: goto label_3339ac;
        case 0x3339b4u: goto label_3339b4;
        case 0x3339bcu: goto label_3339bc;
        case 0x3339c4u: goto label_3339c4;
        case 0x3339d0u: goto label_3339d0;
        case 0x3339d8u: goto label_3339d8;
        case 0x3339e0u: goto label_3339e0;
        case 0x3339e8u: goto label_3339e8;
        case 0x3339f0u: goto label_3339f0;
        case 0x333a20u: goto label_333a20;
        case 0x333a38u: goto label_333a38;
        case 0x333a48u: goto label_333a48;
        case 0x333a58u: goto label_333a58;
        case 0x333a60u: goto label_333a60;
        case 0x333a64u: goto label_333a64;
        default: break;
    }

    ctx->pc = 0x333750u;

    // 0x333750: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x333750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x333754: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x333754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x333758: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x333758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x33375c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33375cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x333760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x333760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x333764: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x333764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333768: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33376c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33376cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333770: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x333770u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x333774: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x333774u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x333778: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333778u;
    SET_GPR_U32(ctx, 31, 0x333780u);
    ctx->pc = 0x33377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333778u;
    // 0x33377c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333778u, 0x333780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333780u;
label_333780:
    // 0x333780: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x333780u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x333784: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333784u;
    SET_GPR_U32(ctx, 31, 0x33378Cu);
    ctx->pc = 0x333788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333784u;
    // 0x333788: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333784u, 0x33378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33378Cu;
label_33378c:
    // 0x33378c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x33378cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x333790: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333790u;
    SET_GPR_U32(ctx, 31, 0x333798u);
    ctx->pc = 0x333794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333790u;
    // 0x333794: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333790u, 0x333798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333798u;
label_333798:
    // 0x333798: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x333798u;
    SET_GPR_U32(ctx, 31, 0x3337A0u);
    ctx->pc = 0x33379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333798u;
    // 0x33379c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x333798u, 0x3337A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3337A0u;
label_3337a0:
    // 0x3337a0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3337a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3337a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3337a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3337a8: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x3337a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x3337ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3337ACu;
    {
        const bool branch_taken_0x3337ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3337ac) {
            ctx->pc = 0x3337C8u;
            goto label_3337c8;
        }
    }
    ctx->pc = 0x3337B4u;
    // 0x3337b4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x3337b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3337b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3337B8u;
    {
        const bool branch_taken_0x3337b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3337b8) {
            ctx->pc = 0x3337DCu;
            goto label_3337dc;
        }
    }
    ctx->pc = 0x3337C0u;
    // 0x3337c0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x3337C0u;
    {
        const bool branch_taken_0x3337c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3337C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3337C0u;
        // 0x3337c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3337c0) {
            ctx->pc = 0x333A60u;
            goto label_333a60;
        }
    }
    ctx->pc = 0x3337C8u;
label_3337c8:
    // 0x3337c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3337c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3337cc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3337CCu;
    SET_GPR_U32(ctx, 31, 0x3337D4u);
    ctx->pc = 0x3337D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3337CCu;
    // 0x3337d0: 0xa380a1ac  sb          $zero, -0x5E54($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943148), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3337CCu, 0x3337D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3337D4u;
label_3337d4:
    // 0x3337d4: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x3337D4u;
    {
        const bool branch_taken_0x3337d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3337D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3337D4u;
        // 0x3337d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3337d4) {
            ctx->pc = 0x333A60u;
            goto label_333a60;
        }
    }
    ctx->pc = 0x3337DCu;
label_3337dc:
    // 0x3337dc: 0x26130074  addiu       $s3, $s0, 0x74
    ctx->pc = 0x3337dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x3337e0: 0xc0c9334  jal         func_324CD0
    ctx->pc = 0x3337E0u;
    SET_GPR_U32(ctx, 31, 0x3337E8u);
    ctx->pc = 0x3337E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3337E0u;
    // 0x3337e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324CD0u, 0x3337E0u, 0x3337E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3337E8u;
label_3337e8:
    // 0x3337e8: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x3337E8u;
    {
        const bool branch_taken_0x3337e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3337e8) {
            ctx->pc = 0x3339C4u;
            goto label_3339c4;
        }
    }
    ctx->pc = 0x3337F0u;
    // 0x3337f0: 0xa380a1ac  sb          $zero, -0x5E54($gp)
    ctx->pc = 0x3337f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943148), (uint8_t)GPR_U32(ctx, 0));
    // 0x3337f4: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x3337f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x3337f8: 0x92660004  lbu         $a2, 0x4($s3)
    ctx->pc = 0x3337f8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3337fc: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x3337FCu;
    SET_GPR_U32(ctx, 31, 0x333804u);
    ctx->pc = 0x333800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3337FCu;
    // 0x333800: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x3337FCu, 0x333804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333804u;
label_333804:
    // 0x333804: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x333804u;
    SET_GPR_U32(ctx, 31, 0x33380Cu);
    ctx->pc = 0x333808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333804u;
    // 0x333808: 0x92640004  lbu         $a0, 0x4($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x333804u, 0x33380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33380Cu;
label_33380c:
    // 0x33380c: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x33380Cu;
    SET_GPR_U32(ctx, 31, 0x333814u);
    ctx->pc = 0x333810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33380Cu;
    // 0x333810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x33380Cu, 0x333814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333814u;
label_333814:
    // 0x333814: 0x92640004  lbu         $a0, 0x4($s3)
    ctx->pc = 0x333814u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333818: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x333818u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x33381c: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x33381Cu;
    SET_GPR_U32(ctx, 31, 0x333824u);
    ctx->pc = 0x333820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33381Cu;
    // 0x333820: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x33381Cu, 0x333824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333824u;
label_333824:
    // 0x333824: 0xc7ac007c  lwc1        $f12, 0x7C($sp)
    ctx->pc = 0x333824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x333828: 0xc7ad0078  lwc1        $f13, 0x78($sp)
    ctx->pc = 0x333828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x33382c: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x33382Cu;
    SET_GPR_U32(ctx, 31, 0x333834u);
    ctx->pc = 0x333830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33382Cu;
    // 0x333830: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x33382Cu, 0x333834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333834u;
label_333834:
    // 0x333834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x333834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333838: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x333838u;
    SET_GPR_U32(ctx, 31, 0x333840u);
    ctx->pc = 0x33383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333838u;
    // 0x33383c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x333838u, 0x333840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333840u;
label_333840:
    // 0x333840: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x333840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x333844: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x333844u;
    SET_GPR_U32(ctx, 31, 0x33384Cu);
    ctx->pc = 0x333848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333844u;
    // 0x333848: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x333844u, 0x33384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33384Cu;
label_33384c:
    // 0x33384c: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x33384cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x333850: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x333850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x333854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333858: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x333858u;
    SET_GPR_U32(ctx, 31, 0x333860u);
    ctx->pc = 0x33385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333858u;
    // 0x33385c: 0x27a60074  addiu       $a2, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x333858u, 0x333860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333860u;
label_333860:
    // 0x333860: 0x92650004  lbu         $a1, 0x4($s3)
    ctx->pc = 0x333860u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x333864: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x333864u;
    SET_GPR_U32(ctx, 31, 0x33386Cu);
    ctx->pc = 0x333868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333864u;
    // 0x333868: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x333864u, 0x33386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33386Cu;
label_33386c:
    // 0x33386c: 0xc7ac007c  lwc1        $f12, 0x7C($sp)
    ctx->pc = 0x33386cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x333870: 0x460ca001  sub.s       $f0, $f20, $f12
    ctx->pc = 0x333870u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    // 0x333874: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x333874u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x333878: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x333878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x33387c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33387cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x333880: 0x0  nop
    ctx->pc = 0x333880u;
    // NOP
    // 0x333884: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x333884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333888: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x333888u;
    {
        const bool branch_taken_0x333888 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x33388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333888u;
        // 0x33388c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333888) {
            ctx->pc = 0x333894u;
            goto label_333894;
        }
    }
    ctx->pc = 0x333890u;
    // 0x333890: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x333890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333894:
    // 0x333894: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x333894u;
    {
        const bool branch_taken_0x333894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333894) {
            ctx->pc = 0x3339D8u;
            goto label_3339d8;
        }
    }
    ctx->pc = 0x33389Cu;
label_33389c:
    // 0x33389c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x33389cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3338a0: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x3338A0u;
    {
        const bool branch_taken_0x3338a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3338a0) {
            ctx->pc = 0x3339E8u;
            goto label_3339e8;
        }
    }
    ctx->pc = 0x3338A8u;
label_3338a8:
    // 0x3338a8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3338a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3338ac:
    // 0x3338ac: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3338ACu;
    {
        const bool branch_taken_0x3338ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3338ac) {
            ctx->pc = 0x3338C0u;
            goto label_3338c0;
        }
    }
    ctx->pc = 0x3338B4u;
    // 0x3338b4: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x3338B4u;
    SET_GPR_U32(ctx, 31, 0x3338BCu);
    ctx->pc = 0x3338B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3338B4u;
    // 0x3338b8: 0x24042ee0  addiu       $a0, $zero, 0x2EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x3338B4u, 0x3338BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3338BCu;
label_3338bc:
    // 0x3338bc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3338bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3338c0:
    // 0x3338c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3338c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3338c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3338C4u;
    SET_GPR_U32(ctx, 31, 0x3338CCu);
    ctx->pc = 0x3338C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3338C4u;
    // 0x3338c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3338C4u, 0x3338CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3338CCu;
label_3338cc:
    // 0x3338cc: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x3338ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3338d0: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x3338d0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x3338d4: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x3338d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x3338d8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3338d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3338dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3338dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3338e0: 0x0  nop
    ctx->pc = 0x3338e0u;
    // NOP
    // 0x3338e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x3338e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3338e8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x3338E8u;
    {
        const bool branch_taken_0x3338e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x3338ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3338E8u;
        // 0x3338ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3338e8) {
            ctx->pc = 0x3338F4u;
            goto label_3338f4;
        }
    }
    ctx->pc = 0x3338F0u;
    // 0x3338f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3338f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3338f4:
    // 0x3338f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3338f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3338f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3338F8u;
    SET_GPR_U32(ctx, 31, 0x333900u);
    ctx->pc = 0x3338FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3338F8u;
    // 0x3338fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3338F8u, 0x333900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333900u;
label_333900:
    // 0x333900: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x333900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x333904: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x333904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x333908: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x333908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33390c: 0x0  nop
    ctx->pc = 0x33390cu;
    // NOP
    // 0x333910: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x333910u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x333914: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x333914u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333918: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x333918u;
    {
        const bool branch_taken_0x333918 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x33391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333918u;
        // 0x33391c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333918) {
            ctx->pc = 0x333924u;
            goto label_333924;
        }
    }
    ctx->pc = 0x333920u;
    // 0x333920: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x333920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333924:
    // 0x333924: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x333924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x333928: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33392c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33392Cu;
    SET_GPR_U32(ctx, 31, 0x333934u);
    ctx->pc = 0x333930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33392Cu;
    // 0x333930: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33392Cu, 0x333934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333934u;
label_333934:
    // 0x333934: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x333934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x333938: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x333938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x33393c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x33393cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x333940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x333940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x333944: 0x0  nop
    ctx->pc = 0x333944u;
    // NOP
    // 0x333948: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x333948u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33394c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x33394Cu;
    {
        const bool branch_taken_0x33394c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x333950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33394Cu;
        // 0x333950: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33394c) {
            ctx->pc = 0x333958u;
            goto label_333958;
        }
    }
    ctx->pc = 0x333954u;
    // 0x333954: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x333954u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333958:
    // 0x333958: 0x2033024  and         $a2, $s0, $v1
    ctx->pc = 0x333958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x33395c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33395cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333960: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333960u;
    SET_GPR_U32(ctx, 31, 0x333968u);
    ctx->pc = 0x333964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333960u;
    // 0x333964: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333960u, 0x333968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333968u;
label_333968:
    // 0x333968: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x333968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33396c: 0x3c02c512  lui         $v0, 0xC512
    ctx->pc = 0x33396cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50450 << 16));
    // 0x333970: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x333970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x333974: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x333974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x333978: 0x0  nop
    ctx->pc = 0x333978u;
    // NOP
    // 0x33397c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x33397cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333980: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x333980u;
    {
        const bool branch_taken_0x333980 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x333984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333980u;
        // 0x333984: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333980) {
            ctx->pc = 0x33398Cu;
            goto label_33398c;
        }
    }
    ctx->pc = 0x333988u;
    // 0x333988: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x333988u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33398c:
    // 0x33398c: 0x2033024  and         $a2, $s0, $v1
    ctx->pc = 0x33398cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x333990: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333994: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333994u;
    SET_GPR_U32(ctx, 31, 0x33399Cu);
    ctx->pc = 0x333998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333994u;
    // 0x333998: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333994u, 0x33399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33399Cu;
label_33399c:
    // 0x33399c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33399cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3339a0: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x3339a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x3339a4: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3339A4u;
    SET_GPR_U32(ctx, 31, 0x3339ACu);
    ctx->pc = 0x3339A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339A4u;
    // 0x3339a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3339A4u, 0x3339ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339ACu;
label_3339ac:
    // 0x3339ac: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3339ACu;
    {
        const bool branch_taken_0x3339ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3339ac) {
            ctx->pc = 0x333A20u;
            goto label_333a20;
        }
    }
    ctx->pc = 0x3339B4u;
label_3339b4:
    // 0x3339b4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3339B4u;
    SET_GPR_U32(ctx, 31, 0x3339BCu);
    ctx->pc = 0x3339B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339B4u;
    // 0x3339b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3339B4u, 0x3339BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339BCu;
label_3339bc:
    // 0x3339bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x3339BCu;
    {
        const bool branch_taken_0x3339bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3339C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3339BCu;
        // 0x3339c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3339bc) {
            ctx->pc = 0x333A60u;
            goto label_333a60;
        }
    }
    ctx->pc = 0x3339C4u;
label_3339c4:
    // 0x3339c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3339c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3339c8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3339C8u;
    SET_GPR_U32(ctx, 31, 0x3339D0u);
    ctx->pc = 0x3339CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339C8u;
    // 0x3339cc: 0xa380a1ac  sb          $zero, -0x5E54($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943148), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3339C8u, 0x3339D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339D0u;
label_3339d0:
    // 0x3339d0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3339D0u;
    {
        const bool branch_taken_0x3339d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3339D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3339D0u;
        // 0x3339d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3339d0) {
            ctx->pc = 0x333A60u;
            goto label_333a60;
        }
    }
    ctx->pc = 0x3339D8u;
label_3339d8:
    // 0x3339d8: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x3339D8u;
    SET_GPR_U32(ctx, 31, 0x3339E0u);
    ctx->pc = 0x3339DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339D8u;
    // 0x3339dc: 0xc7ad0078  lwc1        $f13, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x3339D8u, 0x3339E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339E0u;
label_3339e0:
    // 0x3339e0: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x3339E0u;
    {
        const bool branch_taken_0x3339e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3339E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3339E0u;
        // 0x3339e4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3339e0) {
            ctx->pc = 0x33389Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33389c;
        }
    }
    ctx->pc = 0x3339E8u;
label_3339e8:
    // 0x3339e8: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x3339E8u;
    SET_GPR_U32(ctx, 31, 0x3339F0u);
    ctx->pc = 0x3339ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339E8u;
    // 0x3339ec: 0x92640004  lbu         $a0, 0x4($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x3339E8u, 0x3339F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339F0u;
label_3339f0:
    // 0x3339f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x3339f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3339f4: 0x0  nop
    ctx->pc = 0x3339f4u;
    // NOP
    // 0x3339f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x3339f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3339fc: 0x3c0244e0  lui         $v0, 0x44E0
    ctx->pc = 0x3339fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17632 << 16));
    // 0x333a00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x333a00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x333a04: 0x0  nop
    ctx->pc = 0x333a04u;
    // NOP
    // 0x333a08: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x333a08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333a0c: 0x4500ffa6  bc1f        . + 4 + (-0x5A << 2)
    ctx->pc = 0x333A0Cu;
    {
        const bool branch_taken_0x333a0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x333A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333A0Cu;
        // 0x333a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333a0c) {
            ctx->pc = 0x3338A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3338a8;
        }
    }
    ctx->pc = 0x333A14u;
    // 0x333a14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x333a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333a18: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x333A18u;
    {
        const bool branch_taken_0x333a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333A18u;
        // 0x333a1c: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333a18) {
            ctx->pc = 0x3338ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3338ac;
        }
    }
    ctx->pc = 0x333A20u;
label_333a20:
    // 0x333a20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x333a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333a24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333a28: 0xa383a1ac  sb          $v1, -0x5E54($gp)
    ctx->pc = 0x333a28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943148), (uint8_t)GPR_U32(ctx, 3));
    // 0x333a2c: 0x3444000b  ori         $a0, $v0, 0xB
    ctx->pc = 0x333a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x333a30: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333A30u;
    SET_GPR_U32(ctx, 31, 0x333A38u);
    ctx->pc = 0x333A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333A30u;
    // 0x333a34: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333A30u, 0x333A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333A38u;
label_333a38:
    // 0x333a38: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333a3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x333a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x333a40: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333A40u;
    SET_GPR_U32(ctx, 31, 0x333A48u);
    ctx->pc = 0x333A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333A40u;
    // 0x333a44: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333A40u, 0x333A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333A48u;
label_333a48:
    // 0x333a48: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333a4c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x333a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x333a50: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x333A50u;
    SET_GPR_U32(ctx, 31, 0x333A58u);
    ctx->pc = 0x333A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333A50u;
    // 0x333a54: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x333A50u, 0x333A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333A58u;
label_333a58:
    // 0x333a58: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x333A58u;
    {
        const bool branch_taken_0x333a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x333a58) {
            ctx->pc = 0x3339B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3339b4;
        }
    }
    ctx->pc = 0x333A60u;
label_333a60:
    // 0x333a60: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x333a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_333a64:
    // 0x333a64: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x333a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x333a68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x333a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x333a6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x333a6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x333a70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x333a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333a74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333a78: 0x3e00008  jr          $ra
    ctx->pc = 0x333A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333A78u;
        // 0x333a7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333A80u;
}
