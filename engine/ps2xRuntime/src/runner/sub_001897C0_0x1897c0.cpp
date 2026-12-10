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

// Function: sub_001897C0
// Address: 0x1897c0 - 0x189930
void sub_001897C0_0x1897c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001897C0_0x1897c0");
#endif

    switch (ctx->pc) {
        case 0x1897f4u: goto label_1897f4;
        case 0x1897fcu: goto label_1897fc;
        case 0x189804u: goto label_189804;
        case 0x18980cu: goto label_18980c;
        case 0x189814u: goto label_189814;
        case 0x18981cu: goto label_18981c;
        case 0x189824u: goto label_189824;
        case 0x18982cu: goto label_18982c;
        case 0x189848u: goto label_189848;
        case 0x189860u: goto label_189860;
        case 0x189888u: goto label_189888;
        case 0x189890u: goto label_189890;
        case 0x189898u: goto label_189898;
        case 0x1898a0u: goto label_1898a0;
        case 0x1898a8u: goto label_1898a8;
        case 0x1898b0u: goto label_1898b0;
        case 0x1898b8u: goto label_1898b8;
        case 0x1898d0u: goto label_1898d0;
        case 0x1898d8u: goto label_1898d8;
        case 0x1898e0u: goto label_1898e0;
        case 0x1898e8u: goto label_1898e8;
        case 0x1898ecu: goto label_1898ec;
        case 0x1898f8u: goto label_1898f8;
        case 0x18991cu: goto label_18991c;
        default: break;
    }

    ctx->pc = 0x1897c0u;

    // 0x1897c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1897c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1897c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1897c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1897c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1897c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1897cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1897ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1897d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1897d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1897d4: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x1897d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1897d8: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1897D8u;
    {
        const bool branch_taken_0x1897d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1897d8) {
            ctx->pc = 0x18991Cu;
            goto label_18991c;
        }
    }
    ctx->pc = 0x1897E0u;
    // 0x1897e0: 0x8c633388  lw          $v1, 0x3388($v1)
    ctx->pc = 0x1897e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13192)));
    // 0x1897e4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1897E4u;
    {
        const bool branch_taken_0x1897e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1897e4) {
            ctx->pc = 0x1897F4u;
            goto label_1897f4;
        }
    }
    ctx->pc = 0x1897ECu;
    // 0x1897ec: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1897ECu;
    {
        const bool branch_taken_0x1897ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1897F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1897ECu;
        // 0x1897f0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1897ec) {
            ctx->pc = 0x189920u;
            goto label_189920;
        }
    }
    ctx->pc = 0x1897F4u;
label_1897f4:
    // 0x1897f4: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1897F4u;
    SET_GPR_U32(ctx, 31, 0x1897FCu);
    ctx->pc = 0x1897F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1897F4u;
    // 0x1897f8: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1897F4u, 0x1897FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1897FCu;
label_1897fc:
    // 0x1897fc: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x1897FCu;
    SET_GPR_U32(ctx, 31, 0x189804u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x1897FCu, 0x189804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189804u;
label_189804:
    // 0x189804: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x189804u;
    SET_GPR_U32(ctx, 31, 0x18980Cu);
    ctx->pc = 0x189808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189804u;
    // 0x189808: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x189804u, 0x18980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18980Cu;
label_18980c:
    // 0x18980c: 0xc071424  jal         func_1C5090
    ctx->pc = 0x18980Cu;
    SET_GPR_U32(ctx, 31, 0x189814u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x18980Cu, 0x189814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189814u;
label_189814:
    // 0x189814: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x189814u;
    SET_GPR_U32(ctx, 31, 0x18981Cu);
    ctx->pc = 0x189818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189814u;
    // 0x189818: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x189814u, 0x18981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18981Cu;
label_18981c:
    // 0x18981c: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x18981Cu;
    SET_GPR_U32(ctx, 31, 0x189824u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x18981Cu, 0x189824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189824u;
label_189824:
    // 0x189824: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x189824u;
    SET_GPR_U32(ctx, 31, 0x18982Cu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x189824u, 0x18982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18982Cu;
label_18982c:
    // 0x18982c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18982cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x189830: 0x8c43fca0  lw          $v1, -0x360($v0)
    ctx->pc = 0x189830u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189834: 0x8c623388  lw          $v0, 0x3388($v1)
    ctx->pc = 0x189834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13192)));
    // 0x189838: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x189838u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18983c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x18983Cu;
    {
        const bool branch_taken_0x18983c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x189840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18983Cu;
        // 0x189840: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18983c) {
            ctx->pc = 0x189880u;
            goto label_189880;
        }
    }
    ctx->pc = 0x189844u;
    // 0x189844: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x189844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189848:
    // 0x189848: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x189848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x18984c: 0x8c44341c  lw          $a0, 0x341C($v0)
    ctx->pc = 0x18984cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13340)));
    // 0x189850: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x189850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x189854: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x189854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x189858: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x189858u;
    {
        const bool branch_taken_0x189858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x189858) {
            ctx->pc = 0x1898D8u;
            goto label_1898d8;
        }
    }
    ctx->pc = 0x189860u;
label_189860:
    // 0x189860: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x189860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x189864: 0x8c43fca0  lw          $v1, -0x360($v0)
    ctx->pc = 0x189864u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189868: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x189868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18986c: 0x8c623388  lw          $v0, 0x3388($v1)
    ctx->pc = 0x18986cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13192)));
    // 0x189870: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x189870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x189874: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x189874u;
    {
        const bool branch_taken_0x189874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189874u;
        // 0x189878: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189874) {
            ctx->pc = 0x189848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189848;
        }
    }
    ctx->pc = 0x18987Cu;
    // 0x18987c: 0x0  nop
    ctx->pc = 0x18987cu;
    // NOP
label_189880:
    // 0x189880: 0xc071448  jal         func_1C5120
    ctx->pc = 0x189880u;
    SET_GPR_U32(ctx, 31, 0x189888u);
    ctx->pc = 0x189884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189880u;
    // 0x189884: 0x24040188  addiu       $a0, $zero, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x189880u, 0x189888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189888u;
label_189888:
    // 0x189888: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x189888u;
    SET_GPR_U32(ctx, 31, 0x189890u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x189888u, 0x189890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189890u;
label_189890:
    // 0x189890: 0xc071424  jal         func_1C5090
    ctx->pc = 0x189890u;
    SET_GPR_U32(ctx, 31, 0x189898u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x189890u, 0x189898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189898u;
label_189898:
    // 0x189898: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x189898u;
    SET_GPR_U32(ctx, 31, 0x1898A0u);
    ctx->pc = 0x18989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189898u;
    // 0x18989c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x189898u, 0x1898A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898A0u;
label_1898a0:
    // 0x1898a0: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1898A0u;
    SET_GPR_U32(ctx, 31, 0x1898A8u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1898A0u, 0x1898A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898A8u;
label_1898a8:
    // 0x1898a8: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x1898A8u;
    SET_GPR_U32(ctx, 31, 0x1898B0u);
    ctx->pc = 0x1898ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1898A8u;
    // 0x1898ac: 0x24042af9  addiu       $a0, $zero, 0x2AF9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x1898A8u, 0x1898B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898B0u;
label_1898b0:
    // 0x1898b0: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1898B0u;
    SET_GPR_U32(ctx, 31, 0x1898B8u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1898B0u, 0x1898B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898B8u;
label_1898b8:
    // 0x1898b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1898b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1898bc: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x1898bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x1898c0: 0x8c833388  lw          $v1, 0x3388($a0)
    ctx->pc = 0x1898c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13192)));
    // 0x1898c4: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1898c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1898c8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1898C8u;
    {
        const bool branch_taken_0x1898c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1898CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1898C8u;
        // 0x1898cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1898c8) {
            ctx->pc = 0x1898E8u;
            goto label_1898e8;
        }
    }
    ctx->pc = 0x1898D0u;
label_1898d0:
    // 0x1898d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1898D0u;
    {
        const bool branch_taken_0x1898d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1898d0) {
            ctx->pc = 0x18991Cu;
            goto label_18991c;
        }
    }
    ctx->pc = 0x1898D8u;
label_1898d8:
    // 0x1898d8: 0xc062760  jal         func_189D80
    ctx->pc = 0x1898D8u;
    SET_GPR_U32(ctx, 31, 0x1898E0u);
    ctx->pc = 0x189D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189D80u, 0x1898D8u, 0x1898E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898E0u;
label_1898e0:
    // 0x1898e0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1898E0u;
    {
        const bool branch_taken_0x1898e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1898e0) {
            ctx->pc = 0x189860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189860;
        }
    }
    ctx->pc = 0x1898E8u;
label_1898e8:
    // 0x1898e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1898e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1898ec:
    // 0x1898ec: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x1898ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1898f0: 0xc062714  jal         func_189C50
    ctx->pc = 0x1898F0u;
    SET_GPR_U32(ctx, 31, 0x1898F8u);
    ctx->pc = 0x1898F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1898F0u;
    // 0x1898f4: 0x8c44341c  lw          $a0, 0x341C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C50u, 0x1898F0u, 0x1898F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1898F8u;
label_1898f8:
    // 0x1898f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1898f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1898fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1898fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x189900: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x189900u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189904: 0x8c833388  lw          $v1, 0x3388($a0)
    ctx->pc = 0x189904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13192)));
    // 0x189908: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x189908u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18990c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18990Cu;
    {
        const bool branch_taken_0x18990c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x189910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18990Cu;
        // 0x189910: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18990c) {
            ctx->pc = 0x1898ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1898ec;
        }
    }
    ctx->pc = 0x189914u;
    // 0x189914: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x189914u;
    {
        const bool branch_taken_0x189914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189914) {
            ctx->pc = 0x1898D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1898d0;
        }
    }
    ctx->pc = 0x18991Cu;
label_18991c:
    // 0x18991c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18991cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_189920:
    // 0x189920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x189920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189924: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189928: 0x3e00008  jr          $ra
    ctx->pc = 0x189928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189928u;
        // 0x18992c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189930u;
}
