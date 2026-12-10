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

// Function: sub_00341430
// Address: 0x341430 - 0x341a30
void sub_00341430_0x341430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00341430_0x341430");
#endif

    switch (ctx->pc) {
        case 0x3414acu: goto label_3414ac;
        case 0x3414b4u: goto label_3414b4;
        case 0x3414bcu: goto label_3414bc;
        case 0x3414e0u: goto label_3414e0;
        case 0x3414ecu: goto label_3414ec;
        case 0x3414f0u: goto label_3414f0;
        case 0x34151cu: goto label_34151c;
        case 0x341524u: goto label_341524;
        case 0x34152cu: goto label_34152c;
        case 0x341544u: goto label_341544;
        case 0x341554u: goto label_341554;
        case 0x34156cu: goto label_34156c;
        case 0x341574u: goto label_341574;
        case 0x341588u: goto label_341588;
        case 0x341594u: goto label_341594;
        case 0x3415a8u: goto label_3415a8;
        case 0x3415b4u: goto label_3415b4;
        case 0x3415c0u: goto label_3415c0;
        case 0x3415d0u: goto label_3415d0;
        case 0x3415e8u: goto label_3415e8;
        case 0x3415f8u: goto label_3415f8;
        case 0x341604u: goto label_341604;
        case 0x34160cu: goto label_34160c;
        case 0x341624u: goto label_341624;
        case 0x34163cu: goto label_34163c;
        case 0x341654u: goto label_341654;
        case 0x34166cu: goto label_34166c;
        case 0x341684u: goto label_341684;
        case 0x34169cu: goto label_34169c;
        case 0x3416b4u: goto label_3416b4;
        case 0x3416ccu: goto label_3416cc;
        case 0x3416e8u: goto label_3416e8;
        case 0x3416f0u: goto label_3416f0;
        case 0x341704u: goto label_341704;
        case 0x34171cu: goto label_34171c;
        case 0x34172cu: goto label_34172c;
        case 0x341744u: goto label_341744;
        case 0x34174cu: goto label_34174c;
        case 0x341764u: goto label_341764;
        case 0x341780u: goto label_341780;
        case 0x34178cu: goto label_34178c;
        case 0x3417a4u: goto label_3417a4;
        case 0x3417b0u: goto label_3417b0;
        case 0x3417bcu: goto label_3417bc;
        case 0x3417c4u: goto label_3417c4;
        case 0x3417ccu: goto label_3417cc;
        case 0x3417e4u: goto label_3417e4;
        case 0x3417f0u: goto label_3417f0;
        case 0x34181cu: goto label_34181c;
        case 0x341824u: goto label_341824;
        case 0x34182cu: goto label_34182c;
        case 0x341834u: goto label_341834;
        case 0x341848u: goto label_341848;
        case 0x341898u: goto label_341898;
        case 0x3418a0u: goto label_3418a0;
        case 0x3418bcu: goto label_3418bc;
        case 0x3418c4u: goto label_3418c4;
        case 0x3418ccu: goto label_3418cc;
        case 0x3418e8u: goto label_3418e8;
        case 0x3418f0u: goto label_3418f0;
        case 0x341918u: goto label_341918;
        case 0x341944u: goto label_341944;
        case 0x34195cu: goto label_34195c;
        case 0x341968u: goto label_341968;
        case 0x341974u: goto label_341974;
        case 0x341980u: goto label_341980;
        case 0x3419c4u: goto label_3419c4;
        case 0x3419ccu: goto label_3419cc;
        case 0x3419d4u: goto label_3419d4;
        case 0x3419fcu: goto label_3419fc;
        case 0x341a20u: goto label_341a20;
        default: break;
    }

    ctx->pc = 0x341430u;

    // 0x341430: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x341430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x341434: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x341434u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x341438: 0x834018  mult        $t0, $a0, $v1
    ctx->pc = 0x341438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x34143c: 0x24e71497  addiu       $a3, $a3, 0x1497
    ctx->pc = 0x34143cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5271));
    // 0x341440: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x341440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x341444: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x341444u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x341448: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x341448u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x34144c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x34144cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x341450: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x341450u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x341454: 0x24632454  addiu       $v1, $v1, 0x2454
    ctx->pc = 0x341454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9300));
    // 0x341458: 0xe83021  addu        $a2, $a3, $t0
    ctx->pc = 0x341458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x34145c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x34145cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x341460: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x341460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x341464: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x341464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x341468: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x341468u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x34146c: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x34146cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x341470: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x341470u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x341474: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x341474u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x341478: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x341478u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x34147c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x34147cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x341480: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x341480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x341484: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x341484u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x341488: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x341488u;
    {
        const bool branch_taken_0x341488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341488u;
        // 0x34148c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341488) {
            ctx->pc = 0x3414B4u;
            goto label_3414b4;
        }
    }
    ctx->pc = 0x341490u;
    // 0x341490: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x341490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x341494: 0x24632394  addiu       $v1, $v1, 0x2394
    ctx->pc = 0x341494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9108));
    // 0x341498: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x341498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34149c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x34149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3414a0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x3414a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3414a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3414A4u;
    {
        const bool branch_taken_0x3414a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3414a4) {
            ctx->pc = 0x3414B4u;
            goto label_3414b4;
        }
    }
    ctx->pc = 0x3414ACu;
label_3414ac:
    // 0x3414ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3414ACu;
    {
        const bool branch_taken_0x3414ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3414ac) {
            ctx->pc = 0x3414BCu;
            goto label_3414bc;
        }
    }
    ctx->pc = 0x3414B4u;
label_3414b4:
    // 0x3414b4: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x3414B4u;
    {
        const bool branch_taken_0x3414b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3414B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3414B4u;
        // 0x3414b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3414b4) {
            ctx->pc = 0x3414ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3414ac;
        }
    }
    ctx->pc = 0x3414BCu;
label_3414bc:
    // 0x3414bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3414BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3414BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3414C4u;
    // 0x3414c4: 0x0  nop
    ctx->pc = 0x3414c4u;
    // NOP
    // 0x3414c8: 0x0  nop
    ctx->pc = 0x3414c8u;
    // NOP
    // 0x3414cc: 0x0  nop
    ctx->pc = 0x3414ccu;
    // NOP
    // 0x3414d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3414d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3414d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3414d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3414d8: 0xc089ddc  jal         func_227770
    ctx->pc = 0x3414D8u;
    SET_GPR_U32(ctx, 31, 0x3414E0u);
    ctx->pc = 0x3414DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3414D8u;
    // 0x3414dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x3414D8u, 0x3414E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3414E0u;
label_3414e0:
    // 0x3414e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3414e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3414e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3414E4u;
    {
        const bool branch_taken_0x3414e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3414e4) {
            ctx->pc = 0x341524u;
            goto label_341524;
        }
    }
    ctx->pc = 0x3414ECu;
label_3414ec:
    // 0x3414ec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3414ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3414f0:
    // 0x3414f0: 0x4400030  bltz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x3414F0u;
    {
        const bool branch_taken_0x3414f0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x3414f0) {
            ctx->pc = 0x3415B4u;
            goto label_3415b4;
        }
    }
    ctx->pc = 0x3414F8u;
    // 0x3414f8: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x3414f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x3414fc: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x3414FCu;
    {
        const bool branch_taken_0x3414fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3414fc) {
            ctx->pc = 0x3415B4u;
            goto label_3415b4;
        }
    }
    ctx->pc = 0x341504u;
    // 0x341504: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x341504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x341508: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x341508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x34150c: 0x2442aca0  addiu       $v0, $v0, -0x5360
    ctx->pc = 0x34150cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945952));
    // 0x341510: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341514: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x341514u;
    SET_GPR_U32(ctx, 31, 0x34151Cu);
    ctx->pc = 0x341518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341514u;
    // 0x341518: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x341514u, 0x34151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34151Cu;
label_34151c:
    // 0x34151c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x34151Cu;
    {
        const bool branch_taken_0x34151c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34151Cu;
        // 0x341520: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34151c) {
            ctx->pc = 0x3415C4u;
            goto label_3415c4;
        }
    }
    ctx->pc = 0x341524u;
label_341524:
    // 0x341524: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x341524u;
    SET_GPR_U32(ctx, 31, 0x34152Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x341524u, 0x34152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34152Cu;
label_34152c:
    // 0x34152c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34152cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341530: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x341530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x341534: 0x1062ffed  beq         $v1, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x341534u;
    {
        const bool branch_taken_0x341534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x341534) {
            ctx->pc = 0x3414ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3414ec;
        }
    }
    ctx->pc = 0x34153Cu;
    // 0x34153c: 0xc089d18  jal         func_227460
    ctx->pc = 0x34153Cu;
    SET_GPR_U32(ctx, 31, 0x341544u);
    ctx->pc = 0x227460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227460u, 0x34153Cu, 0x341544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341544u;
label_341544:
    // 0x341544: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x341544u;
    {
        const bool branch_taken_0x341544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x341544) {
            ctx->pc = 0x34156Cu;
            goto label_34156c;
        }
    }
    ctx->pc = 0x34154Cu;
    // 0x34154c: 0xc089c90  jal         func_227240
    ctx->pc = 0x34154Cu;
    SET_GPR_U32(ctx, 31, 0x341554u);
    ctx->pc = 0x227240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227240u, 0x34154Cu, 0x341554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341554u;
label_341554:
    // 0x341554: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x341554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341558: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x341558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34155c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34155Cu;
    {
        const bool branch_taken_0x34155c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34155c) {
            ctx->pc = 0x34156Cu;
            goto label_34156c;
        }
    }
    ctx->pc = 0x341564u;
    // 0x341564: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x341564u;
    {
        const bool branch_taken_0x341564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341564u;
        // 0x341568: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341564) {
            ctx->pc = 0x3414F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3414f0;
        }
    }
    ctx->pc = 0x34156Cu;
label_34156c:
    // 0x34156c: 0xc08b4f4  jal         func_22D3D0
    ctx->pc = 0x34156Cu;
    SET_GPR_U32(ctx, 31, 0x341574u);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x34156Cu, 0x341574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341574u;
label_341574:
    // 0x341574: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x341574u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341578: 0x1e000003  bgtz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x341578u;
    {
        const bool branch_taken_0x341578 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x341578) {
            ctx->pc = 0x341588u;
            goto label_341588;
        }
    }
    ctx->pc = 0x341580u;
    // 0x341580: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x341580u;
    {
        const bool branch_taken_0x341580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341580u;
        // 0x341584: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341580) {
            ctx->pc = 0x3414F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3414f0;
        }
    }
    ctx->pc = 0x341588u;
label_341588:
    // 0x341588: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x341588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x34158c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x34158Cu;
    SET_GPR_U32(ctx, 31, 0x341594u);
    ctx->pc = 0x341590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34158Cu;
    // 0x341590: 0x8c44acbc  lw          $a0, -0x5344($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x34158Cu, 0x341594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341594u;
label_341594:
    // 0x341594: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x341594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x341598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x341598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34159c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34159cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3415a0: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x3415A0u;
    SET_GPR_U32(ctx, 31, 0x3415A8u);
    ctx->pc = 0x3415A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3415A0u;
    // 0x3415a4: 0x24847320  addiu       $a0, $a0, 0x7320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x3415A0u, 0x3415A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3415A8u;
label_3415a8:
    // 0x3415a8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x3415a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x3415ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3415ACu;
    {
        const bool branch_taken_0x3415ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3415B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415ACu;
        // 0x3415b0: 0x24427320  addiu       $v0, $v0, 0x7320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415ac) {
            ctx->pc = 0x3415C0u;
            goto label_3415c0;
        }
    }
    ctx->pc = 0x3415B4u;
label_3415b4:
    // 0x3415b4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3415b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3415b8: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x3415B8u;
    {
        const bool branch_taken_0x3415b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3415BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415B8u;
        // 0x3415bc: 0x244275c0  addiu       $v0, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415b8) {
            ctx->pc = 0x34151Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34151c;
        }
    }
    ctx->pc = 0x3415C0u;
label_3415c0:
    // 0x3415c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3415c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3415c4:
    // 0x3415c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3415c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3415c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3415C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3415CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415C8u;
        // 0x3415cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3415C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3415D0u;
label_3415d0:
    // 0x3415d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3415d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3415d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3415d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3415d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3415d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3415dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3415dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3415e0: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x3415E0u;
    SET_GPR_U32(ctx, 31, 0x3415E8u);
    ctx->pc = 0x3415E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3415E0u;
    // 0x3415e4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x3415E0u, 0x3415E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3415E8u;
label_3415e8:
    // 0x3415e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3415e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3415ec: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x3415ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3415f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3415F0u;
    {
        const bool branch_taken_0x3415f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3415f0) {
            ctx->pc = 0x341604u;
            goto label_341604;
        }
    }
    ctx->pc = 0x3415F8u;
label_3415f8:
    // 0x3415f8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3415f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3415fc: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x3415FCu;
    {
        const bool branch_taken_0x3415fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3415FCu;
        // 0x341600: 0x244275c0  addiu       $v0, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3415fc) {
            ctx->pc = 0x341980u;
            goto label_341980;
        }
    }
    ctx->pc = 0x341604u;
label_341604:
    // 0x341604: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x341604u;
    SET_GPR_U32(ctx, 31, 0x34160Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x341604u, 0x34160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34160Cu;
label_34160c:
    // 0x34160c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34160cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341610: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x341610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x341614: 0x1062fff8  beq         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x341614u;
    {
        const bool branch_taken_0x341614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x341614) {
            ctx->pc = 0x3415F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3415f8;
        }
    }
    ctx->pc = 0x34161Cu;
    // 0x34161c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x34161Cu;
    SET_GPR_U32(ctx, 31, 0x341624u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x34161Cu, 0x341624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341624u;
label_341624:
    // 0x341624: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x341624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341628: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x341628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x34162c: 0x1062fff2  beq         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x34162Cu;
    {
        const bool branch_taken_0x34162c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34162c) {
            ctx->pc = 0x3415F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3415f8;
        }
    }
    ctx->pc = 0x341634u;
    // 0x341634: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x341634u;
    SET_GPR_U32(ctx, 31, 0x34163Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x341634u, 0x34163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34163Cu;
label_34163c:
    // 0x34163c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34163cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341640: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x341640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x341644: 0x1062ffec  beq         $v1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x341644u;
    {
        const bool branch_taken_0x341644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x341644) {
            ctx->pc = 0x3415F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3415f8;
        }
    }
    ctx->pc = 0x34164Cu;
    // 0x34164c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x34164Cu;
    SET_GPR_U32(ctx, 31, 0x341654u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x34164Cu, 0x341654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341654u;
label_341654:
    // 0x341654: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x341654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341658: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x341658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x34165c: 0x1062ffe6  beq         $v1, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x34165Cu;
    {
        const bool branch_taken_0x34165c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34165c) {
            ctx->pc = 0x3415F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3415f8;
        }
    }
    ctx->pc = 0x341664u;
    // 0x341664: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x341664u;
    SET_GPR_U32(ctx, 31, 0x34166Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x341664u, 0x34166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34166Cu;
label_34166c:
    // 0x34166c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34166cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341670: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x341670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x341674: 0x1062ffe0  beq         $v1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x341674u;
    {
        const bool branch_taken_0x341674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x341674) {
            ctx->pc = 0x3415F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3415f8;
        }
    }
    ctx->pc = 0x34167Cu;
    // 0x34167c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x34167Cu;
    SET_GPR_U32(ctx, 31, 0x341684u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x34167Cu, 0x341684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341684u;
label_341684:
    // 0x341684: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x341684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341688: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x341688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x34168c: 0x1062ffda  beq         $v1, $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x34168Cu;
    {
        const bool branch_taken_0x34168c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34168c) {
            ctx->pc = 0x3415F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3415f8;
        }
    }
    ctx->pc = 0x341694u;
    // 0x341694: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x341694u;
    SET_GPR_U32(ctx, 31, 0x34169Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x341694u, 0x34169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34169Cu;
label_34169c:
    // 0x34169c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34169cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3416a0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3416a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3416a4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3416A4u;
    {
        const bool branch_taken_0x3416a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3416a4) {
            ctx->pc = 0x3416C4u;
            goto label_3416c4;
        }
    }
    ctx->pc = 0x3416ACu;
    // 0x3416ac: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x3416ACu;
    SET_GPR_U32(ctx, 31, 0x3416B4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x3416ACu, 0x3416B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3416B4u;
label_3416b4:
    // 0x3416b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3416b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3416b8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3416b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3416bc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3416BCu;
    {
        const bool branch_taken_0x3416bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3416bc) {
            ctx->pc = 0x3416E8u;
            goto label_3416e8;
        }
    }
    ctx->pc = 0x3416C4u;
label_3416c4:
    // 0x3416c4: 0xc0875d4  jal         func_21D750
    ctx->pc = 0x3416C4u;
    SET_GPR_U32(ctx, 31, 0x3416CCu);
    ctx->pc = 0x21D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D750u, 0x3416C4u, 0x3416CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3416CCu;
label_3416cc:
    // 0x3416cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3416ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3416d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3416d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3416d4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3416D4u;
    {
        const bool branch_taken_0x3416d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3416d4) {
            ctx->pc = 0x3416E8u;
            goto label_3416e8;
        }
    }
    ctx->pc = 0x3416DCu;
    // 0x3416dc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3416dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3416e0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x3416E0u;
    {
        const bool branch_taken_0x3416e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3416E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3416E0u;
        // 0x3416e4: 0x244275c0  addiu       $v0, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3416e0) {
            ctx->pc = 0x341980u;
            goto label_341980;
        }
    }
    ctx->pc = 0x3416E8u;
label_3416e8:
    // 0x3416e8: 0xc089ddc  jal         func_227770
    ctx->pc = 0x3416E8u;
    SET_GPR_U32(ctx, 31, 0x3416F0u);
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x3416E8u, 0x3416F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3416F0u;
label_3416f0:
    // 0x3416f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3416f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3416f4: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3416F4u;
    {
        const bool branch_taken_0x3416f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3416f4) {
            ctx->pc = 0x3417C4u;
            goto label_3417c4;
        }
    }
    ctx->pc = 0x3416FCu;
    // 0x3416fc: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x3416FCu;
    SET_GPR_U32(ctx, 31, 0x341704u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x3416FCu, 0x341704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341704u;
label_341704:
    // 0x341704: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x341704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341708: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x341708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x34170c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x34170Cu;
    {
        const bool branch_taken_0x34170c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34170c) {
            ctx->pc = 0x3417C4u;
            goto label_3417c4;
        }
    }
    ctx->pc = 0x341714u;
    // 0x341714: 0xc089d18  jal         func_227460
    ctx->pc = 0x341714u;
    SET_GPR_U32(ctx, 31, 0x34171Cu);
    ctx->pc = 0x227460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227460u, 0x341714u, 0x34171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34171Cu;
label_34171c:
    // 0x34171c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x34171Cu;
    {
        const bool branch_taken_0x34171c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34171c) {
            ctx->pc = 0x341744u;
            goto label_341744;
        }
    }
    ctx->pc = 0x341724u;
    // 0x341724: 0xc089c90  jal         func_227240
    ctx->pc = 0x341724u;
    SET_GPR_U32(ctx, 31, 0x34172Cu);
    ctx->pc = 0x227240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227240u, 0x341724u, 0x34172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34172Cu;
label_34172c:
    // 0x34172c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34172cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341730: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x341730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x341734: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x341734u;
    {
        const bool branch_taken_0x341734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x341734) {
            ctx->pc = 0x341744u;
            goto label_341744;
        }
    }
    ctx->pc = 0x34173Cu;
    // 0x34173c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x34173Cu;
    {
        const bool branch_taken_0x34173c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34173Cu;
        // 0x341740: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34173c) {
            ctx->pc = 0x3417F0u;
            goto label_3417f0;
        }
    }
    ctx->pc = 0x341744u;
label_341744:
    // 0x341744: 0xc08aba4  jal         func_22AE90
    ctx->pc = 0x341744u;
    SET_GPR_U32(ctx, 31, 0x34174Cu);
    ctx->pc = 0x22AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AE90u, 0x341744u, 0x34174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34174Cu;
label_34174c:
    // 0x34174c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x34174cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x341750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x341754: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x341754u;
    {
        const bool branch_taken_0x341754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x341754) {
            ctx->pc = 0x3417B0u;
            goto label_3417b0;
        }
    }
    ctx->pc = 0x34175Cu;
    // 0x34175c: 0xc08b4f4  jal         func_22D3D0
    ctx->pc = 0x34175Cu;
    SET_GPR_U32(ctx, 31, 0x341764u);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x34175Cu, 0x341764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341764u;
label_341764:
    // 0x341764: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x341764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341768: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x341768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x34176c: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x34176cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x341770: 0x24847310  addiu       $a0, $a0, 0x7310
    ctx->pc = 0x341770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29456));
    // 0x341774: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x341774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x341778: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x341778u;
    SET_GPR_U32(ctx, 31, 0x341780u);
    ctx->pc = 0x34177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341778u;
    // 0x34177c: 0x24a575c8  addiu       $a1, $a1, 0x75C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x341778u, 0x341780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341780u;
label_341780:
    // 0x341780: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x341780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x341784: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x341784u;
    SET_GPR_U32(ctx, 31, 0x34178Cu);
    ctx->pc = 0x341788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341784u;
    // 0x341788: 0x8c44aca4  lw          $a0, -0x535C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x341784u, 0x34178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34178Cu;
label_34178c:
    // 0x34178c: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x34178cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x341790: 0x3c06005f  lui         $a2, 0x5F
    ctx->pc = 0x341790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)95 << 16));
    // 0x341794: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x341794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341798: 0x24847290  addiu       $a0, $a0, 0x7290
    ctx->pc = 0x341798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29328));
    // 0x34179c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x34179Cu;
    SET_GPR_U32(ctx, 31, 0x3417A4u);
    ctx->pc = 0x3417A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34179Cu;
    // 0x3417a0: 0x24c67310  addiu       $a2, $a2, 0x7310 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x34179Cu, 0x3417A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3417A4u;
label_3417a4:
    // 0x3417a4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x3417a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x3417a8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x3417A8u;
    {
        const bool branch_taken_0x3417a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3417ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417A8u;
        // 0x3417ac: 0x24427290  addiu       $v0, $v0, 0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3417a8) {
            ctx->pc = 0x341980u;
            goto label_341980;
        }
    }
    ctx->pc = 0x3417B0u;
label_3417b0:
    // 0x3417b0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3417b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3417b4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x3417B4u;
    SET_GPR_U32(ctx, 31, 0x3417BCu);
    ctx->pc = 0x3417B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3417B4u;
    // 0x3417b8: 0x8c44aca0  lw          $a0, -0x5360($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x3417B4u, 0x3417BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3417BCu;
label_3417bc:
    // 0x3417bc: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x3417BCu;
    {
        const bool branch_taken_0x3417bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3417C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3417BCu;
        // 0x3417c0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3417bc) {
            ctx->pc = 0x341984u;
            goto label_341984;
        }
    }
    ctx->pc = 0x3417C4u;
label_3417c4:
    // 0x3417c4: 0xc089ddc  jal         func_227770
    ctx->pc = 0x3417C4u;
    SET_GPR_U32(ctx, 31, 0x3417CCu);
    ctx->pc = 0x227770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227770u, 0x3417C4u, 0x3417CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3417CCu;
label_3417cc:
    // 0x3417cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3417ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3417d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3417d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3417d4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3417D4u;
    {
        const bool branch_taken_0x3417d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3417d4) {
            ctx->pc = 0x3417F0u;
            goto label_3417f0;
        }
    }
    ctx->pc = 0x3417DCu;
    // 0x3417dc: 0xc088a24  jal         func_222890
    ctx->pc = 0x3417DCu;
    SET_GPR_U32(ctx, 31, 0x3417E4u);
    ctx->pc = 0x222890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222890u, 0x3417DCu, 0x3417E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3417E4u;
label_3417e4:
    // 0x3417e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3417E4u;
    {
        const bool branch_taken_0x3417e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3417e4) {
            ctx->pc = 0x341824u;
            goto label_341824;
        }
    }
    ctx->pc = 0x3417ECu;
    // 0x3417ec: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x3417ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3417f0:
    // 0x3417f0: 0x6200060  bltz        $s1, . + 4 + (0x60 << 2)
    ctx->pc = 0x3417F0u;
    {
        const bool branch_taken_0x3417f0 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x3417f0) {
            ctx->pc = 0x341974u;
            goto label_341974;
        }
    }
    ctx->pc = 0x3417F8u;
    // 0x3417f8: 0x2e210008  sltiu       $at, $s1, 0x8
    ctx->pc = 0x3417f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x3417fc: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x3417FCu;
    {
        const bool branch_taken_0x3417fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3417fc) {
            ctx->pc = 0x341974u;
            goto label_341974;
        }
    }
    ctx->pc = 0x341804u;
    // 0x341804: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x341804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x341808: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x341808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x34180c: 0x2442aca0  addiu       $v0, $v0, -0x5360
    ctx->pc = 0x34180cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945952));
    // 0x341810: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x341814: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x341814u;
    SET_GPR_U32(ctx, 31, 0x34181Cu);
    ctx->pc = 0x341818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341814u;
    // 0x341818: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x341814u, 0x34181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34181Cu;
label_34181c:
    // 0x34181c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x34181Cu;
    {
        const bool branch_taken_0x34181c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34181c) {
            ctx->pc = 0x341980u;
            goto label_341980;
        }
    }
    ctx->pc = 0x341824u;
label_341824:
    // 0x341824: 0xc0889b4  jal         func_2226D0
    ctx->pc = 0x341824u;
    SET_GPR_U32(ctx, 31, 0x34182Cu);
    ctx->pc = 0x2226D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2226D0u, 0x341824u, 0x34182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34182Cu;
label_34182c:
    // 0x34182c: 0xc0889ec  jal         func_2227B0
    ctx->pc = 0x34182Cu;
    SET_GPR_U32(ctx, 31, 0x341834u);
    ctx->pc = 0x341830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34182Cu;
    // 0x341830: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2227B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2227B0u, 0x34182Cu, 0x341834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341834u;
label_341834:
    // 0x341834: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x341834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341838: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x341838u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x34183c: 0x28810003  slti        $at, $a0, 0x3
    ctx->pc = 0x34183cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x341840: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x341840u;
    {
        const bool branch_taken_0x341840 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x341844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341840u;
        // 0x341844: 0x64050001  daddiu      $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x341840) {
            ctx->pc = 0x341868u;
            goto label_341868;
        }
    }
    ctx->pc = 0x341848u;
label_341848:
    // 0x341848: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x341848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x34184c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x34184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x341850: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x341850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x341854: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x341854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x341858: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x341858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x34185c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x34185cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x341860: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x341860u;
    {
        const bool branch_taken_0x341860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x341860) {
            ctx->pc = 0x341848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341848;
        }
    }
    ctx->pc = 0x341868u;
label_341868:
    // 0x341868: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x341868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x34186c: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x34186cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x341870: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x341870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x341874: 0x10710013  beq         $v1, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x341874u;
    {
        const bool branch_taken_0x341874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x341874) {
            ctx->pc = 0x3418C4u;
            goto label_3418c4;
        }
    }
    ctx->pc = 0x34187Cu;
    // 0x34187c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34187cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x341880: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x341880u;
    {
        const bool branch_taken_0x341880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x341880) {
            ctx->pc = 0x341898u;
            goto label_341898;
        }
    }
    ctx->pc = 0x341888u;
    // 0x341888: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x341888u;
    {
        const bool branch_taken_0x341888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x341888) {
            ctx->pc = 0x3418F4u;
            goto label_3418f4;
        }
    }
    ctx->pc = 0x341890u;
    // 0x341890: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x341890u;
    {
        const bool branch_taken_0x341890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341890u;
        // 0x341894: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341890) {
            ctx->pc = 0x3418F4u;
            goto label_3418f4;
        }
    }
    ctx->pc = 0x341898u;
label_341898:
    // 0x341898: 0xc08ba24  jal         func_22E890
    ctx->pc = 0x341898u;
    SET_GPR_U32(ctx, 31, 0x3418A0u);
    ctx->pc = 0x22E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E890u, 0x341898u, 0x3418A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3418A0u;
label_3418a0:
    // 0x3418a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3418A0u;
    {
        const bool branch_taken_0x3418a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3418a0) {
            ctx->pc = 0x3418BCu;
            goto label_3418bc;
        }
    }
    ctx->pc = 0x3418A8u;
    // 0x3418a8: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x3418a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3418ac: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3418ACu;
    {
        const bool branch_taken_0x3418ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3418ac) {
            ctx->pc = 0x3418BCu;
            goto label_3418bc;
        }
    }
    ctx->pc = 0x3418B4u;
    // 0x3418b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3418B4u;
    {
        const bool branch_taken_0x3418b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418B4u;
        // 0x3418b8: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418b4) {
            ctx->pc = 0x3418F4u;
            goto label_3418f4;
        }
    }
    ctx->pc = 0x3418BCu;
label_3418bc:
    // 0x3418bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3418BCu;
    {
        const bool branch_taken_0x3418bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418BCu;
        // 0x3418c0: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418bc) {
            ctx->pc = 0x3418F4u;
            goto label_3418f4;
        }
    }
    ctx->pc = 0x3418C4u;
label_3418c4:
    // 0x3418c4: 0xc08ba24  jal         func_22E890
    ctx->pc = 0x3418C4u;
    SET_GPR_U32(ctx, 31, 0x3418CCu);
    ctx->pc = 0x22E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E890u, 0x3418C4u, 0x3418CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3418CCu;
label_3418cc:
    // 0x3418cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3418CCu;
    {
        const bool branch_taken_0x3418cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3418cc) {
            ctx->pc = 0x3418E8u;
            goto label_3418e8;
        }
    }
    ctx->pc = 0x3418D4u;
    // 0x3418d4: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x3418d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3418d8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x3418D8u;
    {
        const bool branch_taken_0x3418d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3418d8) {
            ctx->pc = 0x3418E8u;
            goto label_3418e8;
        }
    }
    ctx->pc = 0x3418E0u;
    // 0x3418e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3418E0u;
    {
        const bool branch_taken_0x3418e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418E0u;
        // 0x3418e4: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418e0) {
            ctx->pc = 0x3418F4u;
            goto label_3418f4;
        }
    }
    ctx->pc = 0x3418E8u;
label_3418e8:
    // 0x3418e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3418E8u;
    {
        const bool branch_taken_0x3418e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3418ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3418E8u;
        // 0x3418ec: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3418e8) {
            ctx->pc = 0x3418F4u;
            goto label_3418f4;
        }
    }
    ctx->pc = 0x3418F0u;
label_3418f0:
    // 0x3418f0: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x3418f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3418f4:
    // 0x3418f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3418f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3418f8: 0x1622ffbd  bne         $s1, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x3418F8u;
    {
        const bool branch_taken_0x3418f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3418f8) {
            ctx->pc = 0x3417F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3417f0;
        }
    }
    ctx->pc = 0x341900u;
    // 0x341900: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x341900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x341904: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x341904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x341908: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x341908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34190c: 0x24847310  addiu       $a0, $a0, 0x7310
    ctx->pc = 0x34190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29456));
    // 0x341910: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x341910u;
    SET_GPR_U32(ctx, 31, 0x341918u);
    ctx->pc = 0x341914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341910u;
    // 0x341914: 0x24a575c8  addiu       $a1, $a1, 0x75C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x341910u, 0x341918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341918u;
label_341918:
    // 0x341918: 0x6200013  bltz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x341918u;
    {
        const bool branch_taken_0x341918 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x341918) {
            ctx->pc = 0x341968u;
            goto label_341968;
        }
    }
    ctx->pc = 0x341920u;
    // 0x341920: 0x2e210008  sltiu       $at, $s1, 0x8
    ctx->pc = 0x341920u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x341924: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x341924u;
    {
        const bool branch_taken_0x341924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x341924) {
            ctx->pc = 0x341968u;
            goto label_341968;
        }
    }
    ctx->pc = 0x34192Cu;
    // 0x34192c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x34192cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x341930: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x341930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x341934: 0x2442aca0  addiu       $v0, $v0, -0x5360
    ctx->pc = 0x341934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945952));
    // 0x341938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x341938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34193c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x34193Cu;
    SET_GPR_U32(ctx, 31, 0x341944u);
    ctx->pc = 0x341940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34193Cu;
    // 0x341940: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x34193Cu, 0x341944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x341944u;
label_341944:
    // 0x341944: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x341944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x341948: 0x3c06005f  lui         $a2, 0x5F
    ctx->pc = 0x341948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)95 << 16));
    // 0x34194c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34194cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341950: 0x24847290  addiu       $a0, $a0, 0x7290
    ctx->pc = 0x341950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29328));
    // 0x341954: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x341954u;
    SET_GPR_U32(ctx, 31, 0x34195Cu);
    ctx->pc = 0x341958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341954u;
    // 0x341958: 0x24c67310  addiu       $a2, $a2, 0x7310 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x341954u, 0x34195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34195Cu;
label_34195c:
    // 0x34195c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x34195cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x341960: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x341960u;
    {
        const bool branch_taken_0x341960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341960u;
        // 0x341964: 0x24427290  addiu       $v0, $v0, 0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341960) {
            ctx->pc = 0x341980u;
            goto label_341980;
        }
    }
    ctx->pc = 0x341968u;
label_341968:
    // 0x341968: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x341968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x34196c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x34196Cu;
    {
        const bool branch_taken_0x34196c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34196Cu;
        // 0x341970: 0x244275c0  addiu       $v0, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34196c) {
            ctx->pc = 0x341944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341944;
        }
    }
    ctx->pc = 0x341974u;
label_341974:
    // 0x341974: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x341974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x341978: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x341978u;
    {
        const bool branch_taken_0x341978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341978u;
        // 0x34197c: 0x244275c0  addiu       $v0, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341978) {
            ctx->pc = 0x34181Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34181c;
        }
    }
    ctx->pc = 0x341980u;
label_341980:
    // 0x341980: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x341980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_341984:
    // 0x341984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x341984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341988: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34198c: 0x3e00008  jr          $ra
    ctx->pc = 0x34198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34198Cu;
        // 0x341990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341994u;
    // 0x341994: 0x0  nop
    ctx->pc = 0x341994u;
    // NOP
    // 0x341998: 0x0  nop
    ctx->pc = 0x341998u;
    // NOP
    // 0x34199c: 0x0  nop
    ctx->pc = 0x34199cu;
    // NOP
    // 0x3419a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3419a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3419a4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x3419a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x3419a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3419a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3419ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3419acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3419b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3419b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3419b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3419b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3419b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3419b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3419bc: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x3419BCu;
    SET_GPR_U32(ctx, 31, 0x3419C4u);
    ctx->pc = 0x3419C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3419BCu;
    // 0x3419c0: 0x34440053  ori         $a0, $v0, 0x53 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)83);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x3419BCu, 0x3419C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3419C4u;
label_3419c4:
    // 0x3419c4: 0xc08b200  jal         func_22C800
    ctx->pc = 0x3419C4u;
    SET_GPR_U32(ctx, 31, 0x3419CCu);
    ctx->pc = 0x3419C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3419C4u;
    // 0x3419c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C800u, 0x3419C4u, 0x3419CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3419CCu;
label_3419cc:
    // 0x3419cc: 0xc087ca8  jal         func_21F2A0
    ctx->pc = 0x3419CCu;
    SET_GPR_U32(ctx, 31, 0x3419D4u);
    ctx->pc = 0x3419D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3419CCu;
    // 0x3419d0: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F2A0u, 0x3419CCu, 0x3419D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3419D4u;
label_3419d4:
    // 0x3419d4: 0x24060031  addiu       $a2, $zero, 0x31
    ctx->pc = 0x3419d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x3419d8: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x3419d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x3419dc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x3419dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x3419e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3419e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3419e4: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x3419e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x3419e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3419e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3419ec: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x3419ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x3419f0: 0xa3a2004c  sb          $v0, 0x4C($sp)
    ctx->pc = 0x3419f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 2));
    // 0x3419f4: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x3419F4u;
    SET_GPR_U32(ctx, 31, 0x3419FCu);
    ctx->pc = 0x3419F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3419F4u;
    // 0x3419f8: 0xa3a0004d  sb          $zero, 0x4D($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x3419F4u, 0x3419FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3419FCu;
label_3419fc:
    // 0x3419fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3419fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x341a00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x341a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x341a04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x341a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x341a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x341a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x341a0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x341a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x341a10: 0x3e00008  jr          $ra
    ctx->pc = 0x341A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x341A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A10u;
        // 0x341a14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341A18u;
    // 0x341a18: 0x0  nop
    ctx->pc = 0x341a18u;
    // NOP
    // 0x341a1c: 0x0  nop
    ctx->pc = 0x341a1cu;
    // NOP
label_341a20:
    // 0x341a20: 0x80b0d5c  j           func_2C3570
    ctx->pc = 0x341A20u;
    ctx->pc = 0x2C3570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3570u, 0x341A20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x341A28u;
    // 0x341a28: 0x0  nop
    ctx->pc = 0x341a28u;
    // NOP
    // 0x341a2c: 0x0  nop
    ctx->pc = 0x341a2cu;
    // NOP
    ctx->pc = 0x341a30u;
}
