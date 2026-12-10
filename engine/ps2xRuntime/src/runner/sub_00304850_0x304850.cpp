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

// Function: sub_00304850
// Address: 0x304850 - 0x3049a0
void sub_00304850_0x304850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304850_0x304850");
#endif

    switch (ctx->pc) {
        case 0x304870u: goto label_304870;
        case 0x304880u: goto label_304880;
        case 0x30488cu: goto label_30488c;
        case 0x304898u: goto label_304898;
        case 0x3048a0u: goto label_3048a0;
        case 0x3048acu: goto label_3048ac;
        case 0x3048c4u: goto label_3048c4;
        case 0x3048d4u: goto label_3048d4;
        case 0x3048f4u: goto label_3048f4;
        case 0x304904u: goto label_304904;
        case 0x304914u: goto label_304914;
        case 0x304924u: goto label_304924;
        case 0x304940u: goto label_304940;
        case 0x304950u: goto label_304950;
        case 0x304960u: goto label_304960;
        case 0x304978u: goto label_304978;
        default: break;
    }

    ctx->pc = 0x304850u;

    // 0x304850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x304850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x304854: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x304854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x304858: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x304858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30485c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30485cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x304860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x304860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x304864: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x304864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x304868: 0xc0bce0c  jal         func_2F3830
    ctx->pc = 0x304868u;
    SET_GPR_U32(ctx, 31, 0x304870u);
    ctx->pc = 0x30486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304868u;
    // 0x30486c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3830u, 0x304868u, 0x304870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304870u;
label_304870:
    // 0x304870: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x304870u;
    {
        const bool branch_taken_0x304870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x304870) {
            ctx->pc = 0x304874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304870u;
            // 0x304874: 0x8e120040  lw          $s2, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304880u;
            goto label_304880;
        }
    }
    ctx->pc = 0x304878u;
    // 0x304878: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x304878u;
    {
        const bool branch_taken_0x304878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304878u;
        // 0x30487c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304878) {
            ctx->pc = 0x30497Cu;
            goto label_30497c;
        }
    }
    ctx->pc = 0x304880u;
label_304880:
    // 0x304880: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x304880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x304884: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304884u;
    SET_GPR_U32(ctx, 31, 0x30488Cu);
    ctx->pc = 0x304888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304884u;
    // 0x304888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304884u, 0x30488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30488Cu;
label_30488c:
    // 0x30488c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x30488cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x304890: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304890u;
    SET_GPR_U32(ctx, 31, 0x304898u);
    ctx->pc = 0x304894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304890u;
    // 0x304894: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304890u, 0x304898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304898u;
label_304898:
    // 0x304898: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x304898u;
    SET_GPR_U32(ctx, 31, 0x3048A0u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x304898u, 0x3048A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048A0u;
label_3048a0:
    // 0x3048a0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x3048a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3048a4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3048A4u;
    SET_GPR_U32(ctx, 31, 0x3048ACu);
    ctx->pc = 0x3048A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048A4u;
    // 0x3048a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3048A4u, 0x3048ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048ACu;
label_3048ac:
    // 0x3048ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3048acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3048b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3048b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3048b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3048b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3048b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3048b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3048bc: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x3048BCu;
    SET_GPR_U32(ctx, 31, 0x3048C4u);
    ctx->pc = 0x3048C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048BCu;
    // 0x3048c0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x3048BCu, 0x3048C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048C4u;
label_3048c4:
    // 0x3048c4: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x3048c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x3048c8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3048c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3048cc: 0xc0bff80  jal         func_2FFE00
    ctx->pc = 0x3048CCu;
    SET_GPR_U32(ctx, 31, 0x3048D4u);
    ctx->pc = 0x3048D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048CCu;
    // 0x3048d0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x3048CCu, 0x3048D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048D4u;
label_3048d4:
    // 0x3048d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3048d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3048d8: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3048d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3048dc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3048dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3048e0: 0x24a54190  addiu       $a1, $a1, 0x4190
    ctx->pc = 0x3048e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16784));
    // 0x3048e4: 0x3444001e  ori         $a0, $v0, 0x1E
    ctx->pc = 0x3048e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    // 0x3048e8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x3048e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3048ec: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3048ECu;
    SET_GPR_U32(ctx, 31, 0x3048F4u);
    ctx->pc = 0x3048F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048ECu;
    // 0x3048f0: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3048ECu, 0x3048F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3048F4u;
label_3048f4:
    // 0x3048f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3048f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3048f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3048f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3048fc: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3048FCu;
    SET_GPR_U32(ctx, 31, 0x304904u);
    ctx->pc = 0x304900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3048FCu;
    // 0x304900: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3048FCu, 0x304904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304904u;
label_304904:
    // 0x304904: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x304908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30490c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30490Cu;
    SET_GPR_U32(ctx, 31, 0x304914u);
    ctx->pc = 0x304910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30490Cu;
    // 0x304910: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30490Cu, 0x304914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304914u;
label_304914:
    // 0x304914: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x304914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x304918: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30491c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30491Cu;
    SET_GPR_U32(ctx, 31, 0x304924u);
    ctx->pc = 0x304920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30491Cu;
    // 0x304920: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30491Cu, 0x304924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304924u;
label_304924:
    // 0x304924: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x304924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304928: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x304928u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30492c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x30492cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x304930: 0x24a53ea0  addiu       $a1, $a1, 0x3EA0
    ctx->pc = 0x304930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16032));
    // 0x304934: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x304934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x304938: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x304938u;
    SET_GPR_U32(ctx, 31, 0x304940u);
    ctx->pc = 0x30493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304938u;
    // 0x30493c: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x304938u, 0x304940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304940u;
label_304940:
    // 0x304940: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x304940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304944: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x304944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304948: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x304948u;
    SET_GPR_U32(ctx, 31, 0x304950u);
    ctx->pc = 0x30494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304948u;
    // 0x30494c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x304948u, 0x304950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304950u;
label_304950:
    // 0x304950: 0x3a660001  xori        $a2, $s3, 0x1
    ctx->pc = 0x304950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x304954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304958: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x304958u;
    SET_GPR_U32(ctx, 31, 0x304960u);
    ctx->pc = 0x30495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304958u;
    // 0x30495c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x304958u, 0x304960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304960u;
label_304960:
    // 0x304960: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x304960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304964: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x304964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x304968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x304968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30496c: 0x24a54750  addiu       $a1, $a1, 0x4750
    ctx->pc = 0x30496cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18256));
    // 0x304970: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x304970u;
    SET_GPR_U32(ctx, 31, 0x304978u);
    ctx->pc = 0x304974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304970u;
    // 0x304974: 0x24c62628  addiu       $a2, $a2, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x304970u, 0x304978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304978u;
label_304978:
    // 0x304978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x304978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30497c:
    // 0x30497c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30497cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304980: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x304980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304984: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x304984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x304988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30498c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30498cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304990: 0x3e00008  jr          $ra
    ctx->pc = 0x304990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304990u;
        // 0x304994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304998u;
    // 0x304998: 0x0  nop
    ctx->pc = 0x304998u;
    // NOP
    // 0x30499c: 0x0  nop
    ctx->pc = 0x30499cu;
    // NOP
    ctx->pc = 0x3049a0u;
}
