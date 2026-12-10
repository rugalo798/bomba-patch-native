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

// Function: sub_001BF728
// Address: 0x1bf728 - 0x1bf828
void sub_001BF728_0x1bf728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF728_0x1bf728");
#endif

    switch (ctx->pc) {
        case 0x1bf76cu: goto label_1bf76c;
        case 0x1bf794u: goto label_1bf794;
        case 0x1bf7a8u: goto label_1bf7a8;
        case 0x1bf7c0u: goto label_1bf7c0;
        case 0x1bf7ecu: goto label_1bf7ec;
        case 0x1bf7fcu: goto label_1bf7fc;
        default: break;
    }

    ctx->pc = 0x1bf728u;

    // 0x1bf728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf72c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf730: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1bf730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf734: 0x32220003  andi        $v0, $s1, 0x3
    ctx->pc = 0x1bf734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x1bf738: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf73c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf740: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bf740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf744: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf748: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bf748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf74c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF74Cu;
    {
        const bool branch_taken_0x1bf74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF74Cu;
        // 0x1bf750: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf74c) {
            ctx->pc = 0x1BF770u;
            goto label_1bf770;
        }
    }
    ctx->pc = 0x1BF754u;
    // 0x1bf754: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bf754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bf758: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x1bf758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x1bf75c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1bf75cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1bf760: 0x8cc640b4  lw          $a2, 0x40B4($a2)
    ctx->pc = 0x1bf760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16564)));
    // 0x1bf764: 0xc06fc5a  jal         func_1BF168
    ctx->pc = 0x1BF764u;
    SET_GPR_U32(ctx, 31, 0x1BF76Cu);
    ctx->pc = 0x1BF768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF764u;
    // 0x1bf768: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF168u, 0x1BF764u, 0x1BF76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF76Cu;
label_1bf76c:
    // 0x1bf76c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bf76cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf770:
    // 0x1bf770: 0x118883  sra         $s1, $s1, 2
    ctx->pc = 0x1bf770u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 2));
    // 0x1bf774: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BF774u;
    {
        const bool branch_taken_0x1bf774 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF774u;
        // 0x1bf778: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf774) {
            ctx->pc = 0x1BF808u;
            goto label_1bf808;
        }
    }
    ctx->pc = 0x1BF77Cu;
    // 0x1bf77c: 0x8e700048  lw          $s0, 0x48($s3)
    ctx->pc = 0x1bf77cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1bf780: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BF780u;
    {
        const bool branch_taken_0x1bf780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF780u;
        // 0x1bf784: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf780) {
            ctx->pc = 0x1BF7D4u;
            goto label_1bf7d4;
        }
    }
    ctx->pc = 0x1BF788u;
    // 0x1bf788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bf788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf78c: 0xc06fd38  jal         func_1BF4E0
    ctx->pc = 0x1BF78Cu;
    SET_GPR_U32(ctx, 31, 0x1BF794u);
    ctx->pc = 0x1BF790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF78Cu;
    // 0x1bf790: 0x24050271  addiu       $a1, $zero, 0x271 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF4E0u, 0x1BF78Cu, 0x1BF794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF794u;
label_1bf794:
    // 0x1bf794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf798: 0xae620048  sw          $v0, 0x48($s3)
    ctx->pc = 0x1bf798u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
    // 0x1bf79c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BF79Cu;
    {
        const bool branch_taken_0x1bf79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF79Cu;
        // 0x1bf7a0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf79c) {
            ctx->pc = 0x1BF7D0u;
            goto label_1bf7d0;
        }
    }
    ctx->pc = 0x1BF7A4u;
    // 0x1bf7a4: 0x0  nop
    ctx->pc = 0x1bf7a4u;
    // NOP
label_1bf7a8:
    // 0x1bf7a8: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF7A8u;
    {
        const bool branch_taken_0x1bf7a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf7a8) {
            ctx->pc = 0x1BF7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF7A8u;
            // 0x1bf7ac: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF7D0u;
            goto label_1bf7d0;
        }
    }
    ctx->pc = 0x1BF7B0u;
    // 0x1bf7b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bf7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bf7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7b8: 0xc06fd46  jal         func_1BF518
    ctx->pc = 0x1BF7B8u;
    SET_GPR_U32(ctx, 31, 0x1BF7C0u);
    ctx->pc = 0x1BF7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7B8u;
    // 0x1bf7bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF518u, 0x1BF7B8u, 0x1BF7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7C0u;
label_1bf7c0:
    // 0x1bf7c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bf7c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1bf7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1bf7c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1bf7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1bf7cc: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1bf7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1bf7d0:
    // 0x1bf7d0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1bf7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1bf7d4:
    // 0x1bf7d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF7D4u;
    {
        const bool branch_taken_0x1bf7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF7D4u;
        // 0x1bf7d8: 0x118843  sra         $s1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf7d4) {
            ctx->pc = 0x1BF7FCu;
            goto label_1bf7fc;
        }
    }
    ctx->pc = 0x1BF7DCu;
    // 0x1bf7dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bf7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bf7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7e4: 0xc06fd46  jal         func_1BF518
    ctx->pc = 0x1BF7E4u;
    SET_GPR_U32(ctx, 31, 0x1BF7ECu);
    ctx->pc = 0x1BF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7E4u;
    // 0x1bf7e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF518u, 0x1BF7E4u, 0x1BF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7ECu;
label_1bf7ec:
    // 0x1bf7ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bf7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bf7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf7f4: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BF7F4u;
    SET_GPR_U32(ctx, 31, 0x1BF7FCu);
    ctx->pc = 0x1BF7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF7F4u;
    // 0x1bf7f8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BF7F4u, 0x1BF7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF7FCu;
label_1bf7fc:
    // 0x1bf7fc: 0x5620ffea  bnel        $s1, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1BF7FCu;
    {
        const bool branch_taken_0x1bf7fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf7fc) {
            ctx->pc = 0x1BF800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF7FCu;
            // 0x1bf800: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf7a8;
        }
    }
    ctx->pc = 0x1BF804u;
    // 0x1bf804: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1bf804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bf808:
    // 0x1bf808: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf808u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf80c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf80cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf810: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf810u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf814: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf814u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf818: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bf818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf81c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF81Cu;
        // 0x1bf820: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF824u;
    // 0x1bf824: 0x0  nop
    ctx->pc = 0x1bf824u;
    // NOP
    ctx->pc = 0x1bf828u;
}
