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

// Function: sub_00234780
// Address: 0x234780 - 0x2349e0
void sub_00234780_0x234780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234780_0x234780");
#endif

    switch (ctx->pc) {
        case 0x234798u: goto label_234798;
        case 0x234810u: goto label_234810;
        case 0x234828u: goto label_234828;
        case 0x234830u: goto label_234830;
        case 0x234838u: goto label_234838;
        case 0x234840u: goto label_234840;
        case 0x23485cu: goto label_23485c;
        case 0x234864u: goto label_234864;
        case 0x234870u: goto label_234870;
        case 0x234878u: goto label_234878;
        case 0x234898u: goto label_234898;
        case 0x2348a0u: goto label_2348a0;
        case 0x2348acu: goto label_2348ac;
        case 0x2348b4u: goto label_2348b4;
        case 0x2348d8u: goto label_2348d8;
        case 0x2348e0u: goto label_2348e0;
        case 0x2348ecu: goto label_2348ec;
        case 0x2348f4u: goto label_2348f4;
        case 0x234918u: goto label_234918;
        case 0x234920u: goto label_234920;
        case 0x23492cu: goto label_23492c;
        case 0x234934u: goto label_234934;
        case 0x234958u: goto label_234958;
        case 0x234960u: goto label_234960;
        case 0x23496cu: goto label_23496c;
        case 0x234974u: goto label_234974;
        case 0x234998u: goto label_234998;
        case 0x2349a0u: goto label_2349a0;
        case 0x2349acu: goto label_2349ac;
        case 0x2349b4u: goto label_2349b4;
        case 0x2349c0u: goto label_2349c0;
        case 0x2349c8u: goto label_2349c8;
        case 0x2349d0u: goto label_2349d0;
        default: break;
    }

    ctx->pc = 0x234780u;

    // 0x234780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x234784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x234788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x234788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23478c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23478cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234790: 0xc06ceec  jal         func_1B3BB0
    ctx->pc = 0x234790u;
    SET_GPR_U32(ctx, 31, 0x234798u);
    ctx->pc = 0x234794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234790u;
    // 0x234794: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3BB0u, 0x234790u, 0x234798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234798u;
label_234798:
    // 0x234798: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x234798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x23479c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2347a0: 0x90671609  lbu         $a3, 0x1609($v1)
    ctx->pc = 0x2347a0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571609u));
    // 0x2347a4: 0x50e20083  beql        $a3, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x2347A4u;
    {
        const bool branch_taken_0x2347a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2347a4) {
            ctx->pc = 0x2347A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2347A4u;
            // 0x2347a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2349B4u;
            goto label_2349b4;
        }
    }
    ctx->pc = 0x2347ACu;
    // 0x2347ac: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2347acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2347b0: 0x10e30070  beq         $a3, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x2347B0u;
    {
        const bool branch_taken_0x2347b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2347b0) {
            ctx->pc = 0x234974u;
            goto label_234974;
        }
    }
    ctx->pc = 0x2347B8u;
    // 0x2347b8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2347b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2347bc: 0x10e3005d  beq         $a3, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x2347BCu;
    {
        const bool branch_taken_0x2347bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2347bc) {
            ctx->pc = 0x234934u;
            goto label_234934;
        }
    }
    ctx->pc = 0x2347C4u;
    // 0x2347c4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2347c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2347c8: 0x10e5004a  beq         $a3, $a1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2347C8u;
    {
        const bool branch_taken_0x2347c8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x2347c8) {
            ctx->pc = 0x2348F4u;
            goto label_2348f4;
        }
    }
    ctx->pc = 0x2347D0u;
    // 0x2347d0: 0x10e00048  beqz        $a3, . + 4 + (0x48 << 2)
    ctx->pc = 0x2347D0u;
    {
        const bool branch_taken_0x2347d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2347d0) {
            ctx->pc = 0x2348F4u;
            goto label_2348f4;
        }
    }
    ctx->pc = 0x2347D8u;
    // 0x2347d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2347d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2347dc: 0x10e30035  beq         $a3, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2347DCu;
    {
        const bool branch_taken_0x2347dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2347dc) {
            ctx->pc = 0x2348B4u;
            goto label_2348b4;
        }
    }
    ctx->pc = 0x2347E4u;
    // 0x2347e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2347e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2347e8: 0x10e40023  beq         $a3, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2347E8u;
    {
        const bool branch_taken_0x2347e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2347e8) {
            ctx->pc = 0x234878u;
            goto label_234878;
        }
    }
    ctx->pc = 0x2347F0u;
    // 0x2347f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2347f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2347f4: 0x10e30012  beq         $a3, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2347F4u;
    {
        const bool branch_taken_0x2347f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2347f4) {
            ctx->pc = 0x234840u;
            goto label_234840;
        }
    }
    ctx->pc = 0x2347FCu;
    // 0x2347fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2347fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x234800: 0x10e60003  beq         $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x234800u;
    {
        const bool branch_taken_0x234800 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x234800) {
            ctx->pc = 0x234810u;
            goto label_234810;
        }
    }
    ctx->pc = 0x234808u;
    // 0x234808: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x234808u;
    {
        const bool branch_taken_0x234808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234808u;
        // 0x23480c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234808) {
            ctx->pc = 0x2349C8u;
            goto label_2349c8;
        }
    }
    ctx->pc = 0x234810u;
label_234810:
    // 0x234810: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x234810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x234814: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x234814u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234818: 0x54650005  bnel        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x234818u;
    {
        const bool branch_taken_0x234818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x234818) {
            ctx->pc = 0x23481Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234818u;
            // 0x23481c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234830u;
            goto label_234830;
        }
    }
    ctx->pc = 0x234820u;
    // 0x234820: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234820u;
    SET_GPR_U32(ctx, 31, 0x234828u);
    ctx->pc = 0x234824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234820u;
    // 0x234824: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234820u, 0x234828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234828u;
label_234828:
    // 0x234828: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x234828u;
    {
        const bool branch_taken_0x234828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234828u;
        // 0x23482c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234828) {
            ctx->pc = 0x2349D4u;
            goto label_2349d4;
        }
    }
    ctx->pc = 0x234830u;
label_234830:
    // 0x234830: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234830u;
    SET_GPR_U32(ctx, 31, 0x234838u);
    ctx->pc = 0x234834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234830u;
    // 0x234834: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234830u, 0x234838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234838u;
label_234838:
    // 0x234838: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x234838u;
    {
        const bool branch_taken_0x234838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234838) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234840u;
label_234840:
    // 0x234840: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x234840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x234844: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x234844u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234848: 0x54650006  bnel        $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x234848u;
    {
        const bool branch_taken_0x234848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x234848) {
            ctx->pc = 0x23484Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234848u;
            // 0x23484c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234864u;
            goto label_234864;
        }
    }
    ctx->pc = 0x234850u;
    // 0x234850: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234854: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234854u;
    SET_GPR_U32(ctx, 31, 0x23485Cu);
    ctx->pc = 0x234858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234854u;
    // 0x234858: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234854u, 0x23485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23485Cu;
label_23485c:
    // 0x23485c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x23485Cu;
    {
        const bool branch_taken_0x23485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23485c) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234864u;
label_234864:
    // 0x234864: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234868: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234868u;
    SET_GPR_U32(ctx, 31, 0x234870u);
    ctx->pc = 0x23486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234868u;
    // 0x23486c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234868u, 0x234870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234870u;
label_234870:
    // 0x234870: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x234870u;
    {
        const bool branch_taken_0x234870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234870) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234878u;
label_234878:
    // 0x234878: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x234878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x23487c: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x23487cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234880: 0x54650007  bnel        $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x234880u;
    {
        const bool branch_taken_0x234880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x234880) {
            ctx->pc = 0x234884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234880u;
            // 0x234884: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2348A0u;
            goto label_2348a0;
        }
    }
    ctx->pc = 0x234888u;
    // 0x234888: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23488c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23488cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x234890: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234890u;
    SET_GPR_U32(ctx, 31, 0x234898u);
    ctx->pc = 0x234894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234890u;
    // 0x234894: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234890u, 0x234898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234898u;
label_234898:
    // 0x234898: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x234898u;
    {
        const bool branch_taken_0x234898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234898) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2348A0u;
label_2348a0:
    // 0x2348a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2348a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2348a4: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2348A4u;
    SET_GPR_U32(ctx, 31, 0x2348ACu);
    ctx->pc = 0x2348A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348A4u;
    // 0x2348a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2348A4u, 0x2348ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348ACu;
label_2348ac:
    // 0x2348ac: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2348ACu;
    {
        const bool branch_taken_0x2348ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2348ac) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2348B4u;
label_2348b4:
    // 0x2348b4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x2348b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x2348b8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2348b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2348bc: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x2348bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2348c0: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2348C0u;
    {
        const bool branch_taken_0x2348c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2348c0) {
            ctx->pc = 0x2348C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2348C0u;
            // 0x2348c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2348E0u;
            goto label_2348e0;
        }
    }
    ctx->pc = 0x2348C8u;
    // 0x2348c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2348c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2348cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2348ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2348d0: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2348D0u;
    SET_GPR_U32(ctx, 31, 0x2348D8u);
    ctx->pc = 0x2348D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348D0u;
    // 0x2348d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2348D0u, 0x2348D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348D8u;
label_2348d8:
    // 0x2348d8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2348D8u;
    {
        const bool branch_taken_0x2348d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2348d8) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2348E0u;
label_2348e0:
    // 0x2348e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2348e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2348e4: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2348E4u;
    SET_GPR_U32(ctx, 31, 0x2348ECu);
    ctx->pc = 0x2348E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348E4u;
    // 0x2348e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2348E4u, 0x2348ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348ECu;
label_2348ec:
    // 0x2348ec: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2348ECu;
    {
        const bool branch_taken_0x2348ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2348ec) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2348F4u;
label_2348f4:
    // 0x2348f4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2348f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2348f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2348f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2348fc: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2348fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234900: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x234900u;
    {
        const bool branch_taken_0x234900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x234900) {
            ctx->pc = 0x234904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234900u;
            // 0x234904: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234920u;
            goto label_234920;
        }
    }
    ctx->pc = 0x234908u;
    // 0x234908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23490c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x23490cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x234910: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234910u;
    SET_GPR_U32(ctx, 31, 0x234918u);
    ctx->pc = 0x234914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234910u;
    // 0x234914: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234910u, 0x234918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234918u;
label_234918:
    // 0x234918: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x234918u;
    {
        const bool branch_taken_0x234918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234918) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234920u;
label_234920:
    // 0x234920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x234920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234924: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234924u;
    SET_GPR_U32(ctx, 31, 0x23492Cu);
    ctx->pc = 0x234928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234924u;
    // 0x234928: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234924u, 0x23492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23492Cu;
label_23492c:
    // 0x23492c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x23492Cu;
    {
        const bool branch_taken_0x23492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23492c) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234934u;
label_234934:
    // 0x234934: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x234934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x234938: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x234938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23493c: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x23493cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234940: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x234940u;
    {
        const bool branch_taken_0x234940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x234940) {
            ctx->pc = 0x234944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234940u;
            // 0x234944: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234960u;
            goto label_234960;
        }
    }
    ctx->pc = 0x234948u;
    // 0x234948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x234948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23494c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23494cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234950: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234950u;
    SET_GPR_U32(ctx, 31, 0x234958u);
    ctx->pc = 0x234954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234950u;
    // 0x234954: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234950u, 0x234958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234958u;
label_234958:
    // 0x234958: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x234958u;
    {
        const bool branch_taken_0x234958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234958) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234960u;
label_234960:
    // 0x234960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x234960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234964: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234964u;
    SET_GPR_U32(ctx, 31, 0x23496Cu);
    ctx->pc = 0x234968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234964u;
    // 0x234968: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234964u, 0x23496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23496Cu;
label_23496c:
    // 0x23496c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23496Cu;
    {
        const bool branch_taken_0x23496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23496c) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x234974u;
label_234974:
    // 0x234974: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x234974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x234978: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x234978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23497c: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x23497cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x234980: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x234980u;
    {
        const bool branch_taken_0x234980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x234980) {
            ctx->pc = 0x234984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234980u;
            // 0x234984: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2349A0u;
            goto label_2349a0;
        }
    }
    ctx->pc = 0x234988u;
    // 0x234988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x234988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23498c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23498cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234990: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x234990u;
    SET_GPR_U32(ctx, 31, 0x234998u);
    ctx->pc = 0x234994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234990u;
    // 0x234994: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x234990u, 0x234998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234998u;
label_234998:
    // 0x234998: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x234998u;
    {
        const bool branch_taken_0x234998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x234998) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2349A0u;
label_2349a0:
    // 0x2349a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2349a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2349a4: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2349A4u;
    SET_GPR_U32(ctx, 31, 0x2349ACu);
    ctx->pc = 0x2349A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349A4u;
    // 0x2349a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2349A4u, 0x2349ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349ACu;
label_2349ac:
    // 0x2349ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2349ACu;
    {
        const bool branch_taken_0x2349ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2349ac) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2349B4u;
label_2349b4:
    // 0x2349b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2349b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2349b8: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2349B8u;
    SET_GPR_U32(ctx, 31, 0x2349C0u);
    ctx->pc = 0x2349BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349B8u;
    // 0x2349bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2349B8u, 0x2349C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349C0u;
label_2349c0:
    // 0x2349c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2349C0u;
    {
        const bool branch_taken_0x2349c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2349c0) {
            ctx->pc = 0x2349D0u;
            goto label_2349d0;
        }
    }
    ctx->pc = 0x2349C8u;
label_2349c8:
    // 0x2349c8: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2349C8u;
    SET_GPR_U32(ctx, 31, 0x2349D0u);
    ctx->pc = 0x2349CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349C8u;
    // 0x2349cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2349C8u, 0x2349D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2349D0u;
label_2349d0:
    // 0x2349d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2349d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2349d4:
    // 0x2349d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2349d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2349d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2349D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2349DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349D8u;
        // 0x2349dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2349D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2349E0u;
}
