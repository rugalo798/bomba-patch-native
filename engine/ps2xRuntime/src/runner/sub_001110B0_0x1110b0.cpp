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

// Function: sub_001110B0
// Address: 0x1110b0 - 0x1115a8
void sub_001110B0_0x1110b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001110B0_0x1110b0");
#endif

    switch (ctx->pc) {
        case 0x1110f0u: goto label_1110f0;
        case 0x1110f8u: goto label_1110f8;
        case 0x111124u: goto label_111124;
        case 0x111130u: goto label_111130;
        case 0x111138u: goto label_111138;
        case 0x111164u: goto label_111164;
        case 0x11116cu: goto label_11116c;
        case 0x11118cu: goto label_11118c;
        case 0x111194u: goto label_111194;
        case 0x1111a4u: goto label_1111a4;
        case 0x1111e0u: goto label_1111e0;
        case 0x11121cu: goto label_11121c;
        case 0x111248u: goto label_111248;
        case 0x111250u: goto label_111250;
        case 0x111274u: goto label_111274;
        case 0x111294u: goto label_111294;
        case 0x11129cu: goto label_11129c;
        case 0x1112d0u: goto label_1112d0;
        case 0x1112f4u: goto label_1112f4;
        case 0x111320u: goto label_111320;
        case 0x11132cu: goto label_11132c;
        case 0x111338u: goto label_111338;
        case 0x11135cu: goto label_11135c;
        case 0x111378u: goto label_111378;
        case 0x1113b0u: goto label_1113b0;
        case 0x1113bcu: goto label_1113bc;
        case 0x1113f0u: goto label_1113f0;
        case 0x111418u: goto label_111418;
        case 0x11143cu: goto label_11143c;
        case 0x111464u: goto label_111464;
        case 0x111474u: goto label_111474;
        case 0x111498u: goto label_111498;
        case 0x1114dcu: goto label_1114dc;
        case 0x111504u: goto label_111504;
        case 0x11150cu: goto label_11150c;
        case 0x111530u: goto label_111530;
        case 0x111550u: goto label_111550;
        case 0x111574u: goto label_111574;
        case 0x111594u: goto label_111594;
        default: break;
    }

    ctx->pc = 0x1110b0u;

    // 0x1110b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1110b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1110b4: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1110b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1110b8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1110b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1110bc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1110bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1110c0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1110c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1110c4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1110c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1110c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1110c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1110cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1110ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1110d0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1110d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1110d4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1110d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1110d8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1110d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1110dc: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1110DCu;
    {
        const bool branch_taken_0x1110dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1110E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110DCu;
        // 0x1110e0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110dc) {
            ctx->pc = 0x1110F0u;
            goto label_1110f0;
        }
    }
    ctx->pc = 0x1110E4u;
    // 0x1110e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1110e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1110e8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1110E8u;
    {
        const bool branch_taken_0x1110e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1110ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110E8u;
        // 0x1110ec: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110e8) {
            ctx->pc = 0x1111B4u;
            goto label_1111b4;
        }
    }
    ctx->pc = 0x1110F0u;
label_1110f0:
    // 0x1110f0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1110F0u;
    SET_GPR_U32(ctx, 31, 0x1110F8u);
    ctx->pc = 0x1110F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110F0u;
    // 0x1110f4: 0x3c12003d  lui         $s2, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1110F0u, 0x1110F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110F8u;
label_1110f8:
    // 0x1110f8: 0x8e502ac0  lw          $s0, 0x2AC0($s2)
    ctx->pc = 0x1110f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10944)));
    // 0x1110fc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1110FCu;
    {
        const bool branch_taken_0x1110fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x111100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110FCu;
        // 0x111100: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1110fc) {
            ctx->pc = 0x11110Cu;
            goto label_11110c;
        }
    }
    ctx->pc = 0x111104u;
    // 0x111104: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x111104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x111108: 0xae422ac0  sw          $v0, 0x2AC0($s2)
    ctx->pc = 0x111108u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10944), GPR_U32(ctx, 2));
label_11110c:
    // 0x11110c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11110Cu;
    {
        const bool branch_taken_0x11110c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11110c) {
            ctx->pc = 0x111130u;
            goto label_111130;
        }
    }
    ctx->pc = 0x111114u;
    // 0x111114: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x111114u;
    {
        const bool branch_taken_0x111114 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x111114) {
            ctx->pc = 0x111124u;
            goto label_111124;
        }
    }
    ctx->pc = 0x11111Cu;
    // 0x11111c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x11111Cu;
    SET_GPR_U32(ctx, 31, 0x111124u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x11111Cu, 0x111124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111124u;
label_111124:
    // 0x111124: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x111124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x111128: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x111128u;
    {
        const bool branch_taken_0x111128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111128u;
        // 0x11112c: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111128) {
            ctx->pc = 0x1111B4u;
            goto label_1111b4;
        }
    }
    ctx->pc = 0x111130u;
label_111130:
    // 0x111130: 0xc0441ae  jal         func_1106B8
    ctx->pc = 0x111130u;
    SET_GPR_U32(ctx, 31, 0x111138u);
    ctx->pc = 0x1106B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106B8u, 0x111130u, 0x111138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111138u;
label_111138:
    // 0x111138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x111138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11113c: 0x623000b  bgezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x11113Cu;
    {
        const bool branch_taken_0x11113c = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x11113c) {
            ctx->pc = 0x111140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11113Cu;
            // 0x111140: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11116Cu;
            goto label_11116c;
        }
    }
    ctx->pc = 0x111144u;
    // 0x111144: 0x8e422ac0  lw          $v0, 0x2AC0($s2)
    ctx->pc = 0x111144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10944)));
    // 0x111148: 0xae502ac0  sw          $s0, 0x2AC0($s2)
    ctx->pc = 0x111148u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10944), GPR_U32(ctx, 16));
    // 0x11114c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11114cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x111150: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x111150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x111154: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x111154u;
    {
        const bool branch_taken_0x111154 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x111158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111154u;
        // 0x111158: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111154) {
            ctx->pc = 0x1111B4u;
            goto label_1111b4;
        }
    }
    ctx->pc = 0x11115Cu;
    // 0x11115c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x11115Cu;
    SET_GPR_U32(ctx, 31, 0x111164u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x11115Cu, 0x111164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111164u;
label_111164:
    // 0x111164: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x111164u;
    {
        const bool branch_taken_0x111164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111164u;
        // 0x111168: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111164) {
            ctx->pc = 0x1111B4u;
            goto label_1111b4;
        }
    }
    ctx->pc = 0x11116Cu;
label_11116c:
    // 0x11116c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x11116cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x111170: 0xae15000c  sw          $s5, 0xC($s0)
    ctx->pc = 0x111170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
    // 0x111174: 0x24c61050  addiu       $a2, $a2, 0x1050
    ctx->pc = 0x111174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4176));
    // 0x111178: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x111178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x11117c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11117cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x111180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111184: 0xc044376  jal         func_110DD8
    ctx->pc = 0x111184u;
    SET_GPR_U32(ctx, 31, 0x11118Cu);
    ctx->pc = 0x111188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111184u;
    // 0x111188: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110DD8u, 0x111184u, 0x11118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11118Cu;
label_11118c:
    // 0x11118c: 0xc044254  jal         func_110950
    ctx->pc = 0x11118Cu;
    SET_GPR_U32(ctx, 31, 0x111194u);
    ctx->pc = 0x111190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11118Cu;
    // 0x111190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110950u, 0x11118Cu, 0x111194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111194u;
label_111194:
    // 0x111194: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x111194u;
    {
        const bool branch_taken_0x111194 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x111198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111194u;
        // 0x111198: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111194) {
            ctx->pc = 0x1111A8u;
            goto label_1111a8;
        }
    }
    ctx->pc = 0x11119Cu;
    // 0x11119c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x11119Cu;
    SET_GPR_U32(ctx, 31, 0x1111A4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x11119Cu, 0x1111A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111A4u;
label_1111a4:
    // 0x1111a4: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1111a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1111a8:
    // 0x1111a8: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x1111a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x1111ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1111acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1111b0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1111b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1111b4:
    // 0x1111b4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1111b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1111b8: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1111b8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1111bc: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1111bcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1111c0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1111c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1111c4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1111c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1111c8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1111c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1111cc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1111ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1111d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1111d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1111d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1111D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1111D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111D4u;
        // 0x1111d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1111D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1111DCu;
    // 0x1111dc: 0x0  nop
    ctx->pc = 0x1111dcu;
    // NOP
label_1111e0:
    // 0x1111e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1111e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1111e4: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1111e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1111e8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1111e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1111ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1111ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1111f0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1111f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1111f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1111f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1111f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1111f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1111fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1111fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111200: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x111200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x111204: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x111204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x111208: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x111208u;
    {
        const bool branch_taken_0x111208 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x11120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111208u;
        // 0x11120c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111208) {
            ctx->pc = 0x11121Cu;
            goto label_11121c;
        }
    }
    ctx->pc = 0x111210u;
    // 0x111210: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x111210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x111214: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x111214u;
    {
        const bool branch_taken_0x111214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111214u;
        // 0x111218: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111214) {
            ctx->pc = 0x1112ACu;
            goto label_1112ac;
        }
    }
    ctx->pc = 0x11121Cu;
label_11121c:
    // 0x11121c: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x11121cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
    // 0x111220: 0x8e502ac0  lw          $s0, 0x2AC0($s2)
    ctx->pc = 0x111220u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3D2AC0u));
    // 0x111224: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x111224u;
    {
        const bool branch_taken_0x111224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x111224) {
            ctx->pc = 0x111234u;
            goto label_111234;
        }
    }
    ctx->pc = 0x11122Cu;
    // 0x11122c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x11122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x111230: 0xae422ac0  sw          $v0, 0x2AC0($s2)
    ctx->pc = 0x111230u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10944), GPR_U32(ctx, 2));
label_111234:
    // 0x111234: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x111234u;
    {
        const bool branch_taken_0x111234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x111234) {
            ctx->pc = 0x111248u;
            goto label_111248;
        }
    }
    ctx->pc = 0x11123Cu;
    // 0x11123c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11123cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x111240: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x111240u;
    {
        const bool branch_taken_0x111240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111240u;
        // 0x111244: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111240) {
            ctx->pc = 0x1112ACu;
            goto label_1112ac;
        }
    }
    ctx->pc = 0x111248u;
label_111248:
    // 0x111248: 0xc044192  jal         func_110648
    ctx->pc = 0x111248u;
    SET_GPR_U32(ctx, 31, 0x111250u);
    ctx->pc = 0x110648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110648u, 0x111248u, 0x111250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111250u;
label_111250:
    // 0x111250: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x111250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111254: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x111254u;
    {
        const bool branch_taken_0x111254 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x111254) {
            ctx->pc = 0x111258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111254u;
            // 0x111258: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111274u;
            goto label_111274;
        }
    }
    ctx->pc = 0x11125Cu;
    // 0x11125c: 0x8e432ac0  lw          $v1, 0x2AC0($s2)
    ctx->pc = 0x11125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10944)));
    // 0x111260: 0xae502ac0  sw          $s0, 0x2AC0($s2)
    ctx->pc = 0x111260u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10944), GPR_U32(ctx, 16));
    // 0x111264: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x111264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x111268: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x111268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x11126c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x11126Cu;
    {
        const bool branch_taken_0x11126c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11126Cu;
        // 0x111270: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11126c) {
            ctx->pc = 0x1112B0u;
            goto label_1112b0;
        }
    }
    ctx->pc = 0x111274u;
label_111274:
    // 0x111274: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x111274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x111278: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x111278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
    // 0x11127c: 0x24c61050  addiu       $a2, $a2, 0x1050
    ctx->pc = 0x11127cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4176));
    // 0x111280: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x111280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x111284: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x111284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x111288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11128c: 0xc044338  jal         func_110CE0
    ctx->pc = 0x11128Cu;
    SET_GPR_U32(ctx, 31, 0x111294u);
    ctx->pc = 0x111290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11128Cu;
    // 0x111290: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110CE0u, 0x11128Cu, 0x111294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111294u;
label_111294:
    // 0x111294: 0xc044228  jal         func_1108A0
    ctx->pc = 0x111294u;
    SET_GPR_U32(ctx, 31, 0x11129Cu);
    ctx->pc = 0x111298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111294u;
    // 0x111298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1108A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1108A0u, 0x111294u, 0x11129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11129Cu;
label_11129c:
    // 0x11129c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x11129cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1112a0: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x1112a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x1112a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1112a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1112a8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1112a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1112ac:
    // 0x1112ac: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1112acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1112b0:
    // 0x1112b0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1112b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1112b4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1112b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1112b8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1112b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1112bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1112bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1112c0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1112c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1112c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1112c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1112c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1112C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1112CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112C8u;
        // 0x1112cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1112C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1112D0u;
label_1112d0:
    // 0x1112d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1112d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1112d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1112d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1112d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1112d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1112dc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1112dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1112e0: 0x101202  srl         $v0, $s0, 8
    ctx->pc = 0x1112e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x1112e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1112e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1112e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1112e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1112ec: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1112ECu;
    SET_GPR_U32(ctx, 31, 0x1112F4u);
    ctx->pc = 0x1112F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112ECu;
    // 0x1112f0: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1112ECu, 0x1112F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112F4u;
label_1112f4:
    // 0x1112f4: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1112F4u;
    {
        const bool branch_taken_0x1112f4 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1112F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112F4u;
        // 0x1112f8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112f4) {
            ctx->pc = 0x111310u;
            goto label_111310;
        }
    }
    ctx->pc = 0x1112FCu;
    // 0x1112fc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1112fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x111300: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x111300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x111304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x111304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x111308: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x111308u;
    {
        const bool branch_taken_0x111308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111308) {
            ctx->pc = 0x11132Cu;
            goto label_11132c;
        }
    }
    ctx->pc = 0x111310u;
label_111310:
    // 0x111310: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x111310u;
    {
        const bool branch_taken_0x111310 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x111310) {
            ctx->pc = 0x111320u;
            goto label_111320;
        }
    }
    ctx->pc = 0x111318u;
    // 0x111318: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x111318u;
    SET_GPR_U32(ctx, 31, 0x111320u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x111318u, 0x111320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111320u;
label_111320:
    // 0x111320: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x111320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x111324: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x111324u;
    {
        const bool branch_taken_0x111324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111324u;
        // 0x111328: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111324) {
            ctx->pc = 0x111360u;
            goto label_111360;
        }
    }
    ctx->pc = 0x11132Cu;
label_11132c:
    // 0x11132c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x11132cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x111330: 0xc0441e8  jal         func_1107A0
    ctx->pc = 0x111330u;
    SET_GPR_U32(ctx, 31, 0x111338u);
    ctx->pc = 0x1107A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107A0u, 0x111330u, 0x111338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111338u;
label_111338:
    // 0x111338: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x111338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x11133c: 0x8c622ac0  lw          $v0, 0x2AC0($v1)
    ctx->pc = 0x11133cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D2AC0u));
    // 0x111340: 0xac712ac0  sw          $s1, 0x2AC0($v1)
    ctx->pc = 0x111340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x3D2AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2AC0u, _value); } while (0);
    // 0x111344: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x111344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x111348: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x111348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x11134c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x11134Cu;
    {
        const bool branch_taken_0x11134c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x111350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11134Cu;
        // 0x111350: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11134c) {
            ctx->pc = 0x111360u;
            goto label_111360;
        }
    }
    ctx->pc = 0x111354u;
    // 0x111354: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x111354u;
    SET_GPR_U32(ctx, 31, 0x11135Cu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x111354u, 0x11135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11135Cu;
label_11135c:
    // 0x11135c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11135cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111360:
    // 0x111360: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x111360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x111364: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x111364u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111368: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x111368u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11136c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11136cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111370: 0x3e00008  jr          $ra
    ctx->pc = 0x111370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111370u;
        // 0x111374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111378u;
label_111378:
    // 0x111378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x111378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11137c: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x11137cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x111380: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x111384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x111388: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x111388u;
    {
        const bool branch_taken_0x111388 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111388u;
        // 0x11138c: 0x28100  sll         $s0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111388) {
            ctx->pc = 0x1113A4u;
            goto label_1113a4;
        }
    }
    ctx->pc = 0x111390u;
    // 0x111390: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x111390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x111394: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x111394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x111398: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x111398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11139c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11139Cu;
    {
        const bool branch_taken_0x11139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11139c) {
            ctx->pc = 0x1113B0u;
            goto label_1113b0;
        }
    }
    ctx->pc = 0x1113A4u;
label_1113a4:
    // 0x1113a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1113a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1113a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1113A8u;
    {
        const bool branch_taken_0x1113a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1113ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113A8u;
        // 0x1113ac: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1113a8) {
            ctx->pc = 0x1113E0u;
            goto label_1113e0;
        }
    }
    ctx->pc = 0x1113B0u;
label_1113b0:
    // 0x1113b0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1113b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1113b4: 0xc0441c0  jal         func_110700
    ctx->pc = 0x1113B4u;
    SET_GPR_U32(ctx, 31, 0x1113BCu);
    ctx->pc = 0x110700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110700u, 0x1113B4u, 0x1113BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113BCu;
label_1113bc:
    // 0x1113bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1113bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1113c0: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1113C0u;
    {
        const bool branch_taken_0x1113c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1113C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113C0u;
        // 0x1113c4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1113c0) {
            ctx->pc = 0x1113E0u;
            goto label_1113e0;
        }
    }
    ctx->pc = 0x1113C8u;
    // 0x1113c8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1113c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x1113cc: 0x8c432ac0  lw          $v1, 0x2AC0($v0)
    ctx->pc = 0x1113ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D2AC0u));
    // 0x1113d0: 0xac502ac0  sw          $s0, 0x2AC0($v0)
    ctx->pc = 0x1113d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3D2AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D2AC0u, _value); } while (0);
    // 0x1113d4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1113d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1113d8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1113d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1113dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1113dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1113e0:
    // 0x1113e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1113e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1113e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1113e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1113e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1113E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1113ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113E8u;
        // 0x1113ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1113E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1113F0u;
label_1113f0:
    // 0x1113f0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1113f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x1113f4: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1113f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x1113f8: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1113f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1113fc: 0xac405238  sw          $zero, 0x5238($v0)
    ctx->pc = 0x1113fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x355238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355238u, _value); } while (0);
    // 0x111400: 0xac60523c  sw          $zero, 0x523C($v1)
    ctx->pc = 0x111400u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35523Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35523Cu, _value); } while (0);
    // 0x111404: 0x24842ac8  addiu       $a0, $a0, 0x2AC8
    ctx->pc = 0x111404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10952));
    // 0x111408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11140c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x11140Cu;
    ctx->pc = 0x111410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11140Cu;
    // 0x111410: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x111414u;
    // 0x111414: 0x0  nop
    ctx->pc = 0x111414u;
    // NOP
label_111418:
    // 0x111418: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x111418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11141c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11141cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x111420: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111424: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x111424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111428: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x111428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x11142c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x11142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x111430: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x111430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x111434: 0xc043d08  jal         func_10F420
    ctx->pc = 0x111434u;
    SET_GPR_U32(ctx, 31, 0x11143Cu);
    ctx->pc = 0x111438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111434u;
    // 0x111438: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x111434u, 0x11143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11143Cu;
label_11143c:
    // 0x11143c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x11143cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x111440: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x111440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x111444: 0x8c735238  lw          $s3, 0x5238($v1)
    ctx->pc = 0x111444u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x355238u));
    // 0x111448: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x111448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11144c: 0xacb1523c  sw          $s1, 0x523C($a1)
    ctx->pc = 0x11144cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x35523Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35523Cu, _value); } while (0);
    // 0x111450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x111450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111454: 0xac705238  sw          $s0, 0x5238($v1)
    ctx->pc = 0x111454u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x355238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355238u, _value); } while (0);
    // 0x111458: 0x113100  sll         $a2, $s1, 4
    ctx->pc = 0x111458u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x11145c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x11145Cu;
    SET_GPR_U32(ctx, 31, 0x111464u);
    ctx->pc = 0x111460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11145Cu;
    // 0x111460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x11145Cu, 0x111464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111464u;
label_111464:
    // 0x111464: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x111464u;
    {
        const bool branch_taken_0x111464 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x111468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111464u;
        // 0x111468: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111464) {
            ctx->pc = 0x111478u;
            goto label_111478;
        }
    }
    ctx->pc = 0x11146Cu;
    // 0x11146c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x11146Cu;
    SET_GPR_U32(ctx, 31, 0x111474u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x11146Cu, 0x111474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111474u;
label_111474:
    // 0x111474: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x111474u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_111478:
    // 0x111478: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x111478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11147c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x11147cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x111480: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x111480u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111484: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x111484u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111488: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111488u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11148c: 0x3e00008  jr          $ra
    ctx->pc = 0x11148Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11148Cu;
        // 0x111490: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11148Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111494u;
    // 0x111494: 0x0  nop
    ctx->pc = 0x111494u;
    // NOP
label_111498:
    // 0x111498: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x111498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11149c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x11149cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1114a0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1114a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1114a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1114a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1114a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1114a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1114ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1114acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1114b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1114b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1114b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1114b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1114b8: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1114B8u;
    {
        const bool branch_taken_0x1114b8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1114BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114B8u;
        // 0x1114bc: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1114b8) {
            ctx->pc = 0x1114DCu;
            goto label_1114dc;
        }
    }
    ctx->pc = 0x1114C0u;
    // 0x1114c0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1114c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1114c4: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1114c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1114c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1114c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1114cc: 0x24712ac8  addiu       $s1, $v1, 0x2AC8
    ctx->pc = 0x1114ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 10952));
    // 0x1114d0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1114d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1114d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1114D4u;
    {
        const bool branch_taken_0x1114d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1114D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114D4u;
        // 0x1114d8: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1114d4) {
            ctx->pc = 0x1114ECu;
            goto label_1114ec;
        }
    }
    ctx->pc = 0x1114DCu;
label_1114dc:
    // 0x1114dc: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1114dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x1114e0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x1114e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x1114e4: 0x8c515238  lw          $s1, 0x5238($v0)
    ctx->pc = 0x1114e4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x355238u));
    // 0x1114e8: 0x8c62523c  lw          $v0, 0x523C($v1)
    ctx->pc = 0x1114e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35523Cu));
label_1114ec:
    // 0x1114ec: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1114ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1114f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1114F0u;
    {
        const bool branch_taken_0x1114f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1114f0) {
            ctx->pc = 0x111504u;
            goto label_111504;
        }
    }
    ctx->pc = 0x1114F8u;
    // 0x1114f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1114f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1114fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1114FCu;
    {
        const bool branch_taken_0x1114fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114FCu;
        // 0x111500: 0x34420069  ori         $v0, $v0, 0x69 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)105);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1114fc) {
            ctx->pc = 0x111534u;
            goto label_111534;
        }
    }
    ctx->pc = 0x111504u;
label_111504:
    // 0x111504: 0xc043d08  jal         func_10F420
    ctx->pc = 0x111504u;
    SET_GPR_U32(ctx, 31, 0x11150Cu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x111504u, 0x11150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11150Cu;
label_11150c:
    // 0x11150c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x11150cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x111510: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x111510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x111514: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x111514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x111518: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x111518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x11151c: 0x380202d  daddu       $a0, $gp, $zero
    ctx->pc = 0x11151cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111520: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x111520u;
    {
        const bool branch_taken_0x111520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111520u;
        // 0x111524: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111520) {
            ctx->pc = 0x111530u;
            goto label_111530;
        }
    }
    ctx->pc = 0x111528u;
    // 0x111528: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x111528u;
    SET_GPR_U32(ctx, 31, 0x111530u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x111528u, 0x111530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111530u;
label_111530:
    // 0x111530: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111534:
    // 0x111534: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x111534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x111538: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x111538u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11153c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11153cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111540: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x111540u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111544: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111544u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111548: 0x3e00008  jr          $ra
    ctx->pc = 0x111548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111548u;
        // 0x11154c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111550u;
label_111550:
    // 0x111550: 0x4830008  bgezl       $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x111550u;
    {
        const bool branch_taken_0x111550 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x111550) {
            ctx->pc = 0x111554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111550u;
            // 0x111554: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111574u;
            goto label_111574;
        }
    }
    ctx->pc = 0x111558u;
    // 0x111558: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x111558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11155c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x11155cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x111560: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x111560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x111564: 0x24652ac8  addiu       $a1, $v1, 0x2AC8
    ctx->pc = 0x111564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 10952));
    // 0x111568: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x111568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11156c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11156Cu;
    {
        const bool branch_taken_0x11156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11156Cu;
        // 0x111570: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11156c) {
            ctx->pc = 0x111580u;
            goto label_111580;
        }
    }
    ctx->pc = 0x111574u;
label_111574:
    // 0x111574: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x111574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x111578: 0x8c455238  lw          $a1, 0x5238($v0)
    ctx->pc = 0x111578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21048)));
    // 0x11157c: 0x8c62523c  lw          $v0, 0x523C($v1)
    ctx->pc = 0x11157cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35523Cu));
label_111580:
    // 0x111580: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x111580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x111584: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x111584u;
    {
        const bool branch_taken_0x111584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111584u;
        // 0x111588: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111584) {
            ctx->pc = 0x111594u;
            goto label_111594;
        }
    }
    ctx->pc = 0x11158Cu;
    // 0x11158c: 0x3e00008  jr          $ra
    ctx->pc = 0x11158Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11158Cu;
        // 0x111590: 0x2402ff97  addiu       $v0, $zero, -0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11158Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111594u;
label_111594:
    // 0x111594: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111598: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x111598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11159c: 0x3e00008  jr          $ra
    ctx->pc = 0x11159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1115A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11159Cu;
        // 0x1115a0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1115A4u;
    // 0x1115a4: 0x0  nop
    ctx->pc = 0x1115a4u;
    // NOP
    ctx->pc = 0x1115a8u;
}
