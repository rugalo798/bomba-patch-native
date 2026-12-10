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

// Function: sub_00317520
// Address: 0x317520 - 0x3178b0
void sub_00317520_0x317520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317520_0x317520");
#endif

    switch (ctx->pc) {
        case 0x317564u: goto label_317564;
        case 0x31756cu: goto label_31756c;
        case 0x317578u: goto label_317578;
        case 0x31758cu: goto label_31758c;
        case 0x3175c8u: goto label_3175c8;
        case 0x3175d0u: goto label_3175d0;
        case 0x3175fcu: goto label_3175fc;
        case 0x317654u: goto label_317654;
        case 0x317660u: goto label_317660;
        case 0x317670u: goto label_317670;
        case 0x317680u: goto label_317680;
        case 0x317688u: goto label_317688;
        case 0x317694u: goto label_317694;
        case 0x31769cu: goto label_31769c;
        case 0x3176ccu: goto label_3176cc;
        case 0x3176f8u: goto label_3176f8;
        case 0x31772cu: goto label_31772c;
        case 0x317758u: goto label_317758;
        case 0x317760u: goto label_317760;
        case 0x317764u: goto label_317764;
        case 0x317784u: goto label_317784;
        case 0x31778cu: goto label_31778c;
        case 0x3177a0u: goto label_3177a0;
        case 0x3177b0u: goto label_3177b0;
        case 0x3177b8u: goto label_3177b8;
        case 0x317800u: goto label_317800;
        case 0x317844u: goto label_317844;
        case 0x317858u: goto label_317858;
        case 0x317860u: goto label_317860;
        case 0x317874u: goto label_317874;
        case 0x31787cu: goto label_31787c;
        case 0x317884u: goto label_317884;
        default: break;
    }

    ctx->pc = 0x317520u;

    // 0x317520: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x317520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x317524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317528: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x317528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x31752c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x317530: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x317530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x317534: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x317534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x317538: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x317538u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31753c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x317540: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x317540u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317544: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x317544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x317548: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x317548u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31754c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31754cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x317550: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x317550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x317554: 0x1662008b  bne         $s3, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x317554u;
    {
        const bool branch_taken_0x317554 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x317558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317554u;
        // 0x317558: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317554) {
            ctx->pc = 0x317784u;
            goto label_317784;
        }
    }
    ctx->pc = 0x31755Cu;
    // 0x31755c: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x31755cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x317560: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x317560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
label_317564:
    // 0x317564: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x317564u;
    SET_GPR_U32(ctx, 31, 0x31756Cu);
    ctx->pc = 0x317568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317564u;
    // 0x317568: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x317564u, 0x31756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31756Cu;
label_31756c:
    // 0x31756c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x31756cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x317570: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x317570u;
    SET_GPR_U32(ctx, 31, 0x317578u);
    ctx->pc = 0x317574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317570u;
    // 0x317574: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x317570u, 0x317578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317578u;
label_317578:
    // 0x317578: 0x321600ff  andi        $s6, $s0, 0xFF
    ctx->pc = 0x317578u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31757c: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x31757cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x317580: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x317580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317584: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x317584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x317588: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x317588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_31758c:
    // 0x31758c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x31758cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x317590: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x317590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317594: 0x5085000e  beql        $a0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x317594u;
    {
        const bool branch_taken_0x317594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x317594) {
            ctx->pc = 0x317598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317594u;
            // 0x317598: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3175D0u;
            goto label_3175d0;
        }
    }
    ctx->pc = 0x31759Cu;
    // 0x31759c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x31759cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x3175a0: 0x50820017  beql        $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3175A0u;
    {
        const bool branch_taken_0x3175a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3175a0) {
            ctx->pc = 0x3175A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3175A0u;
            // 0x3175a4: 0xaea20018  sw          $v0, 0x18($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317600u;
            goto label_317600;
        }
    }
    ctx->pc = 0x3175A8u;
    // 0x3175a8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x3175a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3175ac: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3175ACu;
    {
        const bool branch_taken_0x3175ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3175ac) {
            ctx->pc = 0x3175B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3175ACu;
            // 0x3175b0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3175C8u;
            goto label_3175c8;
        }
    }
    ctx->pc = 0x3175B4u;
    // 0x3175b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3175b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3175b8: 0x50820011  beql        $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3175B8u;
    {
        const bool branch_taken_0x3175b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3175b8) {
            ctx->pc = 0x3175BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3175B8u;
            // 0x3175bc: 0xaea30018  sw          $v1, 0x18($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317600u;
            goto label_317600;
        }
    }
    ctx->pc = 0x3175C0u;
    // 0x3175c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3175C0u;
    {
        const bool branch_taken_0x3175c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3175C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175C0u;
        // 0x3175c4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3175c0) {
            ctx->pc = 0x3175FCu;
            goto label_3175fc;
        }
    }
    ctx->pc = 0x3175C8u;
label_3175c8:
    // 0x3175c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3175C8u;
    {
        const bool branch_taken_0x3175c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3175CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175C8u;
        // 0x3175cc: 0xaea20018  sw          $v0, 0x18($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3175c8) {
            ctx->pc = 0x317600u;
            goto label_317600;
        }
    }
    ctx->pc = 0x3175D0u;
label_3175d0:
    // 0x3175d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3175d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3175d4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x3175d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3175d8: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x3175d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x3175dc: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x3175dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x3175e0: 0x8c840088  lw          $a0, 0x88($a0)
    ctx->pc = 0x3175e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x3175e4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3175e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3175e8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3175E8u;
    {
        const bool branch_taken_0x3175e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3175e8) {
            ctx->pc = 0x3175ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3175E8u;
            // 0x3175ec: 0xaea50008  sw          $a1, 0x8($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317600u;
            goto label_317600;
        }
    }
    ctx->pc = 0x3175F0u;
    // 0x3175f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3175f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3175f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3175F4u;
    {
        const bool branch_taken_0x3175f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3175F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3175F4u;
        // 0x3175f8: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3175f4) {
            ctx->pc = 0x317600u;
            goto label_317600;
        }
    }
    ctx->pc = 0x3175FCu;
label_3175fc:
    // 0x3175fc: 0xaea20018  sw          $v0, 0x18($s5)
    ctx->pc = 0x3175fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
label_317600:
    // 0x317600: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x317600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x317604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317608: 0x5062003b  beql        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x317608u;
    {
        const bool branch_taken_0x317608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317608) {
            ctx->pc = 0x31760Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317608u;
            // 0x31760c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3176F8u;
            goto label_3176f8;
        }
    }
    ctx->pc = 0x317610u;
    // 0x317610: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x317610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x317614: 0x50620053  beql        $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x317614u;
    {
        const bool branch_taken_0x317614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317614) {
            ctx->pc = 0x317618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317614u;
            // 0x317618: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317764u;
            goto label_317764;
        }
    }
    ctx->pc = 0x31761Cu;
    // 0x31761c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x31761cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x317620: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x317620u;
    {
        const bool branch_taken_0x317620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317620) {
            ctx->pc = 0x317624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317620u;
            // 0x317624: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317660u;
            goto label_317660;
        }
    }
    ctx->pc = 0x317628u;
    // 0x317628: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x317628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31762c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31762Cu;
    {
        const bool branch_taken_0x31762c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31762c) {
            ctx->pc = 0x317654u;
            goto label_317654;
        }
    }
    ctx->pc = 0x317634u;
    // 0x317634: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x317634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x317638: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x317638u;
    {
        const bool branch_taken_0x317638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317638) {
            ctx->pc = 0x317654u;
            goto label_317654;
        }
    }
    ctx->pc = 0x317640u;
    // 0x317640: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x317640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x317644: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317644u;
    {
        const bool branch_taken_0x317644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317644) {
            ctx->pc = 0x317654u;
            goto label_317654;
        }
    }
    ctx->pc = 0x31764Cu;
    // 0x31764c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x31764Cu;
    {
        const bool branch_taken_0x31764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31764Cu;
        // 0x317650: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31764c) {
            ctx->pc = 0x317760u;
            goto label_317760;
        }
    }
    ctx->pc = 0x317654u;
label_317654:
    // 0x317654: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x317654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x317658: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x317658u;
    {
        const bool branch_taken_0x317658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317658u;
        // 0x31765c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317658) {
            ctx->pc = 0x317764u;
            goto label_317764;
        }
    }
    ctx->pc = 0x317660u;
label_317660:
    // 0x317660: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x317660u;
    {
        const bool branch_taken_0x317660 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x317660) {
            ctx->pc = 0x317664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317660u;
            // 0x317664: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317694u;
            goto label_317694;
        }
    }
    ctx->pc = 0x317668u;
    // 0x317668: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x317668u;
    SET_GPR_U32(ctx, 31, 0x317670u);
    ctx->pc = 0x31766Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317668u;
    // 0x31766c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x317668u, 0x317670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317670u;
label_317670:
    // 0x317670: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x317670u;
    {
        const bool branch_taken_0x317670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317670) {
            ctx->pc = 0x3177B0u;
            goto label_3177b0;
        }
    }
    ctx->pc = 0x317678u;
    // 0x317678: 0xc0c2700  jal         func_309C00
    ctx->pc = 0x317678u;
    SET_GPR_U32(ctx, 31, 0x317680u);
    ctx->pc = 0x31767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317678u;
    // 0x31767c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C00u, 0x317678u, 0x317680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317680u;
label_317680:
    // 0x317680: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x317680u;
    {
        const bool branch_taken_0x317680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317680) {
            ctx->pc = 0x3177B0u;
            goto label_3177b0;
        }
    }
    ctx->pc = 0x317688u;
label_317688:
    // 0x317688: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x317688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x31768c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x31768Cu;
    {
        const bool branch_taken_0x31768c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31768Cu;
        // 0x317690: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31768c) {
            ctx->pc = 0x317764u;
            goto label_317764;
        }
    }
    ctx->pc = 0x317694u;
label_317694:
    // 0x317694: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x317694u;
    SET_GPR_U32(ctx, 31, 0x31769Cu);
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x317694u, 0x31769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31769Cu;
label_31769c:
    // 0x31769c: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x31769Cu;
    {
        const bool branch_taken_0x31769c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31769c) {
            ctx->pc = 0x3176A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31769Cu;
            // 0x3176a0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31787Cu;
            goto label_31787c;
        }
    }
    ctx->pc = 0x3176A4u;
    // 0x3176a4: 0x56c00009  bnel        $s6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3176A4u;
    {
        const bool branch_taken_0x3176a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x3176a4) {
            ctx->pc = 0x3176A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3176A4u;
            // 0x3176a8: 0x3a430001  xori        $v1, $s2, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3176CCu;
            goto label_3176cc;
        }
    }
    ctx->pc = 0x3176ACu;
    // 0x3176ac: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x3176acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x3176b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3176b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3176b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3176b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3176b8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3176b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3176bc: 0x8c630080  lw          $v1, 0x80($v1)
    ctx->pc = 0x3176bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x3176c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3176c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3176c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3176C4u;
    {
        const bool branch_taken_0x3176c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3176C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176C4u;
        // 0x3176c8: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3176c4) {
            ctx->pc = 0x3176E4u;
            goto label_3176e4;
        }
    }
    ctx->pc = 0x3176CCu;
label_3176cc:
    // 0x3176cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3176ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3176d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3176d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3176d4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3176d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3176d8: 0x8c630080  lw          $v1, 0x80($v1)
    ctx->pc = 0x3176d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x3176dc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x3176dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x3176e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3176e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3176e4:
    // 0x3176e4: 0x1840005e  blez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x3176E4u;
    {
        const bool branch_taken_0x3176e4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x3176e4) {
            ctx->pc = 0x317860u;
            goto label_317860;
        }
    }
    ctx->pc = 0x3176ECu;
    // 0x3176ec: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x3176ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3176f0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3176F0u;
    {
        const bool branch_taken_0x3176f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3176F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176F0u;
        // 0x3176f4: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3176f0) {
            ctx->pc = 0x317764u;
            goto label_317764;
        }
    }
    ctx->pc = 0x3176F8u;
label_3176f8:
    // 0x3176f8: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3176F8u;
    {
        const bool branch_taken_0x3176f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x3176f8) {
            ctx->pc = 0x3176FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3176F8u;
            // 0x3176fc: 0x3a430001  xori        $v1, $s2, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31772Cu;
            goto label_31772c;
        }
    }
    ctx->pc = 0x317700u;
    // 0x317700: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x317700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x317704: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x317704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x317708: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x317708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31770c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31770cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x317710: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x317710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x317714: 0x8c430088  lw          $v1, 0x88($v0)
    ctx->pc = 0x317714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x317718: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x317718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x31771c: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x31771cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x317720: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x317720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x317724: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x317724u;
    {
        const bool branch_taken_0x317724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317724u;
        // 0x317728: 0x821823  subu        $v1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317724) {
            ctx->pc = 0x317740u;
            goto label_317740;
        }
    }
    ctx->pc = 0x31772Cu;
label_31772c:
    // 0x31772c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31772cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x317730: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x317730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x317734: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x317734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x317738: 0x8c630080  lw          $v1, 0x80($v1)
    ctx->pc = 0x317738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x31773c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x31773cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_317740:
    // 0x317740: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x317740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x317744: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x317744u;
    {
        const bool branch_taken_0x317744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x317744) {
            ctx->pc = 0x317748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317744u;
            // 0x317748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317758u;
            goto label_317758;
        }
    }
    ctx->pc = 0x31774Cu;
    // 0x31774c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x317750: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x317750u;
    {
        const bool branch_taken_0x317750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317750u;
        // 0x317754: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317750) {
            ctx->pc = 0x317764u;
            goto label_317764;
        }
    }
    ctx->pc = 0x317758u;
label_317758:
    // 0x317758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x317758u;
    {
        const bool branch_taken_0x317758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317758u;
        // 0x31775c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317758) {
            ctx->pc = 0x317764u;
            goto label_317764;
        }
    }
    ctx->pc = 0x317760u;
label_317760:
    // 0x317760: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x317760u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
label_317764:
    // 0x317764: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x317764u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x317768: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x317768u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x31776c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x31776cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x317770: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x317770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x317774: 0x1440ff85  bnez        $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x317774u;
    {
        const bool branch_taken_0x317774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x317778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317774u;
        // 0x317778: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317774) {
            ctx->pc = 0x31758Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31758c;
        }
    }
    ctx->pc = 0x31777Cu;
    // 0x31777c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x31777Cu;
    {
        const bool branch_taken_0x31777c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31777Cu;
        // 0x317780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31777c) {
            ctx->pc = 0x317884u;
            goto label_317884;
        }
    }
    ctx->pc = 0x317784u;
label_317784:
    // 0x317784: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x317784u;
    SET_GPR_U32(ctx, 31, 0x31778Cu);
    ctx->pc = 0x317788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317784u;
    // 0x317788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x317784u, 0x31778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31778Cu;
label_31778c:
    // 0x31778c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31778cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x317790: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x317790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317794: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x317794u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x317798: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x317798u;
    SET_GPR_U32(ctx, 31, 0x3177A0u);
    ctx->pc = 0x31779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317798u;
    // 0x31779c: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x317798u, 0x3177A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3177A0u;
label_3177a0:
    // 0x3177a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x3177a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3177a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3177a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3177a8: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x3177A8u;
    {
        const bool branch_taken_0x3177a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3177ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177A8u;
        // 0x3177ac: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3177a8) {
            ctx->pc = 0x317564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317564;
        }
    }
    ctx->pc = 0x3177B0u;
label_3177b0:
    // 0x3177b0: 0xc0a1d30  jal         func_2874C0
    ctx->pc = 0x3177B0u;
    SET_GPR_U32(ctx, 31, 0x3177B8u);
    ctx->pc = 0x2874C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2874C0u, 0x3177B0u, 0x3177B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3177B8u;
label_3177b8:
    // 0x3177b8: 0x1040ffb3  beqz        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x3177B8u;
    {
        const bool branch_taken_0x3177b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3177b8) {
            ctx->pc = 0x317688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317688;
        }
    }
    ctx->pc = 0x3177C0u;
    // 0x3177c0: 0x56c0000f  bnel        $s6, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3177C0u;
    {
        const bool branch_taken_0x3177c0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x3177c0) {
            ctx->pc = 0x3177C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3177C0u;
            // 0x3177c4: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x317800u;
            goto label_317800;
        }
    }
    ctx->pc = 0x3177C8u;
    // 0x3177c8: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x3177c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x3177cc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3177ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3177d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3177d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3177d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3177d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3177d8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3177d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3177dc: 0x8c430088  lw          $v1, 0x88($v0)
    ctx->pc = 0x3177dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x3177e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3177e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3177e4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x3177e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x3177e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x3177e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x3177ec: 0x8c420080  lw          $v0, 0x80($v0)
    ctx->pc = 0x3177ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x3177f0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x3177f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x3177f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3177f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3177f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3177F8u;
    {
        const bool branch_taken_0x3177f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3177FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177F8u;
        // 0x3177fc: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3177f8) {
            ctx->pc = 0x317830u;
            goto label_317830;
        }
    }
    ctx->pc = 0x317800u;
label_317800:
    // 0x317800: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x317800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x317804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x317804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x317808: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x317808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31780c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31780cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x317810: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x317810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x317814: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x317814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x317818: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x317818u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x31781c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x31781cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x317820: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x317820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x317824: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x317824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x317828: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x317828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31782c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x31782cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_317830:
    // 0x317830: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x317830u;
    {
        const bool branch_taken_0x317830 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x317830) {
            ctx->pc = 0x317844u;
            goto label_317844;
        }
    }
    ctx->pc = 0x317838u;
    // 0x317838: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x317838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31783c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x31783Cu;
    {
        const bool branch_taken_0x31783c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31783Cu;
        // 0x317840: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31783c) {
            ctx->pc = 0x317764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317764;
        }
    }
    ctx->pc = 0x317844u;
label_317844:
    // 0x317844: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x317844u;
    {
        const bool branch_taken_0x317844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317844) {
            ctx->pc = 0x317848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317844u;
            // 0x317848: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317858u;
            goto label_317858;
        }
    }
    ctx->pc = 0x31784Cu;
    // 0x31784c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x31784cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x317850: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x317850u;
    {
        const bool branch_taken_0x317850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317850u;
        // 0x317854: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317850) {
            ctx->pc = 0x317764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317764;
        }
    }
    ctx->pc = 0x317858u;
label_317858:
    // 0x317858: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x317858u;
    {
        const bool branch_taken_0x317858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317858u;
        // 0x31785c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317858) {
            ctx->pc = 0x317764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317764;
        }
    }
    ctx->pc = 0x317860u;
label_317860:
    // 0x317860: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x317860u;
    {
        const bool branch_taken_0x317860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317860) {
            ctx->pc = 0x317864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317860u;
            // 0x317864: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317874u;
            goto label_317874;
        }
    }
    ctx->pc = 0x317868u;
    // 0x317868: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x317868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x31786c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x31786Cu;
    {
        const bool branch_taken_0x31786c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31786Cu;
        // 0x317870: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31786c) {
            ctx->pc = 0x317764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317764;
        }
    }
    ctx->pc = 0x317874u;
label_317874:
    // 0x317874: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x317874u;
    {
        const bool branch_taken_0x317874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317874u;
        // 0x317878: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317874) {
            ctx->pc = 0x317764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317764;
        }
    }
    ctx->pc = 0x31787Cu;
label_31787c:
    // 0x31787c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x31787Cu;
    {
        const bool branch_taken_0x31787c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31787Cu;
        // 0x317880: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31787c) {
            ctx->pc = 0x317764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_317764;
        }
    }
    ctx->pc = 0x317884u;
label_317884:
    // 0x317884: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x317884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x317888: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x317888u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31788c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31788cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x317890: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x317890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x317894: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x317894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x317898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x317898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31789c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31789cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3178a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3178a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3178a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3178A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3178A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178A4u;
        // 0x3178a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3178A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3178ACu;
    // 0x3178ac: 0x0  nop
    ctx->pc = 0x3178acu;
    // NOP
    ctx->pc = 0x3178b0u;
}
