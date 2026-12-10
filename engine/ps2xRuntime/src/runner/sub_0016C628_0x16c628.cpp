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

// Function: sub_0016C628
// Address: 0x16c628 - 0x16c740
void sub_0016C628_0x16c628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C628_0x16c628");
#endif

    switch (ctx->pc) {
        case 0x16c64cu: goto label_16c64c;
        case 0x16c660u: goto label_16c660;
        case 0x16c668u: goto label_16c668;
        case 0x16c688u: goto label_16c688;
        case 0x16c690u: goto label_16c690;
        case 0x16c6d4u: goto label_16c6d4;
        case 0x16c6e0u: goto label_16c6e0;
        case 0x16c6e8u: goto label_16c6e8;
        case 0x16c700u: goto label_16c700;
        default: break;
    }

    ctx->pc = 0x16c628u;

    // 0x16c628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c62c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16c62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16c630: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16c630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c634: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16c634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16c638: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16c638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c63c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16c63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16c640: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16c640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16c644: 0xc05b158  jal         func_16C560
    ctx->pc = 0x16C644u;
    SET_GPR_U32(ctx, 31, 0x16C64Cu);
    ctx->pc = 0x16C648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C644u;
    // 0x16c648: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C560u, 0x16C644u, 0x16C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C64Cu;
label_16c64c:
    // 0x16c64c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C64Cu;
    {
        const bool branch_taken_0x16c64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C64Cu;
        // 0x16c650: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c64c) {
            ctx->pc = 0x16C660u;
            goto label_16c660;
        }
    }
    ctx->pc = 0x16C654u;
    // 0x16c654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c658: 0xc070482  jal         func_1C1208
    ctx->pc = 0x16C658u;
    SET_GPR_U32(ctx, 31, 0x16C660u);
    ctx->pc = 0x16C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C658u;
    // 0x16c65c: 0x24a5a060  addiu       $a1, $a1, -0x5FA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x16C658u, 0x16C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C660u;
label_16c660:
    // 0x16c660: 0xc05b174  jal         func_16C5D0
    ctx->pc = 0x16C660u;
    SET_GPR_U32(ctx, 31, 0x16C668u);
    ctx->pc = 0x16C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C660u;
    // 0x16c664: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C5D0u, 0x16C660u, 0x16C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C668u;
label_16c668:
    // 0x16c668: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c66c: 0x5443001a  bnel        $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x16C66Cu;
    {
        const bool branch_taken_0x16c66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16c66c) {
            ctx->pc = 0x16C670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C66Cu;
            // 0x16c670: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C674u;
    // 0x16c674: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x16c674u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x16c678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c67c: 0x26109f58  addiu       $s0, $s0, -0x60A8
    ctx->pc = 0x16c67cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942552));
    // 0x16c680: 0xc04841c  jal         func_121070
    ctx->pc = 0x16C680u;
    SET_GPR_U32(ctx, 31, 0x16C688u);
    ctx->pc = 0x16C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C680u;
    // 0x16c684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16C680u, 0x16C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C688u;
label_16c688:
    // 0x16c688: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16C688u;
    SET_GPR_U32(ctx, 31, 0x16C690u);
    ctx->pc = 0x16C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C688u;
    // 0x16c68c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16C688u, 0x16C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C690u;
label_16c690:
    // 0x16c690: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x16c690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x16c694: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x16c694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x16c698: 0x8042ffff  lb          $v0, -0x1($v0)
    ctx->pc = 0x16c698u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x16c69c: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x16C69Cu;
    {
        const bool branch_taken_0x16c69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x16C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C69Cu;
        // 0x16c6a0: 0x2403002f  addiu       $v1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c69c) {
            ctx->pc = 0x16C6D4u;
            goto label_16c6d4;
        }
    }
    ctx->pc = 0x16C6A4u;
    // 0x16c6a4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x16C6A4u;
    {
        const bool branch_taken_0x16c6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6A4u;
        // 0x16c6a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6a4) {
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C6ACu;
    // 0x16c6ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16C6ACu;
    {
        const bool branch_taken_0x16c6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c6ac) {
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C6B4u;
    // 0x16c6b4: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x16c6b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16c6b8: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16C6B8u;
    {
        const bool branch_taken_0x16c6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x16c6b8) {
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C6C0u;
    // 0x16c6c0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16C6C0u;
    {
        const bool branch_taken_0x16c6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6C0u;
        // 0x16c6c4: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6c0) {
            ctx->pc = 0x16C6D4u;
            goto label_16c6d4;
        }
    }
    ctx->pc = 0x16C6C8u;
    // 0x16c6c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c6cc: 0xc04841c  jal         func_121070
    ctx->pc = 0x16C6CCu;
    SET_GPR_U32(ctx, 31, 0x16C6D4u);
    ctx->pc = 0x16C6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C6CCu;
    // 0x16c6d0: 0x24a5cde0  addiu       $a1, $a1, -0x3220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16C6CCu, 0x16C6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6D4u;
label_16c6d4:
    // 0x16c6d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16c6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16c6d8:
    // 0x16c6d8: 0xc04841c  jal         func_121070
    ctx->pc = 0x16C6D8u;
    SET_GPR_U32(ctx, 31, 0x16C6E0u);
    ctx->pc = 0x16C6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C6D8u;
    // 0x16c6dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16C6D8u, 0x16C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6E0u;
label_16c6e0:
    // 0x16c6e0: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16C6E0u;
    SET_GPR_U32(ctx, 31, 0x16C6E8u);
    ctx->pc = 0x16C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C6E0u;
    // 0x16c6e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16C6E0u, 0x16C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C6E8u;
label_16c6e8:
    // 0x16c6e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16c6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c6ec: 0x18c0000d  blez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x16C6ECu;
    {
        const bool branch_taken_0x16c6ec = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x16C6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6ECu;
        // 0x16c6f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6ec) {
            ctx->pc = 0x16C724u;
            goto label_16c724;
        }
    }
    ctx->pc = 0x16C6F4u;
    // 0x16c6f4: 0x2408005c  addiu       $t0, $zero, 0x5C
    ctx->pc = 0x16c6f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x16c6f8: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x16c6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16c6fc: 0x2252021  addu        $a0, $s1, $a1
    ctx->pc = 0x16c6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_16c700:
    // 0x16c700: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16c700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16c704: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x16c704u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16c708: 0x14480002  bne         $v0, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16C708u;
    {
        const bool branch_taken_0x16c708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x16C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C708u;
        // 0x16c70c: 0xa6182a  slt         $v1, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c708) {
            ctx->pc = 0x16C714u;
            goto label_16c714;
        }
    }
    ctx->pc = 0x16C710u;
    // 0x16c710: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x16c710u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
label_16c714:
    // 0x16c714: 0x0  nop
    ctx->pc = 0x16c714u;
    // NOP
    // 0x16c718: 0x0  nop
    ctx->pc = 0x16c718u;
    // NOP
    // 0x16c71c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16C71Cu;
    {
        const bool branch_taken_0x16c71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C71Cu;
        // 0x16c720: 0x2252021  addu        $a0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c71c) {
            ctx->pc = 0x16C700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c700;
        }
    }
    ctx->pc = 0x16C724u;
label_16c724:
    // 0x16c724: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c724u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c728: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16c728u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16c72c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16c72cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c730: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c734: 0x3e00008  jr          $ra
    ctx->pc = 0x16C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C734u;
        // 0x16c738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C73Cu;
    // 0x16c73c: 0x0  nop
    ctx->pc = 0x16c73cu;
    // NOP
    ctx->pc = 0x16c740u;
}
