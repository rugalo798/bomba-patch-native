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

// Function: sub_001E67F0
// Address: 0x1e67f0 - 0x1e6ad0
void sub_001E67F0_0x1e67f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E67F0_0x1e67f0");
#endif

    switch (ctx->pc) {
        case 0x001e6960u: goto label_001e6960;
        case 0x1e6818u: goto label_1e6818;
        case 0x1e682cu: goto label_1e682c;
        case 0x1e683cu: goto label_1e683c;
        case 0x1e6854u: goto label_1e6854;
        case 0x1e6860u: goto label_1e6860;
        case 0x1e6874u: goto label_1e6874;
        case 0x1e68a8u: goto label_1e68a8;
        case 0x1e68b8u: goto label_1e68b8;
        case 0x1e68c0u: goto label_1e68c0;
        case 0x1e68c8u: goto label_1e68c8;
        case 0x1e68e8u: goto label_1e68e8;
        case 0x1e68f0u: goto label_1e68f0;
        case 0x1e68f8u: goto label_1e68f8;
        case 0x1e6900u: goto label_1e6900;
        case 0x1e690cu: goto label_1e690c;
        case 0x1e6918u: goto label_1e6918;
        case 0x1e6988u: goto label_1e6988;
        case 0x1e699cu: goto label_1e699c;
        case 0x1e69acu: goto label_1e69ac;
        case 0x1e69c4u: goto label_1e69c4;
        case 0x1e69d0u: goto label_1e69d0;
        case 0x1e69e4u: goto label_1e69e4;
        case 0x1e6a18u: goto label_1e6a18;
        case 0x1e6a28u: goto label_1e6a28;
        case 0x1e6a30u: goto label_1e6a30;
        case 0x1e6a38u: goto label_1e6a38;
        case 0x1e6a58u: goto label_1e6a58;
        case 0x1e6a60u: goto label_1e6a60;
        case 0x1e6a68u: goto label_1e6a68;
        case 0x1e6a70u: goto label_1e6a70;
        case 0x1e6a7cu: goto label_1e6a7c;
        case 0x1e6a88u: goto label_1e6a88;
        default: break;
    }

    ctx->pc = 0x1e67f0u;

    // 0x1e67f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e67f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e67f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e67f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e67f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e67f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e67fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e67fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e6800: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e6804: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e680c: 0x8c72aca0  lw          $s2, -0x5360($v1)
    ctx->pc = 0x1e680cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6810: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E6810u;
    {
        const bool branch_taken_0x1e6810 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6810) {
            ctx->pc = 0x1E68F8u;
            goto label_1e68f8;
        }
    }
    ctx->pc = 0x1E6818u;
label_1e6818:
    // 0x1e6818: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e6818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e681c: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E681Cu;
    {
        const bool branch_taken_0x1e681c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e681c) {
            ctx->pc = 0x1E682Cu;
            goto label_1e682c;
        }
    }
    ctx->pc = 0x1E6824u;
    // 0x1e6824: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6824u;
    {
        const bool branch_taken_0x1e6824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6824) {
            ctx->pc = 0x1E683Cu;
            goto label_1e683c;
        }
    }
    ctx->pc = 0x1E682Cu;
label_1e682c:
    // 0x1e682c: 0x8e520010  lw          $s2, 0x10($s2)
    ctx->pc = 0x1e682cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1e6830: 0x1640fff9  bnez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E6830u;
    {
        const bool branch_taken_0x1e6830 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6830) {
            ctx->pc = 0x1E6818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6818;
        }
    }
    ctx->pc = 0x1E6838u;
    // 0x1e6838: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e6838u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e683c:
    // 0x1e683c: 0x1240003e  beqz        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E683Cu;
    {
        const bool branch_taken_0x1e683c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e683c) {
            ctx->pc = 0x1E6938u;
            goto label_1e6938;
        }
    }
    ctx->pc = 0x1E6844u;
    // 0x1e6844: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1e6844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1e6848: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E6848u;
    {
        const bool branch_taken_0x1e6848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6848u;
        // 0x1e684c: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6848) {
            ctx->pc = 0x1E6900u;
            goto label_1e6900;
        }
    }
    ctx->pc = 0x1E6850u;
    // 0x1e6850: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x1e6850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_1e6854:
    // 0x1e6854: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E6854u;
    {
        const bool branch_taken_0x1e6854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6854) {
            ctx->pc = 0x1E690Cu;
            goto label_1e690c;
        }
    }
    ctx->pc = 0x1E685Cu;
    // 0x1e685c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1e685cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_1e6860:
    // 0x1e6860: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e6860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e6864: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e6864u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e6868: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E6868u;
    {
        const bool branch_taken_0x1e6868 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6868u;
        // 0x1e686c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6868) {
            ctx->pc = 0x1E68E0u;
            goto label_1e68e0;
        }
    }
    ctx->pc = 0x1E6870u;
    // 0x1e6870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e6870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6874:
    // 0x1e6874: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1e6874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e6878: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e6878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e687c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1e687cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e6880: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1e6880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e6884: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e6884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e6888: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1e6888u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e688c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6890: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6890u;
    {
        const bool branch_taken_0x1e6890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6890) {
            ctx->pc = 0x1E68C8u;
            goto label_1e68c8;
        }
    }
    ctx->pc = 0x1E6898u;
    // 0x1e6898: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1e6898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1e689c: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E689Cu;
    {
        const bool branch_taken_0x1e689c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E689Cu;
        // 0x1e68a0: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e689c) {
            ctx->pc = 0x1E6918u;
            goto label_1e6918;
        }
    }
    ctx->pc = 0x1E68A4u;
    // 0x1e68a4: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1e68a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_1e68a8:
    // 0x1e68a8: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E68A8u;
    {
        const bool branch_taken_0x1e68a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e68a8) {
            ctx->pc = 0x1E6928u;
            goto label_1e6928;
        }
    }
    ctx->pc = 0x1E68B0u;
    // 0x1e68b0: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1e68b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1e68b4: 0x0  nop
    ctx->pc = 0x1e68b4u;
    // NOP
label_1e68b8:
    // 0x1e68b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E68B8u;
    SET_GPR_U32(ctx, 31, 0x1E68C0u);
    ctx->pc = 0x1E68BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68B8u;
    // 0x1e68bc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E68B8u, 0x1E68C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68C0u;
label_1e68c0:
    // 0x1e68c0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E68C0u;
    SET_GPR_U32(ctx, 31, 0x1E68C8u);
    ctx->pc = 0x1E68C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68C0u;
    // 0x1e68c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E68C0u, 0x1E68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68C8u;
label_1e68c8:
    // 0x1e68c8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e68cc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e68ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e68d0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1e68d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e68d4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1E68D4u;
    {
        const bool branch_taken_0x1e68d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E68D4u;
        // 0x1e68d8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e68d4) {
            ctx->pc = 0x1E6874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6874;
        }
    }
    ctx->pc = 0x1E68DCu;
    // 0x1e68dc: 0x0  nop
    ctx->pc = 0x1e68dcu;
    // NOP
label_1e68e0:
    // 0x1e68e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E68E0u;
    SET_GPR_U32(ctx, 31, 0x1E68E8u);
    ctx->pc = 0x1E68E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68E0u;
    // 0x1e68e4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E68E0u, 0x1E68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68E8u;
label_1e68e8:
    // 0x1e68e8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E68E8u;
    SET_GPR_U32(ctx, 31, 0x1E68F0u);
    ctx->pc = 0x1E68ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68E8u;
    // 0x1e68ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E68E8u, 0x1E68F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68F0u;
label_1e68f0:
    // 0x1e68f0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E68F0u;
    {
        const bool branch_taken_0x1e68f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e68f0) {
            ctx->pc = 0x1E6938u;
            goto label_1e6938;
        }
    }
    ctx->pc = 0x1E68F8u;
label_1e68f8:
    // 0x1e68f8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1E68F8u;
    {
        const bool branch_taken_0x1e68f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E68F8u;
        // 0x1e68fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e68f8) {
            ctx->pc = 0x1E683Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e683c;
        }
    }
    ctx->pc = 0x1E6900u;
label_1e6900:
    // 0x1e6900: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6904: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E6904u;
    {
        const bool branch_taken_0x1e6904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6904u;
        // 0x1e6908: 0xac43aca0  sw          $v1, -0x5360($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945952), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6904) {
            ctx->pc = 0x1E6854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6854;
        }
    }
    ctx->pc = 0x1E690Cu;
label_1e690c:
    // 0x1e690c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e690cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6910: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E6910u;
    {
        const bool branch_taken_0x1e6910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6910u;
        // 0x1e6914: 0xac44aca4  sw          $a0, -0x535C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945956), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6910) {
            ctx->pc = 0x1E6860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6860;
        }
    }
    ctx->pc = 0x1E6918u;
label_1e6918:
    // 0x1e6918: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e691c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E691Cu;
    {
        const bool branch_taken_0x1e691c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E691Cu;
        // 0x1e6920: 0xac43aca8  sw          $v1, -0x5358($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945960), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e691c) {
            ctx->pc = 0x1E68A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e68a8;
        }
    }
    ctx->pc = 0x1E6924u;
    // 0x1e6924: 0x0  nop
    ctx->pc = 0x1e6924u;
    // NOP
label_1e6928:
    // 0x1e6928: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e692c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E692Cu;
    {
        const bool branch_taken_0x1e692c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E692Cu;
        // 0x1e6930: 0xac44acac  sw          $a0, -0x5354($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945964), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e692c) {
            ctx->pc = 0x1E68B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e68b8;
        }
    }
    ctx->pc = 0x1E6934u;
    // 0x1e6934: 0x0  nop
    ctx->pc = 0x1e6934u;
    // NOP
label_1e6938:
    // 0x1e6938: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e6938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e693c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e693cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e6940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e6940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e694c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E694Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E694Cu;
        // 0x1e6950: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E694Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6954u;
    // 0x1e6954: 0x0  nop
    ctx->pc = 0x1e6954u;
    // NOP
    // 0x1e6958: 0x0  nop
    ctx->pc = 0x1e6958u;
    // NOP
    // 0x1e695c: 0x0  nop
    ctx->pc = 0x1e695cu;
    // NOP
label_001e6960:
    // 0x1e6960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e6960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e6964: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6968: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e6968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e696c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e6970: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e6974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e6974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e697c: 0x8c72aca0  lw          $s2, -0x5360($v1)
    ctx->pc = 0x1e697cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6980: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E6980u;
    {
        const bool branch_taken_0x1e6980 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6980) {
            ctx->pc = 0x1E6A68u;
            goto label_1e6a68;
        }
    }
    ctx->pc = 0x1E6988u;
label_1e6988:
    // 0x1e6988: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e6988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e698c: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E698Cu;
    {
        const bool branch_taken_0x1e698c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e698c) {
            ctx->pc = 0x1E699Cu;
            goto label_1e699c;
        }
    }
    ctx->pc = 0x1E6994u;
    // 0x1e6994: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6994u;
    {
        const bool branch_taken_0x1e6994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6994) {
            ctx->pc = 0x1E69ACu;
            goto label_1e69ac;
        }
    }
    ctx->pc = 0x1E699Cu;
label_1e699c:
    // 0x1e699c: 0x8e520010  lw          $s2, 0x10($s2)
    ctx->pc = 0x1e699cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1e69a0: 0x1640fff9  bnez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E69A0u;
    {
        const bool branch_taken_0x1e69a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e69a0) {
            ctx->pc = 0x1E6988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6988;
        }
    }
    ctx->pc = 0x1E69A8u;
    // 0x1e69a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e69a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e69ac:
    // 0x1e69ac: 0x1240003e  beqz        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E69ACu;
    {
        const bool branch_taken_0x1e69ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e69ac) {
            ctx->pc = 0x1E6AA8u;
            goto label_1e6aa8;
        }
    }
    ctx->pc = 0x1E69B4u;
    // 0x1e69b4: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1e69b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1e69b8: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E69B8u;
    {
        const bool branch_taken_0x1e69b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69B8u;
        // 0x1e69bc: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e69b8) {
            ctx->pc = 0x1E6A70u;
            goto label_1e6a70;
        }
    }
    ctx->pc = 0x1E69C0u;
    // 0x1e69c0: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x1e69c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_1e69c4:
    // 0x1e69c4: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E69C4u;
    {
        const bool branch_taken_0x1e69c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e69c4) {
            ctx->pc = 0x1E6A7Cu;
            goto label_1e6a7c;
        }
    }
    ctx->pc = 0x1E69CCu;
    // 0x1e69cc: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1e69ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_1e69d0:
    // 0x1e69d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e69d4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e69d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e69d8: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E69D8u;
    {
        const bool branch_taken_0x1e69d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E69D8u;
        // 0x1e69dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e69d8) {
            ctx->pc = 0x1E6A50u;
            goto label_1e6a50;
        }
    }
    ctx->pc = 0x1E69E0u;
    // 0x1e69e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e69e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e69e4:
    // 0x1e69e4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1e69e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e69e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e69e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e69ec: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1e69ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e69f0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1e69f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e69f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e69f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e69f8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1e69f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e69fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e69fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6a00: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6A00u;
    {
        const bool branch_taken_0x1e6a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6a00) {
            ctx->pc = 0x1E6A38u;
            goto label_1e6a38;
        }
    }
    ctx->pc = 0x1E6A08u;
    // 0x1e6a08: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1e6a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1e6a0c: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E6A0Cu;
    {
        const bool branch_taken_0x1e6a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A0Cu;
        // 0x1e6a10: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a0c) {
            ctx->pc = 0x1E6A88u;
            goto label_1e6a88;
        }
    }
    ctx->pc = 0x1E6A14u;
    // 0x1e6a14: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1e6a14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_1e6a18:
    // 0x1e6a18: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E6A18u;
    {
        const bool branch_taken_0x1e6a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6a18) {
            ctx->pc = 0x1E6A98u;
            goto label_1e6a98;
        }
    }
    ctx->pc = 0x1E6A20u;
    // 0x1e6a20: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1e6a20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1e6a24: 0x0  nop
    ctx->pc = 0x1e6a24u;
    // NOP
label_1e6a28:
    // 0x1e6a28: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E6A28u;
    SET_GPR_U32(ctx, 31, 0x1E6A30u);
    ctx->pc = 0x1E6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A28u;
    // 0x1e6a2c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E6A28u, 0x1E6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A30u;
label_1e6a30:
    // 0x1e6a30: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E6A30u;
    SET_GPR_U32(ctx, 31, 0x1E6A38u);
    ctx->pc = 0x1E6A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A30u;
    // 0x1e6a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E6A30u, 0x1E6A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A38u;
label_1e6a38:
    // 0x1e6a38: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e6a3c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e6a3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e6a40: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1e6a40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e6a44: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1E6A44u;
    {
        const bool branch_taken_0x1e6a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A44u;
        // 0x1e6a48: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a44) {
            ctx->pc = 0x1E69E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e69e4;
        }
    }
    ctx->pc = 0x1E6A4Cu;
    // 0x1e6a4c: 0x0  nop
    ctx->pc = 0x1e6a4cu;
    // NOP
label_1e6a50:
    // 0x1e6a50: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E6A50u;
    SET_GPR_U32(ctx, 31, 0x1E6A58u);
    ctx->pc = 0x1E6A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A50u;
    // 0x1e6a54: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E6A50u, 0x1E6A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A58u;
label_1e6a58:
    // 0x1e6a58: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E6A58u;
    SET_GPR_U32(ctx, 31, 0x1E6A60u);
    ctx->pc = 0x1E6A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A58u;
    // 0x1e6a5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E6A58u, 0x1E6A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A60u;
label_1e6a60:
    // 0x1e6a60: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E6A60u;
    {
        const bool branch_taken_0x1e6a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6a60) {
            ctx->pc = 0x1E6AA8u;
            goto label_1e6aa8;
        }
    }
    ctx->pc = 0x1E6A68u;
label_1e6a68:
    // 0x1e6a68: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1E6A68u;
    {
        const bool branch_taken_0x1e6a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A68u;
        // 0x1e6a6c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a68) {
            ctx->pc = 0x1E69ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e69ac;
        }
    }
    ctx->pc = 0x1E6A70u;
label_1e6a70:
    // 0x1e6a70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6a74: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E6A74u;
    {
        const bool branch_taken_0x1e6a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A74u;
        // 0x1e6a78: 0xac43aca0  sw          $v1, -0x5360($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945952), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a74) {
            ctx->pc = 0x1E69C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e69c4;
        }
    }
    ctx->pc = 0x1E6A7Cu;
label_1e6a7c:
    // 0x1e6a7c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6a80: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E6A80u;
    {
        const bool branch_taken_0x1e6a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A80u;
        // 0x1e6a84: 0xac44aca4  sw          $a0, -0x535C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945956), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a80) {
            ctx->pc = 0x1E69D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e69d0;
        }
    }
    ctx->pc = 0x1E6A88u;
label_1e6a88:
    // 0x1e6a88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6a8c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E6A8Cu;
    {
        const bool branch_taken_0x1e6a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A8Cu;
        // 0x1e6a90: 0xac43aca8  sw          $v1, -0x5358($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945960), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a8c) {
            ctx->pc = 0x1E6A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6a18;
        }
    }
    ctx->pc = 0x1E6A94u;
    // 0x1e6a94: 0x0  nop
    ctx->pc = 0x1e6a94u;
    // NOP
label_1e6a98:
    // 0x1e6a98: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e6a9c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E6A9Cu;
    {
        const bool branch_taken_0x1e6a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A9Cu;
        // 0x1e6aa0: 0xac44acac  sw          $a0, -0x5354($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945964), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a9c) {
            ctx->pc = 0x1E6A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6a28;
        }
    }
    ctx->pc = 0x1E6AA4u;
    // 0x1e6aa4: 0x0  nop
    ctx->pc = 0x1e6aa4u;
    // NOP
label_1e6aa8:
    // 0x1e6aa8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e6aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e6aac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e6aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e6ab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e6ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6abc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6ABCu;
        // 0x1e6ac0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6AC4u;
    // 0x1e6ac4: 0x0  nop
    ctx->pc = 0x1e6ac4u;
    // NOP
    // 0x1e6ac8: 0x0  nop
    ctx->pc = 0x1e6ac8u;
    // NOP
    // 0x1e6acc: 0x0  nop
    ctx->pc = 0x1e6accu;
    // NOP
    ctx->pc = 0x1e6ad0u;
}
