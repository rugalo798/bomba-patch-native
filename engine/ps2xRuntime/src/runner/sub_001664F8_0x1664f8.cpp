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

// Function: sub_001664F8
// Address: 0x1664f8 - 0x166680
void sub_001664F8_0x1664f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001664F8_0x1664f8");
#endif

    switch (ctx->pc) {
        case 0x1664f8u: goto label_1664f8;
        case 0x1664fcu: goto label_1664fc;
        case 0x166500u: goto label_166500;
        case 0x166504u: goto label_166504;
        case 0x166508u: goto label_166508;
        case 0x16650cu: goto label_16650c;
        case 0x166510u: goto label_166510;
        case 0x166514u: goto label_166514;
        case 0x166518u: goto label_166518;
        case 0x16651cu: goto label_16651c;
        case 0x166520u: goto label_166520;
        case 0x166524u: goto label_166524;
        case 0x166528u: goto label_166528;
        case 0x16652cu: goto label_16652c;
        case 0x166530u: goto label_166530;
        case 0x166534u: goto label_166534;
        case 0x166538u: goto label_166538;
        case 0x16653cu: goto label_16653c;
        case 0x166540u: goto label_166540;
        case 0x166544u: goto label_166544;
        case 0x166548u: goto label_166548;
        case 0x16654cu: goto label_16654c;
        case 0x166550u: goto label_166550;
        case 0x166554u: goto label_166554;
        case 0x166558u: goto label_166558;
        case 0x16655cu: goto label_16655c;
        case 0x166560u: goto label_166560;
        case 0x166564u: goto label_166564;
        case 0x166568u: goto label_166568;
        case 0x16656cu: goto label_16656c;
        case 0x166570u: goto label_166570;
        case 0x166574u: goto label_166574;
        case 0x166578u: goto label_166578;
        case 0x16657cu: goto label_16657c;
        case 0x166580u: goto label_166580;
        case 0x166584u: goto label_166584;
        case 0x166588u: goto label_166588;
        case 0x16658cu: goto label_16658c;
        case 0x166590u: goto label_166590;
        case 0x166594u: goto label_166594;
        case 0x166598u: goto label_166598;
        case 0x16659cu: goto label_16659c;
        case 0x1665a0u: goto label_1665a0;
        case 0x1665a4u: goto label_1665a4;
        case 0x1665a8u: goto label_1665a8;
        case 0x1665acu: goto label_1665ac;
        case 0x1665b0u: goto label_1665b0;
        case 0x1665b4u: goto label_1665b4;
        case 0x1665b8u: goto label_1665b8;
        case 0x1665bcu: goto label_1665bc;
        case 0x1665c0u: goto label_1665c0;
        case 0x1665c4u: goto label_1665c4;
        case 0x1665c8u: goto label_1665c8;
        case 0x1665ccu: goto label_1665cc;
        case 0x1665d0u: goto label_1665d0;
        case 0x1665d4u: goto label_1665d4;
        case 0x1665d8u: goto label_1665d8;
        case 0x1665dcu: goto label_1665dc;
        case 0x1665e0u: goto label_1665e0;
        case 0x1665e4u: goto label_1665e4;
        case 0x1665e8u: goto label_1665e8;
        case 0x1665ecu: goto label_1665ec;
        case 0x1665f0u: goto label_1665f0;
        case 0x1665f4u: goto label_1665f4;
        case 0x1665f8u: goto label_1665f8;
        case 0x1665fcu: goto label_1665fc;
        case 0x166600u: goto label_166600;
        case 0x166604u: goto label_166604;
        case 0x166608u: goto label_166608;
        case 0x16660cu: goto label_16660c;
        case 0x166610u: goto label_166610;
        case 0x166614u: goto label_166614;
        case 0x166618u: goto label_166618;
        case 0x16661cu: goto label_16661c;
        case 0x166620u: goto label_166620;
        case 0x166624u: goto label_166624;
        case 0x166628u: goto label_166628;
        case 0x16662cu: goto label_16662c;
        case 0x166630u: goto label_166630;
        case 0x166634u: goto label_166634;
        case 0x166638u: goto label_166638;
        case 0x16663cu: goto label_16663c;
        case 0x166640u: goto label_166640;
        case 0x166644u: goto label_166644;
        case 0x166648u: goto label_166648;
        case 0x16664cu: goto label_16664c;
        case 0x166650u: goto label_166650;
        case 0x166654u: goto label_166654;
        case 0x166658u: goto label_166658;
        case 0x16665cu: goto label_16665c;
        case 0x166660u: goto label_166660;
        case 0x166664u: goto label_166664;
        case 0x166668u: goto label_166668;
        case 0x16666cu: goto label_16666c;
        case 0x166670u: goto label_166670;
        case 0x166674u: goto label_166674;
        case 0x166678u: goto label_166678;
        case 0x16667cu: goto label_16667c;
        default: break;
    }

    ctx->pc = 0x1664f8u;

label_1664f8:
    // 0x1664f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1664f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1664fc:
    // 0x1664fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1664fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166500:
    // 0x166500: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_166504:
    if (ctx->pc == 0x166504u) {
        ctx->pc = 0x166504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166500u;
        // 0x166504: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166508u;
        goto label_166508;
    }
    ctx->pc = 0x166500u;
    {
        const bool branch_taken_0x166500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166500u;
        // 0x166504: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166500) {
            ctx->pc = 0x166520u;
            goto label_166520;
        }
    }
    ctx->pc = 0x166508u;
label_166508:
    // 0x166508: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16650c:
    // 0x16650c: 0xc05964c  jal         func_165930
label_166510:
    if (ctx->pc == 0x166510u) {
        ctx->pc = 0x166510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16650Cu;
        // 0x166510: 0x2484b670  addiu       $a0, $a0, -0x4990 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166514u;
        goto label_166514;
    }
    ctx->pc = 0x16650Cu;
    SET_GPR_U32(ctx, 31, 0x166514u);
    ctx->pc = 0x166510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16650Cu;
    // 0x166510: 0x2484b670  addiu       $a0, $a0, -0x4990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16650Cu, 0x166514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166514u;
label_166514:
    // 0x166514: 0x1000000e  b           . + 4 + (0xE << 2)
label_166518:
    if (ctx->pc == 0x166518u) {
        ctx->pc = 0x166518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166514u;
        // 0x166518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16651Cu;
        goto label_16651c;
    }
    ctx->pc = 0x166514u;
    {
        const bool branch_taken_0x166514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166514u;
        // 0x166518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166514) {
            ctx->pc = 0x166550u;
            goto label_166550;
        }
    }
    ctx->pc = 0x16651Cu;
label_16651c:
    // 0x16651c: 0x0  nop
    ctx->pc = 0x16651cu;
    // NOP
label_166520:
    // 0x166520: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_166524:
    // 0x166524: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x166524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_166528:
    // 0x166528: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_16652c:
    if (ctx->pc == 0x16652Cu) {
        ctx->pc = 0x16652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166528u;
        // 0x16652c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166530u;
        goto label_166530;
    }
    ctx->pc = 0x166528u;
    {
        const bool branch_taken_0x166528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166528) {
            ctx->pc = 0x16652Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166528u;
            // 0x16652c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166540u;
            goto label_166540;
        }
    }
    ctx->pc = 0x166530u;
label_166530:
    // 0x166530: 0x40f809  jalr        $v0
label_166534:
    if (ctx->pc == 0x166534u) {
        ctx->pc = 0x166534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166530u;
        // 0x166534: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166538u;
        goto label_166538;
    }
    ctx->pc = 0x166530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166538u);
        ctx->pc = 0x166534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166530u;
        // 0x166534: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166530u, 0x166538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166538u;
label_166538:
    // 0x166538: 0x10000004  b           . + 4 + (0x4 << 2)
label_16653c:
    if (ctx->pc == 0x16653Cu) {
        ctx->pc = 0x16653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166538u;
        // 0x16653c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166540u;
        goto label_166540;
    }
    ctx->pc = 0x166538u;
    {
        const bool branch_taken_0x166538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166538u;
        // 0x16653c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166538) {
            ctx->pc = 0x16654Cu;
            goto label_16654c;
        }
    }
    ctx->pc = 0x166540u;
label_166540:
    // 0x166540: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x166540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166544:
    // 0x166544: 0xc05964c  jal         func_165930
label_166548:
    if (ctx->pc == 0x166548u) {
        ctx->pc = 0x166548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166544u;
        // 0x166548: 0x2484b690  addiu       $a0, $a0, -0x4970 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16654Cu;
        goto label_16654c;
    }
    ctx->pc = 0x166544u;
    SET_GPR_U32(ctx, 31, 0x16654Cu);
    ctx->pc = 0x166548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166544u;
    // 0x166548: 0x2484b690  addiu       $a0, $a0, -0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166544u, 0x16654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16654Cu;
label_16654c:
    // 0x16654c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16654cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166550:
    // 0x166550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166554:
    // 0x166554: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x166554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166558:
    // 0x166558: 0x3e00008  jr          $ra
label_16655c:
    if (ctx->pc == 0x16655Cu) {
        ctx->pc = 0x16655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166558u;
        // 0x16655c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166560u;
        goto label_166560;
    }
    ctx->pc = 0x166558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166558u;
        // 0x16655c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166560u;
label_166560:
    // 0x166560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166564:
    // 0x166564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166568:
    // 0x166568: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x166568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16656c:
    // 0x16656c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166570:
    if (ctx->pc == 0x166570u) {
        ctx->pc = 0x166570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16656Cu;
        // 0x166570: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166574u;
        goto label_166574;
    }
    ctx->pc = 0x16656Cu;
    {
        const bool branch_taken_0x16656c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16656Cu;
        // 0x166570: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16656c) {
            ctx->pc = 0x166588u;
            goto label_166588;
        }
    }
    ctx->pc = 0x166574u;
label_166574:
    // 0x166574: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166578:
    // 0x166578: 0xc05964c  jal         func_165930
label_16657c:
    if (ctx->pc == 0x16657Cu) {
        ctx->pc = 0x16657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166578u;
        // 0x16657c: 0x2484b6a8  addiu       $a0, $a0, -0x4958 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166580u;
        goto label_166580;
    }
    ctx->pc = 0x166578u;
    SET_GPR_U32(ctx, 31, 0x166580u);
    ctx->pc = 0x16657Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166578u;
    // 0x16657c: 0x2484b6a8  addiu       $a0, $a0, -0x4958 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166578u, 0x166580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166580u;
label_166580:
    // 0x166580: 0x1000000c  b           . + 4 + (0xC << 2)
label_166584:
    if (ctx->pc == 0x166584u) {
        ctx->pc = 0x166584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166580u;
        // 0x166584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166588u;
        goto label_166588;
    }
    ctx->pc = 0x166580u;
    {
        const bool branch_taken_0x166580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166580u;
        // 0x166584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166580) {
            ctx->pc = 0x1665B4u;
            goto label_1665b4;
        }
    }
    ctx->pc = 0x166588u;
label_166588:
    // 0x166588: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16658c:
    // 0x16658c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x16658cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_166590:
    // 0x166590: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_166594:
    if (ctx->pc == 0x166594u) {
        ctx->pc = 0x166594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166590u;
        // 0x166594: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166598u;
        goto label_166598;
    }
    ctx->pc = 0x166590u;
    {
        const bool branch_taken_0x166590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166590) {
            ctx->pc = 0x166594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166590u;
            // 0x166594: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1665A8u;
            goto label_1665a8;
        }
    }
    ctx->pc = 0x166598u;
label_166598:
    // 0x166598: 0x40f809  jalr        $v0
label_16659c:
    if (ctx->pc == 0x16659Cu) {
        ctx->pc = 0x16659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166598u;
        // 0x16659c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665A0u;
        goto label_1665a0;
    }
    ctx->pc = 0x166598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1665A0u);
        ctx->pc = 0x16659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166598u;
        // 0x16659c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166598u, 0x1665A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1665A0u;
label_1665a0:
    // 0x1665a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_1665a4:
    if (ctx->pc == 0x1665A4u) {
        ctx->pc = 0x1665A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665A0u;
        // 0x1665a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665A8u;
        goto label_1665a8;
    }
    ctx->pc = 0x1665A0u;
    {
        const bool branch_taken_0x1665a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1665A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665A0u;
        // 0x1665a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1665a0) {
            ctx->pc = 0x1665B0u;
            goto label_1665b0;
        }
    }
    ctx->pc = 0x1665A8u;
label_1665a8:
    // 0x1665a8: 0xc05964c  jal         func_165930
label_1665ac:
    if (ctx->pc == 0x1665ACu) {
        ctx->pc = 0x1665ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665A8u;
        // 0x1665ac: 0x2484b6c8  addiu       $a0, $a0, -0x4938 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665B0u;
        goto label_1665b0;
    }
    ctx->pc = 0x1665A8u;
    SET_GPR_U32(ctx, 31, 0x1665B0u);
    ctx->pc = 0x1665ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1665A8u;
    // 0x1665ac: 0x2484b6c8  addiu       $a0, $a0, -0x4938 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1665A8u, 0x1665B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1665B0u;
label_1665b0:
    // 0x1665b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1665b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1665b4:
    // 0x1665b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1665b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1665b8:
    // 0x1665b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1665b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1665bc:
    // 0x1665bc: 0x3e00008  jr          $ra
label_1665c0:
    if (ctx->pc == 0x1665C0u) {
        ctx->pc = 0x1665C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665BCu;
        // 0x1665c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665C4u;
        goto label_1665c4;
    }
    ctx->pc = 0x1665BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1665C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665BCu;
        // 0x1665c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1665BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1665C4u;
label_1665c4:
    // 0x1665c4: 0x0  nop
    ctx->pc = 0x1665c4u;
    // NOP
label_1665c8:
    // 0x1665c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1665c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1665cc:
    // 0x1665cc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_1665d0:
    if (ctx->pc == 0x1665D0u) {
        ctx->pc = 0x1665D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665CCu;
        // 0x1665d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665D4u;
        goto label_1665d4;
    }
    ctx->pc = 0x1665CCu;
    {
        const bool branch_taken_0x1665cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1665D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665CCu;
        // 0x1665d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1665cc) {
            ctx->pc = 0x1665E8u;
            goto label_1665e8;
        }
    }
    ctx->pc = 0x1665D4u;
label_1665d4:
    // 0x1665d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1665d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1665d8:
    // 0x1665d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1665d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1665dc:
    // 0x1665dc: 0x2484b6e0  addiu       $a0, $a0, -0x4920
    ctx->pc = 0x1665dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948576));
label_1665e0:
    // 0x1665e0: 0x805964c  j           func_165930
label_1665e4:
    if (ctx->pc == 0x1665E4u) {
        ctx->pc = 0x1665E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665E0u;
        // 0x1665e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665E8u;
        goto label_1665e8;
    }
    ctx->pc = 0x1665E0u;
    ctx->pc = 0x1665E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1665E0u;
    // 0x1665e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x1665E8u;
label_1665e8:
    // 0x1665e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1665e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1665ec:
    // 0x1665ec: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1665ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_1665f0:
    // 0x1665f0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_1665f4:
    if (ctx->pc == 0x1665F4u) {
        ctx->pc = 0x1665F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665F0u;
        // 0x1665f4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1665F8u;
        goto label_1665f8;
    }
    ctx->pc = 0x1665F0u;
    {
        const bool branch_taken_0x1665f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1665f0) {
            ctx->pc = 0x1665F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1665F0u;
            // 0x1665f4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166610u;
            goto label_166610;
        }
    }
    ctx->pc = 0x1665F8u;
label_1665f8:
    // 0x1665f8: 0x40f809  jalr        $v0
label_1665fc:
    if (ctx->pc == 0x1665FCu) {
        ctx->pc = 0x1665FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665F8u;
        // 0x1665fc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166600u;
        goto label_166600;
    }
    ctx->pc = 0x1665F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166600u);
        ctx->pc = 0x1665FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665F8u;
        // 0x1665fc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1665F8u, 0x166600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166600u;
label_166600:
    // 0x166600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166604:
    // 0x166604: 0x3e00008  jr          $ra
label_166608:
    if (ctx->pc == 0x166608u) {
        ctx->pc = 0x166608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166604u;
        // 0x166608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16660Cu;
        goto label_16660c;
    }
    ctx->pc = 0x166604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166604u;
        // 0x166608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16660Cu;
label_16660c:
    // 0x16660c: 0x0  nop
    ctx->pc = 0x16660cu;
    // NOP
label_166610:
    // 0x166610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166614:
    // 0x166614: 0x2484b700  addiu       $a0, $a0, -0x4900
    ctx->pc = 0x166614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948608));
label_166618:
    // 0x166618: 0x805964c  j           func_165930
label_16661c:
    if (ctx->pc == 0x16661Cu) {
        ctx->pc = 0x16661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166618u;
        // 0x16661c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166620u;
        goto label_166620;
    }
    ctx->pc = 0x166618u;
    ctx->pc = 0x16661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166618u;
    // 0x16661c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x166620u;
label_166620:
    // 0x166620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_166624:
    // 0x166624: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x166624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_166628:
    // 0x166628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16662c:
    // 0x16662c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16662cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166630:
    // 0x166630: 0x2450e000  addiu       $s0, $v0, -0x2000
    ctx->pc = 0x166630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959104));
label_166634:
    // 0x166634: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_166638:
    // 0x166638: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x166638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_16663c:
    // 0x16663c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x16663cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_166640:
    // 0x166640: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_166644:
    if (ctx->pc == 0x166644u) {
        ctx->pc = 0x166644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166640u;
        // 0x166644: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166648u;
        goto label_166648;
    }
    ctx->pc = 0x166640u;
    {
        const bool branch_taken_0x166640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166640u;
        // 0x166644: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166640) {
            ctx->pc = 0x16665Cu;
            goto label_16665c;
        }
    }
    ctx->pc = 0x166648u;
label_166648:
    // 0x166648: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x166648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16664c:
    // 0x16664c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_166650:
    if (ctx->pc == 0x166650u) {
        ctx->pc = 0x166650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16664Cu;
        // 0x166650: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166654u;
        goto label_166654;
    }
    ctx->pc = 0x16664Cu;
    {
        const bool branch_taken_0x16664c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16664c) {
            ctx->pc = 0x166650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16664Cu;
            // 0x166650: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166660u;
            goto label_166660;
        }
    }
    ctx->pc = 0x166654u;
label_166654:
    // 0x166654: 0x40f809  jalr        $v0
label_166658:
    if (ctx->pc == 0x166658u) {
        ctx->pc = 0x16665Cu;
        goto label_16665c;
    }
    ctx->pc = 0x166654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16665Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166654u, 0x16665Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16665Cu;
label_16665c:
    // 0x16665c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16665cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_166660:
    // 0x166660: 0x623fff7  bgezl       $s1, . + 4 + (-0x9 << 2)
label_166664:
    if (ctx->pc == 0x166664u) {
        ctx->pc = 0x166664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166660u;
        // 0x166664: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166668u;
        goto label_166668;
    }
    ctx->pc = 0x166660u;
    {
        const bool branch_taken_0x166660 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x166660) {
            ctx->pc = 0x166664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166660u;
            // 0x166664: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166640;
        }
    }
    ctx->pc = 0x166668u;
label_166668:
    // 0x166668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16666c:
    // 0x16666c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16666cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166670:
    // 0x166670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_166674:
    // 0x166674: 0x3e00008  jr          $ra
label_166678:
    if (ctx->pc == 0x166678u) {
        ctx->pc = 0x166678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166674u;
        // 0x166678: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16667Cu;
        goto label_16667c;
    }
    ctx->pc = 0x166674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166674u;
        // 0x166678: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16667Cu;
label_16667c:
    // 0x16667c: 0x0  nop
    ctx->pc = 0x16667cu;
    // NOP
    ctx->pc = 0x166680u;
}
