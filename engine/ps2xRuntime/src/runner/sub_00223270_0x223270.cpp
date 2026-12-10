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

// Function: sub_00223270
// Address: 0x223270 - 0x2238b0
void sub_00223270_0x223270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223270_0x223270");
#endif

    switch (ctx->pc) {
        case 0x22328cu: goto label_22328c;
        case 0x2232a0u: goto label_2232a0;
        case 0x2232a8u: goto label_2232a8;
        case 0x2232b8u: goto label_2232b8;
        case 0x2232c0u: goto label_2232c0;
        case 0x2232d4u: goto label_2232d4;
        case 0x2232ecu: goto label_2232ec;
        case 0x223300u: goto label_223300;
        case 0x223314u: goto label_223314;
        case 0x223340u: goto label_223340;
        case 0x223354u: goto label_223354;
        case 0x22336cu: goto label_22336c;
        case 0x22337cu: goto label_22337c;
        case 0x2233acu: goto label_2233ac;
        case 0x2233b4u: goto label_2233b4;
        case 0x2233f0u: goto label_2233f0;
        case 0x2233f8u: goto label_2233f8;
        case 0x223404u: goto label_223404;
        case 0x22340cu: goto label_22340c;
        case 0x223420u: goto label_223420;
        case 0x223438u: goto label_223438;
        case 0x22344cu: goto label_22344c;
        case 0x223460u: goto label_223460;
        case 0x2234c0u: goto label_2234c0;
        case 0x2234f0u: goto label_2234f0;
        case 0x223504u: goto label_223504;
        case 0x22350cu: goto label_22350c;
        case 0x223548u: goto label_223548;
        case 0x223550u: goto label_223550;
        case 0x223558u: goto label_223558;
        case 0x223588u: goto label_223588;
        case 0x22359cu: goto label_22359c;
        case 0x2235b4u: goto label_2235b4;
        case 0x2235c8u: goto label_2235c8;
        case 0x2235dcu: goto label_2235dc;
        case 0x223600u: goto label_223600;
        case 0x223614u: goto label_223614;
        case 0x223660u: goto label_223660;
        case 0x223674u: goto label_223674;
        case 0x22368cu: goto label_22368c;
        case 0x2236a0u: goto label_2236a0;
        case 0x2236b4u: goto label_2236b4;
        case 0x2236d8u: goto label_2236d8;
        case 0x223728u: goto label_223728;
        case 0x22373cu: goto label_22373c;
        case 0x223754u: goto label_223754;
        case 0x223768u: goto label_223768;
        case 0x223790u: goto label_223790;
        case 0x2237a4u: goto label_2237a4;
        case 0x2237b8u: goto label_2237b8;
        case 0x2237c0u: goto label_2237c0;
        case 0x2237f8u: goto label_2237f8;
        case 0x22380cu: goto label_22380c;
        case 0x223824u: goto label_223824;
        case 0x223838u: goto label_223838;
        case 0x223860u: goto label_223860;
        case 0x223874u: goto label_223874;
        case 0x223888u: goto label_223888;
        case 0x223890u: goto label_223890;
        default: break;
    }

    ctx->pc = 0x223270u;

    // 0x223270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x223270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x223274: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x223274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x223278: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x223278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22327c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22327cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x223280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x223280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x223284: 0xc08a010  jal         func_228040
    ctx->pc = 0x223284u;
    SET_GPR_U32(ctx, 31, 0x22328Cu);
    ctx->pc = 0x223288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223284u;
    // 0x223288: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223284u, 0x22328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22328Cu;
label_22328c:
    // 0x22328c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22328cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223290: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223290u;
    {
        const bool branch_taken_0x223290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223290) {
            ctx->pc = 0x2232A0u;
            goto label_2232a0;
        }
    }
    ctx->pc = 0x223298u;
    // 0x223298: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x223298u;
    {
        const bool branch_taken_0x223298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223298u;
        // 0x22329c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223298) {
            ctx->pc = 0x2234C0u;
            goto label_2234c0;
        }
    }
    ctx->pc = 0x2232A0u;
label_2232a0:
    // 0x2232a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2232A0u;
    SET_GPR_U32(ctx, 31, 0x2232A8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2232A0u, 0x2232A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232A8u;
label_2232a8:
    // 0x2232a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2232a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2232ac: 0x1443003f  bne         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2232ACu;
    {
        const bool branch_taken_0x2232ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2232ac) {
            ctx->pc = 0x2233ACu;
            goto label_2233ac;
        }
    }
    ctx->pc = 0x2232B4u;
    // 0x2232b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2232b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2232b8:
    // 0x2232b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2232B8u;
    SET_GPR_U32(ctx, 31, 0x2232C0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2232B8u, 0x2232C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232C0u;
label_2232c0:
    // 0x2232c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2232c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2232c4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2232C4u;
    {
        const bool branch_taken_0x2232c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2232c4) {
            ctx->pc = 0x2232C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2232C4u;
            // 0x2232c8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2232D4u;
            goto label_2232d4;
        }
    }
    ctx->pc = 0x2232CCu;
    // 0x2232cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2232CCu;
    {
        const bool branch_taken_0x2232cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2232D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232CCu;
        // 0x2232d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2232cc) {
            ctx->pc = 0x2232E4u;
            goto label_2232e4;
        }
    }
    ctx->pc = 0x2232D4u;
label_2232d4:
    // 0x2232d4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2232D4u;
    {
        const bool branch_taken_0x2232d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2232d4) {
            ctx->pc = 0x2232D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2232D4u;
            // 0x2232d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2232E4u;
            goto label_2232e4;
        }
    }
    ctx->pc = 0x2232DCu;
    // 0x2232dc: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2232dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2232e0: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x2232e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2232e4:
    // 0x2232e4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2232E4u;
    SET_GPR_U32(ctx, 31, 0x2232ECu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2232E4u, 0x2232ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232ECu;
label_2232ec:
    // 0x2232ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2232ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2232f0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2232F0u;
    {
        const bool branch_taken_0x2232f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2232f0) {
            ctx->pc = 0x2232F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2232F0u;
            // 0x2232f4: 0x326300ff  andi        $v1, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223300u;
            goto label_223300;
        }
    }
    ctx->pc = 0x2232F8u;
    // 0x2232f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2232F8u;
    {
        const bool branch_taken_0x2232f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2232FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232F8u;
        // 0x2232fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2232f8) {
            ctx->pc = 0x223330u;
            goto label_223330;
        }
    }
    ctx->pc = 0x223300u;
label_223300:
    // 0x223300: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x223300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x223304: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223304u;
    {
        const bool branch_taken_0x223304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223304) {
            ctx->pc = 0x223314u;
            goto label_223314;
        }
    }
    ctx->pc = 0x22330Cu;
    // 0x22330c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22330Cu;
    {
        const bool branch_taken_0x22330c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22330Cu;
        // 0x223310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22330c) {
            ctx->pc = 0x223330u;
            goto label_223330;
        }
    }
    ctx->pc = 0x223314u;
label_223314:
    // 0x223314: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x223314u;
    {
        const bool branch_taken_0x223314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x223314) {
            ctx->pc = 0x223318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223314u;
            // 0x223318: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223330u;
            goto label_223330;
        }
    }
    ctx->pc = 0x22331Cu;
    // 0x22331c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22331cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x223320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223324: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x223324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223328: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x223328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22332c: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x22332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_223330:
    // 0x223330: 0x50400063  beql        $v0, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x223330u;
    {
        const bool branch_taken_0x223330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223330) {
            ctx->pc = 0x223334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223330u;
            // 0x223334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2234C0u;
            goto label_2234c0;
        }
    }
    ctx->pc = 0x223338u;
    // 0x223338: 0xc08a010  jal         func_228040
    ctx->pc = 0x223338u;
    SET_GPR_U32(ctx, 31, 0x223340u);
    ctx->pc = 0x22333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223338u;
    // 0x22333c: 0x90500003  lbu         $s0, 0x3($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223338u, 0x223340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223340u;
label_223340:
    // 0x223340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223344: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223344u;
    {
        const bool branch_taken_0x223344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223344) {
            ctx->pc = 0x223348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223344u;
            // 0x223348: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223354u;
            goto label_223354;
        }
    }
    ctx->pc = 0x22334Cu;
    // 0x22334c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22334Cu;
    {
        const bool branch_taken_0x22334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22334Cu;
        // 0x223350: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22334c) {
            ctx->pc = 0x223364u;
            goto label_223364;
        }
    }
    ctx->pc = 0x223354u;
label_223354:
    // 0x223354: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223354u;
    {
        const bool branch_taken_0x223354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223354) {
            ctx->pc = 0x223358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223354u;
            // 0x223358: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223364u;
            goto label_223364;
        }
    }
    ctx->pc = 0x22335Cu;
    // 0x22335c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x22335cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223360: 0x419021  addu        $s2, $v0, $at
    ctx->pc = 0x223360u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223364:
    // 0x223364: 0xc08a010  jal         func_228040
    ctx->pc = 0x223364u;
    SET_GPR_U32(ctx, 31, 0x22336Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223364u, 0x22336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22336Cu;
label_22336c:
    // 0x22336c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22336cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223370: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x223370u;
    {
        const bool branch_taken_0x223370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223370) {
            ctx->pc = 0x223404u;
            goto label_223404;
        }
    }
    ctx->pc = 0x223378u;
    // 0x223378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x223378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22337c:
    // 0x22337c: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x22337Cu;
    {
        const bool branch_taken_0x22337c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22337c) {
            ctx->pc = 0x223380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22337Cu;
            // 0x223380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2234C0u;
            goto label_2234c0;
        }
    }
    ctx->pc = 0x223384u;
    // 0x223384: 0x90440016  lbu         $a0, 0x16($v0)
    ctx->pc = 0x223384u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x223388: 0x41f7c  dsll32      $v1, $a0, 29
    ctx->pc = 0x223388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 29));
    // 0x22338c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22338cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223390: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x223390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x223394: 0x5462004a  bnel        $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x223394u;
    {
        const bool branch_taken_0x223394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x223394) {
            ctx->pc = 0x223398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223394u;
            // 0x223398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2234C0u;
            goto label_2234c0;
        }
    }
    ctx->pc = 0x22339Cu;
    // 0x22339c: 0x4167c  dsll32      $v0, $a0, 25
    ctx->pc = 0x22339cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 25));
    // 0x2233a0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2233a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2233a4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2233A4u;
    {
        const bool branch_taken_0x2233a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2233A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233A4u;
        // 0x2233a8: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233a4) {
            ctx->pc = 0x2234C0u;
            goto label_2234c0;
        }
    }
    ctx->pc = 0x2233ACu;
label_2233ac:
    // 0x2233ac: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2233ACu;
    SET_GPR_U32(ctx, 31, 0x2233B4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2233ACu, 0x2233B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2233B4u;
label_2233b4:
    // 0x2233b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2233b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2233b8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2233b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2233bc: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2233BCu;
    {
        const bool branch_taken_0x2233bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2233bc) {
            ctx->pc = 0x2233C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2233BCu;
            // 0x2233c0: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2233FCu;
            goto label_2233fc;
        }
    }
    ctx->pc = 0x2233C4u;
    // 0x2233c4: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2233c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2233c8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2233C8u;
    {
        const bool branch_taken_0x2233c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2233c8) {
            ctx->pc = 0x2233F0u;
            goto label_2233f0;
        }
    }
    ctx->pc = 0x2233D0u;
    // 0x2233d0: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x2233d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2233d4: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2233D4u;
    {
        const bool branch_taken_0x2233d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2233d4) {
            ctx->pc = 0x2233D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2233D4u;
            // 0x2233d8: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2233FCu;
            goto label_2233fc;
        }
    }
    ctx->pc = 0x2233DCu;
    // 0x2233dc: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x2233dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2233e0: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2233E0u;
    {
        const bool branch_taken_0x2233e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2233e0) {
            ctx->pc = 0x2233E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2233E0u;
            // 0x2233e4: 0x64020006  daddiu      $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2233FCu;
            goto label_2233fc;
        }
    }
    ctx->pc = 0x2233E8u;
    // 0x2233e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2233E8u;
    {
        const bool branch_taken_0x2233e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2233ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233E8u;
        // 0x2233ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233e8) {
            ctx->pc = 0x2233FCu;
            goto label_2233fc;
        }
    }
    ctx->pc = 0x2233F0u;
label_2233f0:
    // 0x2233f0: 0xc0886ac  jal         func_221AB0
    ctx->pc = 0x2233F0u;
    SET_GPR_U32(ctx, 31, 0x2233F8u);
    ctx->pc = 0x221AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221AB0u, 0x2233F0u, 0x2233F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2233F8u;
label_2233f8:
    // 0x2233f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2233f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2233fc:
    // 0x2233fc: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2233FCu;
    {
        const bool branch_taken_0x2233fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233FCu;
        // 0x223400: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233fc) {
            ctx->pc = 0x2232B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2232b8;
        }
    }
    ctx->pc = 0x223404u;
label_223404:
    // 0x223404: 0xc08a010  jal         func_228040
    ctx->pc = 0x223404u;
    SET_GPR_U32(ctx, 31, 0x22340Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223404u, 0x22340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22340Cu;
label_22340c:
    // 0x22340c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22340cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223410: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223410u;
    {
        const bool branch_taken_0x223410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223410) {
            ctx->pc = 0x223414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223410u;
            // 0x223414: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223420u;
            goto label_223420;
        }
    }
    ctx->pc = 0x223418u;
    // 0x223418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223418u;
    {
        const bool branch_taken_0x223418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223418u;
        // 0x22341c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223418) {
            ctx->pc = 0x223430u;
            goto label_223430;
        }
    }
    ctx->pc = 0x223420u;
label_223420:
    // 0x223420: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223420u;
    {
        const bool branch_taken_0x223420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223420) {
            ctx->pc = 0x223424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223420u;
            // 0x223424: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223430u;
            goto label_223430;
        }
    }
    ctx->pc = 0x223428u;
    // 0x223428: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x22342c: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x22342cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223430:
    // 0x223430: 0xc08a010  jal         func_228040
    ctx->pc = 0x223430u;
    SET_GPR_U32(ctx, 31, 0x223438u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223430u, 0x223438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223438u;
label_223438:
    // 0x223438: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22343c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22343Cu;
    {
        const bool branch_taken_0x22343c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22343c) {
            ctx->pc = 0x223440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22343Cu;
            // 0x223440: 0x326300ff  andi        $v1, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22344Cu;
            goto label_22344c;
        }
    }
    ctx->pc = 0x223444u;
    // 0x223444: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x223444u;
    {
        const bool branch_taken_0x223444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223444u;
        // 0x223448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223444) {
            ctx->pc = 0x22347Cu;
            goto label_22347c;
        }
    }
    ctx->pc = 0x22344Cu;
label_22344c:
    // 0x22344c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x22344cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x223450: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223450u;
    {
        const bool branch_taken_0x223450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223450) {
            ctx->pc = 0x223460u;
            goto label_223460;
        }
    }
    ctx->pc = 0x223458u;
    // 0x223458: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223458u;
    {
        const bool branch_taken_0x223458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223458u;
        // 0x22345c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223458) {
            ctx->pc = 0x22347Cu;
            goto label_22347c;
        }
    }
    ctx->pc = 0x223460u;
label_223460:
    // 0x223460: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x223460u;
    {
        const bool branch_taken_0x223460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x223460) {
            ctx->pc = 0x223464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223460u;
            // 0x223464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22347Cu;
            goto label_22347c;
        }
    }
    ctx->pc = 0x223468u;
    // 0x223468: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x223468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22346c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223470: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x223470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223474: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x223474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x223478: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x223478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_22347c:
    // 0x22347c: 0x5240ffbf  beql        $s2, $zero, . + 4 + (-0x41 << 2)
    ctx->pc = 0x22347Cu;
    {
        const bool branch_taken_0x22347c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22347c) {
            ctx->pc = 0x223480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22347Cu;
            // 0x223480: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22337c;
        }
    }
    ctx->pc = 0x223484u;
    // 0x223484: 0x5040ffbd  beql        $v0, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x223484u;
    {
        const bool branch_taken_0x223484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223484) {
            ctx->pc = 0x223488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223484u;
            // 0x223488: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22337c;
        }
    }
    ctx->pc = 0x22348Cu;
    // 0x22348c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x22348cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223490: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x223490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x223494: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x223494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x223498: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22349c: 0x28610061  slti        $at, $v1, 0x61
    ctx->pc = 0x22349cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x2234a0: 0x5020ffb6  beql        $at, $zero, . + 4 + (-0x4A << 2)
    ctx->pc = 0x2234A0u;
    {
        const bool branch_taken_0x2234a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2234a0) {
            ctx->pc = 0x2234A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2234A0u;
            // 0x2234a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22337c;
        }
    }
    ctx->pc = 0x2234A8u;
    // 0x2234a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2234a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2234ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2234acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2234b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2234b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2234b4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2234b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2234b8: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2234B8u;
    {
        const bool branch_taken_0x2234b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2234BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234B8u;
        // 0x2234bc: 0x24420126  addiu       $v0, $v0, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2234b8) {
            ctx->pc = 0x22337Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22337c;
        }
    }
    ctx->pc = 0x2234C0u;
label_2234c0:
    // 0x2234c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2234c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2234c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2234c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2234c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2234c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2234cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2234ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2234d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2234d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2234d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2234D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2234D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234D4u;
        // 0x2234d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2234D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2234DCu;
    // 0x2234dc: 0x0  nop
    ctx->pc = 0x2234dcu;
    // NOP
    // 0x2234e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2234e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2234e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2234e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2234e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2234E8u;
    SET_GPR_U32(ctx, 31, 0x2234F0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2234E8u, 0x2234F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234F0u;
label_2234f0:
    // 0x2234f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2234f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2234f4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2234F4u;
    {
        const bool branch_taken_0x2234f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2234f4) {
            ctx->pc = 0x223504u;
            goto label_223504;
        }
    }
    ctx->pc = 0x2234FCu;
    // 0x2234fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2234FCu;
    {
        const bool branch_taken_0x2234fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234FCu;
        // 0x223500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2234fc) {
            ctx->pc = 0x223558u;
            goto label_223558;
        }
    }
    ctx->pc = 0x223504u;
label_223504:
    // 0x223504: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x223504u;
    SET_GPR_U32(ctx, 31, 0x22350Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x223504u, 0x22350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22350Cu;
label_22350c:
    // 0x22350c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22350cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223510: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x223510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x223514: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x223514u;
    {
        const bool branch_taken_0x223514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x223514) {
            ctx->pc = 0x223518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223514u;
            // 0x223518: 0x64020004  daddiu      $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223558u;
            goto label_223558;
        }
    }
    ctx->pc = 0x22351Cu;
    // 0x22351c: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x22351cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x223520: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x223520u;
    {
        const bool branch_taken_0x223520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x223520) {
            ctx->pc = 0x223548u;
            goto label_223548;
        }
    }
    ctx->pc = 0x223528u;
    // 0x223528: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x223528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x22352c: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22352Cu;
    {
        const bool branch_taken_0x22352c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22352c) {
            ctx->pc = 0x223530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22352Cu;
            // 0x223530: 0x64020005  daddiu      $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)5);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223558u;
            goto label_223558;
        }
    }
    ctx->pc = 0x223534u;
    // 0x223534: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x223534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x223538: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x223538u;
    {
        const bool branch_taken_0x223538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x223538) {
            ctx->pc = 0x22353Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223538u;
            // 0x22353c: 0x64020006  daddiu      $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223558u;
            goto label_223558;
        }
    }
    ctx->pc = 0x223540u;
    // 0x223540: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223540u;
    {
        const bool branch_taken_0x223540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223540u;
        // 0x223544: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223540) {
            ctx->pc = 0x223558u;
            goto label_223558;
        }
    }
    ctx->pc = 0x223548u;
label_223548:
    // 0x223548: 0xc0886ac  jal         func_221AB0
    ctx->pc = 0x223548u;
    SET_GPR_U32(ctx, 31, 0x223550u);
    ctx->pc = 0x221AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221AB0u, 0x223548u, 0x223550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223550u;
label_223550:
    // 0x223550: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x223550u;
    {
        const bool branch_taken_0x223550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223550u;
        // 0x223554: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223550) {
            ctx->pc = 0x223558u;
            goto label_223558;
        }
    }
    ctx->pc = 0x223558u;
label_223558:
    // 0x223558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x223558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22355c: 0x3e00008  jr          $ra
    ctx->pc = 0x22355Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22355Cu;
        // 0x223560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22355Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223564u;
    // 0x223564: 0x0  nop
    ctx->pc = 0x223564u;
    // NOP
    // 0x223568: 0x0  nop
    ctx->pc = 0x223568u;
    // NOP
    // 0x22356c: 0x0  nop
    ctx->pc = 0x22356cu;
    // NOP
    // 0x223570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x223570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x223574: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x223574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x223578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x223578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22357c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22357cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223580: 0xc08a010  jal         func_228040
    ctx->pc = 0x223580u;
    SET_GPR_U32(ctx, 31, 0x223588u);
    ctx->pc = 0x223584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223580u;
    // 0x223584: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223580u, 0x223588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223588u;
label_223588:
    // 0x223588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22358c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22358Cu;
    {
        const bool branch_taken_0x22358c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22358c) {
            ctx->pc = 0x223590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22358Cu;
            // 0x223590: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22359Cu;
            goto label_22359c;
        }
    }
    ctx->pc = 0x223594u;
    // 0x223594: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223594u;
    {
        const bool branch_taken_0x223594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223594u;
        // 0x223598: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223594) {
            ctx->pc = 0x2235ACu;
            goto label_2235ac;
        }
    }
    ctx->pc = 0x22359Cu;
label_22359c:
    // 0x22359c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22359Cu;
    {
        const bool branch_taken_0x22359c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22359c) {
            ctx->pc = 0x2235A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22359Cu;
            // 0x2235a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2235ACu;
            goto label_2235ac;
        }
    }
    ctx->pc = 0x2235A4u;
    // 0x2235a4: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2235a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2235a8: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x2235a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2235ac:
    // 0x2235ac: 0xc08a010  jal         func_228040
    ctx->pc = 0x2235ACu;
    SET_GPR_U32(ctx, 31, 0x2235B4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2235ACu, 0x2235B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2235B4u;
label_2235b4:
    // 0x2235b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2235b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2235b8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2235B8u;
    {
        const bool branch_taken_0x2235b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2235b8) {
            ctx->pc = 0x2235BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2235B8u;
            // 0x2235bc: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2235C8u;
            goto label_2235c8;
        }
    }
    ctx->pc = 0x2235C0u;
    // 0x2235c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2235C0u;
    {
        const bool branch_taken_0x2235c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2235C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235C0u;
        // 0x2235c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235c0) {
            ctx->pc = 0x2235F8u;
            goto label_2235f8;
        }
    }
    ctx->pc = 0x2235C8u;
label_2235c8:
    // 0x2235c8: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2235c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2235cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2235CCu;
    {
        const bool branch_taken_0x2235cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2235cc) {
            ctx->pc = 0x2235DCu;
            goto label_2235dc;
        }
    }
    ctx->pc = 0x2235D4u;
    // 0x2235d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2235D4u;
    {
        const bool branch_taken_0x2235d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2235D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235D4u;
        // 0x2235d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235d4) {
            ctx->pc = 0x2235F8u;
            goto label_2235f8;
        }
    }
    ctx->pc = 0x2235DCu;
label_2235dc:
    // 0x2235dc: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2235DCu;
    {
        const bool branch_taken_0x2235dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2235dc) {
            ctx->pc = 0x2235E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2235DCu;
            // 0x2235e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2235F8u;
            goto label_2235f8;
        }
    }
    ctx->pc = 0x2235E4u;
    // 0x2235e4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2235e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2235e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2235e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2235ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2235ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2235f0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2235f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2235f4: 0x24500a3e  addiu       $s0, $v0, 0xA3E
    ctx->pc = 0x2235f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_2235f8:
    // 0x2235f8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2235F8u;
    SET_GPR_U32(ctx, 31, 0x223600u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2235F8u, 0x223600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223600u;
label_223600:
    // 0x223600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223604: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223604u;
    {
        const bool branch_taken_0x223604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223604) {
            ctx->pc = 0x223614u;
            goto label_223614;
        }
    }
    ctx->pc = 0x22360Cu;
    // 0x22360c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22360Cu;
    {
        const bool branch_taken_0x22360c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22360Cu;
        // 0x223610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22360c) {
            ctx->pc = 0x223620u;
            goto label_223620;
        }
    }
    ctx->pc = 0x223614u;
label_223614:
    // 0x223614: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x223614u;
    {
        const bool branch_taken_0x223614 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x223614) {
            ctx->pc = 0x223618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223614u;
            // 0x223618: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223620u;
            goto label_223620;
        }
    }
    ctx->pc = 0x22361Cu;
    // 0x22361c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22361cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223620:
    // 0x223620: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x223620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223628: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x223628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22362c: 0x3e00008  jr          $ra
    ctx->pc = 0x22362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22362Cu;
        // 0x223630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22362Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223634u;
    // 0x223634: 0x0  nop
    ctx->pc = 0x223634u;
    // NOP
    // 0x223638: 0x0  nop
    ctx->pc = 0x223638u;
    // NOP
    // 0x22363c: 0x0  nop
    ctx->pc = 0x22363cu;
    // NOP
    // 0x223640: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x223640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x223644: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x223644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x223648: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x223648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22364c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22364cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x223650: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x223650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223654: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x223654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223658: 0xc08a010  jal         func_228040
    ctx->pc = 0x223658u;
    SET_GPR_U32(ctx, 31, 0x223660u);
    ctx->pc = 0x22365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223658u;
    // 0x22365c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223658u, 0x223660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223660u;
label_223660:
    // 0x223660: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223664: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223664u;
    {
        const bool branch_taken_0x223664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223664) {
            ctx->pc = 0x223668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223664u;
            // 0x223668: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223674u;
            goto label_223674;
        }
    }
    ctx->pc = 0x22366Cu;
    // 0x22366c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22366Cu;
    {
        const bool branch_taken_0x22366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22366Cu;
        // 0x223670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22366c) {
            ctx->pc = 0x223684u;
            goto label_223684;
        }
    }
    ctx->pc = 0x223674u;
label_223674:
    // 0x223674: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223674u;
    {
        const bool branch_taken_0x223674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223674) {
            ctx->pc = 0x223678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223674u;
            // 0x223678: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223684u;
            goto label_223684;
        }
    }
    ctx->pc = 0x22367Cu;
    // 0x22367c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x22367cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223680: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x223680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223684:
    // 0x223684: 0xc08a010  jal         func_228040
    ctx->pc = 0x223684u;
    SET_GPR_U32(ctx, 31, 0x22368Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223684u, 0x22368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22368Cu;
label_22368c:
    // 0x22368c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22368cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223690: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223690u;
    {
        const bool branch_taken_0x223690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223690) {
            ctx->pc = 0x223694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223690u;
            // 0x223694: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2236A0u;
            goto label_2236a0;
        }
    }
    ctx->pc = 0x223698u;
    // 0x223698: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x223698u;
    {
        const bool branch_taken_0x223698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223698u;
        // 0x22369c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223698) {
            ctx->pc = 0x2236D0u;
            goto label_2236d0;
        }
    }
    ctx->pc = 0x2236A0u;
label_2236a0:
    // 0x2236a0: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2236a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2236a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2236A4u;
    {
        const bool branch_taken_0x2236a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2236a4) {
            ctx->pc = 0x2236B4u;
            goto label_2236b4;
        }
    }
    ctx->pc = 0x2236ACu;
    // 0x2236ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2236ACu;
    {
        const bool branch_taken_0x2236ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2236B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2236ACu;
        // 0x2236b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2236ac) {
            ctx->pc = 0x2236D0u;
            goto label_2236d0;
        }
    }
    ctx->pc = 0x2236B4u;
label_2236b4:
    // 0x2236b4: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2236B4u;
    {
        const bool branch_taken_0x2236b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2236b4) {
            ctx->pc = 0x2236B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2236B4u;
            // 0x2236b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2236D0u;
            goto label_2236d0;
        }
    }
    ctx->pc = 0x2236BCu;
    // 0x2236bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2236bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2236c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2236c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2236c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2236c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2236c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2236c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2236cc: 0x24500a3e  addiu       $s0, $v0, 0xA3E
    ctx->pc = 0x2236ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_2236d0:
    // 0x2236d0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2236D0u;
    SET_GPR_U32(ctx, 31, 0x2236D8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2236D0u, 0x2236D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2236D8u;
label_2236d8:
    // 0x2236d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2236d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2236dc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2236DCu;
    {
        const bool branch_taken_0x2236dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2236dc) {
            ctx->pc = 0x2236F0u;
            goto label_2236f0;
        }
    }
    ctx->pc = 0x2236E4u;
    // 0x2236e4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2236E4u;
    {
        const bool branch_taken_0x2236e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2236e4) {
            ctx->pc = 0x2236F0u;
            goto label_2236f0;
        }
    }
    ctx->pc = 0x2236ECu;
    // 0x2236ec: 0xa2110009  sb          $s1, 0x9($s0)
    ctx->pc = 0x2236ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 17));
label_2236f0:
    // 0x2236f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2236f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2236f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2236f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2236f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2236f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2236fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2236fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223700: 0x3e00008  jr          $ra
    ctx->pc = 0x223700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223700u;
        // 0x223704: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223708u;
    // 0x223708: 0x0  nop
    ctx->pc = 0x223708u;
    // NOP
    // 0x22370c: 0x0  nop
    ctx->pc = 0x22370cu;
    // NOP
    // 0x223710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x223710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x223714: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x223714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x223718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x223718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22371c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22371cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223720: 0xc08a010  jal         func_228040
    ctx->pc = 0x223720u;
    SET_GPR_U32(ctx, 31, 0x223728u);
    ctx->pc = 0x223724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223720u;
    // 0x223724: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223720u, 0x223728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223728u;
label_223728:
    // 0x223728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22372c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22372Cu;
    {
        const bool branch_taken_0x22372c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22372c) {
            ctx->pc = 0x223730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22372Cu;
            // 0x223730: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22373Cu;
            goto label_22373c;
        }
    }
    ctx->pc = 0x223734u;
    // 0x223734: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223734u;
    {
        const bool branch_taken_0x223734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223734u;
        // 0x223738: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223734) {
            ctx->pc = 0x22374Cu;
            goto label_22374c;
        }
    }
    ctx->pc = 0x22373Cu;
label_22373c:
    // 0x22373c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22373Cu;
    {
        const bool branch_taken_0x22373c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22373c) {
            ctx->pc = 0x223740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22373Cu;
            // 0x223740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22374Cu;
            goto label_22374c;
        }
    }
    ctx->pc = 0x223744u;
    // 0x223744: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223748: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x223748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_22374c:
    // 0x22374c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22374Cu;
    SET_GPR_U32(ctx, 31, 0x223754u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22374Cu, 0x223754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223754u;
label_223754:
    // 0x223754: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223758: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223758u;
    {
        const bool branch_taken_0x223758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223758) {
            ctx->pc = 0x223768u;
            goto label_223768;
        }
    }
    ctx->pc = 0x223760u;
    // 0x223760: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x223760u;
    {
        const bool branch_taken_0x223760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223760u;
        // 0x223764: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223760) {
            ctx->pc = 0x223788u;
            goto label_223788;
        }
    }
    ctx->pc = 0x223768u;
label_223768:
    // 0x223768: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x223768u;
    {
        const bool branch_taken_0x223768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x223768) {
            ctx->pc = 0x22376Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223768u;
            // 0x22376c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223788u;
            goto label_223788;
        }
    }
    ctx->pc = 0x223770u;
    // 0x223770: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x223770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x223774: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x223774u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x223778: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223778u;
    {
        const bool branch_taken_0x223778 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223778) {
            ctx->pc = 0x22377Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223778u;
            // 0x22377c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223788u;
            goto label_223788;
        }
    }
    ctx->pc = 0x223780u;
    // 0x223780: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x223780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x223784: 0x905000c4  lbu         $s0, 0xC4($v0)
    ctx->pc = 0x223784u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_223788:
    // 0x223788: 0xc08a010  jal         func_228040
    ctx->pc = 0x223788u;
    SET_GPR_U32(ctx, 31, 0x223790u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223788u, 0x223790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223790u;
label_223790:
    // 0x223790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223794: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223794u;
    {
        const bool branch_taken_0x223794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223794) {
            ctx->pc = 0x223798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223794u;
            // 0x223798: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2237A4u;
            goto label_2237a4;
        }
    }
    ctx->pc = 0x22379Cu;
    // 0x22379c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22379Cu;
    {
        const bool branch_taken_0x22379c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2237A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22379Cu;
        // 0x2237a0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22379c) {
            ctx->pc = 0x2237C0u;
            goto label_2237c0;
        }
    }
    ctx->pc = 0x2237A4u;
label_2237a4:
    // 0x2237a4: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2237a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2237a8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2237A8u;
    {
        const bool branch_taken_0x2237a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2237a8) {
            ctx->pc = 0x2237ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2237A8u;
            // 0x2237ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2237B8u;
            goto label_2237b8;
        }
    }
    ctx->pc = 0x2237B0u;
    // 0x2237b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2237B0u;
    {
        const bool branch_taken_0x2237b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2237B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237B0u;
        // 0x2237b4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2237b0) {
            ctx->pc = 0x2237C0u;
            goto label_2237c0;
        }
    }
    ctx->pc = 0x2237B8u;
label_2237b8:
    // 0x2237b8: 0xc087500  jal         func_21D400
    ctx->pc = 0x2237B8u;
    SET_GPR_U32(ctx, 31, 0x2237C0u);
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x2237B8u, 0x2237C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2237C0u;
label_2237c0:
    // 0x2237c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2237c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2237c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2237c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2237c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2237c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2237cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2237CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2237D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237CCu;
        // 0x2237d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2237CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2237D4u;
    // 0x2237d4: 0x0  nop
    ctx->pc = 0x2237d4u;
    // NOP
    // 0x2237d8: 0x0  nop
    ctx->pc = 0x2237d8u;
    // NOP
    // 0x2237dc: 0x0  nop
    ctx->pc = 0x2237dcu;
    // NOP
    // 0x2237e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2237e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2237e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2237e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2237e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2237e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2237ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2237ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2237f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2237F0u;
    SET_GPR_U32(ctx, 31, 0x2237F8u);
    ctx->pc = 0x2237F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2237F0u;
    // 0x2237f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2237F0u, 0x2237F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2237F8u;
label_2237f8:
    // 0x2237f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2237f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2237fc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2237FCu;
    {
        const bool branch_taken_0x2237fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2237fc) {
            ctx->pc = 0x223800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2237FCu;
            // 0x223800: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22380Cu;
            goto label_22380c;
        }
    }
    ctx->pc = 0x223804u;
    // 0x223804: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223804u;
    {
        const bool branch_taken_0x223804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223804u;
        // 0x223808: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223804) {
            ctx->pc = 0x22381Cu;
            goto label_22381c;
        }
    }
    ctx->pc = 0x22380Cu;
label_22380c:
    // 0x22380c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22380Cu;
    {
        const bool branch_taken_0x22380c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22380c) {
            ctx->pc = 0x223810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22380Cu;
            // 0x223810: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22381Cu;
            goto label_22381c;
        }
    }
    ctx->pc = 0x223814u;
    // 0x223814: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223818: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x223818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_22381c:
    // 0x22381c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22381Cu;
    SET_GPR_U32(ctx, 31, 0x223824u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22381Cu, 0x223824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223824u;
label_223824:
    // 0x223824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223828: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223828u;
    {
        const bool branch_taken_0x223828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223828) {
            ctx->pc = 0x223838u;
            goto label_223838;
        }
    }
    ctx->pc = 0x223830u;
    // 0x223830: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x223830u;
    {
        const bool branch_taken_0x223830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223830u;
        // 0x223834: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x223830) {
            ctx->pc = 0x223858u;
            goto label_223858;
        }
    }
    ctx->pc = 0x223838u;
label_223838:
    // 0x223838: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x223838u;
    {
        const bool branch_taken_0x223838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x223838) {
            ctx->pc = 0x22383Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223838u;
            // 0x22383c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223858u;
            goto label_223858;
        }
    }
    ctx->pc = 0x223840u;
    // 0x223840: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x223840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x223844: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x223844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x223848: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223848u;
    {
        const bool branch_taken_0x223848 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223848) {
            ctx->pc = 0x22384Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223848u;
            // 0x22384c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223858u;
            goto label_223858;
        }
    }
    ctx->pc = 0x223850u;
    // 0x223850: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x223850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x223854: 0x905000c4  lbu         $s0, 0xC4($v0)
    ctx->pc = 0x223854u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
label_223858:
    // 0x223858: 0xc08a010  jal         func_228040
    ctx->pc = 0x223858u;
    SET_GPR_U32(ctx, 31, 0x223860u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223858u, 0x223860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223860u;
label_223860:
    // 0x223860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223864: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223864u;
    {
        const bool branch_taken_0x223864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223864) {
            ctx->pc = 0x223868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223864u;
            // 0x223868: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223874u;
            goto label_223874;
        }
    }
    ctx->pc = 0x22386Cu;
    // 0x22386c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22386Cu;
    {
        const bool branch_taken_0x22386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22386Cu;
        // 0x223870: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22386c) {
            ctx->pc = 0x223890u;
            goto label_223890;
        }
    }
    ctx->pc = 0x223874u;
label_223874:
    // 0x223874: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x223874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x223878: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223878u;
    {
        const bool branch_taken_0x223878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223878) {
            ctx->pc = 0x22387Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223878u;
            // 0x22387c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223888u;
            goto label_223888;
        }
    }
    ctx->pc = 0x223880u;
    // 0x223880: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x223880u;
    {
        const bool branch_taken_0x223880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223880u;
        // 0x223884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223880) {
            ctx->pc = 0x223890u;
            goto label_223890;
        }
    }
    ctx->pc = 0x223888u;
label_223888:
    // 0x223888: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x223888u;
    SET_GPR_U32(ctx, 31, 0x223890u);
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x223888u, 0x223890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223890u;
label_223890:
    // 0x223890: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x223890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x223898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22389c: 0x3e00008  jr          $ra
    ctx->pc = 0x22389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2238A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22389Cu;
        // 0x2238a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2238A4u;
    // 0x2238a4: 0x0  nop
    ctx->pc = 0x2238a4u;
    // NOP
    // 0x2238a8: 0x0  nop
    ctx->pc = 0x2238a8u;
    // NOP
    // 0x2238ac: 0x0  nop
    ctx->pc = 0x2238acu;
    // NOP
    ctx->pc = 0x2238b0u;
}
