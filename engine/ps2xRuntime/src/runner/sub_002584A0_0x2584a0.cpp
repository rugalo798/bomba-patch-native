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

// Function: sub_002584A0
// Address: 0x2584a0 - 0x258900
void sub_002584A0_0x2584a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002584A0_0x2584a0");
#endif

    switch (ctx->pc) {
        case 0x2584bcu: goto label_2584bc;
        case 0x2584ccu: goto label_2584cc;
        case 0x2584d8u: goto label_2584d8;
        case 0x2584e0u: goto label_2584e0;
        case 0x2584f0u: goto label_2584f0;
        case 0x25851cu: goto label_25851c;
        case 0x258528u: goto label_258528;
        case 0x25853cu: goto label_25853c;
        case 0x258544u: goto label_258544;
        case 0x258550u: goto label_258550;
        case 0x258564u: goto label_258564;
        case 0x25856cu: goto label_25856c;
        case 0x258574u: goto label_258574;
        case 0x25859cu: goto label_25859c;
        case 0x2585a4u: goto label_2585a4;
        case 0x2585acu: goto label_2585ac;
        case 0x2585b4u: goto label_2585b4;
        case 0x2585bcu: goto label_2585bc;
        case 0x2585c4u: goto label_2585c4;
        case 0x2585ccu: goto label_2585cc;
        case 0x2585d4u: goto label_2585d4;
        case 0x2585dcu: goto label_2585dc;
        case 0x2585e4u: goto label_2585e4;
        case 0x2585ecu: goto label_2585ec;
        case 0x2585f4u: goto label_2585f4;
        case 0x2585fcu: goto label_2585fc;
        case 0x258604u: goto label_258604;
        case 0x25860cu: goto label_25860c;
        case 0x258614u: goto label_258614;
        case 0x25861cu: goto label_25861c;
        case 0x258624u: goto label_258624;
        case 0x25862cu: goto label_25862c;
        case 0x258634u: goto label_258634;
        case 0x25863cu: goto label_25863c;
        case 0x258644u: goto label_258644;
        case 0x25864cu: goto label_25864c;
        case 0x258660u: goto label_258660;
        case 0x258668u: goto label_258668;
        case 0x258670u: goto label_258670;
        case 0x258684u: goto label_258684;
        case 0x25868cu: goto label_25868c;
        case 0x258694u: goto label_258694;
        case 0x2586a8u: goto label_2586a8;
        case 0x2586b0u: goto label_2586b0;
        case 0x2586b8u: goto label_2586b8;
        case 0x2586ccu: goto label_2586cc;
        case 0x2586d4u: goto label_2586d4;
        case 0x2586dcu: goto label_2586dc;
        case 0x2586f0u: goto label_2586f0;
        case 0x2586fcu: goto label_2586fc;
        case 0x258704u: goto label_258704;
        case 0x258738u: goto label_258738;
        case 0x258750u: goto label_258750;
        case 0x258764u: goto label_258764;
        case 0x258778u: goto label_258778;
        case 0x258780u: goto label_258780;
        case 0x25878cu: goto label_25878c;
        case 0x258794u: goto label_258794;
        case 0x25879cu: goto label_25879c;
        case 0x2587a4u: goto label_2587a4;
        case 0x2587acu: goto label_2587ac;
        case 0x2587bcu: goto label_2587bc;
        case 0x2587ccu: goto label_2587cc;
        case 0x2587d4u: goto label_2587d4;
        case 0x2587dcu: goto label_2587dc;
        case 0x2587e4u: goto label_2587e4;
        case 0x2587f8u: goto label_2587f8;
        case 0x25880cu: goto label_25880c;
        case 0x258814u: goto label_258814;
        case 0x258830u: goto label_258830;
        case 0x258850u: goto label_258850;
        default: break;
    }

    ctx->pc = 0x2584a0u;

    // 0x2584a0: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x2584a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x2584a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2584a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2584a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2584a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2584ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2584acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2584b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2584b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2584b4: 0xc096668  jal         func_2599A0
    ctx->pc = 0x2584B4u;
    SET_GPR_U32(ctx, 31, 0x2584BCu);
    ctx->pc = 0x2584B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584B4u;
    // 0x2584b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2599A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2599A0u, 0x2584B4u, 0x2584BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584BCu;
label_2584bc:
    // 0x2584bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2584bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2584c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2584c4: 0xc0968ec  jal         func_25A3B0
    ctx->pc = 0x2584C4u;
    SET_GPR_U32(ctx, 31, 0x2584CCu);
    ctx->pc = 0x2584C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584C4u;
    // 0x2584c8: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3B0u, 0x2584C4u, 0x2584CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584CCu;
label_2584cc:
    // 0x2584cc: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x2584ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2584d0: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x2584D0u;
    {
        const bool branch_taken_0x2584d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2584d0) {
            ctx->pc = 0x258780u;
            goto label_258780;
        }
    }
    ctx->pc = 0x2584D8u;
label_2584d8:
    // 0x2584d8: 0xc096818  jal         func_25A060
    ctx->pc = 0x2584D8u;
    SET_GPR_U32(ctx, 31, 0x2584E0u);
    ctx->pc = 0x2584DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584D8u;
    // 0x2584dc: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A060u, 0x2584D8u, 0x2584E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584E0u;
label_2584e0:
    // 0x2584e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2584e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2584e4: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x2584e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x2584e8: 0xc096818  jal         func_25A060
    ctx->pc = 0x2584E8u;
    SET_GPR_U32(ctx, 31, 0x2584F0u);
    ctx->pc = 0x2584ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584E8u;
    // 0x2584ec: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A060u, 0x2584E8u, 0x2584F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584F0u;
label_2584f0:
    // 0x2584f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2584f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2584f4: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x2584f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2584f8: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x2584F8u;
    {
        const bool branch_taken_0x2584f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2584f8) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258500u;
    // 0x258500: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x258500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x258504: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258508: 0x24639fc0  addiu       $v1, $v1, -0x6040
    ctx->pc = 0x258508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942656));
    // 0x25850c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25850cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x258510: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x258510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x258514: 0x400008  jr          $v0
    ctx->pc = 0x258514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25851Cu: goto label_25851c;
            case 0x258544u: goto label_258544;
            case 0x25856Cu: goto label_25856c;
            case 0x258644u: goto label_258644;
            case 0x258668u: goto label_258668;
            case 0x25868Cu: goto label_25868c;
            case 0x2586B0u: goto label_2586b0;
            case 0x2586D4u: goto label_2586d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258514u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25851Cu;
label_25851c:
    // 0x25851c: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x25851cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x258520: 0xc096678  jal         func_2599E0
    ctx->pc = 0x258520u;
    SET_GPR_U32(ctx, 31, 0x258528u);
    ctx->pc = 0x258524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258520u;
    // 0x258524: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2599E0u, 0x258520u, 0x258528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258528u;
label_258528:
    // 0x258528: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x258528u;
    {
        const bool branch_taken_0x258528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258528) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258530u;
    // 0x258530: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x258530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x258534: 0xc096864  jal         func_25A190
    ctx->pc = 0x258534u;
    SET_GPR_U32(ctx, 31, 0x25853Cu);
    ctx->pc = 0x258538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258534u;
    // 0x258538: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x258534u, 0x25853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25853Cu;
label_25853c:
    // 0x25853c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x25853Cu;
    {
        const bool branch_taken_0x25853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25853Cu;
        // 0x258540: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25853c) {
            ctx->pc = 0x2586F4u;
            goto label_2586f4;
        }
    }
    ctx->pc = 0x258544u;
label_258544:
    // 0x258544: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x258544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x258548: 0xc096678  jal         func_2599E0
    ctx->pc = 0x258548u;
    SET_GPR_U32(ctx, 31, 0x258550u);
    ctx->pc = 0x25854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258548u;
    // 0x25854c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2599E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2599E0u, 0x258548u, 0x258550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258550u;
label_258550:
    // 0x258550: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x258550u;
    {
        const bool branch_taken_0x258550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258550) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258558u;
    // 0x258558: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x258558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x25855c: 0xc096864  jal         func_25A190
    ctx->pc = 0x25855Cu;
    SET_GPR_U32(ctx, 31, 0x258564u);
    ctx->pc = 0x258560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25855Cu;
    // 0x258560: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x25855Cu, 0x258564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258564u;
label_258564:
    // 0x258564: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x258564u;
    {
        const bool branch_taken_0x258564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258564) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x25856Cu;
label_25856c:
    // 0x25856c: 0xc096298  jal         func_258A60
    ctx->pc = 0x25856Cu;
    SET_GPR_U32(ctx, 31, 0x258574u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x25856Cu, 0x258574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258574u;
label_258574:
    // 0x258574: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x258574u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x258578: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x258578u;
    {
        const bool branch_taken_0x258578 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x258578) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258580u;
    // 0x258580: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x258580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x258584: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258588: 0x24639f90  addiu       $v1, $v1, -0x6070
    ctx->pc = 0x258588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942608));
    // 0x25858c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x258590: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x258590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x258594: 0x400008  jr          $v0
    ctx->pc = 0x258594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25859Cu: goto label_25859c;
            case 0x2585B4u: goto label_2585b4;
            case 0x2585CCu: goto label_2585cc;
            case 0x2585E4u: goto label_2585e4;
            case 0x2585FCu: goto label_2585fc;
            case 0x258614u: goto label_258614;
            case 0x25862Cu: goto label_25862c;
            case 0x2586F0u: goto label_2586f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258594u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25859Cu;
label_25859c:
    // 0x25859c: 0xc096118  jal         func_258460
    ctx->pc = 0x25859Cu;
    SET_GPR_U32(ctx, 31, 0x2585A4u);
    ctx->pc = 0x258460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258460u, 0x25859Cu, 0x2585A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585A4u;
label_2585a4:
    // 0x2585a4: 0xc3288f0  jal         func_CA23C0
    ctx->pc = 0x2585A4u;
    SET_GPR_U32(ctx, 31, 0x2585ACu);
    ctx->pc = 0x2585A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585A4u;
    // 0x2585a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA23C0u, 0x2585A4u, 0x2585ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585ACu;
label_2585ac:
    // 0x2585ac: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2585ACu;
    {
        const bool branch_taken_0x2585ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2585B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585ACu;
        // 0x2585b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585ac) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2585B4u;
label_2585b4:
    // 0x2585b4: 0xc095f18  jal         func_257C60
    ctx->pc = 0x2585B4u;
    SET_GPR_U32(ctx, 31, 0x2585BCu);
    ctx->pc = 0x257C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257C60u, 0x2585B4u, 0x2585BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585BCu;
label_2585bc:
    // 0x2585bc: 0xc32808c  jal         func_CA0230
    ctx->pc = 0x2585BCu;
    SET_GPR_U32(ctx, 31, 0x2585C4u);
    ctx->pc = 0x2585C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585BCu;
    // 0x2585c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA0230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA0230u, 0x2585BCu, 0x2585C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585C4u;
label_2585c4:
    // 0x2585c4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2585C4u;
    {
        const bool branch_taken_0x2585c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2585C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585C4u;
        // 0x2585c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585c4) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2585CCu;
label_2585cc:
    // 0x2585cc: 0xc32a658  jal         func_CA9960
    ctx->pc = 0x2585CCu;
    SET_GPR_U32(ctx, 31, 0x2585D4u);
    ctx->pc = 0xCA9960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9960u, 0x2585CCu, 0x2585D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585D4u;
label_2585d4:
    // 0x2585d4: 0xc327b80  jal         func_C9EE00
    ctx->pc = 0x2585D4u;
    SET_GPR_U32(ctx, 31, 0x2585DCu);
    ctx->pc = 0x2585D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585D4u;
    // 0x2585d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC9EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC9EE00u, 0x2585D4u, 0x2585DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585DCu;
label_2585dc:
    // 0x2585dc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2585DCu;
    {
        const bool branch_taken_0x2585dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2585E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585DCu;
        // 0x2585e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585dc) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2585E4u;
label_2585e4:
    // 0x2585e4: 0xc331928  jal         func_CC64A0
    ctx->pc = 0x2585E4u;
    SET_GPR_U32(ctx, 31, 0x2585ECu);
    ctx->pc = 0xCC64A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC64A0u, 0x2585E4u, 0x2585ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585ECu;
label_2585ec:
    // 0x2585ec: 0xc328e9c  jal         func_CA3A70
    ctx->pc = 0x2585ECu;
    SET_GPR_U32(ctx, 31, 0x2585F4u);
    ctx->pc = 0x2585F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585ECu;
    // 0x2585f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA3A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA3A70u, 0x2585ECu, 0x2585F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585F4u;
label_2585f4:
    // 0x2585f4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2585F4u;
    {
        const bool branch_taken_0x2585f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2585F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585F4u;
        // 0x2585f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585f4) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2585FCu;
label_2585fc:
    // 0x2585fc: 0xc32a45c  jal         func_CA9170
    ctx->pc = 0x2585FCu;
    SET_GPR_U32(ctx, 31, 0x258604u);
    ctx->pc = 0xCA9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9170u, 0x2585FCu, 0x258604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258604u;
label_258604:
    // 0x258604: 0xc326d70  jal         func_C9B5C0
    ctx->pc = 0x258604u;
    SET_GPR_U32(ctx, 31, 0x25860Cu);
    ctx->pc = 0x258608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258604u;
    // 0x258608: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC9B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC9B5C0u, 0x258604u, 0x25860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25860Cu;
label_25860c:
    // 0x25860c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x25860Cu;
    {
        const bool branch_taken_0x25860c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25860Cu;
        // 0x258610: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25860c) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258614u;
label_258614:
    // 0x258614: 0xc0d18a0  jal         func_346280
    ctx->pc = 0x258614u;
    SET_GPR_U32(ctx, 31, 0x25861Cu);
    ctx->pc = 0x346280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346280u, 0x258614u, 0x25861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25861Cu;
label_25861c:
    // 0x25861c: 0xc32edac  jal         func_CBB6B0
    ctx->pc = 0x25861Cu;
    SET_GPR_U32(ctx, 31, 0x258624u);
    ctx->pc = 0x258620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25861Cu;
    // 0x258620: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCBB6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCBB6B0u, 0x25861Cu, 0x258624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258624u;
label_258624:
    // 0x258624: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x258624u;
    {
        const bool branch_taken_0x258624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258624u;
        // 0x258628: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258624) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x25862Cu;
label_25862c:
    // 0x25862c: 0xc330f94  jal         func_CC3E50
    ctx->pc = 0x25862Cu;
    SET_GPR_U32(ctx, 31, 0x258634u);
    ctx->pc = 0xCC3E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC3E50u, 0x25862Cu, 0x258634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258634u;
label_258634:
    // 0x258634: 0xc331194  jal         func_CC4650
    ctx->pc = 0x258634u;
    SET_GPR_U32(ctx, 31, 0x25863Cu);
    ctx->pc = 0x258638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258634u;
    // 0x258638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCC4650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCC4650u, 0x258634u, 0x25863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25863Cu;
label_25863c:
    // 0x25863c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x25863Cu;
    {
        const bool branch_taken_0x25863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25863Cu;
        // 0x258640: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25863c) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258644u;
label_258644:
    // 0x258644: 0xc0b4cc4  jal         func_2D3310
    ctx->pc = 0x258644u;
    SET_GPR_U32(ctx, 31, 0x25864Cu);
    ctx->pc = 0x2D3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3310u, 0x258644u, 0x25864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25864Cu;
label_25864c:
    // 0x25864c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x25864Cu;
    {
        const bool branch_taken_0x25864c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25864c) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258654u;
    // 0x258654: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x258654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x258658: 0xc096864  jal         func_25A190
    ctx->pc = 0x258658u;
    SET_GPR_U32(ctx, 31, 0x258660u);
    ctx->pc = 0x25865Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258658u;
    // 0x25865c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x258658u, 0x258660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258660u;
label_258660:
    // 0x258660: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x258660u;
    {
        const bool branch_taken_0x258660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258660) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258668u;
label_258668:
    // 0x258668: 0xc30f4b0  jal         func_C3D2C0
    ctx->pc = 0x258668u;
    SET_GPR_U32(ctx, 31, 0x258670u);
    ctx->pc = 0xC3D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC3D2C0u, 0x258668u, 0x258670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258670u;
label_258670:
    // 0x258670: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x258670u;
    {
        const bool branch_taken_0x258670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258670) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x258678u;
    // 0x258678: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x258678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x25867c: 0xc096864  jal         func_25A190
    ctx->pc = 0x25867Cu;
    SET_GPR_U32(ctx, 31, 0x258684u);
    ctx->pc = 0x258680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25867Cu;
    // 0x258680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x25867Cu, 0x258684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258684u;
label_258684:
    // 0x258684: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x258684u;
    {
        const bool branch_taken_0x258684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258684) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x25868Cu;
label_25868c:
    // 0x25868c: 0xc08c9dc  jal         func_232770
    ctx->pc = 0x25868Cu;
    SET_GPR_U32(ctx, 31, 0x258694u);
    ctx->pc = 0x232770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232770u, 0x25868Cu, 0x258694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258694u;
label_258694:
    // 0x258694: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x258694u;
    {
        const bool branch_taken_0x258694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258694) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x25869Cu;
    // 0x25869c: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x25869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x2586a0: 0xc096864  jal         func_25A190
    ctx->pc = 0x2586A0u;
    SET_GPR_U32(ctx, 31, 0x2586A8u);
    ctx->pc = 0x2586A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2586A0u;
    // 0x2586a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x2586A0u, 0x2586A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586A8u;
label_2586a8:
    // 0x2586a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2586A8u;
    {
        const bool branch_taken_0x2586a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2586a8) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2586B0u;
label_2586b0:
    // 0x2586b0: 0xc08cab0  jal         func_232AC0
    ctx->pc = 0x2586B0u;
    SET_GPR_U32(ctx, 31, 0x2586B8u);
    ctx->pc = 0x232AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232AC0u, 0x2586B0u, 0x2586B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586B8u;
label_2586b8:
    // 0x2586b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2586B8u;
    {
        const bool branch_taken_0x2586b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2586b8) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2586C0u;
    // 0x2586c0: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x2586c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x2586c4: 0xc096864  jal         func_25A190
    ctx->pc = 0x2586C4u;
    SET_GPR_U32(ctx, 31, 0x2586CCu);
    ctx->pc = 0x2586C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2586C4u;
    // 0x2586c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x2586C4u, 0x2586CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586CCu;
label_2586cc:
    // 0x2586cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2586CCu;
    {
        const bool branch_taken_0x2586cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2586cc) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2586D4u;
label_2586d4:
    // 0x2586d4: 0xc08c948  jal         func_232520
    ctx->pc = 0x2586D4u;
    SET_GPR_U32(ctx, 31, 0x2586DCu);
    ctx->pc = 0x232520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232520u, 0x2586D4u, 0x2586DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586DCu;
label_2586dc:
    // 0x2586dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2586DCu;
    {
        const bool branch_taken_0x2586dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2586dc) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    ctx->pc = 0x2586E4u;
    // 0x2586e4: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x2586e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x2586e8: 0xc096864  jal         func_25A190
    ctx->pc = 0x2586E8u;
    SET_GPR_U32(ctx, 31, 0x2586F0u);
    ctx->pc = 0x2586ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2586E8u;
    // 0x2586ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x2586E8u, 0x2586F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586F0u;
label_2586f0:
    // 0x2586f0: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x2586f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2586f4:
    // 0x2586f4: 0xc0968e8  jal         func_25A3A0
    ctx->pc = 0x2586F4u;
    SET_GPR_U32(ctx, 31, 0x2586FCu);
    ctx->pc = 0x25A3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3A0u, 0x2586F4u, 0x2586FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586FCu;
label_2586fc:
    // 0x2586fc: 0xc096798  jal         func_259E60
    ctx->pc = 0x2586FCu;
    SET_GPR_U32(ctx, 31, 0x258704u);
    ctx->pc = 0x259E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259E60u, 0x2586FCu, 0x258704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258704u;
label_258704:
    // 0x258704: 0x12000043  beqz        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x258704u;
    {
        const bool branch_taken_0x258704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x258704) {
            ctx->pc = 0x258814u;
            goto label_258814;
        }
    }
    ctx->pc = 0x25870Cu;
    // 0x25870c: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x25870cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x258710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x258710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258714: 0x8e300048  lw          $s0, 0x48($s1)
    ctx->pc = 0x258714u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x258718: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x258718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25871c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25871cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258720: 0x609026  xor         $s2, $v1, $zero
    ctx->pc = 0x258720u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 0));
    // 0x258724: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x258724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x258728: 0x8c510014  lw          $s1, 0x14($v0)
    ctx->pc = 0x258728u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x25872c: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x25872cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x258730: 0xc096338  jal         func_258CE0
    ctx->pc = 0x258730u;
    SET_GPR_U32(ctx, 31, 0x258738u);
    ctx->pc = 0x258734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258730u;
    // 0x258734: 0x2e520001  sltiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x258CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258CE0u, 0x258730u, 0x258738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258738u;
label_258738:
    // 0x258738: 0x12400036  beqz        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x258738u;
    {
        const bool branch_taken_0x258738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x258738) {
            ctx->pc = 0x258814u;
            goto label_258814;
        }
    }
    ctx->pc = 0x258740u;
    // 0x258740: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x258740u;
    {
        const bool branch_taken_0x258740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x258740) {
            ctx->pc = 0x2587DCu;
            goto label_2587dc;
        }
    }
    ctx->pc = 0x258748u;
    // 0x258748: 0xc096298  jal         func_258A60
    ctx->pc = 0x258748u;
    SET_GPR_U32(ctx, 31, 0x258750u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x258748u, 0x258750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258750u;
label_258750:
    // 0x258750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x258750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x258754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258758: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x258758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25875c: 0xc096604  jal         func_259810
    ctx->pc = 0x25875Cu;
    SET_GPR_U32(ctx, 31, 0x258764u);
    ctx->pc = 0x258760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25875Cu;
    // 0x258760: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259810u, 0x25875Cu, 0x258764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258764u;
label_258764:
    // 0x258764: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x258764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x258768: 0x1203000a  beq         $s0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x258768u;
    {
        const bool branch_taken_0x258768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x258768) {
            ctx->pc = 0x258794u;
            goto label_258794;
        }
    }
    ctx->pc = 0x258770u;
    // 0x258770: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x258774: 0xa06015ce  sb          $zero, 0x15CE($v1)
    ctx->pc = 0x258774u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715CEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715CEu, _value); } while (0);
label_258778:
    // 0x258778: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x258778u;
    {
        const bool branch_taken_0x258778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258778u;
        // 0x25877c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258778) {
            ctx->pc = 0x258818u;
            goto label_258818;
        }
    }
    ctx->pc = 0x258780u;
label_258780:
    // 0x258780: 0x92250040  lbu         $a1, 0x40($s1)
    ctx->pc = 0x258780u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x258784: 0xc096864  jal         func_25A190
    ctx->pc = 0x258784u;
    SET_GPR_U32(ctx, 31, 0x25878Cu);
    ctx->pc = 0x258788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258784u;
    // 0x258788: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A190u, 0x258784u, 0x25878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25878Cu;
label_25878c:
    // 0x25878c: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x25878Cu;
    {
        const bool branch_taken_0x25878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25878Cu;
        // 0x258790: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25878c) {
            ctx->pc = 0x2584D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2584d8;
        }
    }
    ctx->pc = 0x258794u;
label_258794:
    // 0x258794: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x258794u;
    SET_GPR_U32(ctx, 31, 0x25879Cu);
    ctx->pc = 0x258798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258794u;
    // 0x258798: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x258794u, 0x25879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25879Cu;
label_25879c:
    // 0x25879c: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x25879Cu;
    SET_GPR_U32(ctx, 31, 0x2587A4u);
    ctx->pc = 0x2587A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25879Cu;
    // 0x2587a0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x25879Cu, 0x2587A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587A4u;
label_2587a4:
    // 0x2587a4: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x2587A4u;
    SET_GPR_U32(ctx, 31, 0x2587ACu);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x2587A4u, 0x2587ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587ACu;
label_2587ac:
    // 0x2587ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2587acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2587b0: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x2587b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2587b4: 0xc07c608  jal         func_1F1820
    ctx->pc = 0x2587B4u;
    SET_GPR_U32(ctx, 31, 0x2587BCu);
    ctx->pc = 0x2587B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587B4u;
    // 0x2587b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1820u, 0x2587B4u, 0x2587BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587BCu;
label_2587bc:
    // 0x2587bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2587bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2587c0: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x2587c0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2587c4: 0xc07c608  jal         func_1F1820
    ctx->pc = 0x2587C4u;
    SET_GPR_U32(ctx, 31, 0x2587CCu);
    ctx->pc = 0x2587C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587C4u;
    // 0x2587c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1820u, 0x2587C4u, 0x2587CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587CCu;
label_2587cc:
    // 0x2587cc: 0xc0965a8  jal         func_2596A0
    ctx->pc = 0x2587CCu;
    SET_GPR_U32(ctx, 31, 0x2587D4u);
    ctx->pc = 0x2596A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2596A0u, 0x2587CCu, 0x2587D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587D4u;
label_2587d4:
    // 0x2587d4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2587D4u;
    {
        const bool branch_taken_0x2587d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2587d4) {
            ctx->pc = 0x258778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_258778;
        }
    }
    ctx->pc = 0x2587DCu;
label_2587dc:
    // 0x2587dc: 0xc09666c  jal         func_2599B0
    ctx->pc = 0x2587DCu;
    SET_GPR_U32(ctx, 31, 0x2587E4u);
    ctx->pc = 0x2587E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587DCu;
    // 0x2587e0: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2599B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2599B0u, 0x2587DCu, 0x2587E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587E4u;
label_2587e4:
    // 0x2587e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2587e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2587e8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2587E8u;
    {
        const bool branch_taken_0x2587e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2587e8) {
            ctx->pc = 0x2587F8u;
            goto label_2587f8;
        }
    }
    ctx->pc = 0x2587F0u;
    // 0x2587f0: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2587F0u;
    SET_GPR_U32(ctx, 31, 0x2587F8u);
    ctx->pc = 0x2587F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587F0u;
    // 0x2587f4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2587F0u, 0x2587F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587F8u;
label_2587f8:
    // 0x2587f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2587f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2587fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2587fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258800: 0xa0511609  sb          $s1, 0x1609($v0)
    ctx->pc = 0x258800u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x571609u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571609u, _value); } while (0);
    // 0x258804: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x258804u;
    SET_GPR_U32(ctx, 31, 0x25880Cu);
    ctx->pc = 0x258808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258804u;
    // 0x258808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x258804u, 0x25880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25880Cu;
label_25880c:
    // 0x25880c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x25880Cu;
    {
        const bool branch_taken_0x25880c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25880c) {
            ctx->pc = 0x258778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_258778;
        }
    }
    ctx->pc = 0x258814u;
label_258814:
    // 0x258814: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x258814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_258818:
    // 0x258818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x258818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25881c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25881cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258828: 0x3e00008  jr          $ra
    ctx->pc = 0x258828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258828u;
        // 0x25882c: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258830u;
label_258830:
    // 0x258830: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x258834: 0x2463cdc0  addiu       $v1, $v1, -0x3240
    ctx->pc = 0x258834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954432));
    // 0x258838: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x258838u;
    {
        const bool branch_taken_0x258838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258838u;
        // 0x25883c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258838) {
            ctx->pc = 0x258848u;
            goto label_258848;
        }
    }
    ctx->pc = 0x258840u;
    // 0x258840: 0xac640048  sw          $a0, 0x48($v1)
    ctx->pc = 0x258840u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
    // 0x258844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_258848:
    // 0x258848: 0x3e00008  jr          $ra
    ctx->pc = 0x258848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258850u;
label_258850:
    // 0x258850: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258854: 0x9043cde0  lbu         $v1, -0x3220($v0)
    ctx->pc = 0x258854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258858: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25885c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25885cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258860: 0x2442cdc4  addiu       $v0, $v0, -0x323C
    ctx->pc = 0x258860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954436));
    // 0x258864: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x258864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x258868: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x258868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25886c: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x25886cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x258870: 0x3e00008  jr          $ra
    ctx->pc = 0x258870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258870u;
        // 0x258874: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258878u;
    // 0x258878: 0x0  nop
    ctx->pc = 0x258878u;
    // NOP
    // 0x25887c: 0x0  nop
    ctx->pc = 0x25887cu;
    // NOP
    // 0x258880: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258884: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x258884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258888: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x258888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x25888c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25888Cu;
    {
        const bool branch_taken_0x25888c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x258890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25888Cu;
        // 0x258890: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25888c) {
            ctx->pc = 0x2588B0u;
            goto label_2588b0;
        }
    }
    ctx->pc = 0x258894u;
    // 0x258894: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258898: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25889c: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x25889cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x2588a0: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x2588a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x2588a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2588a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2588a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2588a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2588ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2588acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2588b0:
    // 0x2588b0: 0x38820008  xori        $v0, $a0, 0x8
    ctx->pc = 0x2588b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)8);
    // 0x2588b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2588B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2588B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588B4u;
        // 0x2588b8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2588B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2588BCu;
    // 0x2588bc: 0x0  nop
    ctx->pc = 0x2588bcu;
    // NOP
    // 0x2588c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2588c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2588c4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2588c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2588c8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2588c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2588cc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2588CCu;
    {
        const bool branch_taken_0x2588cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2588D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588CCu;
        // 0x2588d0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588cc) {
            ctx->pc = 0x2588F0u;
            goto label_2588f0;
        }
    }
    ctx->pc = 0x2588D4u;
    // 0x2588d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2588d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2588d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2588d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2588dc: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x2588dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x2588e0: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x2588e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x2588e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2588e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2588e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2588e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2588ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2588ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2588f0:
    // 0x2588f0: 0x38820007  xori        $v0, $a0, 0x7
    ctx->pc = 0x2588f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)7);
    // 0x2588f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2588F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2588F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588F4u;
        // 0x2588f8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2588F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2588FCu;
    // 0x2588fc: 0x0  nop
    ctx->pc = 0x2588fcu;
    // NOP
    ctx->pc = 0x258900u;
}
