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

// Function: sub_002CE760
// Address: 0x2ce760 - 0x2ce890
void sub_002CE760_0x2ce760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CE760_0x2ce760");
#endif

    switch (ctx->pc) {
        case 0x2ce788u: goto label_2ce788;
        case 0x2ce78cu: goto label_2ce78c;
        case 0x2ce7a4u: goto label_2ce7a4;
        case 0x2ce7c0u: goto label_2ce7c0;
        case 0x2ce7c8u: goto label_2ce7c8;
        case 0x2ce7dcu: goto label_2ce7dc;
        case 0x2ce7fcu: goto label_2ce7fc;
        case 0x2ce80cu: goto label_2ce80c;
        case 0x2ce868u: goto label_2ce868;
        case 0x2ce87cu: goto label_2ce87c;
        default: break;
    }

    ctx->pc = 0x2ce760u;

    // 0x2ce760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ce760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ce764: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ce764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce768: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ce768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ce76c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce770: 0x10a30013  beq         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2CE770u;
    {
        const bool branch_taken_0x2ce770 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2CE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE770u;
        // 0x2ce774: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce770) {
            ctx->pc = 0x2CE7C0u;
            goto label_2ce7c0;
        }
    }
    ctx->pc = 0x2CE778u;
    // 0x2ce778: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE778u;
    {
        const bool branch_taken_0x2ce778 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce778) {
            ctx->pc = 0x2CE77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE778u;
            // 0x2ce77c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE788u;
            goto label_2ce788;
        }
    }
    ctx->pc = 0x2CE780u;
    // 0x2ce780: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2CE780u;
    {
        const bool branch_taken_0x2ce780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce780) {
            ctx->pc = 0x2CE820u;
            goto label_2ce820;
        }
    }
    ctx->pc = 0x2CE788u;
label_2ce788:
    // 0x2ce788: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ce788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ce78c:
    // 0x2ce78c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2ce78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2ce790: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CE790u;
    {
        const bool branch_taken_0x2ce790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce790) {
            ctx->pc = 0x2CE7A8u;
            goto label_2ce7a8;
        }
    }
    ctx->pc = 0x2CE798u;
    // 0x2ce798: 0x8c640048  lw          $a0, 0x48($v1)
    ctx->pc = 0x2ce798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x2ce79c: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2CE79Cu;
    SET_GPR_U32(ctx, 31, 0x2CE7A4u);
    ctx->pc = 0x2CE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE79Cu;
    // 0x2ce7a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2CE79Cu, 0x2CE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7A4u;
label_2ce7a4:
    // 0x2ce7a4: 0x0  nop
    ctx->pc = 0x2ce7a4u;
    // NOP
label_2ce7a8:
    // 0x2ce7a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ce7a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ce7ac: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2ce7acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce7b0: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2CE7B0u;
    {
        const bool branch_taken_0x2ce7b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE7B0u;
        // 0x2ce7b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce7b0) {
            ctx->pc = 0x2CE78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce78c;
        }
    }
    ctx->pc = 0x2CE7B8u;
    // 0x2ce7b8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2CE7B8u;
    {
        const bool branch_taken_0x2ce7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce7b8) {
            ctx->pc = 0x2CE820u;
            goto label_2ce820;
        }
    }
    ctx->pc = 0x2CE7C0u;
label_2ce7c0:
    // 0x2ce7c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ce7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce7c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ce7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ce7c8:
    // 0x2ce7c8: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2ce7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2ce7cc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CE7CCu;
    {
        const bool branch_taken_0x2ce7cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce7cc) {
            ctx->pc = 0x2CE810u;
            goto label_2ce810;
        }
    }
    ctx->pc = 0x2CE7D4u;
    // 0x2ce7d4: 0xc0737f8  jal         func_1CDFE0
    ctx->pc = 0x2CE7D4u;
    SET_GPR_U32(ctx, 31, 0x2CE7DCu);
    ctx->pc = 0x2CE7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE7D4u;
    // 0x2ce7d8: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFE0u, 0x2CE7D4u, 0x2CE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7DCu;
label_2ce7dc:
    // 0x2ce7dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2ce7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2ce7e0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2ce7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2ce7e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2ce7e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2ce7e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2ce7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2ce7ec: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2ce7ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2ce7f0: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ce7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ce7f4: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2CE7F4u;
    SET_GPR_U32(ctx, 31, 0x2CE7FCu);
    ctx->pc = 0x2CE7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE7F4u;
    // 0x2ce7f8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2CE7F4u, 0x2CE7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7FCu;
label_2ce7fc:
    // 0x2ce7fc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2ce7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2ce800: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ce800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ce804: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2CE804u;
    SET_GPR_U32(ctx, 31, 0x2CE80Cu);
    ctx->pc = 0x2CE808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE804u;
    // 0x2ce808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2CE804u, 0x2CE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE80Cu;
label_2ce80c:
    // 0x2ce80c: 0x0  nop
    ctx->pc = 0x2ce80cu;
    // NOP
label_2ce810:
    // 0x2ce810: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ce810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ce814: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2ce814u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce818: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2CE818u;
    {
        const bool branch_taken_0x2ce818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE818u;
        // 0x2ce81c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce818) {
            ctx->pc = 0x2CE7C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce7c8;
        }
    }
    ctx->pc = 0x2CE820u;
label_2ce820:
    // 0x2ce820: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ce820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce82c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE82Cu;
        // 0x2ce830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE834u;
    // 0x2ce834: 0x0  nop
    ctx->pc = 0x2ce834u;
    // NOP
    // 0x2ce838: 0x0  nop
    ctx->pc = 0x2ce838u;
    // NOP
    // 0x2ce83c: 0x0  nop
    ctx->pc = 0x2ce83cu;
    // NOP
    // 0x2ce840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ce840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ce844: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2CE844u;
    {
        const bool branch_taken_0x2ce844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE844u;
        // 0x2ce848: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce844) {
            ctx->pc = 0x2CE87Cu;
            goto label_2ce87c;
        }
    }
    ctx->pc = 0x2CE84Cu;
    // 0x2ce84c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CE84Cu;
    {
        const bool branch_taken_0x2ce84c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce84c) {
            ctx->pc = 0x2CE868u;
            goto label_2ce868;
        }
    }
    ctx->pc = 0x2CE854u;
    // 0x2ce854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ce854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce858: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE858u;
    {
        const bool branch_taken_0x2ce858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ce858) {
            ctx->pc = 0x2CE868u;
            goto label_2ce868;
        }
    }
    ctx->pc = 0x2CE860u;
    // 0x2ce860: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CE860u;
    {
        const bool branch_taken_0x2ce860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE860u;
        // 0x2ce864: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce860) {
            ctx->pc = 0x2CE880u;
            goto label_2ce880;
        }
    }
    ctx->pc = 0x2CE868u;
label_2ce868:
    // 0x2ce868: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ce868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ce86c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ce86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ce870: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2ce870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2ce874: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CE874u;
    SET_GPR_U32(ctx, 31, 0x2CE87Cu);
    ctx->pc = 0x2CE878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE874u;
    // 0x2ce878: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CE874u, 0x2CE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE87Cu;
label_2ce87c:
    // 0x2ce87c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ce87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ce880:
    // 0x2ce880: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE880u;
        // 0x2ce884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE888u;
    // 0x2ce888: 0x0  nop
    ctx->pc = 0x2ce888u;
    // NOP
    // 0x2ce88c: 0x0  nop
    ctx->pc = 0x2ce88cu;
    // NOP
    ctx->pc = 0x2ce890u;
}
