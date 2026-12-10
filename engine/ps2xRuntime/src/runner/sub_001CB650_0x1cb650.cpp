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

// Function: sub_001CB650
// Address: 0x1cb650 - 0x1cb7b0
void sub_001CB650_0x1cb650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB650_0x1cb650");
#endif

    switch (ctx->pc) {
        case 0x1cb684u: goto label_1cb684;
        case 0x1cb698u: goto label_1cb698;
        case 0x1cb6b4u: goto label_1cb6b4;
        case 0x1cb6bcu: goto label_1cb6bc;
        case 0x1cb6c4u: goto label_1cb6c4;
        case 0x1cb6d4u: goto label_1cb6d4;
        case 0x1cb6f4u: goto label_1cb6f4;
        case 0x1cb708u: goto label_1cb708;
        case 0x1cb70cu: goto label_1cb70c;
        case 0x1cb724u: goto label_1cb724;
        case 0x1cb734u: goto label_1cb734;
        case 0x1cb73cu: goto label_1cb73c;
        case 0x1cb754u: goto label_1cb754;
        case 0x1cb764u: goto label_1cb764;
        case 0x1cb78cu: goto label_1cb78c;
        case 0x1cb794u: goto label_1cb794;
        default: break;
    }

    ctx->pc = 0x1cb650u;

    // 0x1cb650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cb650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cb654: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1cb654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1cb658: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cb658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cb65c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb664: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cb664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb66c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cb66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb670: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CB670u;
    {
        const bool branch_taken_0x1cb670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB670u;
        // 0x1cb674: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb670) {
            ctx->pc = 0x1CB6B4u;
            goto label_1cb6b4;
        }
    }
    ctx->pc = 0x1CB678u;
    // 0x1cb678: 0x8f839c4c  lw          $v1, -0x63B4($gp)
    ctx->pc = 0x1cb678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cb67c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB67Cu;
    {
        const bool branch_taken_0x1cb67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb67c) {
            ctx->pc = 0x1CB680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB67Cu;
            // 0x1cb680: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB6A4u;
            goto label_1cb6a4;
        }
    }
    ctx->pc = 0x1CB684u;
label_1cb684:
    // 0x1cb684: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1cb684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cb688: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB688u;
    {
        const bool branch_taken_0x1cb688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1cb688) {
            ctx->pc = 0x1CB68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB688u;
            // 0x1cb68c: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB698u;
            goto label_1cb698;
        }
    }
    ctx->pc = 0x1CB690u;
    // 0x1cb690: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB690u;
    {
        const bool branch_taken_0x1cb690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb690) {
            ctx->pc = 0x1CB6A4u;
            goto label_1cb6a4;
        }
    }
    ctx->pc = 0x1CB698u;
label_1cb698:
    // 0x1cb698: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CB698u;
    {
        const bool branch_taken_0x1cb698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb698) {
            ctx->pc = 0x1CB684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb684;
        }
    }
    ctx->pc = 0x1CB6A0u;
    // 0x1cb6a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cb6a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb6a4:
    // 0x1cb6a4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB6A4u;
    {
        const bool branch_taken_0x1cb6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb6a4) {
            ctx->pc = 0x1CB6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB6A4u;
            // 0x1cb6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB6BCu;
            goto label_1cb6bc;
        }
    }
    ctx->pc = 0x1CB6ACu;
    // 0x1cb6ac: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1CB6ACu;
    {
        const bool branch_taken_0x1cb6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB6ACu;
        // 0x1cb6b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb6ac) {
            ctx->pc = 0x1CB794u;
            goto label_1cb794;
        }
    }
    ctx->pc = 0x1CB6B4u;
label_1cb6b4:
    // 0x1cb6b4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1CB6B4u;
    {
        const bool branch_taken_0x1cb6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB6B4u;
        // 0x1cb6b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb6b4) {
            ctx->pc = 0x1CB794u;
            goto label_1cb794;
        }
    }
    ctx->pc = 0x1CB6BCu;
label_1cb6bc:
    // 0x1cb6bc: 0xc072dec  jal         func_1CB7B0
    ctx->pc = 0x1CB6BCu;
    SET_GPR_U32(ctx, 31, 0x1CB6C4u);
    ctx->pc = 0x1CB7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB7B0u, 0x1CB6BCu, 0x1CB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6C4u;
label_1cb6c4:
    // 0x1cb6c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cb6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cb6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb6cc: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1CB6CCu;
    SET_GPR_U32(ctx, 31, 0x1CB6D4u);
    ctx->pc = 0x1CB6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6CCu;
    // 0x1cb6d0: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1CB6CCu, 0x1CB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6D4u;
label_1cb6d4:
    // 0x1cb6d4: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1cb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1cb6d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cb6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6dc: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x1cb6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    // 0x1cb6e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cb6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1cb6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cb6e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cb6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6ec: 0xc07312c  jal         func_1CC4B0
    ctx->pc = 0x1CB6ECu;
    SET_GPR_U32(ctx, 31, 0x1CB6F4u);
    ctx->pc = 0x1CB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6ECu;
    // 0x1cb6f0: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC4B0u, 0x1CB6ECu, 0x1CB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6F4u;
label_1cb6f4:
    // 0x1cb6f4: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x1cb6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cb6f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1cb6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cb6fc: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1CB6FCu;
    {
        const bool branch_taken_0x1cb6fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb6fc) {
            ctx->pc = 0x1CB700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB6FCu;
            // 0x1cb700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB734u;
            goto label_1cb734;
        }
    }
    ctx->pc = 0x1CB704u;
    // 0x1cb704: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x1cb704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_1cb708:
    // 0x1cb708: 0x8f829c4c  lw          $v0, -0x63B4($gp)
    ctx->pc = 0x1cb708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
label_1cb70c:
    // 0x1cb70c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CB70Cu;
    {
        const bool branch_taken_0x1cb70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb70c) {
            ctx->pc = 0x1CB710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB70Cu;
            // 0x1cb710: 0xaf929c4c  sw          $s2, -0x63B4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941772), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB78Cu;
            goto label_1cb78c;
        }
    }
    ctx->pc = 0x1CB714u;
    // 0x1cb714: 0x8f829c50  lw          $v0, -0x63B0($gp)
    ctx->pc = 0x1cb714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941776)));
    // 0x1cb718: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x1cb718u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x1cb71c: 0x8f829c50  lw          $v0, -0x63B0($gp)
    ctx->pc = 0x1cb71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941776)));
    // 0x1cb720: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1cb720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1cb724:
    // 0x1cb724: 0xaf929c50  sw          $s2, -0x63B0($gp)
    ctx->pc = 0x1cb724u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941776), GPR_U32(ctx, 18));
    // 0x1cb728: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1cb728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb72c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1CB72Cu;
    {
        const bool branch_taken_0x1cb72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB72Cu;
        // 0x1cb730: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb72c) {
            ctx->pc = 0x1CB794u;
            goto label_1cb794;
        }
    }
    ctx->pc = 0x1CB734u;
label_1cb734:
    // 0x1cb734: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1CB734u;
    SET_GPR_U32(ctx, 31, 0x1CB73Cu);
    ctx->pc = 0x1CB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB734u;
    // 0x1cb738: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1CB734u, 0x1CB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB73Cu;
label_1cb73c:
    // 0x1cb73c: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x1cb73cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x1cb740: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1cb740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cb744: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x1cb744u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb748: 0x1020ffef  beqz        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1CB748u;
    {
        const bool branch_taken_0x1cb748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB748u;
        // 0x1cb74c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb748) {
            ctx->pc = 0x1CB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb708;
        }
    }
    ctx->pc = 0x1CB750u;
    // 0x1cb750: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cb750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb754:
    // 0x1cb754: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1cb754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cb758: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cb758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cb75c: 0xc074e20  jal         func_1D3880
    ctx->pc = 0x1CB75Cu;
    SET_GPR_U32(ctx, 31, 0x1CB764u);
    ctx->pc = 0x1CB760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB75Cu;
    // 0x1cb760: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3880u, 0x1CB75Cu, 0x1CB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB764u;
label_1cb764:
    // 0x1cb764: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1cb764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1cb768: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cb768u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cb76c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1cb76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1cb770: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cb770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1cb774: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1cb774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cb778: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1cb778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb77c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1CB77Cu;
    {
        const bool branch_taken_0x1cb77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB77Cu;
        // 0x1cb780: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb77c) {
            ctx->pc = 0x1CB754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb754;
        }
    }
    ctx->pc = 0x1CB784u;
    // 0x1cb784: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1CB784u;
    {
        const bool branch_taken_0x1cb784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB784u;
        // 0x1cb788: 0x8f829c4c  lw          $v0, -0x63B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb784) {
            ctx->pc = 0x1CB70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb70c;
        }
    }
    ctx->pc = 0x1CB78Cu;
label_1cb78c:
    // 0x1cb78c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CB78Cu;
    {
        const bool branch_taken_0x1cb78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB78Cu;
        // 0x1cb790: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb78c) {
            ctx->pc = 0x1CB724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb724;
        }
    }
    ctx->pc = 0x1CB794u;
label_1cb794:
    // 0x1cb794: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cb794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cb798: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cb798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb79c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cb79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb7a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb7a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb7a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB7A8u;
        // 0x1cb7ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB7B0u;
}
