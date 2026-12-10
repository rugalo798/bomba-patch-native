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

// Function: sub_0030C590
// Address: 0x30c590 - 0x30cb70
void sub_0030C590_0x30c590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030C590_0x30c590");
#endif

    switch (ctx->pc) {
        case 0x30c5b4u: goto label_30c5b4;
        case 0x30c5c4u: goto label_30c5c4;
        case 0x30c5e4u: goto label_30c5e4;
        case 0x30c628u: goto label_30c628;
        case 0x30c660u: goto label_30c660;
        case 0x30c670u: goto label_30c670;
        case 0x30c68cu: goto label_30c68c;
        case 0x30c698u: goto label_30c698;
        case 0x30c6d4u: goto label_30c6d4;
        case 0x30c6e4u: goto label_30c6e4;
        case 0x30c6f0u: goto label_30c6f0;
        case 0x30c710u: goto label_30c710;
        case 0x30c740u: goto label_30c740;
        case 0x30c7a0u: goto label_30c7a0;
        case 0x30c7d0u: goto label_30c7d0;
        case 0x30c830u: goto label_30c830;
        case 0x30c844u: goto label_30c844;
        case 0x30c850u: goto label_30c850;
        case 0x30c88cu: goto label_30c88c;
        case 0x30c890u: goto label_30c890;
        case 0x30c898u: goto label_30c898;
        case 0x30c8c0u: goto label_30c8c0;
        case 0x30c8c4u: goto label_30c8c4;
        case 0x30c960u: goto label_30c960;
        case 0x30c968u: goto label_30c968;
        case 0x30c970u: goto label_30c970;
        case 0x30c980u: goto label_30c980;
        case 0x30c9b8u: goto label_30c9b8;
        case 0x30c9c8u: goto label_30c9c8;
        case 0x30c9d4u: goto label_30c9d4;
        case 0x30c9f0u: goto label_30c9f0;
        case 0x30c9fcu: goto label_30c9fc;
        case 0x30ca08u: goto label_30ca08;
        case 0x30ca10u: goto label_30ca10;
        case 0x30ca50u: goto label_30ca50;
        case 0x30ca98u: goto label_30ca98;
        case 0x30caa0u: goto label_30caa0;
        case 0x30caa8u: goto label_30caa8;
        case 0x30cab0u: goto label_30cab0;
        case 0x30cab8u: goto label_30cab8;
        case 0x30cac0u: goto label_30cac0;
        case 0x30cad0u: goto label_30cad0;
        case 0x30cae0u: goto label_30cae0;
        case 0x30cae8u: goto label_30cae8;
        case 0x30caf0u: goto label_30caf0;
        case 0x30cafcu: goto label_30cafc;
        case 0x30cb08u: goto label_30cb08;
        case 0x30cb18u: goto label_30cb18;
        case 0x30cb28u: goto label_30cb28;
        case 0x30cb3cu: goto label_30cb3c;
        case 0x30cb44u: goto label_30cb44;
        case 0x30cb4cu: goto label_30cb4c;
        default: break;
    }

    ctx->pc = 0x30c590u;

    // 0x30c590: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x30c590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x30c594: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30c594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30c598: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30c598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30c59c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30c59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30c5a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30c5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30c5a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30c5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30c5a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30c5ac: 0xc0c2230  jal         func_3088C0
    ctx->pc = 0x30C5ACu;
    SET_GPR_U32(ctx, 31, 0x30C5B4u);
    ctx->pc = 0x30C5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C5ACu;
    // 0x30c5b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3088C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3088C0u, 0x30C5ACu, 0x30C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C5B4u;
label_30c5b4:
    // 0x30c5b4: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x30c5b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x30c5b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30c5b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c5bc: 0x265215b0  addiu       $s2, $s2, 0x15B0
    ctx->pc = 0x30c5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5552));
    // 0x30c5c0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x30c5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c5c4:
    // 0x30c5c4: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x30c5c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x30c5c8: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x30c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x30c5cc: 0x10820134  beq         $a0, $v0, . + 4 + (0x134 << 2)
    ctx->pc = 0x30C5CCu;
    {
        const bool branch_taken_0x30c5cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c5cc) {
            ctx->pc = 0x30CAA0u;
            goto label_30caa0;
        }
    }
    ctx->pc = 0x30C5D4u;
    // 0x30c5d4: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x30c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x30c5d8: 0x10820131  beq         $a0, $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x30C5D8u;
    {
        const bool branch_taken_0x30c5d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c5d8) {
            ctx->pc = 0x30CAA0u;
            goto label_30caa0;
        }
    }
    ctx->pc = 0x30C5E0u;
    // 0x30c5e0: 0xa6240036  sh          $a0, 0x36($s1)
    ctx->pc = 0x30c5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 4));
label_30c5e4:
    // 0x30c5e4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30c5e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30c5e8: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x30c5e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x30c5ec: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x30c5ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c5f0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x30C5F0u;
    {
        const bool branch_taken_0x30c5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5F0u;
        // 0x30c5f4: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c5f0) {
            ctx->pc = 0x30C5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c5c4;
        }
    }
    ctx->pc = 0x30C5F8u;
    // 0x30c5f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c5fc: 0x904315bf  lbu         $v1, 0x15BF($v0)
    ctx->pc = 0x30c5fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BFu));
    // 0x30c600: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x30C600u;
    {
        const bool branch_taken_0x30c600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c600) {
            ctx->pc = 0x30C628u;
            goto label_30c628;
        }
    }
    ctx->pc = 0x30C608u;
    // 0x30c608: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c60c: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x30C60Cu;
    {
        const bool branch_taken_0x30c60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c60c) {
            ctx->pc = 0x30C610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C60Cu;
            // 0x30c610: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C63Cu;
            goto label_30c63c;
        }
    }
    ctx->pc = 0x30C614u;
    // 0x30c614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c618: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30C618u;
    {
        const bool branch_taken_0x30c618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c618) {
            ctx->pc = 0x30C61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C618u;
            // 0x30c61c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C63Cu;
            goto label_30c63c;
        }
    }
    ctx->pc = 0x30C620u;
    // 0x30c620: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x30C620u;
    {
        const bool branch_taken_0x30c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C620u;
        // 0x30c624: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c620) {
            ctx->pc = 0x30C640u;
            goto label_30c640;
        }
    }
    ctx->pc = 0x30C628u;
label_30c628:
    // 0x30c628: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c62c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x30c62cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30c630: 0x904315bd  lbu         $v1, 0x15BD($v0)
    ctx->pc = 0x30c630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BDu));
    // 0x30c634: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30c638: 0x43980a  movz        $s3, $v0, $v1
    ctx->pc = 0x30c638u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_30c63c:
    // 0x30c63c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x30c63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_30c640:
    // 0x30c640: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c644: 0x904215be  lbu         $v0, 0x15BE($v0)
    ctx->pc = 0x30c644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BEu));
    // 0x30c648: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x30c648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x30c64c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30c64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30c650: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x30c650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x30c654: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x30c654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30c658: 0xc0c2190  jal         func_308640
    ctx->pc = 0x30C658u;
    SET_GPR_U32(ctx, 31, 0x30C660u);
    ctx->pc = 0x30C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C658u;
    // 0x30c65c: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308640u, 0x30C658u, 0x30C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C660u;
label_30c660:
    // 0x30c660: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x30c660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x30c664: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x30c664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x30c668: 0xc0c2168  jal         func_3085A0
    ctx->pc = 0x30C668u;
    SET_GPR_U32(ctx, 31, 0x30C670u);
    ctx->pc = 0x30C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C668u;
    // 0x30c66c: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3085A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3085A0u, 0x30C668u, 0x30C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C670u;
label_30c670:
    // 0x30c670: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x30c670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30c674: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x30c674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x30c678: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x30c678u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c67c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30C67Cu;
    {
        const bool branch_taken_0x30c67c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c67c) {
            ctx->pc = 0x30C680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C67Cu;
            // 0x30c680: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C68Cu;
            goto label_30c68c;
        }
    }
    ctx->pc = 0x30C684u;
    // 0x30c684: 0xc08b4f4  jal         func_22D3D0
    ctx->pc = 0x30C684u;
    SET_GPR_U32(ctx, 31, 0x30C68Cu);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x30C684u, 0x30C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C68Cu;
label_30c68c:
    // 0x30c68c: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x30c68cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x30c690: 0xc0c1ebc  jal         func_307AF0
    ctx->pc = 0x30C690u;
    SET_GPR_U32(ctx, 31, 0x30C698u);
    ctx->pc = 0x30C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C690u;
    // 0x30c694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307AF0u, 0x30C690u, 0x30C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C698u;
label_30c698:
    // 0x30c698: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c69c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x30c69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30c6a0: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x30c6a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x30c6a4: 0x10830102  beq         $a0, $v1, . + 4 + (0x102 << 2)
    ctx->pc = 0x30C6A4u;
    {
        const bool branch_taken_0x30c6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x30c6a4) {
            ctx->pc = 0x30CAB0u;
            goto label_30cab0;
        }
    }
    ctx->pc = 0x30C6ACu;
    // 0x30c6ac: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x30c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x30c6b0: 0x108200ff  beq         $a0, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x30C6B0u;
    {
        const bool branch_taken_0x30c6b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c6b0) {
            ctx->pc = 0x30CAB0u;
            goto label_30cab0;
        }
    }
    ctx->pc = 0x30C6B8u;
    // 0x30c6b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c6bc: 0x108200fc  beq         $a0, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x30C6BCu;
    {
        const bool branch_taken_0x30c6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c6bc) {
            ctx->pc = 0x30CAB0u;
            goto label_30cab0;
        }
    }
    ctx->pc = 0x30C6C4u;
    // 0x30c6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c6c8: 0x108200f9  beq         $a0, $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x30C6C8u;
    {
        const bool branch_taken_0x30c6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c6c8) {
            ctx->pc = 0x30CAB0u;
            goto label_30cab0;
        }
    }
    ctx->pc = 0x30C6D0u;
    // 0x30c6d0: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x30c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_30c6d4:
    // 0x30c6d4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x30c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x30c6d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30c6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c6dc: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x30C6DCu;
    SET_GPR_U32(ctx, 31, 0x30C6E4u);
    ctx->pc = 0x30C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C6DCu;
    // 0x30c6e0: 0x27b1008c  addiu       $s1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x30C6DCu, 0x30C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C6E4u;
label_30c6e4:
    // 0x30c6e4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x30c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x30c6e8: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x30C6E8u;
    SET_GPR_U32(ctx, 31, 0x30C6F0u);
    ctx->pc = 0x30C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C6E8u;
    // 0x30c6ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x30C6E8u, 0x30C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C6F0u;
label_30c6f0:
    // 0x30c6f0: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x30c6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x30c6f4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x30c6f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c6f8: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x30c6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x30c6fc: 0x27aa0088  addiu       $t2, $sp, 0x88
    ctx->pc = 0x30c6fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x30c700: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x30c700u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c704: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30c704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c708: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x30c708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30c70c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30c70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30c710:
    // 0x30c710: 0x39640001  xori        $a0, $t3, 0x1
    ctx->pc = 0x30c710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)1);
    // 0x30c714: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x30c714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x30c718: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x30c718u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x30c71c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x30c71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x30c720: 0x8c840088  lw          $a0, 0x88($a0)
    ctx->pc = 0x30c720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x30c724: 0x87082a  slt         $at, $a0, $a3
    ctx->pc = 0x30c724u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x30c728: 0x54200007  bnel        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x30C728u;
    {
        const bool branch_taken_0x30c728 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c728) {
            ctx->pc = 0x30C72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C728u;
            // 0x30c72c: 0xad2308d8  sw          $v1, 0x8D8($t1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 9), 2264), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C748u;
            goto label_30c748;
        }
    }
    ctx->pc = 0x30C730u;
    // 0x30c730: 0x14480003  bne         $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30C730u;
    {
        const bool branch_taken_0x30c730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x30c730) {
            ctx->pc = 0x30C740u;
            goto label_30c740;
        }
    }
    ctx->pc = 0x30C738u;
    // 0x30c738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30C738u;
    {
        const bool branch_taken_0x30c738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C738u;
        // 0x30c73c: 0xad2608d8  sw          $a2, 0x8D8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 2264), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c738) {
            ctx->pc = 0x30C748u;
            goto label_30c748;
        }
    }
    ctx->pc = 0x30C740u;
label_30c740:
    // 0x30c740: 0xad2508d8  sw          $a1, 0x8D8($t1)
    ctx->pc = 0x30c740u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 2264), GPR_U32(ctx, 5));
    // 0x30c744: 0x0  nop
    ctx->pc = 0x30c744u;
    // NOP
label_30c748:
    // 0x30c748: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x30c748u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x30c74c: 0x29640002  slti        $a0, $t3, 0x2
    ctx->pc = 0x30c74cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c750: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x30c750u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x30c754: 0x1480ffee  bnez        $a0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x30C754u;
    {
        const bool branch_taken_0x30c754 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x30C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C754u;
        // 0x30c758: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c754) {
            ctx->pc = 0x30C710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c710;
        }
    }
    ctx->pc = 0x30C75Cu;
    // 0x30c75c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c760: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x30c760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x30c764: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x30c764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x30c768: 0x144300d5  bne         $v0, $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x30C768u;
    {
        const bool branch_taken_0x30c768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x30c768) {
            ctx->pc = 0x30CAC0u;
            goto label_30cac0;
        }
    }
    ctx->pc = 0x30C770u;
    // 0x30c770: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x30c770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x30c774: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x30c774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x30c778: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x30c778u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x30c77c: 0x102000d4  beqz        $at, . + 4 + (0xD4 << 2)
    ctx->pc = 0x30C77Cu;
    {
        const bool branch_taken_0x30c77c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c77c) {
            ctx->pc = 0x30CAD0u;
            goto label_30cad0;
        }
    }
    ctx->pc = 0x30C784u;
    // 0x30c784: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x30c784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x30c788: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30c788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30c78c: 0x246327f0  addiu       $v1, $v1, 0x27F0
    ctx->pc = 0x30c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10224));
    // 0x30c790: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30c790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30c794: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x30c794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30c798: 0x400008  jr          $v0
    ctx->pc = 0x30C798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30C7A0u: goto label_30c7a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C798u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30C7A0u;
label_30c7a0:
    // 0x30c7a0: 0x96030036  lhu         $v1, 0x36($s0)
    ctx->pc = 0x30c7a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x30c7a4: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x30c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x30c7a8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30C7A8u;
    {
        const bool branch_taken_0x30c7a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30c7a8) {
            ctx->pc = 0x30C7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C7A8u;
            // 0x30c7ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C7B4u;
            goto label_30c7b4;
        }
    }
    ctx->pc = 0x30C7B0u;
    // 0x30c7b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_30c7b4:
    // 0x30c7b4: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x30c7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x30c7b8: 0x96030038  lhu         $v1, 0x38($s0)
    ctx->pc = 0x30c7b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x30c7bc: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x30c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x30c7c0: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30C7C0u;
    {
        const bool branch_taken_0x30c7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30c7c0) {
            ctx->pc = 0x30C7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C7C0u;
            // 0x30c7c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C7CCu;
            goto label_30c7cc;
        }
    }
    ctx->pc = 0x30C7C8u;
    // 0x30c7c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_30c7cc:
    // 0x30c7cc: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x30c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_30c7d0:
    // 0x30c7d0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30c7d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x30c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c7d8: 0xa20208cc  sb          $v0, 0x8CC($s0)
    ctx->pc = 0x30c7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2252), (uint8_t)GPR_U32(ctx, 2));
    // 0x30c7dc: 0xa20208cd  sb          $v0, 0x8CD($s0)
    ctx->pc = 0x30c7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2253), (uint8_t)GPR_U32(ctx, 2));
    // 0x30c7e0: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x30c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x30c7e4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x30C7E4u;
    {
        const bool branch_taken_0x30c7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30c7e4) {
            ctx->pc = 0x30C7F8u;
            goto label_30c7f8;
        }
    }
    ctx->pc = 0x30C7ECu;
    // 0x30c7ec: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x30c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x30c7f0: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x30C7F0u;
    {
        const bool branch_taken_0x30c7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x30c7f0) {
            ctx->pc = 0x30C848u;
            goto label_30c848;
        }
    }
    ctx->pc = 0x30C7F8u;
label_30c7f8:
    // 0x30c7f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30c7fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30c800: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x30C800u;
    {
        const bool branch_taken_0x30c800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30c800) {
            ctx->pc = 0x30C848u;
            goto label_30c848;
        }
    }
    ctx->pc = 0x30C808u;
    // 0x30c808: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x30c808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x30c80c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30c810: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x30c810u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30c814: 0x2a210006  slti        $at, $s1, 0x6
    ctx->pc = 0x30c814u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x30c818: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x30C818u;
    {
        const bool branch_taken_0x30c818 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c818) {
            ctx->pc = 0x30C848u;
            goto label_30c848;
        }
    }
    ctx->pc = 0x30C820u;
    // 0x30c820: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x30c820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x30c824: 0x9044002c  lbu         $a0, 0x2C($v0)
    ctx->pc = 0x30c824u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x30c828: 0xc089188  jal         func_224620
    ctx->pc = 0x30C828u;
    SET_GPR_U32(ctx, 31, 0x30C830u);
    ctx->pc = 0x30C82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C828u;
    // 0x30c82c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224620u, 0x30C828u, 0x30C830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C830u;
label_30c830:
    // 0x30c830: 0xa20208cc  sb          $v0, 0x8CC($s0)
    ctx->pc = 0x30c830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2252), (uint8_t)GPR_U32(ctx, 2));
    // 0x30c834: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x30c834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x30c838: 0x9044002d  lbu         $a0, 0x2D($v0)
    ctx->pc = 0x30c838u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x30c83c: 0xc089188  jal         func_224620
    ctx->pc = 0x30C83Cu;
    SET_GPR_U32(ctx, 31, 0x30C844u);
    ctx->pc = 0x30C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C83Cu;
    // 0x30c840: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224620u, 0x30C83Cu, 0x30C844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C844u;
label_30c844:
    // 0x30c844: 0xa20208cd  sb          $v0, 0x8CD($s0)
    ctx->pc = 0x30c844u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2253), (uint8_t)GPR_U32(ctx, 2));
label_30c848:
    // 0x30c848: 0xc0a2820  jal         func_28A080
    ctx->pc = 0x30C848u;
    SET_GPR_U32(ctx, 31, 0x30C850u);
    ctx->pc = 0x28A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A080u, 0x30C848u, 0x30C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C850u;
label_30c850:
    // 0x30c850: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x30c850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x30c854: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30c858: 0x0  nop
    ctx->pc = 0x30c858u;
    // NOP
    // 0x30c85c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x30c85cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30c860: 0x4503009f  bc1tl       . + 4 + (0x9F << 2)
    ctx->pc = 0x30C860u;
    {
        const bool branch_taken_0x30c860 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30c860) {
            ctx->pc = 0x30C864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C860u;
            // 0x30c864: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CAE0u;
            goto label_30cae0;
        }
    }
    ctx->pc = 0x30C868u;
    // 0x30c868: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x30c868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x30c86c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c86cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30c870: 0x0  nop
    ctx->pc = 0x30c870u;
    // NOP
    // 0x30c874: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x30c874u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30c878: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x30C878u;
    {
        const bool branch_taken_0x30c878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30c878) {
            ctx->pc = 0x30C87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C878u;
            // 0x30c87c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C88Cu;
            goto label_30c88c;
        }
    }
    ctx->pc = 0x30C880u;
    // 0x30c880: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c884: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30C884u;
    {
        const bool branch_taken_0x30c884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C884u;
        // 0x30c888: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c884) {
            ctx->pc = 0x30C890u;
            goto label_30c890;
        }
    }
    ctx->pc = 0x30C88Cu;
label_30c88c:
    // 0x30c88c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x30c88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_30c890:
    // 0x30c890: 0xc0a280c  jal         func_28A030
    ctx->pc = 0x30C890u;
    SET_GPR_U32(ctx, 31, 0x30C898u);
    ctx->pc = 0x28A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A030u, 0x30C890u, 0x30C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C898u;
label_30c898:
    // 0x30c898: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x30c898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30c89c: 0x2862001e  slti        $v0, $v1, 0x1E
    ctx->pc = 0x30c89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x30c8a0: 0x54400091  bnel        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x30C8A0u;
    {
        const bool branch_taken_0x30c8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c8a0) {
            ctx->pc = 0x30C8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C8A0u;
            // 0x30c8a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CAE8u;
            goto label_30cae8;
        }
    }
    ctx->pc = 0x30C8A8u;
    // 0x30c8a8: 0x2861003c  slti        $at, $v1, 0x3C
    ctx->pc = 0x30c8a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x30c8ac: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30C8ACu;
    {
        const bool branch_taken_0x30c8ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c8ac) {
            ctx->pc = 0x30C8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C8ACu;
            // 0x30c8b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C8C0u;
            goto label_30c8c0;
        }
    }
    ctx->pc = 0x30C8B4u;
    // 0x30c8b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c8b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30C8B8u;
    {
        const bool branch_taken_0x30c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C8B8u;
        // 0x30c8bc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c8b8) {
            ctx->pc = 0x30C8C4u;
            goto label_30c8c4;
        }
    }
    ctx->pc = 0x30C8C0u;
label_30c8c0:
    // 0x30c8c0: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x30c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_30c8c4:
    // 0x30c8c4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30c8c8: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30c8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30c8cc: 0xc44191b4  lwc1        $f1, -0x6E4C($v0)
    ctx->pc = 0x30c8ccu;
    { uint32_t bits = FAST_READ32(0x3991B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30c8d0: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x30c8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x30c8d4: 0xc46291b0  lwc1        $f2, -0x6E50($v1)
    ctx->pc = 0x30c8d4u;
    { uint32_t bits = FAST_READ32(0x3991B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30c8d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30c8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c8dc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30c8e0: 0xc44091bc  lwc1        $f0, -0x6E44($v0)
    ctx->pc = 0x30c8e0u;
    { uint32_t bits = FAST_READ32(0x3991BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30c8e4: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30c8e8: 0xc46591b8  lwc1        $f5, -0x6E48($v1)
    ctx->pc = 0x30c8e8u;
    { uint32_t bits = FAST_READ32(0x3991B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x30c8ec: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x30c8ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x30c8f0: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x30c8f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x30c8f4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30c8f8: 0xc44391c4  lwc1        $f3, -0x6E3C($v0)
    ctx->pc = 0x30c8f8u;
    { uint32_t bits = FAST_READ32(0x3991C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x30c8fc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30c8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30c900: 0xc46491c0  lwc1        $f4, -0x6E40($v1)
    ctx->pc = 0x30c900u;
    { uint32_t bits = FAST_READ32(0x3991C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x30c904: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x30c904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x30c908: 0xe7a50068  swc1        $f5, 0x68($sp)
    ctx->pc = 0x30c908u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x30c90c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30c910: 0xc44191cc  lwc1        $f1, -0x6E34($v0)
    ctx->pc = 0x30c910u;
    { uint32_t bits = FAST_READ32(0x3991CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30c914: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30c914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x30c918: 0xc46291c8  lwc1        $f2, -0x6E38($v1)
    ctx->pc = 0x30c918u;
    { uint32_t bits = FAST_READ32(0x3991C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30c91c: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x30c91cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x30c920: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x30c920u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x30c924: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x30c924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x30c928: 0xc44091d0  lwc1        $f0, -0x6E30($v0)
    ctx->pc = 0x30c928u;
    { uint32_t bits = FAST_READ32(0x3991D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30c92c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x30c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x30c930: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30c930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30c934: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30c938: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x30c938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x30c93c: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x30c93cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x30c940: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x30c940u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x30c944: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x30c944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x30c948: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x30c948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x30c94c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x30c950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30c950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30c954: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x30c954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x30c958: 0xc0c1e18  jal         func_307860
    ctx->pc = 0x30C958u;
    SET_GPR_U32(ctx, 31, 0x30C960u);
    ctx->pc = 0x30C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C958u;
    // 0x30c95c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307860u, 0x30C958u, 0x30C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C960u;
label_30c960:
    // 0x30c960: 0xc0c1b9c  jal         func_306E70
    ctx->pc = 0x30C960u;
    SET_GPR_U32(ctx, 31, 0x30C968u);
    ctx->pc = 0x30C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C960u;
    // 0x30c964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306E70u, 0x30C960u, 0x30C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C968u;
label_30c968:
    // 0x30c968: 0xc0c20a4  jal         func_308290
    ctx->pc = 0x30C968u;
    SET_GPR_U32(ctx, 31, 0x30C970u);
    ctx->pc = 0x30C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C968u;
    // 0x30c96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308290u, 0x30C968u, 0x30C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C970u;
label_30c970:
    // 0x30c970: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30c970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30c974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c978: 0x5062005d  beql        $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x30C978u;
    {
        const bool branch_taken_0x30c978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c978) {
            ctx->pc = 0x30C97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C978u;
            // 0x30c97c: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CAF0u;
            goto label_30caf0;
        }
    }
    ctx->pc = 0x30C980u;
label_30c980:
    // 0x30c980: 0x920408ce  lbu         $a0, 0x8CE($s0)
    ctx->pc = 0x30c980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2254)));
    // 0x30c984: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c988: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x30c988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c98c: 0xa20408cf  sb          $a0, 0x8CF($s0)
    ctx->pc = 0x30c98cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2255), (uint8_t)GPR_U32(ctx, 4));
    // 0x30c990: 0x904415b7  lbu         $a0, 0x15B7($v0)
    ctx->pc = 0x30c990u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x30c994: 0x50830008  beql        $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x30C994u;
    {
        const bool branch_taken_0x30c994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x30c994) {
            ctx->pc = 0x30C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C994u;
            // 0x30c998: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C9B8u;
            goto label_30c9b8;
        }
    }
    ctx->pc = 0x30C99Cu;
    // 0x30c99c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c9a0: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30C9A0u;
    {
        const bool branch_taken_0x30c9a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c9a0) {
            ctx->pc = 0x30C9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C9A0u;
            // 0x30c9a4: 0xa20308ce  sb          $v1, 0x8CE($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 2254), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C9BCu;
            goto label_30c9bc;
        }
    }
    ctx->pc = 0x30C9A8u;
    // 0x30c9a8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30C9A8u;
    {
        const bool branch_taken_0x30c9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c9a8) {
            ctx->pc = 0x30C9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C9A8u;
            // 0x30c9ac: 0xa20208ce  sb          $v0, 0x8CE($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 2254), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C9BCu;
            goto label_30c9bc;
        }
    }
    ctx->pc = 0x30C9B0u;
    // 0x30c9b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30C9B0u;
    {
        const bool branch_taken_0x30c9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9B0u;
        // 0x30c9b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c9b0) {
            ctx->pc = 0x30C9C0u;
            goto label_30c9c0;
        }
    }
    ctx->pc = 0x30C9B8u;
label_30c9b8:
    // 0x30c9b8: 0xa20208ce  sb          $v0, 0x8CE($s0)
    ctx->pc = 0x30c9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2254), (uint8_t)GPR_U32(ctx, 2));
label_30c9bc:
    // 0x30c9bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30c9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30c9c0:
    // 0x30c9c0: 0xc0c2024  jal         func_308090
    ctx->pc = 0x30C9C0u;
    SET_GPR_U32(ctx, 31, 0x30C9C8u);
    ctx->pc = 0x308090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308090u, 0x30C9C0u, 0x30C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C9C8u;
label_30c9c8:
    // 0x30c9c8: 0xae0208d0  sw          $v0, 0x8D0($s0)
    ctx->pc = 0x30c9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2256), GPR_U32(ctx, 2));
    // 0x30c9cc: 0xc0c2024  jal         func_308090
    ctx->pc = 0x30C9CCu;
    SET_GPR_U32(ctx, 31, 0x30C9D4u);
    ctx->pc = 0x30C9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C9CCu;
    // 0x30c9d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308090u, 0x30C9CCu, 0x30C9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C9D4u;
label_30c9d4:
    // 0x30c9d4: 0xae0208d4  sw          $v0, 0x8D4($s0)
    ctx->pc = 0x30c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2260), GPR_U32(ctx, 2));
    // 0x30c9d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x30c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30c9dc: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x30c9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x30c9e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30c9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30c9e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30c9e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30c9e8: 0xc0a1db8  jal         func_2876E0
    ctx->pc = 0x30C9E8u;
    SET_GPR_U32(ctx, 31, 0x30C9F0u);
    ctx->pc = 0x30C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C9E8u;
    // 0x30c9ec: 0xa202000e  sb          $v0, 0xE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2876E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2876E0u, 0x30C9E8u, 0x30C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C9F0u;
label_30c9f0:
    // 0x30c9f0: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x30c9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x30c9f4: 0xc0c1f78  jal         func_307DE0
    ctx->pc = 0x30C9F4u;
    SET_GPR_U32(ctx, 31, 0x30C9FCu);
    ctx->pc = 0x30C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C9F4u;
    // 0x30c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307DE0u, 0x30C9F4u, 0x30C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C9FCu;
label_30c9fc:
    // 0x30c9fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30c9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ca00: 0xc0c1f0c  jal         func_307C30
    ctx->pc = 0x30CA00u;
    SET_GPR_U32(ctx, 31, 0x30CA08u);
    ctx->pc = 0x30CA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CA00u;
    // 0x30ca04: 0xa200000f  sb          $zero, 0xF($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307C30u, 0x30CA00u, 0x30CA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CA08u;
label_30ca08:
    // 0x30ca08: 0xc0c6424  jal         func_319090
    ctx->pc = 0x30CA08u;
    SET_GPR_U32(ctx, 31, 0x30CA10u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x30CA08u, 0x30CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CA10u;
label_30ca10:
    // 0x30ca10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30ca14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30ca14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ca18: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30ca1c: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x30CA1Cu;
    {
        const bool branch_taken_0x30ca1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca1c) {
            ctx->pc = 0x30CAFCu;
            goto label_30cafc;
        }
    }
    ctx->pc = 0x30CA24u;
    // 0x30ca24: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x30ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30ca28: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x30CA28u;
    {
        const bool branch_taken_0x30ca28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca28) {
            ctx->pc = 0x30CAFCu;
            goto label_30cafc;
        }
    }
    ctx->pc = 0x30CA30u;
    // 0x30ca30: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x30ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30ca34: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x30CA34u;
    {
        const bool branch_taken_0x30ca34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca34) {
            ctx->pc = 0x30CAFCu;
            goto label_30cafc;
        }
    }
    ctx->pc = 0x30CA3Cu;
    // 0x30ca3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30ca40: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x30CA40u;
    {
        const bool branch_taken_0x30ca40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca40) {
            ctx->pc = 0x30CAFCu;
            goto label_30cafc;
        }
    }
    ctx->pc = 0x30CA48u;
    // 0x30ca48: 0xa620104c  sh          $zero, 0x104C($s1)
    ctx->pc = 0x30ca48u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4172), (uint16_t)GPR_U32(ctx, 0));
    // 0x30ca4c: 0xa620104e  sh          $zero, 0x104E($s1)
    ctx->pc = 0x30ca4cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4174), (uint16_t)GPR_U32(ctx, 0));
label_30ca50:
    // 0x30ca50: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x30ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30ca54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x30ca54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x30ca58: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x30CA58u;
    {
        const bool branch_taken_0x30ca58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca58) {
            ctx->pc = 0x30CB3Cu;
            goto label_30cb3c;
        }
    }
    ctx->pc = 0x30CA60u;
    // 0x30ca60: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30ca64: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x30CA64u;
    {
        const bool branch_taken_0x30ca64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca64) {
            ctx->pc = 0x30CB3Cu;
            goto label_30cb3c;
        }
    }
    ctx->pc = 0x30CA6Cu;
    // 0x30ca6c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x30ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30ca70: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x30CA70u;
    {
        const bool branch_taken_0x30ca70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca70) {
            ctx->pc = 0x30CB3Cu;
            goto label_30cb3c;
        }
    }
    ctx->pc = 0x30CA78u;
    // 0x30ca78: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x30ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30ca7c: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x30CA7Cu;
    {
        const bool branch_taken_0x30ca7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca7c) {
            ctx->pc = 0x30CB3Cu;
            goto label_30cb3c;
        }
    }
    ctx->pc = 0x30CA84u;
    // 0x30ca84: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x30ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30ca88: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x30CA88u;
    {
        const bool branch_taken_0x30ca88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30ca88) {
            ctx->pc = 0x30CB3Cu;
            goto label_30cb3c;
        }
    }
    ctx->pc = 0x30CA90u;
    // 0x30ca90: 0x24027530  addiu       $v0, $zero, 0x7530
    ctx->pc = 0x30ca90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    // 0x30ca94: 0xa6020034  sh          $v0, 0x34($s0)
    ctx->pc = 0x30ca94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 2));
label_30ca98:
    // 0x30ca98: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x30CA98u;
    {
        const bool branch_taken_0x30ca98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA98u;
        // 0x30ca9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ca98) {
            ctx->pc = 0x30CB4Cu;
            goto label_30cb4c;
        }
    }
    ctx->pc = 0x30CAA0u;
label_30caa0:
    // 0x30caa0: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x30CAA0u;
    SET_GPR_U32(ctx, 31, 0x30CAA8u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x30CAA0u, 0x30CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CAA8u;
label_30caa8:
    // 0x30caa8: 0x1000fece  b           . + 4 + (-0x132 << 2)
    ctx->pc = 0x30CAA8u;
    {
        const bool branch_taken_0x30caa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAA8u;
        // 0x30caac: 0xa6220036  sh          $v0, 0x36($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30caa8) {
            ctx->pc = 0x30C5E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c5e4;
        }
    }
    ctx->pc = 0x30CAB0u;
label_30cab0:
    // 0x30cab0: 0xc089e08  jal         func_227820
    ctx->pc = 0x30CAB0u;
    SET_GPR_U32(ctx, 31, 0x30CAB8u);
    ctx->pc = 0x227820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227820u, 0x30CAB0u, 0x30CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CAB8u;
label_30cab8:
    // 0x30cab8: 0x1000ff06  b           . + 4 + (-0xFA << 2)
    ctx->pc = 0x30CAB8u;
    {
        const bool branch_taken_0x30cab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAB8u;
        // 0x30cabc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cab8) {
            ctx->pc = 0x30C6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c6d4;
        }
    }
    ctx->pc = 0x30CAC0u;
label_30cac0:
    // 0x30cac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30cac4: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x30cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x30cac8: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x30CAC8u;
    {
        const bool branch_taken_0x30cac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAC8u;
        // 0x30cacc: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cac8) {
            ctx->pc = 0x30C7D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c7d0;
        }
    }
    ctx->pc = 0x30CAD0u;
label_30cad0:
    // 0x30cad0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30cad4: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x30cad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x30cad8: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x30CAD8u;
    {
        const bool branch_taken_0x30cad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAD8u;
        // 0x30cadc: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cad8) {
            ctx->pc = 0x30C7D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c7d0;
        }
    }
    ctx->pc = 0x30CAE0u;
label_30cae0:
    // 0x30cae0: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x30CAE0u;
    {
        const bool branch_taken_0x30cae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAE0u;
        // 0x30cae4: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cae0) {
            ctx->pc = 0x30C890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c890;
        }
    }
    ctx->pc = 0x30CAE8u;
label_30cae8:
    // 0x30cae8: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x30CAE8u;
    {
        const bool branch_taken_0x30cae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAE8u;
        // 0x30caec: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cae8) {
            ctx->pc = 0x30C8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c8c4;
        }
    }
    ctx->pc = 0x30CAF0u;
label_30caf0:
    // 0x30caf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30caf4: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x30CAF4u;
    {
        const bool branch_taken_0x30caf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CAF4u;
        // 0x30caf8: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30caf4) {
            ctx->pc = 0x30C980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c980;
        }
    }
    ctx->pc = 0x30CAFCu;
label_30cafc:
    // 0x30cafc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x30cafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30cb00: 0xc089354  jal         func_224D50
    ctx->pc = 0x30CB00u;
    SET_GPR_U32(ctx, 31, 0x30CB08u);
    ctx->pc = 0x30CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB00u;
    // 0x30cb04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224D50u, 0x30CB00u, 0x30CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB08u;
label_30cb08:
    // 0x30cb08: 0xa622104c  sh          $v0, 0x104C($s1)
    ctx->pc = 0x30cb08u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4172), (uint16_t)GPR_U32(ctx, 2));
    // 0x30cb0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x30cb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30cb10: 0xc089354  jal         func_224D50
    ctx->pc = 0x30CB10u;
    SET_GPR_U32(ctx, 31, 0x30CB18u);
    ctx->pc = 0x30CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB10u;
    // 0x30cb14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224D50u, 0x30CB10u, 0x30CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB18u;
label_30cb18:
    // 0x30cb18: 0xa622104e  sh          $v0, 0x104E($s1)
    ctx->pc = 0x30cb18u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4174), (uint16_t)GPR_U32(ctx, 2));
    // 0x30cb1c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x30cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x30cb20: 0xc0c22b0  jal         func_308AC0
    ctx->pc = 0x30CB20u;
    SET_GPR_U32(ctx, 31, 0x30CB28u);
    ctx->pc = 0x30CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB20u;
    // 0x30cb24: 0x26241050  addiu       $a0, $s1, 0x1050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x308AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x308AC0u, 0x30CB20u, 0x30CB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB28u;
label_30cb28:
    // 0x30cb28: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x30CB28u;
    {
        const bool branch_taken_0x30cb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30cb28) {
            ctx->pc = 0x30CA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ca50;
        }
    }
    ctx->pc = 0x30CB30u;
    // 0x30cb30: 0xa620104c  sh          $zero, 0x104C($s1)
    ctx->pc = 0x30cb30u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4172), (uint16_t)GPR_U32(ctx, 0));
    // 0x30cb34: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x30CB34u;
    {
        const bool branch_taken_0x30cb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB34u;
        // 0x30cb38: 0xa620104e  sh          $zero, 0x104E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4174), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb34) {
            ctx->pc = 0x30CA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ca50;
        }
    }
    ctx->pc = 0x30CB3Cu;
label_30cb3c:
    // 0x30cb3c: 0xc08932c  jal         func_224CB0
    ctx->pc = 0x30CB3Cu;
    SET_GPR_U32(ctx, 31, 0x30CB44u);
    ctx->pc = 0x30CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CB3Cu;
    // 0x30cb40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224CB0u, 0x30CB3Cu, 0x30CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CB44u;
label_30cb44:
    // 0x30cb44: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x30CB44u;
    {
        const bool branch_taken_0x30cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB44u;
        // 0x30cb48: 0xa6020034  sh          $v0, 0x34($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cb44) {
            ctx->pc = 0x30CA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ca98;
        }
    }
    ctx->pc = 0x30CB4Cu;
label_30cb4c:
    // 0x30cb4c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30cb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30cb50: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30cb50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30cb54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30cb54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30cb58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30cb58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30cb5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30cb5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30cb60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30cb60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30cb64: 0x3e00008  jr          $ra
    ctx->pc = 0x30CB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CB64u;
        // 0x30cb68: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CB6Cu;
    // 0x30cb6c: 0x0  nop
    ctx->pc = 0x30cb6cu;
    // NOP
    ctx->pc = 0x30cb70u;
}
