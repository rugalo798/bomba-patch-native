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

// Function: sub_001EE690
// Address: 0x1ee690 - 0x1ee790
void sub_001EE690_0x1ee690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE690_0x1ee690");
#endif

    switch (ctx->pc) {
        case 0x1ee6b4u: goto label_1ee6b4;
        case 0x1ee6ccu: goto label_1ee6cc;
        case 0x1ee6e0u: goto label_1ee6e0;
        case 0x1ee6f0u: goto label_1ee6f0;
        case 0x1ee700u: goto label_1ee700;
        case 0x1ee710u: goto label_1ee710;
        case 0x1ee730u: goto label_1ee730;
        case 0x1ee74cu: goto label_1ee74c;
        case 0x1ee75cu: goto label_1ee75c;
        case 0x1ee764u: goto label_1ee764;
        case 0x1ee770u: goto label_1ee770;
        default: break;
    }

    ctx->pc = 0x1ee690u;

    // 0x1ee690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ee690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ee694: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ee694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ee698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee69c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee6a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee6a4: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x1ee6a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee6a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ee6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee6ac: 0xc07b840  jal         func_1EE100
    ctx->pc = 0x1EE6ACu;
    SET_GPR_U32(ctx, 31, 0x1EE6B4u);
    ctx->pc = 0x1EE6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE6ACu;
    // 0x1ee6b0: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE100u, 0x1EE6ACu, 0x1EE6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6B4u;
label_1ee6b4:
    // 0x1ee6b4: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x1ee6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ee6b8: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1EE6B8u;
    {
        const bool branch_taken_0x1ee6b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE6B8u;
        // 0x1ee6bc: 0x8e100040  lw          $s0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee6b8) {
            ctx->pc = 0x1EE770u;
            goto label_1ee770;
        }
    }
    ctx->pc = 0x1EE6C0u;
    // 0x1ee6c0: 0x8f849c80  lw          $a0, -0x6380($gp)
    ctx->pc = 0x1ee6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
    // 0x1ee6c4: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EE6C4u;
    {
        const bool branch_taken_0x1ee6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee6c4) {
            ctx->pc = 0x1EE75Cu;
            goto label_1ee75c;
        }
    }
    ctx->pc = 0x1EE6CCu;
label_1ee6cc:
    // 0x1ee6cc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1ee6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ee6d0: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE6D0u;
    {
        const bool branch_taken_0x1ee6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1ee6d0) {
            ctx->pc = 0x1EE6E0u;
            goto label_1ee6e0;
        }
    }
    ctx->pc = 0x1EE6D8u;
    // 0x1ee6d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE6D8u;
    {
        const bool branch_taken_0x1ee6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee6d8) {
            ctx->pc = 0x1EE6F0u;
            goto label_1ee6f0;
        }
    }
    ctx->pc = 0x1EE6E0u;
label_1ee6e0:
    // 0x1ee6e0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1ee6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ee6e4: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EE6E4u;
    {
        const bool branch_taken_0x1ee6e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee6e4) {
            ctx->pc = 0x1EE6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee6cc;
        }
    }
    ctx->pc = 0x1EE6ECu;
    // 0x1ee6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee6f0:
    // 0x1ee6f0: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EE6F0u;
    {
        const bool branch_taken_0x1ee6f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee6f0) {
            ctx->pc = 0x1EE770u;
            goto label_1ee770;
        }
    }
    ctx->pc = 0x1EE6F8u;
    // 0x1ee6f8: 0xc07b840  jal         func_1EE100
    ctx->pc = 0x1EE6F8u;
    SET_GPR_U32(ctx, 31, 0x1EE700u);
    ctx->pc = 0x1EE6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE6F8u;
    // 0x1ee6fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE100u, 0x1EE6F8u, 0x1EE700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE700u;
label_1ee700:
    // 0x1ee700: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ee700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee704: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ee704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee708: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1EE708u;
    SET_GPR_U32(ctx, 31, 0x1EE710u);
    ctx->pc = 0x1EE70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE708u;
    // 0x1ee70c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1EE708u, 0x1EE710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE710u;
label_1ee710:
    // 0x1ee710: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1ee710u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1ee714: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ee714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee718: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x1ee718u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x1ee71c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ee71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee720: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1ee720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ee724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ee724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee728: 0xc07b96c  jal         func_1EE5B0
    ctx->pc = 0x1EE728u;
    SET_GPR_U32(ctx, 31, 0x1EE730u);
    ctx->pc = 0x1EE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE728u;
    // 0x1ee72c: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE5B0u, 0x1EE728u, 0x1EE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE730u;
label_1ee730:
    // 0x1ee730: 0x8f839c80  lw          $v1, -0x6380($gp)
    ctx->pc = 0x1ee730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
    // 0x1ee734: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE734u;
    {
        const bool branch_taken_0x1ee734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee734) {
            ctx->pc = 0x1EE764u;
            goto label_1ee764;
        }
    }
    ctx->pc = 0x1EE73Cu;
    // 0x1ee73c: 0x8f839c84  lw          $v1, -0x637C($gp)
    ctx->pc = 0x1ee73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941828)));
    // 0x1ee740: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x1ee740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x1ee744: 0x8f839c84  lw          $v1, -0x637C($gp)
    ctx->pc = 0x1ee744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941828)));
    // 0x1ee748: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1ee748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1ee74c:
    // 0x1ee74c: 0xaf909c84  sw          $s0, -0x637C($gp)
    ctx->pc = 0x1ee74cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941828), GPR_U32(ctx, 16));
    // 0x1ee750: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1ee750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1ee754: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE754u;
    {
        const bool branch_taken_0x1ee754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE754u;
        // 0x1ee758: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee754) {
            ctx->pc = 0x1EE774u;
            goto label_1ee774;
        }
    }
    ctx->pc = 0x1EE75Cu;
label_1ee75c:
    // 0x1ee75c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1EE75Cu;
    {
        const bool branch_taken_0x1ee75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE75Cu;
        // 0x1ee760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee75c) {
            ctx->pc = 0x1EE6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee6f0;
        }
    }
    ctx->pc = 0x1EE764u;
label_1ee764:
    // 0x1ee764: 0xaf909c80  sw          $s0, -0x6380($gp)
    ctx->pc = 0x1ee764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941824), GPR_U32(ctx, 16));
    // 0x1ee768: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EE768u;
    {
        const bool branch_taken_0x1ee768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE768u;
        // 0x1ee76c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee768) {
            ctx->pc = 0x1EE74Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee74c;
        }
    }
    ctx->pc = 0x1EE770u;
label_1ee770:
    // 0x1ee770: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ee770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ee774:
    // 0x1ee774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ee774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee77c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee780: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE780u;
        // 0x1ee784: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE788u;
    // 0x1ee788: 0x0  nop
    ctx->pc = 0x1ee788u;
    // NOP
    // 0x1ee78c: 0x0  nop
    ctx->pc = 0x1ee78cu;
    // NOP
    ctx->pc = 0x1ee790u;
}
