#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CF418
// Address: 0x8cf418 - 0x8cf558
void title_sub_008CF418_0x8cf418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF418_0x8cf418");
#endif

    switch (ctx->pc) {
        case 0x8cf468u: goto label_8cf468;
        case 0x8cf4a4u: goto label_8cf4a4;
        case 0x8cf4c0u: goto label_8cf4c0;
        case 0x8cf4ecu: goto label_8cf4ec;
        default: break;
    }

    ctx->pc = 0x8cf418u;

    // 0x8cf418: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8cf418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8cf41c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8cf41cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x8cf420: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cf420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cf424: 0x34c62010  ori         $a2, $a2, 0x2010
    ctx->pc = 0x8cf424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8208);
    // 0x8cf428: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cf428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cf42c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cf42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf430: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cf430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cf434: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cf434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cf438: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cf438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cf43c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x8cf43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x8cf440: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cf440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cf444: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8cf444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8cf448: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cf448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cf44c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8cf44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x8cf450: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x8cf450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x8cf454: 0xae300858  sw          $s0, 0x858($s1)
    ctx->pc = 0x8cf454u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2136), GPR_U32(ctx, 16));
    // 0x8cf458: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8cf458u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cf45c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8cf45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8cf460: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF460u;
    SET_GPR_U32(ctx, 31, 0x8CF468u);
    ctx->pc = 0x8CF464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF460u;
    // 0x8cf464: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF460u, 0x8CF468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF468u;
label_8cf468:
    // 0x8cf468: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8cf468u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf46c: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x8cf46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x8cf470: 0x121442  srl         $v0, $s2, 17
    ctx->pc = 0x8cf470u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 17));
    // 0x8cf474: 0x30750fff  andi        $s5, $v1, 0xFFF
    ctx->pc = 0x8cf474u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x8cf478: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x8cf478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x8cf47c: 0x122342  srl         $a0, $s2, 13
    ctx->pc = 0x8cf47cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 13));
    // 0x8cf480: 0x121bc2  srl         $v1, $s2, 15
    ctx->pc = 0x8cf480u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 15));
    // 0x8cf484: 0x30940003  andi        $s4, $a0, 0x3
    ctx->pc = 0x8cf484u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x8cf488: 0x30730003  andi        $s3, $v1, 0x3
    ctx->pc = 0x8cf488u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x8cf48c: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CF48Cu;
    {
        const bool branch_taken_0x8cf48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x8CF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF48Cu;
        // 0x8cf490: 0xae220150  sw          $v0, 0x150($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf48c) {
            ctx->pc = 0x8CF4A4u;
            goto label_8cf4a4;
        }
    }
    ctx->pc = 0x8CF494u;
    // 0x8cf494: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cf494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cf498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf49c: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CF49Cu;
    SET_GPR_U32(ctx, 31, 0x8CF4A4u);
    ctx->pc = 0x8CF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF49Cu;
    // 0x8cf4a0: 0x24a563d0  addiu       $a1, $a1, 0x63D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CF49Cu, 0x8CF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF4A4u;
label_8cf4a4:
    // 0x8cf4a4: 0x1214c2  srl         $v0, $s2, 19
    ctx->pc = 0x8cf4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 19));
    // 0x8cf4a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf4ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8cf4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x8cf4b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x8cf4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cf4b4: 0xae22014c  sw          $v0, 0x14C($s1)
    ctx->pc = 0x8cf4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 2));
    // 0x8cf4b8: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF4B8u;
    SET_GPR_U32(ctx, 31, 0x8CF4C0u);
    ctx->pc = 0x8CF4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF4B8u;
    // 0x8cf4bc: 0x128502  srl         $s0, $s2, 20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF4B8u, 0x8CF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF4C0u;
label_8cf4c0:
    // 0x8cf4c0: 0x29202  srl         $s2, $v0, 8
    ctx->pc = 0x8cf4c0u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x8cf4c4: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x8cf4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x8cf4c8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CF4C8u;
    {
        const bool branch_taken_0x8cf4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CF4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF4C8u;
        // 0x8cf4cc: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf4c8) {
            ctx->pc = 0x8CF4ECu;
            goto label_8cf4ec;
        }
    }
    ctx->pc = 0x8CF4D0u;
    // 0x8cf4d0: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CF4D0u;
    {
        const bool branch_taken_0x8cf4d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF4D0u;
        // 0x8cf4d4: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf4d0) {
            ctx->pc = 0x8CF4ECu;
            goto label_8cf4ec;
        }
    }
    ctx->pc = 0x8CF4D8u;
    // 0x8cf4d8: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CF4D8u;
    {
        const bool branch_taken_0x8cf4d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF4D8u;
        // 0x8cf4dc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf4d8) {
            ctx->pc = 0x8CF4ECu;
            goto label_8cf4ec;
        }
    }
    ctx->pc = 0x8CF4E0u;
    // 0x8cf4e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf4e4: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8CF4E4u;
    SET_GPR_U32(ctx, 31, 0x8CF4ECu);
    ctx->pc = 0x8CF4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF4E4u;
    // 0x8cf4e8: 0x24a563f8  addiu       $a1, $a1, 0x63F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CF4E4u, 0x8CF4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF4ECu;
label_8cf4ec:
    // 0x8cf4ec: 0x8e240134  lw          $a0, 0x134($s1)
    ctx->pc = 0x8cf4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
    // 0x8cf4f0: 0x154480  sll         $t0, $s5, 18
    ctx->pc = 0x8cf4f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 21), 18));
    // 0x8cf4f4: 0x8e230138  lw          $v1, 0x138($s1)
    ctx->pc = 0x8cf4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x8cf4f8: 0x124a80  sll         $t1, $s2, 10
    ctx->pc = 0x8cf4f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
    // 0x8cf4fc: 0x8e260144  lw          $a2, 0x144($s1)
    ctx->pc = 0x8cf4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x8cf500: 0x133b00  sll         $a3, $s3, 12
    ctx->pc = 0x8cf500u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 12));
    // 0x8cf504: 0x8e220148  lw          $v0, 0x148($s1)
    ctx->pc = 0x8cf504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x8cf508: 0x142b00  sll         $a1, $s4, 12
    ctx->pc = 0x8cf508u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 12));
    // 0x8cf50c: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x8cf50cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x8cf510: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x8cf510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x8cf514: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x8cf514u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x8cf518: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x8cf518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x8cf51c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x8cf51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x8cf520: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x8cf520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x8cf524: 0xae220148  sw          $v0, 0x148($s1)
    ctx->pc = 0x8cf524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    // 0x8cf528: 0xae270134  sw          $a3, 0x134($s1)
    ctx->pc = 0x8cf528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 7));
    // 0x8cf52c: 0xae250138  sw          $a1, 0x138($s1)
    ctx->pc = 0x8cf52cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 5));
    // 0x8cf530: 0xae260144  sw          $a2, 0x144($s1)
    ctx->pc = 0x8cf530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 6));
    // 0x8cf534: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x8cf534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cf538: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cf538u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cf53c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cf53cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cf540: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cf540u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cf544: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cf544u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cf548: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cf548u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cf54c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cf54cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cf550: 0x3e00008  jr          $ra
    ctx->pc = 0x8CF550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CF554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF550u;
        // 0x8cf554: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CF550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CF558u;
}
