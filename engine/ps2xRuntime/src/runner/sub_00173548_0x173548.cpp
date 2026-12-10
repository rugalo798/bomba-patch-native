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

// Function: sub_00173548
// Address: 0x173548 - 0x1736e8
void sub_00173548_0x173548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173548_0x173548");
#endif

    switch (ctx->pc) {
        case 0x173548u: goto label_173548;
        case 0x17354cu: goto label_17354c;
        case 0x173550u: goto label_173550;
        case 0x173554u: goto label_173554;
        case 0x173558u: goto label_173558;
        case 0x17355cu: goto label_17355c;
        case 0x173560u: goto label_173560;
        case 0x173564u: goto label_173564;
        case 0x173568u: goto label_173568;
        case 0x17356cu: goto label_17356c;
        case 0x173570u: goto label_173570;
        case 0x173574u: goto label_173574;
        case 0x173578u: goto label_173578;
        case 0x17357cu: goto label_17357c;
        case 0x173580u: goto label_173580;
        case 0x173584u: goto label_173584;
        case 0x173588u: goto label_173588;
        case 0x17358cu: goto label_17358c;
        case 0x173590u: goto label_173590;
        case 0x173594u: goto label_173594;
        case 0x173598u: goto label_173598;
        case 0x17359cu: goto label_17359c;
        case 0x1735a0u: goto label_1735a0;
        case 0x1735a4u: goto label_1735a4;
        case 0x1735a8u: goto label_1735a8;
        case 0x1735acu: goto label_1735ac;
        case 0x1735b0u: goto label_1735b0;
        case 0x1735b4u: goto label_1735b4;
        case 0x1735b8u: goto label_1735b8;
        case 0x1735bcu: goto label_1735bc;
        case 0x1735c0u: goto label_1735c0;
        case 0x1735c4u: goto label_1735c4;
        case 0x1735c8u: goto label_1735c8;
        case 0x1735ccu: goto label_1735cc;
        case 0x1735d0u: goto label_1735d0;
        case 0x1735d4u: goto label_1735d4;
        case 0x1735d8u: goto label_1735d8;
        case 0x1735dcu: goto label_1735dc;
        case 0x1735e0u: goto label_1735e0;
        case 0x1735e4u: goto label_1735e4;
        case 0x1735e8u: goto label_1735e8;
        case 0x1735ecu: goto label_1735ec;
        case 0x1735f0u: goto label_1735f0;
        case 0x1735f4u: goto label_1735f4;
        case 0x1735f8u: goto label_1735f8;
        case 0x1735fcu: goto label_1735fc;
        case 0x173600u: goto label_173600;
        case 0x173604u: goto label_173604;
        case 0x173608u: goto label_173608;
        case 0x17360cu: goto label_17360c;
        case 0x173610u: goto label_173610;
        case 0x173614u: goto label_173614;
        case 0x173618u: goto label_173618;
        case 0x17361cu: goto label_17361c;
        case 0x173620u: goto label_173620;
        case 0x173624u: goto label_173624;
        case 0x173628u: goto label_173628;
        case 0x17362cu: goto label_17362c;
        case 0x173630u: goto label_173630;
        case 0x173634u: goto label_173634;
        case 0x173638u: goto label_173638;
        case 0x17363cu: goto label_17363c;
        case 0x173640u: goto label_173640;
        case 0x173644u: goto label_173644;
        case 0x173648u: goto label_173648;
        case 0x17364cu: goto label_17364c;
        case 0x173650u: goto label_173650;
        case 0x173654u: goto label_173654;
        case 0x173658u: goto label_173658;
        case 0x17365cu: goto label_17365c;
        case 0x173660u: goto label_173660;
        case 0x173664u: goto label_173664;
        case 0x173668u: goto label_173668;
        case 0x17366cu: goto label_17366c;
        case 0x173670u: goto label_173670;
        case 0x173674u: goto label_173674;
        case 0x173678u: goto label_173678;
        case 0x17367cu: goto label_17367c;
        case 0x173680u: goto label_173680;
        case 0x173684u: goto label_173684;
        case 0x173688u: goto label_173688;
        case 0x17368cu: goto label_17368c;
        case 0x173690u: goto label_173690;
        case 0x173694u: goto label_173694;
        case 0x173698u: goto label_173698;
        case 0x17369cu: goto label_17369c;
        case 0x1736a0u: goto label_1736a0;
        case 0x1736a4u: goto label_1736a4;
        case 0x1736a8u: goto label_1736a8;
        case 0x1736acu: goto label_1736ac;
        case 0x1736b0u: goto label_1736b0;
        case 0x1736b4u: goto label_1736b4;
        case 0x1736b8u: goto label_1736b8;
        case 0x1736bcu: goto label_1736bc;
        case 0x1736c0u: goto label_1736c0;
        case 0x1736c4u: goto label_1736c4;
        case 0x1736c8u: goto label_1736c8;
        case 0x1736ccu: goto label_1736cc;
        case 0x1736d0u: goto label_1736d0;
        case 0x1736d4u: goto label_1736d4;
        case 0x1736d8u: goto label_1736d8;
        case 0x1736dcu: goto label_1736dc;
        case 0x1736e0u: goto label_1736e0;
        case 0x1736e4u: goto label_1736e4;
        default: break;
    }

    ctx->pc = 0x173548u;

label_173548:
    // 0x173548: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x173548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_17354c:
    // 0x17354c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x17354cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_173550:
    // 0x173550: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x173550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_173554:
    // 0x173554: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x173554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_173558:
    // 0x173558: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x173558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_17355c:
    // 0x17355c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_173560:
    if (ctx->pc == 0x173560u) {
        ctx->pc = 0x173560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17355Cu;
        // 0x173560: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173564u;
        goto label_173564;
    }
    ctx->pc = 0x17355Cu;
    {
        const bool branch_taken_0x17355c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17355Cu;
        // 0x173560: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17355c) {
            ctx->pc = 0x173580u;
            goto label_173580;
        }
    }
    ctx->pc = 0x173564u;
label_173564:
    // 0x173564: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x173564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173568:
    // 0x173568: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_17356c:
    // 0x17356c: 0x2484e638  addiu       $a0, $a0, -0x19C8
    ctx->pc = 0x17356cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960696));
label_173570:
    // 0x173570: 0xc05cb98  jal         func_172E60
label_173574:
    if (ctx->pc == 0x173574u) {
        ctx->pc = 0x173574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173570u;
        // 0x173574: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173578u;
        goto label_173578;
    }
    ctx->pc = 0x173570u;
    SET_GPR_U32(ctx, 31, 0x173578u);
    ctx->pc = 0x173574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173570u;
    // 0x173574: 0x24a5e568  addiu       $a1, $a1, -0x1A98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x173570u, 0x173578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173578u;
label_173578:
    // 0x173578: 0x10000042  b           . + 4 + (0x42 << 2)
label_17357c:
    if (ctx->pc == 0x17357Cu) {
        ctx->pc = 0x17357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173578u;
        // 0x17357c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173580u;
        goto label_173580;
    }
    ctx->pc = 0x173578u;
    {
        const bool branch_taken_0x173578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173578u;
        // 0x17357c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173578) {
            ctx->pc = 0x173684u;
            goto label_173684;
        }
    }
    ctx->pc = 0x173580u;
label_173580:
    // 0x173580: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x173580u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_173584:
    // 0x173584: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_173588:
    if (ctx->pc == 0x173588u) {
        ctx->pc = 0x173588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173584u;
        // 0x173588: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x17358Cu;
        goto label_17358c;
    }
    ctx->pc = 0x173584u;
    {
        const bool branch_taken_0x173584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173584u;
        // 0x173588: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173584) {
            ctx->pc = 0x1735A8u;
            goto label_1735a8;
        }
    }
    ctx->pc = 0x17358Cu;
label_17358c:
    // 0x17358c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17358cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_173590:
    // 0x173590: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_173594:
    // 0x173594: 0x2484e648  addiu       $a0, $a0, -0x19B8
    ctx->pc = 0x173594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960712));
label_173598:
    // 0x173598: 0xc05cb98  jal         func_172E60
label_17359c:
    if (ctx->pc == 0x17359Cu) {
        ctx->pc = 0x17359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173598u;
        // 0x17359c: 0x24a5e598  addiu       $a1, $a1, -0x1A68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735A0u;
        goto label_1735a0;
    }
    ctx->pc = 0x173598u;
    SET_GPR_U32(ctx, 31, 0x1735A0u);
    ctx->pc = 0x17359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173598u;
    // 0x17359c: 0x24a5e598  addiu       $a1, $a1, -0x1A68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E60u, 0x173598u, 0x1735A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1735A0u;
label_1735a0:
    // 0x1735a0: 0x10000038  b           . + 4 + (0x38 << 2)
label_1735a4:
    if (ctx->pc == 0x1735A4u) {
        ctx->pc = 0x1735A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735A0u;
        // 0x1735a4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735A8u;
        goto label_1735a8;
    }
    ctx->pc = 0x1735A0u;
    {
        const bool branch_taken_0x1735a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1735A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735A0u;
        // 0x1735a4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1735a0) {
            ctx->pc = 0x173684u;
            goto label_173684;
        }
    }
    ctx->pc = 0x1735A8u;
label_1735a8:
    // 0x1735a8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1735ac:
    if (ctx->pc == 0x1735ACu) {
        ctx->pc = 0x1735ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735A8u;
        // 0x1735ac: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735B0u;
        goto label_1735b0;
    }
    ctx->pc = 0x1735A8u;
    {
        const bool branch_taken_0x1735a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1735ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735A8u;
        // 0x1735ac: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1735a8) {
            ctx->pc = 0x1735D0u;
            goto label_1735d0;
        }
    }
    ctx->pc = 0x1735B0u;
label_1735b0:
    // 0x1735b0: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x1735b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_1735b4:
    // 0x1735b4: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_1735b8:
    if (ctx->pc == 0x1735B8u) {
        ctx->pc = 0x1735B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735B4u;
        // 0x1735b8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735BCu;
        goto label_1735bc;
    }
    ctx->pc = 0x1735B4u;
    {
        const bool branch_taken_0x1735b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1735b4) {
            ctx->pc = 0x1735B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1735B4u;
            // 0x1735b8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17367Cu;
            goto label_17367c;
        }
    }
    ctx->pc = 0x1735BCu;
label_1735bc:
    // 0x1735bc: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x1735bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_1735c0:
    // 0x1735c0: 0x40f809  jalr        $v0
label_1735c4:
    if (ctx->pc == 0x1735C4u) {
        ctx->pc = 0x1735C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735C0u;
        // 0x1735c4: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735C8u;
        goto label_1735c8;
    }
    ctx->pc = 0x1735C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1735C8u);
        ctx->pc = 0x1735C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735C0u;
        // 0x1735c4: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1735C0u, 0x1735C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1735C8u;
label_1735c8:
    // 0x1735c8: 0x1000002c  b           . + 4 + (0x2C << 2)
label_1735cc:
    if (ctx->pc == 0x1735CCu) {
        ctx->pc = 0x1735CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735C8u;
        // 0x1735cc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735D0u;
        goto label_1735d0;
    }
    ctx->pc = 0x1735C8u;
    {
        const bool branch_taken_0x1735c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1735CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735C8u;
        // 0x1735cc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1735c8) {
            ctx->pc = 0x17367Cu;
            goto label_17367c;
        }
    }
    ctx->pc = 0x1735D0u;
label_1735d0:
    // 0x1735d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1735d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1735d4:
    // 0x1735d4: 0x24450018  addiu       $a1, $v0, 0x18
    ctx->pc = 0x1735d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_1735d8:
    // 0x1735d8: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1735d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1735dc:
    // 0x1735dc: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
label_1735e0:
    if (ctx->pc == 0x1735E0u) {
        ctx->pc = 0x1735E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735DCu;
        // 0x1735e0: 0x24f20008  addiu       $s2, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1735E4u;
        goto label_1735e4;
    }
    ctx->pc = 0x1735DCu;
    {
        const bool branch_taken_0x1735dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1735E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735DCu;
        // 0x1735e0: 0x24f20008  addiu       $s2, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1735dc) {
            ctx->pc = 0x173678u;
            goto label_173678;
        }
    }
    ctx->pc = 0x1735E4u;
label_1735e4:
    // 0x1735e4: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x1735e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1735e8:
    // 0x1735e8: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x1735e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1735ec:
    // 0x1735ec: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1735ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1735f0:
    // 0x1735f0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1735f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1735f4:
    // 0x1735f4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1735f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1735f8:
    // 0x1735f8: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1735f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1735fc:
    // 0x1735fc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_173600:
    if (ctx->pc == 0x173600u) {
        ctx->pc = 0x173600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1735FCu;
        // 0x173600: 0x80830005  lb          $v1, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173604u;
        goto label_173604;
    }
    ctx->pc = 0x1735FCu;
    {
        const bool branch_taken_0x1735fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1735fc) {
            ctx->pc = 0x173600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1735FCu;
            // 0x173600: 0x80830005  lb          $v1, 0x5($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173630u;
            goto label_173630;
        }
    }
    ctx->pc = 0x173604u;
label_173604:
    // 0x173604: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x173604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_173608:
    // 0x173608: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x173608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_17360c:
    // 0x17360c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x17360cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_173610:
    // 0x173610: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x173610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_173614:
    // 0x173614: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x173614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_173618:
    // 0x173618: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x173618u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_17361c:
    // 0x17361c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x17361cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_173620:
    // 0x173620: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x173620u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_173624:
    // 0x173624: 0x10000016  b           . + 4 + (0x16 << 2)
label_173628:
    if (ctx->pc == 0x173628u) {
        ctx->pc = 0x173628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173624u;
        // 0x173628: 0xac870014  sw          $a3, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17362Cu;
        goto label_17362c;
    }
    ctx->pc = 0x173624u;
    {
        const bool branch_taken_0x173624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173624u;
        // 0x173628: 0xac870014  sw          $a3, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173624) {
            ctx->pc = 0x173680u;
            goto label_173680;
        }
    }
    ctx->pc = 0x17362Cu;
label_17362c:
    // 0x17362c: 0x0  nop
    ctx->pc = 0x17362cu;
    // NOP
label_173630:
    // 0x173630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x173630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173634:
    // 0x173634: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
label_173638:
    if (ctx->pc == 0x173638u) {
        ctx->pc = 0x173638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173634u;
        // 0x173638: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17363Cu;
        goto label_17363c;
    }
    ctx->pc = 0x173634u;
    {
        const bool branch_taken_0x173634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x173634) {
            ctx->pc = 0x173638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173634u;
            // 0x173638: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17367Cu;
            goto label_17367c;
        }
    }
    ctx->pc = 0x17363Cu;
label_17363c:
    // 0x17363c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x17363cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_173640:
    // 0x173640: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x173640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_173644:
    // 0x173644: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x173644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_173648:
    // 0x173648: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x173648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17364c:
    // 0x17364c: 0xc05cf10  jal         func_173C40
label_173650:
    if (ctx->pc == 0x173650u) {
        ctx->pc = 0x173650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17364Cu;
        // 0x173650: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173654u;
        goto label_173654;
    }
    ctx->pc = 0x17364Cu;
    SET_GPR_U32(ctx, 31, 0x173654u);
    ctx->pc = 0x173650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17364Cu;
    // 0x173650: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x17364Cu, 0x173654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173654u;
label_173654:
    // 0x173654: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x173654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_173658:
    // 0x173658: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x173658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_17365c:
    // 0x17365c: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x17365cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_173660:
    // 0x173660: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x173660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_173664:
    // 0x173664: 0x6a060007  ldl         $a2, 0x7($s0)
    ctx->pc = 0x173664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_173668:
    // 0x173668: 0x6e060000  ldr         $a2, 0x0($s0)
    ctx->pc = 0x173668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_17366c:
    // 0x17366c: 0xb2460007  sdl         $a2, 0x7($s2)
    ctx->pc = 0x17366cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_173670:
    // 0x173670: 0x10000003  b           . + 4 + (0x3 << 2)
label_173674:
    if (ctx->pc == 0x173674u) {
        ctx->pc = 0x173674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173670u;
        // 0x173674: 0xb6460000  sdr         $a2, 0x0($s2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x173678u;
        goto label_173678;
    }
    ctx->pc = 0x173670u;
    {
        const bool branch_taken_0x173670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173670u;
        // 0x173674: 0xb6460000  sdr         $a2, 0x0($s2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x173670) {
            ctx->pc = 0x173680u;
            goto label_173680;
        }
    }
    ctx->pc = 0x173678u;
label_173678:
    // 0x173678: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x173678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_17367c:
    // 0x17367c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x17367cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_173680:
    // 0x173680: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x173680u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_173684:
    // 0x173684: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x173684u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_173688:
    // 0x173688: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x173688u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17368c:
    // 0x17368c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x17368cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_173690:
    // 0x173690: 0x3e00008  jr          $ra
label_173694:
    if (ctx->pc == 0x173694u) {
        ctx->pc = 0x173694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173690u;
        // 0x173694: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x173698u;
        goto label_173698;
    }
    ctx->pc = 0x173690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173690u;
        // 0x173694: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173698u;
label_173698:
    // 0x173698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17369c:
    // 0x17369c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17369cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1736a0:
    // 0x1736a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1736a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1736a4:
    // 0x1736a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1736a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1736a8:
    // 0x1736a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1736a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1736ac:
    // 0x1736ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1736acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1736b0:
    // 0x1736b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1736b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1736b4:
    // 0x1736b4: 0xc05c5f6  jal         func_1717D8
label_1736b8:
    if (ctx->pc == 0x1736B8u) {
        ctx->pc = 0x1736B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736B4u;
        // 0x1736b8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1736BCu;
        goto label_1736bc;
    }
    ctx->pc = 0x1736B4u;
    SET_GPR_U32(ctx, 31, 0x1736BCu);
    ctx->pc = 0x1736B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1736B4u;
    // 0x1736b8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1736B4u, 0x1736BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1736BCu;
label_1736bc:
    // 0x1736bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1736bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1736c0:
    // 0x1736c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1736c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1736c4:
    // 0x1736c4: 0xc05cdba  jal         func_1736E8
label_1736c8:
    if (ctx->pc == 0x1736C8u) {
        ctx->pc = 0x1736C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736C4u;
        // 0x1736c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1736CCu;
        goto label_1736cc;
    }
    ctx->pc = 0x1736C4u;
    SET_GPR_U32(ctx, 31, 0x1736CCu);
    ctx->pc = 0x1736C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1736C4u;
    // 0x1736c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1736E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1736E8u, 0x1736C4u, 0x1736CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1736CCu;
label_1736cc:
    // 0x1736cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1736ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1736d0:
    // 0x1736d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1736d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1736d4:
    // 0x1736d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1736d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1736d8:
    // 0x1736d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1736d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1736dc:
    // 0x1736dc: 0x805c5fc  j           func_1717F0
label_1736e0:
    if (ctx->pc == 0x1736E0u) {
        ctx->pc = 0x1736E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1736DCu;
        // 0x1736e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1736E4u;
        goto label_1736e4;
    }
    ctx->pc = 0x1736DCu;
    ctx->pc = 0x1736E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1736DCu;
    // 0x1736e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1736E4u;
label_1736e4:
    // 0x1736e4: 0x0  nop
    ctx->pc = 0x1736e4u;
    // NOP
    ctx->pc = 0x1736e8u;
}
