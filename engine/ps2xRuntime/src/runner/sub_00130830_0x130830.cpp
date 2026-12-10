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

// Function: sub_00130830
// Address: 0x130830 - 0x1309a0
void sub_00130830_0x130830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130830_0x130830");
#endif

    switch (ctx->pc) {
        case 0x13084cu: goto label_13084c;
        case 0x130860u: goto label_130860;
        case 0x130874u: goto label_130874;
        case 0x130888u: goto label_130888;
        case 0x13089cu: goto label_13089c;
        case 0x1308b0u: goto label_1308b0;
        case 0x1308b8u: goto label_1308b8;
        case 0x1308d0u: goto label_1308d0;
        case 0x1308f8u: goto label_1308f8;
        case 0x130900u: goto label_130900;
        case 0x130918u: goto label_130918;
        case 0x130940u: goto label_130940;
        case 0x130954u: goto label_130954;
        case 0x130968u: goto label_130968;
        case 0x13097cu: goto label_13097c;
        default: break;
    }

    ctx->pc = 0x130830u;

    // 0x130830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x130834: 0x3c010045  lui         $at, 0x45
    ctx->pc = 0x130834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)69 << 16));
    // 0x130838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13083c: 0x34219540  ori         $at, $at, 0x9540
    ctx->pc = 0x13083cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38208);
    // 0x130840: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130844: 0xc04be54  jal         func_12F950
    ctx->pc = 0x130844u;
    SET_GPR_U32(ctx, 31, 0x13084Cu);
    ctx->pc = 0x130848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130844u;
    // 0x130848: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F950u, 0x130844u, 0x13084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13084Cu;
label_13084c:
    // 0x13084c: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x13084cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130850: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130854: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x130854u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x130858: 0xc04cfc0  jal         func_133F00
    ctx->pc = 0x130858u;
    SET_GPR_U32(ctx, 31, 0x130860u);
    ctx->pc = 0x13085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130858u;
    // 0x13085c: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133F00u, 0x130858u, 0x130860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130860u;
label_130860:
    // 0x130860: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130864: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130868: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x130868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13086c: 0xc04146c  jal         func_1051B0
    ctx->pc = 0x13086Cu;
    SET_GPR_U32(ctx, 31, 0x130874u);
    ctx->pc = 0x130870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13086Cu;
    // 0x130870: 0x8c44cd80  lw          $a0, -0x3280($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B0u, 0x13086Cu, 0x130874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130874u;
label_130874:
    // 0x130874: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130878: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x13087c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13087cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x130880: 0xc04145c  jal         func_105170
    ctx->pc = 0x130880u;
    SET_GPR_U32(ctx, 31, 0x130888u);
    ctx->pc = 0x130884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130880u;
    // 0x130884: 0x8c44cd80  lw          $a0, -0x3280($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105170u, 0x130880u, 0x130888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130888u;
label_130888:
    // 0x130888: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13088c: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x13088cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130890: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x130890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x130894: 0xc04146c  jal         func_1051B0
    ctx->pc = 0x130894u;
    SET_GPR_U32(ctx, 31, 0x13089Cu);
    ctx->pc = 0x130898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130894u;
    // 0x130898: 0x8c44cd84  lw          $a0, -0x327C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B0u, 0x130894u, 0x13089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13089Cu;
label_13089c:
    // 0x13089c: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x13089cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1308a0: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x1308a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x1308a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1308a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1308a8: 0xc04145c  jal         func_105170
    ctx->pc = 0x1308A8u;
    SET_GPR_U32(ctx, 31, 0x1308B0u);
    ctx->pc = 0x1308ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308A8u;
    // 0x1308ac: 0x8c44cd84  lw          $a0, -0x327C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105170u, 0x1308A8u, 0x1308B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308B0u;
label_1308b0:
    // 0x1308b0: 0xc0417c4  jal         func_105F10
    ctx->pc = 0x1308B0u;
    SET_GPR_U32(ctx, 31, 0x1308B8u);
    ctx->pc = 0x1308B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308B0u;
    // 0x1308b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F10u, 0x1308B0u, 0x1308B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308B8u;
label_1308b8:
    // 0x1308b8: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x1308b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1308bc: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x1308bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x1308c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1308c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1308c4: 0x8c45ce28  lw          $a1, -0x31D8($v0)
    ctx->pc = 0x1308c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954536)));
    // 0x1308c8: 0xc041424  jal         func_105090
    ctx->pc = 0x1308C8u;
    SET_GPR_U32(ctx, 31, 0x1308D0u);
    ctx->pc = 0x1308CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308C8u;
    // 0x1308cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105090u, 0x1308C8u, 0x1308D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308D0u;
label_1308d0:
    // 0x1308d0: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x1308d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1308d4: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1308d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1308d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1308d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1308dc: 0x8c63d0e0  lw          $v1, -0x2F20($v1)
    ctx->pc = 0x1308dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955232)));
    // 0x1308e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1308E0u;
    {
        const bool branch_taken_0x1308e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1308e0) {
            ctx->pc = 0x1308F8u;
            goto label_1308f8;
        }
    }
    ctx->pc = 0x1308E8u;
    // 0x1308e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1308E8u;
    {
        const bool branch_taken_0x1308e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1308e8) {
            ctx->pc = 0x1308F8u;
            goto label_1308f8;
        }
    }
    ctx->pc = 0x1308F0u;
    // 0x1308f0: 0xc0417de  jal         func_105F78
    ctx->pc = 0x1308F0u;
    SET_GPR_U32(ctx, 31, 0x1308F8u);
    ctx->pc = 0x1308F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308F0u;
    // 0x1308f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F78u, 0x1308F0u, 0x1308F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1308F8u;
label_1308f8:
    // 0x1308f8: 0xc041790  jal         func_105E40
    ctx->pc = 0x1308F8u;
    SET_GPR_U32(ctx, 31, 0x130900u);
    ctx->pc = 0x1308FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1308F8u;
    // 0x1308fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105E40u, 0x1308F8u, 0x130900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130900u;
label_130900:
    // 0x130900: 0x8f839ab0  lw          $v1, -0x6550($gp)
    ctx->pc = 0x130900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130904: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x130904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x130908: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x130908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13090c: 0x8c45ce2c  lw          $a1, -0x31D4($v0)
    ctx->pc = 0x13090cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954540)));
    // 0x130910: 0xc041418  jal         func_105060
    ctx->pc = 0x130910u;
    SET_GPR_U32(ctx, 31, 0x130918u);
    ctx->pc = 0x130914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130910u;
    // 0x130914: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105060u, 0x130910u, 0x130918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130918u;
label_130918:
    // 0x130918: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x130918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13091c: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x13091cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x130920: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x130920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x130924: 0x8c63d0e4  lw          $v1, -0x2F1C($v1)
    ctx->pc = 0x130924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955236)));
    // 0x130928: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x130928u;
    {
        const bool branch_taken_0x130928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x130928) {
            ctx->pc = 0x130940u;
            goto label_130940;
        }
    }
    ctx->pc = 0x130930u;
    // 0x130930: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x130930u;
    {
        const bool branch_taken_0x130930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130930) {
            ctx->pc = 0x130940u;
            goto label_130940;
        }
    }
    ctx->pc = 0x130938u;
    // 0x130938: 0xc0417aa  jal         func_105EA8
    ctx->pc = 0x130938u;
    SET_GPR_U32(ctx, 31, 0x130940u);
    ctx->pc = 0x13093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130938u;
    // 0x13093c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105EA8u, 0x130938u, 0x130940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130940u;
label_130940:
    // 0x130940: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130944: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130948: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x130948u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x13094c: 0xc04ceb4  jal         func_133AD0
    ctx->pc = 0x13094Cu;
    SET_GPR_U32(ctx, 31, 0x130954u);
    ctx->pc = 0x130950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13094Cu;
    // 0x130950: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133AD0u, 0x13094Cu, 0x130954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130954u;
label_130954:
    // 0x130954: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x130958: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x130958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x13095c: 0x3421ce30  ori         $at, $at, 0xCE30
    ctx->pc = 0x13095cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52784);
    // 0x130960: 0xc04c7d0  jal         func_131F40
    ctx->pc = 0x130960u;
    SET_GPR_U32(ctx, 31, 0x130968u);
    ctx->pc = 0x130964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130960u;
    // 0x130964: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131F40u, 0x130960u, 0x130968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130968u;
label_130968:
    // 0x130968: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x130968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x13096c: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x13096cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x130970: 0x3421cd88  ori         $at, $at, 0xCD88
    ctx->pc = 0x130970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52616);
    // 0x130974: 0xc04c8c8  jal         func_132320
    ctx->pc = 0x130974u;
    SET_GPR_U32(ctx, 31, 0x13097Cu);
    ctx->pc = 0x130978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130974u;
    // 0x130978: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132320u, 0x130974u, 0x13097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13097Cu;
label_13097c:
    // 0x13097c: 0x8f849acc  lw          $a0, -0x6534($gp)
    ctx->pc = 0x13097cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941388)));
    // 0x130980: 0x3c031001  lui         $v1, 0x1001
    ctx->pc = 0x130980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4097 << 16));
    // 0x130984: 0xac64e000  sw          $a0, -0x2000($v1)
    ctx->pc = 0x130984u;
    runtime->Store32(rdram, ctx, 0x1000E000u, GPR_U32(ctx, 4)); // MMIO: 0x1000e000
    // 0x130988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13098c: 0x3e00008  jr          $ra
    ctx->pc = 0x13098Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13098Cu;
        // 0x130990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13098Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130994u;
    // 0x130994: 0x0  nop
    ctx->pc = 0x130994u;
    // NOP
    // 0x130998: 0x0  nop
    ctx->pc = 0x130998u;
    // NOP
    // 0x13099c: 0x0  nop
    ctx->pc = 0x13099cu;
    // NOP
    ctx->pc = 0x1309a0u;
}
