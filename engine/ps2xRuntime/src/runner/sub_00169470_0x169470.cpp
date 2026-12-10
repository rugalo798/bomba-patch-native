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

// Function: sub_00169470
// Address: 0x169470 - 0x1695a0
void sub_00169470_0x169470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169470_0x169470");
#endif

    switch (ctx->pc) {
        case 0x169470u: goto label_169470;
        case 0x169474u: goto label_169474;
        case 0x169478u: goto label_169478;
        case 0x16947cu: goto label_16947c;
        case 0x169480u: goto label_169480;
        case 0x169484u: goto label_169484;
        case 0x169488u: goto label_169488;
        case 0x16948cu: goto label_16948c;
        case 0x169490u: goto label_169490;
        case 0x169494u: goto label_169494;
        case 0x169498u: goto label_169498;
        case 0x16949cu: goto label_16949c;
        case 0x1694a0u: goto label_1694a0;
        case 0x1694a4u: goto label_1694a4;
        case 0x1694a8u: goto label_1694a8;
        case 0x1694acu: goto label_1694ac;
        case 0x1694b0u: goto label_1694b0;
        case 0x1694b4u: goto label_1694b4;
        case 0x1694b8u: goto label_1694b8;
        case 0x1694bcu: goto label_1694bc;
        case 0x1694c0u: goto label_1694c0;
        case 0x1694c4u: goto label_1694c4;
        case 0x1694c8u: goto label_1694c8;
        case 0x1694ccu: goto label_1694cc;
        case 0x1694d0u: goto label_1694d0;
        case 0x1694d4u: goto label_1694d4;
        case 0x1694d8u: goto label_1694d8;
        case 0x1694dcu: goto label_1694dc;
        case 0x1694e0u: goto label_1694e0;
        case 0x1694e4u: goto label_1694e4;
        case 0x1694e8u: goto label_1694e8;
        case 0x1694ecu: goto label_1694ec;
        case 0x1694f0u: goto label_1694f0;
        case 0x1694f4u: goto label_1694f4;
        case 0x1694f8u: goto label_1694f8;
        case 0x1694fcu: goto label_1694fc;
        case 0x169500u: goto label_169500;
        case 0x169504u: goto label_169504;
        case 0x169508u: goto label_169508;
        case 0x16950cu: goto label_16950c;
        case 0x169510u: goto label_169510;
        case 0x169514u: goto label_169514;
        case 0x169518u: goto label_169518;
        case 0x16951cu: goto label_16951c;
        case 0x169520u: goto label_169520;
        case 0x169524u: goto label_169524;
        case 0x169528u: goto label_169528;
        case 0x16952cu: goto label_16952c;
        case 0x169530u: goto label_169530;
        case 0x169534u: goto label_169534;
        case 0x169538u: goto label_169538;
        case 0x16953cu: goto label_16953c;
        case 0x169540u: goto label_169540;
        case 0x169544u: goto label_169544;
        case 0x169548u: goto label_169548;
        case 0x16954cu: goto label_16954c;
        case 0x169550u: goto label_169550;
        case 0x169554u: goto label_169554;
        case 0x169558u: goto label_169558;
        case 0x16955cu: goto label_16955c;
        case 0x169560u: goto label_169560;
        case 0x169564u: goto label_169564;
        case 0x169568u: goto label_169568;
        case 0x16956cu: goto label_16956c;
        case 0x169570u: goto label_169570;
        case 0x169574u: goto label_169574;
        case 0x169578u: goto label_169578;
        case 0x16957cu: goto label_16957c;
        case 0x169580u: goto label_169580;
        case 0x169584u: goto label_169584;
        case 0x169588u: goto label_169588;
        case 0x16958cu: goto label_16958c;
        case 0x169590u: goto label_169590;
        case 0x169594u: goto label_169594;
        case 0x169598u: goto label_169598;
        case 0x16959cu: goto label_16959c;
        default: break;
    }

    ctx->pc = 0x169470u;

label_169470:
    // 0x169470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_169474:
    // 0x169474: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x169474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_169478:
    // 0x169478: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16947c:
    // 0x16947c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16947cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_169480:
    // 0x169480: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_169484:
    // 0x169484: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_169488:
    if (ctx->pc == 0x169488u) {
        ctx->pc = 0x169488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169484u;
        // 0x169488: 0x2c830002  sltiu       $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16948Cu;
        goto label_16948c;
    }
    ctx->pc = 0x169484u;
    {
        const bool branch_taken_0x169484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x169488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169484u;
        // 0x169488: 0x2c830002  sltiu       $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169484) {
            ctx->pc = 0x1694A8u;
            goto label_1694a8;
        }
    }
    ctx->pc = 0x16948Cu;
label_16948c:
    // 0x16948c: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
label_169490:
    if (ctx->pc == 0x169490u) {
        ctx->pc = 0x169490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16948Cu;
        // 0x169490: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169494u;
        goto label_169494;
    }
    ctx->pc = 0x16948Cu;
    {
        const bool branch_taken_0x16948c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x169490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16948Cu;
        // 0x169490: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16948c) {
            ctx->pc = 0x169510u;
            goto label_169510;
        }
    }
    ctx->pc = 0x169494u;
label_169494:
    // 0x169494: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x169494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_169498:
    // 0x169498: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_16949c:
    if (ctx->pc == 0x16949Cu) {
        ctx->pc = 0x16949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169498u;
        // 0x16949c: 0x2482fc00  addiu       $v0, $a0, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694A0u;
        goto label_1694a0;
    }
    ctx->pc = 0x169498u;
    {
        const bool branch_taken_0x169498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169498u;
        // 0x16949c: 0x2482fc00  addiu       $v0, $a0, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169498) {
            ctx->pc = 0x1694C8u;
            goto label_1694c8;
        }
    }
    ctx->pc = 0x1694A0u;
label_1694a0:
    // 0x1694a0: 0x1000000d  b           . + 4 + (0xD << 2)
label_1694a4:
    if (ctx->pc == 0x1694A4u) {
        ctx->pc = 0x1694A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694A0u;
        // 0x1694a4: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694A8u;
        goto label_1694a8;
    }
    ctx->pc = 0x1694A0u;
    {
        const bool branch_taken_0x1694a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1694A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694A0u;
        // 0x1694a4: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1694a0) {
            ctx->pc = 0x1694D8u;
            goto label_1694d8;
        }
    }
    ctx->pc = 0x1694A8u;
label_1694a8:
    // 0x1694a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1694a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1694ac:
    // 0x1694ac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1694acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1694b0:
    // 0x1694b0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1694b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1694b4:
    // 0x1694b4: 0xc05a5cc  jal         func_169730
label_1694b8:
    if (ctx->pc == 0x1694B8u) {
        ctx->pc = 0x1694B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694B4u;
        // 0x1694b8: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694BCu;
        goto label_1694bc;
    }
    ctx->pc = 0x1694B4u;
    SET_GPR_U32(ctx, 31, 0x1694BCu);
    ctx->pc = 0x1694B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1694B4u;
    // 0x1694b8: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169730u, 0x1694B4u, 0x1694BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1694BCu;
label_1694bc:
    // 0x1694bc: 0x10000013  b           . + 4 + (0x13 << 2)
label_1694c0:
    if (ctx->pc == 0x1694C0u) {
        ctx->pc = 0x1694C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694BCu;
        // 0x1694c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694C4u;
        goto label_1694c4;
    }
    ctx->pc = 0x1694BCu;
    {
        const bool branch_taken_0x1694bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1694C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694BCu;
        // 0x1694c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1694bc) {
            ctx->pc = 0x16950Cu;
            goto label_16950c;
        }
    }
    ctx->pc = 0x1694C4u;
label_1694c4:
    // 0x1694c4: 0x0  nop
    ctx->pc = 0x1694c4u;
    // NOP
label_1694c8:
    // 0x1694c8: 0xc05a632  jal         func_1698C8
label_1694cc:
    if (ctx->pc == 0x1694CCu) {
        ctx->pc = 0x1694CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694C8u;
        // 0x1694cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694D0u;
        goto label_1694d0;
    }
    ctx->pc = 0x1694C8u;
    SET_GPR_U32(ctx, 31, 0x1694D0u);
    ctx->pc = 0x1694CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1694C8u;
    // 0x1694cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1698C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1698C8u, 0x1694C8u, 0x1694D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1694D0u;
label_1694d0:
    // 0x1694d0: 0x1000000f  b           . + 4 + (0xF << 2)
label_1694d4:
    if (ctx->pc == 0x1694D4u) {
        ctx->pc = 0x1694D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694D0u;
        // 0x1694d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694D8u;
        goto label_1694d8;
    }
    ctx->pc = 0x1694D0u;
    {
        const bool branch_taken_0x1694d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1694D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694D0u;
        // 0x1694d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1694d0) {
            ctx->pc = 0x169510u;
            goto label_169510;
        }
    }
    ctx->pc = 0x1694D8u;
label_1694d8:
    // 0x1694d8: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x1694d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1694dc:
    // 0x1694dc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1694e0:
    if (ctx->pc == 0x1694E0u) {
        ctx->pc = 0x1694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694DCu;
        // 0x1694e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694E4u;
        goto label_1694e4;
    }
    ctx->pc = 0x1694DCu;
    {
        const bool branch_taken_0x1694dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694DCu;
        // 0x1694e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1694dc) {
            ctx->pc = 0x169510u;
            goto label_169510;
        }
    }
    ctx->pc = 0x1694E4u;
label_1694e4:
    // 0x1694e4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1694e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_1694e8:
    // 0x1694e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1694e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1694ec:
    // 0x1694ec: 0x8c428a90  lw          $v0, -0x7570($v0)
    ctx->pc = 0x1694ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294937232)));
label_1694f0:
    // 0x1694f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1694f4:
    if (ctx->pc == 0x1694F4u) {
        ctx->pc = 0x1694F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694F0u;
        // 0x1694f4: 0x63082  srl         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1694F8u;
        goto label_1694f8;
    }
    ctx->pc = 0x1694F0u;
    {
        const bool branch_taken_0x1694f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1694F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1694F0u;
        // 0x1694f4: 0x63082  srl         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1694f0) {
            ctx->pc = 0x16950Cu;
            goto label_16950c;
        }
    }
    ctx->pc = 0x1694F8u;
label_1694f8:
    // 0x1694f8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1694f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1694fc:
    // 0x1694fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1694fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_169500:
    // 0x169500: 0x8c848b90  lw          $a0, -0x7470($a0)
    ctx->pc = 0x169500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294937488)));
label_169504:
    // 0x169504: 0x40f809  jalr        $v0
label_169508:
    if (ctx->pc == 0x169508u) {
        ctx->pc = 0x169508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169504u;
        // 0x169508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16950Cu;
        goto label_16950c;
    }
    ctx->pc = 0x169504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16950Cu);
        ctx->pc = 0x169508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169504u;
        // 0x169508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169504u, 0x16950Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16950Cu;
label_16950c:
    // 0x16950c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16950cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_169510:
    // 0x169510: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_169514:
    // 0x169514: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_169518:
    // 0x169518: 0x3e00008  jr          $ra
label_16951c:
    if (ctx->pc == 0x16951Cu) {
        ctx->pc = 0x16951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169518u;
        // 0x16951c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169520u;
        goto label_169520;
    }
    ctx->pc = 0x169518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169518u;
        // 0x16951c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169520u;
label_169520:
    // 0x169520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_169524:
    // 0x169524: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_169528:
    // 0x169528: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16952c:
    // 0x16952c: 0xc041494  jal         func_105250
label_169530:
    if (ctx->pc == 0x169530u) {
        ctx->pc = 0x169530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16952Cu;
        // 0x169530: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169534u;
        goto label_169534;
    }
    ctx->pc = 0x16952Cu;
    SET_GPR_U32(ctx, 31, 0x169534u);
    ctx->pc = 0x169530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16952Cu;
    // 0x169530: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105250u, 0x16952Cu, 0x169534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169534u;
label_169534:
    // 0x169534: 0x26108970  addiu       $s0, $s0, -0x7690
    ctx->pc = 0x169534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936944));
label_169538:
    // 0x169538: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x169538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16953c:
    // 0x16953c: 0xc04253a  jal         func_1094E8
label_169540:
    if (ctx->pc == 0x169540u) {
        ctx->pc = 0x169540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16953Cu;
        // 0x169540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169544u;
        goto label_169544;
    }
    ctx->pc = 0x16953Cu;
    SET_GPR_U32(ctx, 31, 0x169544u);
    ctx->pc = 0x169540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16953Cu;
    // 0x169540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1094E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1094E8u, 0x16953Cu, 0x169544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169544u;
label_169544:
    // 0x169544: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x169544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_169548:
    // 0x169548: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16954c:
    // 0x16954c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x16954cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_169550:
    // 0x169550: 0x8c458064  lw          $a1, -0x7F9C($v0)
    ctx->pc = 0x169550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934628)));
label_169554:
    // 0x169554: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x169554u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
label_169558:
    // 0x169558: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x169558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16955c:
    // 0x16955c: 0x24c69470  addiu       $a2, $a2, -0x6B90
    ctx->pc = 0x16955cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939760));
label_169560:
    // 0x169560: 0x24e78990  addiu       $a3, $a3, -0x7670
    ctx->pc = 0x169560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936976));
label_169564:
    // 0x169564: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x169564u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_169568:
    // 0x169568: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x169568u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16956c:
    // 0x16956c: 0xc042560  jal         func_109580
label_169570:
    if (ctx->pc == 0x169570u) {
        ctx->pc = 0x169570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16956Cu;
        // 0x169570: 0x24848928  addiu       $a0, $a0, -0x76D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169574u;
        goto label_169574;
    }
    ctx->pc = 0x16956Cu;
    SET_GPR_U32(ctx, 31, 0x169574u);
    ctx->pc = 0x169570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16956Cu;
    // 0x169570: 0x24848928  addiu       $a0, $a0, -0x76D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109580u, 0x16956Cu, 0x169574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169574u;
label_169574:
    // 0x169574: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_169578:
    // 0x169578: 0x24428068  addiu       $v0, $v0, -0x7F98
    ctx->pc = 0x169578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934632));
label_16957c:
    // 0x16957c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16957cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_169580:
    // 0x169580: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x169580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_169584:
    // 0x169584: 0xc042666  jal         func_109998
label_169588:
    if (ctx->pc == 0x169588u) {
        ctx->pc = 0x169588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169584u;
        // 0x169588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16958Cu;
        goto label_16958c;
    }
    ctx->pc = 0x169584u;
    SET_GPR_U32(ctx, 31, 0x16958Cu);
    ctx->pc = 0x169588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169584u;
    // 0x169588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109998u, 0x169584u, 0x16958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16958Cu;
label_16958c:
    // 0x16958c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16958cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_169590:
    // 0x169590: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_169594:
    // 0x169594: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_169598:
    // 0x169598: 0x3e00008  jr          $ra
label_16959c:
    if (ctx->pc == 0x16959Cu) {
        ctx->pc = 0x16959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169598u;
        // 0x16959c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1695A0u;
        goto label_fallthrough_0x169598;
    }
    ctx->pc = 0x169598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169598u;
        // 0x16959c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x169598:
    ctx->pc = 0x1695A0u;
}
