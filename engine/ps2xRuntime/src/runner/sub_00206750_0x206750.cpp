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

// Function: sub_00206750
// Address: 0x206750 - 0x206910
void sub_00206750_0x206750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206750_0x206750");
#endif

    switch (ctx->pc) {
        case 0x206760u: goto label_206760;
        case 0x206774u: goto label_206774;
        case 0x206780u: goto label_206780;
        case 0x20678cu: goto label_20678c;
        case 0x206798u: goto label_206798;
        case 0x2067acu: goto label_2067ac;
        case 0x2067b4u: goto label_2067b4;
        case 0x2067ccu: goto label_2067cc;
        case 0x2067dcu: goto label_2067dc;
        case 0x2067e0u: goto label_2067e0;
        case 0x2067f0u: goto label_2067f0;
        case 0x20680cu: goto label_20680c;
        case 0x206814u: goto label_206814;
        case 0x20681cu: goto label_20681c;
        case 0x206824u: goto label_206824;
        case 0x20682cu: goto label_20682c;
        case 0x206834u: goto label_206834;
        case 0x20683cu: goto label_20683c;
        case 0x206844u: goto label_206844;
        case 0x20684cu: goto label_20684c;
        case 0x206854u: goto label_206854;
        case 0x20685cu: goto label_20685c;
        case 0x206864u: goto label_206864;
        case 0x20686cu: goto label_20686c;
        case 0x206874u: goto label_206874;
        case 0x20687cu: goto label_20687c;
        case 0x206884u: goto label_206884;
        case 0x20688cu: goto label_20688c;
        case 0x206894u: goto label_206894;
        case 0x2068a4u: goto label_2068a4;
        case 0x2068acu: goto label_2068ac;
        case 0x2068b4u: goto label_2068b4;
        case 0x2068c4u: goto label_2068c4;
        case 0x2068ccu: goto label_2068cc;
        case 0x2068d4u: goto label_2068d4;
        case 0x2068e0u: goto label_2068e0;
        case 0x2068e8u: goto label_2068e8;
        case 0x2068f0u: goto label_2068f0;
        case 0x2068fcu: goto label_2068fc;
        case 0x206904u: goto label_206904;
        default: break;
    }

    ctx->pc = 0x206750u;

    // 0x206750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206758: 0xc099da0  jal         func_267680
    ctx->pc = 0x206758u;
    SET_GPR_U32(ctx, 31, 0x206760u);
    ctx->pc = 0x20675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206758u;
    // 0x20675c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267680u, 0x206758u, 0x206760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206760u;
label_206760:
    // 0x206760: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x206760u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x206764: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x206764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x206768: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x206768u;
    {
        const bool branch_taken_0x206768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206768) {
            ctx->pc = 0x20676Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206768u;
            // 0x20676c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20688Cu;
            goto label_20688c;
        }
    }
    ctx->pc = 0x206770u;
    // 0x206770: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x206770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
label_206774:
    // 0x206774: 0x5440004d  bnel        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x206774u;
    {
        const bool branch_taken_0x206774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206774) {
            ctx->pc = 0x206778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206774u;
            // 0x206778: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2068ACu;
            goto label_2068ac;
        }
    }
    ctx->pc = 0x20677Cu;
    // 0x20677c: 0x32020004  andi        $v0, $s0, 0x4
    ctx->pc = 0x20677cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_206780:
    // 0x206780: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x206780u;
    {
        const bool branch_taken_0x206780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206780) {
            ctx->pc = 0x206784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206780u;
            // 0x206784: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2068CCu;
            goto label_2068cc;
        }
    }
    ctx->pc = 0x206788u;
    // 0x206788: 0x32020008  andi        $v0, $s0, 0x8
    ctx->pc = 0x206788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_20678c:
    // 0x20678c: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x20678Cu;
    {
        const bool branch_taken_0x20678c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20678c) {
            ctx->pc = 0x206790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20678Cu;
            // 0x206790: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2068E8u;
            goto label_2068e8;
        }
    }
    ctx->pc = 0x206794u;
    // 0x206794: 0x32020010  andi        $v0, $s0, 0x10
    ctx->pc = 0x206794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
label_206798:
    // 0x206798: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x206798u;
    {
        const bool branch_taken_0x206798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206798) {
            ctx->pc = 0x206814u;
            goto label_206814;
        }
    }
    ctx->pc = 0x2067A0u;
    // 0x2067a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2067a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2067a4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2067A4u;
    SET_GPR_U32(ctx, 31, 0x2067ACu);
    ctx->pc = 0x2067A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2067A4u;
    // 0x2067a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2067A4u, 0x2067ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2067ACu;
label_2067ac:
    // 0x2067ac: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x2067ACu;
    SET_GPR_U32(ctx, 31, 0x2067B4u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x2067ACu, 0x2067B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2067B4u;
label_2067b4:
    // 0x2067b4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2067b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2067b8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2067B8u;
    {
        const bool branch_taken_0x2067b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2067b8) {
            ctx->pc = 0x2067CCu;
            goto label_2067cc;
        }
    }
    ctx->pc = 0x2067C0u;
    // 0x2067c0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2067c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2067c4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2067C4u;
    SET_GPR_U32(ctx, 31, 0x2067CCu);
    ctx->pc = 0x2067C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2067C4u;
    // 0x2067c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2067C4u, 0x2067CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2067CCu;
label_2067cc:
    // 0x2067cc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2067ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2067d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2067d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2067d4: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x2067D4u;
    SET_GPR_U32(ctx, 31, 0x2067DCu);
    ctx->pc = 0x2067D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2067D4u;
    // 0x2067d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x2067D4u, 0x2067DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2067DCu;
label_2067dc:
    // 0x2067dc: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x2067dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2067e0:
    // 0x2067e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2067e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2067e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2067e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2067e8: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2067E8u;
    SET_GPR_U32(ctx, 31, 0x2067F0u);
    ctx->pc = 0x2067ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2067E8u;
    // 0x2067ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2067E8u, 0x2067F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2067F0u;
label_2067f0:
    // 0x2067f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2067f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2067f4: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x2067f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2067f8: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2067F8u;
    {
        const bool branch_taken_0x2067f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2067f8) {
            ctx->pc = 0x2067E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2067e0;
        }
    }
    ctx->pc = 0x206800u;
    // 0x206800: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x206800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x206804: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x206804u;
    SET_GPR_U32(ctx, 31, 0x20680Cu);
    ctx->pc = 0x206808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206804u;
    // 0x206808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x206804u, 0x20680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20680Cu;
label_20680c:
    // 0x20680c: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x20680Cu;
    SET_GPR_U32(ctx, 31, 0x206814u);
    ctx->pc = 0x206810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20680Cu;
    // 0x206810: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x20680Cu, 0x206814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206814u;
label_206814:
    // 0x206814: 0xc0621dc  jal         func_188770
    ctx->pc = 0x206814u;
    SET_GPR_U32(ctx, 31, 0x20681Cu);
    ctx->pc = 0x206818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206814u;
    // 0x206818: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188770u, 0x206814u, 0x20681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20681Cu;
label_20681c:
    // 0x20681c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20681Cu;
    SET_GPR_U32(ctx, 31, 0x206824u);
    ctx->pc = 0x206820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20681Cu;
    // 0x206820: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20681Cu, 0x206824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206824u;
label_206824:
    // 0x206824: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206824u;
    SET_GPR_U32(ctx, 31, 0x20682Cu);
    ctx->pc = 0x206828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206824u;
    // 0x206828: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206824u, 0x20682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20682Cu;
label_20682c:
    // 0x20682c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20682Cu;
    SET_GPR_U32(ctx, 31, 0x206834u);
    ctx->pc = 0x206830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20682Cu;
    // 0x206830: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20682Cu, 0x206834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206834u;
label_206834:
    // 0x206834: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206834u;
    SET_GPR_U32(ctx, 31, 0x20683Cu);
    ctx->pc = 0x206838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206834u;
    // 0x206838: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206834u, 0x20683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20683Cu;
label_20683c:
    // 0x20683c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20683Cu;
    SET_GPR_U32(ctx, 31, 0x206844u);
    ctx->pc = 0x206840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20683Cu;
    // 0x206840: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20683Cu, 0x206844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206844u;
label_206844:
    // 0x206844: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206844u;
    SET_GPR_U32(ctx, 31, 0x20684Cu);
    ctx->pc = 0x206848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206844u;
    // 0x206848: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206844u, 0x20684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20684Cu;
label_20684c:
    // 0x20684c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20684Cu;
    SET_GPR_U32(ctx, 31, 0x206854u);
    ctx->pc = 0x206850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20684Cu;
    // 0x206850: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20684Cu, 0x206854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206854u;
label_206854:
    // 0x206854: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206854u;
    SET_GPR_U32(ctx, 31, 0x20685Cu);
    ctx->pc = 0x206858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206854u;
    // 0x206858: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206854u, 0x20685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20685Cu;
label_20685c:
    // 0x20685c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20685Cu;
    SET_GPR_U32(ctx, 31, 0x206864u);
    ctx->pc = 0x206860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20685Cu;
    // 0x206860: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20685Cu, 0x206864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206864u;
label_206864:
    // 0x206864: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206864u;
    SET_GPR_U32(ctx, 31, 0x20686Cu);
    ctx->pc = 0x206868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206864u;
    // 0x206868: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206864u, 0x20686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20686Cu;
label_20686c:
    // 0x20686c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20686Cu;
    SET_GPR_U32(ctx, 31, 0x206874u);
    ctx->pc = 0x206870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20686Cu;
    // 0x206870: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20686Cu, 0x206874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206874u;
label_206874:
    // 0x206874: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x206874u;
    SET_GPR_U32(ctx, 31, 0x20687Cu);
    ctx->pc = 0x206878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206874u;
    // 0x206878: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x206874u, 0x20687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20687Cu;
label_20687c:
    // 0x20687c: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x20687Cu;
    SET_GPR_U32(ctx, 31, 0x206884u);
    ctx->pc = 0x206880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20687Cu;
    // 0x206880: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x20687Cu, 0x206884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206884u;
label_206884:
    // 0x206884: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x206884u;
    {
        const bool branch_taken_0x206884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206884u;
        // 0x206888: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206884) {
            ctx->pc = 0x206904u;
            goto label_206904;
        }
    }
    ctx->pc = 0x20688Cu;
label_20688c:
    // 0x20688c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x20688Cu;
    SET_GPR_U32(ctx, 31, 0x206894u);
    ctx->pc = 0x206890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20688Cu;
    // 0x206890: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x20688Cu, 0x206894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206894u;
label_206894:
    // 0x206894: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x206894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x206898: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20689c: 0xc05f490  jal         func_17D240
    ctx->pc = 0x20689Cu;
    SET_GPR_U32(ctx, 31, 0x2068A4u);
    ctx->pc = 0x2068A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20689Cu;
    // 0x2068a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x20689Cu, 0x2068A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068A4u;
label_2068a4:
    // 0x2068a4: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2068A4u;
    {
        const bool branch_taken_0x2068a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2068A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068A4u;
        // 0x2068a8: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068a4) {
            ctx->pc = 0x206774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206774;
        }
    }
    ctx->pc = 0x2068ACu;
label_2068ac:
    // 0x2068ac: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2068ACu;
    SET_GPR_U32(ctx, 31, 0x2068B4u);
    ctx->pc = 0x2068B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2068ACu;
    // 0x2068b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2068ACu, 0x2068B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068B4u;
label_2068b4:
    // 0x2068b4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x2068b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2068b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2068b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2068bc: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2068BCu;
    SET_GPR_U32(ctx, 31, 0x2068C4u);
    ctx->pc = 0x2068C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2068BCu;
    // 0x2068c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2068BCu, 0x2068C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068C4u;
label_2068c4:
    // 0x2068c4: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2068C4u;
    {
        const bool branch_taken_0x2068c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2068C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068C4u;
        // 0x2068c8: 0x32020004  andi        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068c4) {
            ctx->pc = 0x206780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206780;
        }
    }
    ctx->pc = 0x2068CCu;
label_2068cc:
    // 0x2068cc: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2068CCu;
    SET_GPR_U32(ctx, 31, 0x2068D4u);
    ctx->pc = 0x2068D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2068CCu;
    // 0x2068d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2068CCu, 0x2068D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068D4u;
label_2068d4:
    // 0x2068d4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2068d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2068d8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2068D8u;
    SET_GPR_U32(ctx, 31, 0x2068E0u);
    ctx->pc = 0x2068DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2068D8u;
    // 0x2068dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2068D8u, 0x2068E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068E0u;
label_2068e0:
    // 0x2068e0: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2068E0u;
    {
        const bool branch_taken_0x2068e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2068E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068E0u;
        // 0x2068e4: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068e0) {
            ctx->pc = 0x20678Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20678c;
        }
    }
    ctx->pc = 0x2068E8u;
label_2068e8:
    // 0x2068e8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2068E8u;
    SET_GPR_U32(ctx, 31, 0x2068F0u);
    ctx->pc = 0x2068ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2068E8u;
    // 0x2068ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2068E8u, 0x2068F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068F0u;
label_2068f0:
    // 0x2068f0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2068f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2068f4: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2068F4u;
    SET_GPR_U32(ctx, 31, 0x2068FCu);
    ctx->pc = 0x2068F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2068F4u;
    // 0x2068f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2068F4u, 0x2068FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2068FCu;
label_2068fc:
    // 0x2068fc: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2068FCu;
    {
        const bool branch_taken_0x2068fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068FCu;
        // 0x206900: 0x32020010  andi        $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068fc) {
            ctx->pc = 0x206798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206798;
        }
    }
    ctx->pc = 0x206904u;
label_206904:
    // 0x206904: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206908: 0x3e00008  jr          $ra
    ctx->pc = 0x206908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206908u;
        // 0x20690c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206910u;
}
