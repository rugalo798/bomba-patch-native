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

// Function: sub_0017A6A0
// Address: 0x17a6a0 - 0x17a7c0
void sub_0017A6A0_0x17a6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A6A0_0x17a6a0");
#endif

    switch (ctx->pc) {
        case 0x17a6ccu: goto label_17a6cc;
        case 0x17a6e0u: goto label_17a6e0;
        case 0x17a6f0u: goto label_17a6f0;
        case 0x17a71cu: goto label_17a71c;
        case 0x17a724u: goto label_17a724;
        case 0x17a744u: goto label_17a744;
        case 0x17a754u: goto label_17a754;
        case 0x17a760u: goto label_17a760;
        case 0x17a76cu: goto label_17a76c;
        case 0x17a774u: goto label_17a774;
        case 0x17a78cu: goto label_17a78c;
        case 0x17a7a8u: goto label_17a7a8;
        default: break;
    }

    ctx->pc = 0x17a6a0u;

    // 0x17a6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a6a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a6a8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x17a6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17a6ac: 0x246398a0  addiu       $v1, $v1, -0x6760
    ctx->pc = 0x17a6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940832));
    // 0x17a6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a6b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17a6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a6b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x17a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a6bc: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x17A6BCu;
    {
        const bool branch_taken_0x17a6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A6BCu;
        // 0x17a6c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a6bc) {
            ctx->pc = 0x17A7A8u;
            goto label_17a7a8;
        }
    }
    ctx->pc = 0x17A6C4u;
    // 0x17a6c4: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x17A6C4u;
    {
        const bool branch_taken_0x17a6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6c4) {
            ctx->pc = 0x17A76Cu;
            goto label_17a76c;
        }
    }
    ctx->pc = 0x17A6CCu;
label_17a6cc:
    // 0x17a6cc: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x17a6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x17a6d0: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A6D0u;
    {
        const bool branch_taken_0x17a6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x17a6d0) {
            ctx->pc = 0x17A6E0u;
            goto label_17a6e0;
        }
    }
    ctx->pc = 0x17A6D8u;
    // 0x17a6d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17A6D8u;
    {
        const bool branch_taken_0x17a6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6d8) {
            ctx->pc = 0x17A6F0u;
            goto label_17a6f0;
        }
    }
    ctx->pc = 0x17A6E0u;
label_17a6e0:
    // 0x17a6e0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x17a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x17a6e4: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x17A6E4u;
    {
        const bool branch_taken_0x17a6e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a6e4) {
            ctx->pc = 0x17A6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a6cc;
        }
    }
    ctx->pc = 0x17A6ECu;
    // 0x17a6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17a6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17a6f0:
    // 0x17a6f0: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x17A6F0u;
    {
        const bool branch_taken_0x17a6f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6f0) {
            ctx->pc = 0x17A7A8u;
            goto label_17a7a8;
        }
    }
    ctx->pc = 0x17A6F8u;
    // 0x17a6f8: 0x90850084  lbu         $a1, 0x84($a0)
    ctx->pc = 0x17a6f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x17a6fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17a6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a700: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17A700u;
    {
        const bool branch_taken_0x17a700 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a700) {
            ctx->pc = 0x17A724u;
            goto label_17a724;
        }
    }
    ctx->pc = 0x17A708u;
    // 0x17a708: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17a708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a70c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A70Cu;
    {
        const bool branch_taken_0x17a70c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17a70c) {
            ctx->pc = 0x17A71Cu;
            goto label_17a71c;
        }
    }
    ctx->pc = 0x17A714u;
    // 0x17a714: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17A714u;
    {
        const bool branch_taken_0x17a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A714u;
        // 0x17a718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a714) {
            ctx->pc = 0x17A764u;
            goto label_17a764;
        }
    }
    ctx->pc = 0x17A71Cu;
label_17a71c:
    // 0x17a71c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17A71Cu;
    {
        const bool branch_taken_0x17a71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A71Cu;
        // 0x17a720: 0xa0830085  sb          $v1, 0x85($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 133), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a71c) {
            ctx->pc = 0x17A760u;
            goto label_17a760;
        }
    }
    ctx->pc = 0x17A724u;
label_17a724:
    // 0x17a724: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x17a724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x17a728: 0x90860084  lbu         $a2, 0x84($a0)
    ctx->pc = 0x17a728u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x17a72c: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x17A72Cu;
    {
        const bool branch_taken_0x17a72c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a72c) {
            ctx->pc = 0x17A760u;
            goto label_17a760;
        }
    }
    ctx->pc = 0x17A734u;
    // 0x17a734: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a738: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17A738u;
    {
        const bool branch_taken_0x17a738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A738u;
        // 0x17a73c: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a738) {
            ctx->pc = 0x17A774u;
            goto label_17a774;
        }
    }
    ctx->pc = 0x17A740u;
    // 0x17a740: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x17a740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_17a744:
    // 0x17a744: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x17A744u;
    {
        const bool branch_taken_0x17a744 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a744) {
            ctx->pc = 0x17A78Cu;
            goto label_17a78c;
        }
    }
    ctx->pc = 0x17A74Cu;
    // 0x17a74c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a750: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x17a750u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_17a754:
    // 0x17a754: 0xa0800084  sb          $zero, 0x84($a0)
    ctx->pc = 0x17a754u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x17a758: 0xc05e9f0  jal         func_17A7C0
    ctx->pc = 0x17A758u;
    SET_GPR_U32(ctx, 31, 0x17A760u);
    ctx->pc = 0x17A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A758u;
    // 0x17a75c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7C0u, 0x17A758u, 0x17A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A760u;
label_17a760:
    // 0x17a760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17a760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17a764:
    // 0x17a764: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17A764u;
    {
        const bool branch_taken_0x17a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A764u;
        // 0x17a768: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a764) {
            ctx->pc = 0x17A7ACu;
            goto label_17a7ac;
        }
    }
    ctx->pc = 0x17A76Cu;
label_17a76c:
    // 0x17a76c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x17A76Cu;
    {
        const bool branch_taken_0x17a76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A76Cu;
        // 0x17a770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a76c) {
            ctx->pc = 0x17A6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a6f0;
        }
    }
    ctx->pc = 0x17A774u;
label_17a774:
    // 0x17a774: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a778: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17a778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a77c: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a784: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x17A784u;
    {
        const bool branch_taken_0x17a784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A784u;
        // 0x17a788: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a784) {
            ctx->pc = 0x17A744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a744;
        }
    }
    ctx->pc = 0x17A78Cu;
label_17a78c:
    // 0x17a78c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x17a78cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a790: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a794: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x17a794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a798: 0x244298a4  addiu       $v0, $v0, -0x675C
    ctx->pc = 0x17a798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940836));
    // 0x17a79c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a7a0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x17A7A0u;
    {
        const bool branch_taken_0x17a7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A7A0u;
        // 0x17a7a4: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a7a0) {
            ctx->pc = 0x17A754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a754;
        }
    }
    ctx->pc = 0x17A7A8u;
label_17a7a8:
    // 0x17a7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a7ac:
    // 0x17a7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x17A7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A7ACu;
        // 0x17a7b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A7B4u;
    // 0x17a7b4: 0x0  nop
    ctx->pc = 0x17a7b4u;
    // NOP
    // 0x17a7b8: 0x0  nop
    ctx->pc = 0x17a7b8u;
    // NOP
    // 0x17a7bc: 0x0  nop
    ctx->pc = 0x17a7bcu;
    // NOP
    ctx->pc = 0x17a7c0u;
}
