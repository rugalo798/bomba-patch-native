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

// Function: sub_00135710
// Address: 0x135710 - 0x135b80
void sub_00135710_0x135710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135710_0x135710");
#endif

    switch (ctx->pc) {
        case 0x135744u: goto label_135744;
        case 0x13574cu: goto label_13574c;
        case 0x135754u: goto label_135754;
        case 0x13575cu: goto label_13575c;
        case 0x13577cu: goto label_13577c;
        case 0x135788u: goto label_135788;
        case 0x135798u: goto label_135798;
        case 0x1357c8u: goto label_1357c8;
        case 0x1357d0u: goto label_1357d0;
        case 0x1357d8u: goto label_1357d8;
        case 0x1357e0u: goto label_1357e0;
        case 0x1357ecu: goto label_1357ec;
        case 0x135800u: goto label_135800;
        case 0x135834u: goto label_135834;
        case 0x135858u: goto label_135858;
        case 0x13587cu: goto label_13587c;
        case 0x135890u: goto label_135890;
        case 0x135898u: goto label_135898;
        case 0x1358a0u: goto label_1358a0;
        case 0x1358b8u: goto label_1358b8;
        case 0x1358e4u: goto label_1358e4;
        case 0x1358f4u: goto label_1358f4;
        case 0x135908u: goto label_135908;
        case 0x135918u: goto label_135918;
        case 0x135924u: goto label_135924;
        case 0x135964u: goto label_135964;
        case 0x135984u: goto label_135984;
        case 0x1359a8u: goto label_1359a8;
        case 0x1359ccu: goto label_1359cc;
        case 0x1359f0u: goto label_1359f0;
        case 0x135a04u: goto label_135a04;
        case 0x135a0cu: goto label_135a0c;
        case 0x135a3cu: goto label_135a3c;
        case 0x135a58u: goto label_135a58;
        case 0x135a7cu: goto label_135a7c;
        case 0x135aa0u: goto label_135aa0;
        case 0x135aa8u: goto label_135aa8;
        case 0x135adcu: goto label_135adc;
        case 0x135afcu: goto label_135afc;
        case 0x135b20u: goto label_135b20;
        case 0x135b44u: goto label_135b44;
        case 0x135b4cu: goto label_135b4c;
        default: break;
    }

    ctx->pc = 0x135710u;

    // 0x135710: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x135710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x135714: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x135714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x135718: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x135718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13571c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13571cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x135720: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x135720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x135724: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x135724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x135728: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x135728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13572c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13572cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135730: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x135730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x135734: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x135734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x135738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x135738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13573c: 0xc04ee34  jal         func_13B8D0
    ctx->pc = 0x13573Cu;
    SET_GPR_U32(ctx, 31, 0x135744u);
    ctx->pc = 0x135740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13573Cu;
    // 0x135740: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8D0u, 0x13573Cu, 0x135744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135744u;
label_135744:
    // 0x135744: 0xc04ee30  jal         func_13B8C0
    ctx->pc = 0x135744u;
    SET_GPR_U32(ctx, 31, 0x13574Cu);
    ctx->pc = 0x135748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135744u;
    // 0x135748: 0x2a100  sll         $s4, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8C0u, 0x135744u, 0x13574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13574Cu;
label_13574c:
    // 0x13574c: 0xc04ee2c  jal         func_13B8B0
    ctx->pc = 0x13574Cu;
    SET_GPR_U32(ctx, 31, 0x135754u);
    ctx->pc = 0x135750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13574Cu;
    // 0x135750: 0x2b100  sll         $s6, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8B0u, 0x13574Cu, 0x135754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135754u;
label_135754:
    // 0x135754: 0xc04ee28  jal         func_13B8A0
    ctx->pc = 0x135754u;
    SET_GPR_U32(ctx, 31, 0x13575Cu);
    ctx->pc = 0x135758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135754u;
    // 0x135758: 0x2b900  sll         $s7, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8A0u, 0x135754u, 0x13575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13575Cu;
label_13575c:
    // 0x13575c: 0x3c13004e  lui         $s3, 0x4E
    ctx->pc = 0x13575cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)78 << 16));
    // 0x135760: 0x3c12004e  lui         $s2, 0x4E
    ctx->pc = 0x135760u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)78 << 16));
    // 0x135764: 0x2f100  sll         $fp, $v0, 4
    ctx->pc = 0x135764u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x135768: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13576c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13576cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135770: 0x2673cb80  addiu       $s3, $s3, -0x3480
    ctx->pc = 0x135770u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294953856));
    // 0x135774: 0xc040d4e  jal         func_103538
    ctx->pc = 0x135774u;
    SET_GPR_U32(ctx, 31, 0x13577Cu);
    ctx->pc = 0x135778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135774u;
    // 0x135778: 0x2652cb90  addiu       $s2, $s2, -0x3470 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x135774u, 0x13577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13577Cu;
label_13577c:
    // 0x13577c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13577cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135780: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x135780u;
    SET_GPR_U32(ctx, 31, 0x135788u);
    ctx->pc = 0x135784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135780u;
    // 0x135784: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x135780u, 0x135788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135788u;
label_135788:
    // 0x135788: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x135788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13578c: 0x78458430  lq          $a1, -0x7BD0($v0)
    ctx->pc = 0x13578cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358430u));
    // 0x135790: 0xc040dde  jal         func_103778
    ctx->pc = 0x135790u;
    SET_GPR_U32(ctx, 31, 0x135798u);
    ctx->pc = 0x135794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135790u;
    // 0x135794: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x135790u, 0x135798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135798u;
label_135798:
    // 0x135798: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x135798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13579c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x13579Cu;
    {
        const bool branch_taken_0x13579c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13579c) {
            ctx->pc = 0x1357A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13579Cu;
            // 0x1357a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1357E0u;
            goto label_1357e0;
        }
    }
    ctx->pc = 0x1357A4u;
    // 0x1357a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1357a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1357a8: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1357A8u;
    {
        const bool branch_taken_0x1357a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1357a8) {
            ctx->pc = 0x135898u;
            goto label_135898;
        }
    }
    ctx->pc = 0x1357B0u;
    // 0x1357b0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1357b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1357b4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1357B4u;
    {
        const bool branch_taken_0x1357b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1357b4) {
            ctx->pc = 0x135898u;
            goto label_135898;
        }
    }
    ctx->pc = 0x1357BCu;
    // 0x1357bc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1357bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1357c0: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1357C0u;
    {
        const bool branch_taken_0x1357c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1357c0) {
            ctx->pc = 0x135898u;
            goto label_135898;
        }
    }
    ctx->pc = 0x1357C8u;
label_1357c8:
    // 0x1357c8: 0xc040de4  jal         func_103790
    ctx->pc = 0x1357C8u;
    SET_GPR_U32(ctx, 31, 0x1357D0u);
    ctx->pc = 0x1357CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1357C8u;
    // 0x1357cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1357C8u, 0x1357D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1357D0u;
label_1357d0:
    // 0x1357d0: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1357D0u;
    SET_GPR_U32(ctx, 31, 0x1357D8u);
    ctx->pc = 0x1357D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1357D0u;
    // 0x1357d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1357D0u, 0x1357D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1357D8u;
label_1357d8:
    // 0x1357d8: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x1357D8u;
    {
        const bool branch_taken_0x1357d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1357DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357D8u;
        // 0x1357dc: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1357d8) {
            ctx->pc = 0x135B4Cu;
            goto label_135b4c;
        }
    }
    ctx->pc = 0x1357E0u;
label_1357e0:
    // 0x1357e0: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1357e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1357e4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1357E4u;
    SET_GPR_U32(ctx, 31, 0x1357ECu);
    ctx->pc = 0x1357E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1357E4u;
    // 0x1357e8: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1357E4u, 0x1357ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1357ECu;
label_1357ec:
    // 0x1357ec: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1357ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1357f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1357f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1357f4: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1357f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1357f8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1357F8u;
    SET_GPR_U32(ctx, 31, 0x135800u);
    ctx->pc = 0x1357FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1357F8u;
    // 0x1357fc: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1357F8u, 0x135800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135800u;
label_135800:
    // 0x135800: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x135800u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x135804: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135808: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x135808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x13580c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13580cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135810: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x135810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x135814: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x135814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x135818: 0x73a38  dsll        $a3, $a3, 8
    ctx->pc = 0x135818u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 8);
    // 0x13581c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13581cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x135820: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x135820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x135824: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x135824u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x135828: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x135828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x13582c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13582Cu;
    SET_GPR_U32(ctx, 31, 0x135834u);
    ctx->pc = 0x135830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13582Cu;
    // 0x135830: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13582Cu, 0x135834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135834u;
label_135834:
    // 0x135834: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x135834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x135838: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x135838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x13583c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13583cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135840: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135840u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135844: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135848: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13584c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13584cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135850: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135850u;
    SET_GPR_U32(ctx, 31, 0x135858u);
    ctx->pc = 0x135854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135850u;
    // 0x135854: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135850u, 0x135858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135858u;
label_135858:
    // 0x135858: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x135858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13585c: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x13585cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x135860: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135860u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135864: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135864u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135868: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13586c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13586cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135870: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135870u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135874: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135874u;
    SET_GPR_U32(ctx, 31, 0x13587Cu);
    ctx->pc = 0x135878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135874u;
    // 0x135878: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135874u, 0x13587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13587Cu;
label_13587c:
    // 0x13587c: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x13587cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x135880: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135884: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x135884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x135888: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135888u;
    SET_GPR_U32(ctx, 31, 0x135890u);
    ctx->pc = 0x13588Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135888u;
    // 0x13588c: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135888u, 0x135890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135890u;
label_135890:
    // 0x135890: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x135890u;
    {
        const bool branch_taken_0x135890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135890) {
            ctx->pc = 0x1357C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1357c8;
        }
    }
    ctx->pc = 0x135898u;
label_135898:
    // 0x135898: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x135898u;
    SET_GPR_U32(ctx, 31, 0x1358A0u);
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x135898u, 0x1358A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358A0u;
label_1358a0:
    // 0x1358a0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1358A0u;
    {
        const bool branch_taken_0x1358a0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1358A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358A0u;
        // 0x1358a4: 0x28ac3  sra         $s1, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358a0) {
            ctx->pc = 0x1358B0u;
            goto label_1358b0;
        }
    }
    ctx->pc = 0x1358A8u;
    // 0x1358a8: 0x244207ff  addiu       $v0, $v0, 0x7FF
    ctx->pc = 0x1358a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x1358ac: 0x28ac3  sra         $s1, $v0, 11
    ctx->pc = 0x1358acu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 11));
label_1358b0:
    // 0x1358b0: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x1358B0u;
    SET_GPR_U32(ctx, 31, 0x1358B8u);
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x1358B0u, 0x1358B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358B8u;
label_1358b8:
    // 0x1358b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1358b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1358bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1358bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1358c0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1358C0u;
    {
        const bool branch_taken_0x1358c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1358C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358C0u;
        // 0x1358c4: 0x28183  sra         $s0, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358c0) {
            ctx->pc = 0x1358D0u;
            goto label_1358d0;
        }
    }
    ctx->pc = 0x1358C8u;
    // 0x1358c8: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x1358c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1358cc: 0x28183  sra         $s0, $v0, 6
    ctx->pc = 0x1358ccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 6));
label_1358d0:
    // 0x1358d0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1358d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1358d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1358d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1358d8: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x1358d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1358dc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1358DCu;
    SET_GPR_U32(ctx, 31, 0x1358E4u);
    ctx->pc = 0x1358E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358DCu;
    // 0x1358e0: 0x34460080  ori         $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1358DCu, 0x1358E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358E4u;
label_1358e4:
    // 0x1358e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1358e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1358e8: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1358e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1358ec: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1358ECu;
    SET_GPR_U32(ctx, 31, 0x1358F4u);
    ctx->pc = 0x1358F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358ECu;
    // 0x1358f0: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1358ECu, 0x1358F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358F4u;
label_1358f4:
    // 0x1358f4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1358f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1358f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1358f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1358fc: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1358fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x135900: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135900u;
    SET_GPR_U32(ctx, 31, 0x135908u);
    ctx->pc = 0x135904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135900u;
    // 0x135904: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135900u, 0x135908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135908u;
label_135908:
    // 0x135908: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x135908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13590c: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x13590Cu;
    {
        const bool branch_taken_0x13590c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13590c) {
            ctx->pc = 0x135910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13590Cu;
            // 0x135910: 0x10103c  dsll32      $v0, $s0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135A0Cu;
            goto label_135a0c;
        }
    }
    ctx->pc = 0x135914u;
    // 0x135914: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x135914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_135918:
    // 0x135918: 0x54400063  bnel        $v0, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x135918u;
    {
        const bool branch_taken_0x135918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135918) {
            ctx->pc = 0x13591Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135918u;
            // 0x13591c: 0x10103c  dsll32      $v0, $s0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135AA8u;
            goto label_135aa8;
        }
    }
    ctx->pc = 0x135920u;
    // 0x135920: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x135920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_135924:
    // 0x135924: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x135924u;
    {
        const bool branch_taken_0x135924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135924) {
            ctx->pc = 0x1359CCu;
            goto label_1359cc;
        }
    }
    ctx->pc = 0x13592Cu;
    // 0x13592c: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x13592cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x135930: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x135930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x135934: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135934u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135938: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x135938u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x13593c: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x13593cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x135940: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x135940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x135944: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x135944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x135948: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x135948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13594c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x13594cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x135950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135954: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x135954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135958: 0x70021389  pcpyld      $v0, $zero, $v0
    ctx->pc = 0x135958u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x13595c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13595Cu;
    SET_GPR_U32(ctx, 31, 0x135964u);
    ctx->pc = 0x135960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13595Cu;
    // 0x135960: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13595Cu, 0x135964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135964u;
label_135964:
    // 0x135964: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x135964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x135968: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13596c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x13596cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x135970: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135974: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x135974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x135978: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x135978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x13597c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13597Cu;
    SET_GPR_U32(ctx, 31, 0x135984u);
    ctx->pc = 0x135980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13597Cu;
    // 0x135980: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13597Cu, 0x135984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135984u;
label_135984:
    // 0x135984: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x135984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x135988: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x135988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x13598c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13598cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135990: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135990u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135994: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135998: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13599c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13599cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1359a0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1359A0u;
    SET_GPR_U32(ctx, 31, 0x1359A8u);
    ctx->pc = 0x1359A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359A0u;
    // 0x1359a4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1359A0u, 0x1359A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359A8u;
label_1359a8:
    // 0x1359a8: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x1359a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x1359ac: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x1359acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x1359b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1359b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1359b4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1359b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1359b8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1359b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1359bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1359bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1359c0: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1359c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1359c4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1359C4u;
    SET_GPR_U32(ctx, 31, 0x1359CCu);
    ctx->pc = 0x1359C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359C4u;
    // 0x1359c8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1359C4u, 0x1359CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359CCu;
label_1359cc:
    // 0x1359cc: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x1359ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1359d0: 0x11183c  dsll32      $v1, $s1, 0
    ctx->pc = 0x1359d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1359d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1359d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1359d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1359d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1359dc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1359dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1359e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1359e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1359e4: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1359e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1359e8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1359E8u;
    SET_GPR_U32(ctx, 31, 0x1359F0u);
    ctx->pc = 0x1359ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359E8u;
    // 0x1359ec: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1359E8u, 0x1359F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359F0u;
label_1359f0:
    // 0x1359f0: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1359f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1359f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1359f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1359f8: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1359f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1359fc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1359FCu;
    SET_GPR_U32(ctx, 31, 0x135A04u);
    ctx->pc = 0x135A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359FCu;
    // 0x135a00: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1359FCu, 0x135A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A04u;
label_135a04:
    // 0x135a04: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x135A04u;
    {
        const bool branch_taken_0x135a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135a04) {
            ctx->pc = 0x1357C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1357c8;
        }
    }
    ctx->pc = 0x135A0Cu;
label_135a0c:
    // 0x135a0c: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x135a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x135a10: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135a10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135a14: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x135a14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x135a18: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x135a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x135a1c: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x135a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x135a20: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x135a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x135a24: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x135a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x135a28: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x135a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135a2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135a30: 0x70021389  pcpyld      $v0, $zero, $v0
    ctx->pc = 0x135a30u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x135a34: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135A34u;
    SET_GPR_U32(ctx, 31, 0x135A3Cu);
    ctx->pc = 0x135A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A34u;
    // 0x135a38: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135A34u, 0x135A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A3Cu;
label_135a3c:
    // 0x135a3c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x135a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x135a40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135a44: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x135a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x135a48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135a4c: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x135a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x135a50: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135A50u;
    SET_GPR_U32(ctx, 31, 0x135A58u);
    ctx->pc = 0x135A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A50u;
    // 0x135a54: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135A50u, 0x135A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A58u;
label_135a58:
    // 0x135a58: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x135a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x135a5c: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x135a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x135a60: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135a60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135a64: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135a64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135a68: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135a6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135a70: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135a70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135a74: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135A74u;
    SET_GPR_U32(ctx, 31, 0x135A7Cu);
    ctx->pc = 0x135A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A74u;
    // 0x135a78: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135A74u, 0x135A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A7Cu;
label_135a7c:
    // 0x135a7c: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x135a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x135a80: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x135a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x135a84: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135a84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135a88: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135a88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135a8c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135a90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135a94: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135a94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135a98: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135A98u;
    SET_GPR_U32(ctx, 31, 0x135AA0u);
    ctx->pc = 0x135A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A98u;
    // 0x135a9c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135A98u, 0x135AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135AA0u;
label_135aa0:
    // 0x135aa0: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x135AA0u;
    {
        const bool branch_taken_0x135aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AA0u;
        // 0x135aa4: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135aa0) {
            ctx->pc = 0x135918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135918;
        }
    }
    ctx->pc = 0x135AA8u;
label_135aa8:
    // 0x135aa8: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x135aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x135aac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135aacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135ab0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x135ab0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x135ab4: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x135ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x135ab8: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x135ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x135abc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x135abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x135ac0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x135ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x135ac4: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x135ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x135ac8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135acc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x135accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135ad0: 0x70021389  pcpyld      $v0, $zero, $v0
    ctx->pc = 0x135ad0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x135ad4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135AD4u;
    SET_GPR_U32(ctx, 31, 0x135ADCu);
    ctx->pc = 0x135AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135AD4u;
    // 0x135ad8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135AD4u, 0x135ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135ADCu;
label_135adc:
    // 0x135adc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x135adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x135ae0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135ae4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x135ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x135ae8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135aec: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x135aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x135af0: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x135af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x135af4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135AF4u;
    SET_GPR_U32(ctx, 31, 0x135AFCu);
    ctx->pc = 0x135AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135AF4u;
    // 0x135af8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135AF4u, 0x135AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135AFCu;
label_135afc:
    // 0x135afc: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x135afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x135b00: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x135b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x135b04: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135b04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135b08: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135b08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135b0c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135b10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135b14: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135b18: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135B18u;
    SET_GPR_U32(ctx, 31, 0x135B20u);
    ctx->pc = 0x135B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B18u;
    // 0x135b1c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135B18u, 0x135B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B20u;
label_135b20:
    // 0x135b20: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x135b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x135b24: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x135b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x135b28: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135b28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135b2c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135b2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135b30: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135b34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135b38: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135b38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135b3c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135B3Cu;
    SET_GPR_U32(ctx, 31, 0x135B44u);
    ctx->pc = 0x135B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B3Cu;
    // 0x135b40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135B3Cu, 0x135B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B44u;
label_135b44:
    // 0x135b44: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x135B44u;
    {
        const bool branch_taken_0x135b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B44u;
        // 0x135b48: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b44) {
            ctx->pc = 0x135924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135924;
        }
    }
    ctx->pc = 0x135B4Cu;
label_135b4c:
    // 0x135b4c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x135b4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x135b50: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x135b50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x135b54: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x135b54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x135b58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x135b58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x135b5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x135b5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x135b60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x135b60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x135b64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x135b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x135b68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x135b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x135b6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x135b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135b70: 0x3e00008  jr          $ra
    ctx->pc = 0x135B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B70u;
        // 0x135b74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135B78u;
    // 0x135b78: 0x0  nop
    ctx->pc = 0x135b78u;
    // NOP
    // 0x135b7c: 0x0  nop
    ctx->pc = 0x135b7cu;
    // NOP
    ctx->pc = 0x135b80u;
}
