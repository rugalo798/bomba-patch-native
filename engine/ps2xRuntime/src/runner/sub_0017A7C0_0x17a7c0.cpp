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

// Function: sub_0017A7C0
// Address: 0x17a7c0 - 0x17a8e0
void sub_0017A7C0_0x17a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A7C0_0x17a7c0");
#endif

    switch (ctx->pc) {
        case 0x17a820u: goto label_17a820;
        case 0x17a850u: goto label_17a850;
        case 0x17a858u: goto label_17a858;
        case 0x17a878u: goto label_17a878;
        case 0x17a8a0u: goto label_17a8a0;
        case 0x17a8bcu: goto label_17a8bc;
        case 0x17a8d4u: goto label_17a8d4;
        default: break;
    }

    ctx->pc = 0x17a7c0u;

    // 0x17a7c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a7c4: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x17a7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x17a7c8: 0x246398a0  addiu       $v1, $v1, -0x6760
    ctx->pc = 0x17a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940832));
    // 0x17a7cc: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x17a7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a7d0: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x17a7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a7d4: 0x11000020  beqz        $t0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17A7D4u;
    {
        const bool branch_taken_0x17a7d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a7d4) {
            ctx->pc = 0x17A858u;
            goto label_17a858;
        }
    }
    ctx->pc = 0x17A7DCu;
    // 0x17a7dc: 0x8c87005c  lw          $a3, 0x5C($a0)
    ctx->pc = 0x17a7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x17a7e0: 0x10e00025  beqz        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x17A7E0u;
    {
        const bool branch_taken_0x17a7e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a7e0) {
            ctx->pc = 0x17A878u;
            goto label_17a878;
        }
    }
    ctx->pc = 0x17A7E8u;
    // 0x17a7e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a7ec: 0x14e30039  bne         $a3, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x17A7ECu;
    {
        const bool branch_taken_0x17a7ec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x17a7ec) {
            ctx->pc = 0x17A8D4u;
            goto label_17a8d4;
        }
    }
    ctx->pc = 0x17A7F4u;
    // 0x17a7f4: 0x8d03005c  lw          $v1, 0x5C($t0)
    ctx->pc = 0x17a7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 92)));
    // 0x17a7f8: 0x14e30029  bne         $a3, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x17A7F8u;
    {
        const bool branch_taken_0x17a7f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x17a7f8) {
            ctx->pc = 0x17A8A0u;
            goto label_17a8a0;
        }
    }
    ctx->pc = 0x17A800u;
    // 0x17a800: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a804: 0x246398a4  addiu       $v1, $v1, -0x675C
    ctx->pc = 0x17a804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940836));
    // 0x17a808: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x17a808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a80c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x17a80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17a810: 0x8ca3005c  lw          $v1, 0x5C($a1)
    ctx->pc = 0x17a810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x17a814: 0x10e30029  beq         $a3, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x17A814u;
    {
        const bool branch_taken_0x17a814 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a814) {
            ctx->pc = 0x17A8BCu;
            goto label_17a8bc;
        }
    }
    ctx->pc = 0x17A81Cu;
    // 0x17a81c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x17a81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_17a820:
    // 0x17a820: 0x8d03005c  lw          $v1, 0x5C($t0)
    ctx->pc = 0x17a820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 92)));
    // 0x17a824: 0x14670006  bne         $v1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x17A824u;
    {
        const bool branch_taken_0x17a824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x17a824) {
            ctx->pc = 0x17A840u;
            goto label_17a840;
        }
    }
    ctx->pc = 0x17A82Cu;
    // 0x17a82c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x17a82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a830: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x17a830u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x17a834: 0x1500fffa  bnez        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17A834u;
    {
        const bool branch_taken_0x17a834 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a834) {
            ctx->pc = 0x17A820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a820;
        }
    }
    ctx->pc = 0x17A83Cu;
    // 0x17a83c: 0x0  nop
    ctx->pc = 0x17a83cu;
    // NOP
label_17a840:
    // 0x17a840: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x17a840u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x17a844: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x17a844u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x17a848: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x17a848u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x17a84c: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x17a84cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
label_17a850:
    // 0x17a850: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x17A850u;
    {
        const bool branch_taken_0x17a850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a850) {
            ctx->pc = 0x17A8D4u;
            goto label_17a8d4;
        }
    }
    ctx->pc = 0x17A858u;
label_17a858:
    // 0x17a858: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a85c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x17a85cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x17a860: 0x246398a4  addiu       $v1, $v1, -0x675C
    ctx->pc = 0x17a860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940836));
    // 0x17a864: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17a864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a868: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x17a868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x17a86c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x17a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x17a870: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x17A870u;
    {
        const bool branch_taken_0x17a870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A870u;
        // 0x17a874: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a870) {
            ctx->pc = 0x17A850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a850;
        }
    }
    ctx->pc = 0x17A878u;
label_17a878:
    // 0x17a878: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a87c: 0x246398a4  addiu       $v1, $v1, -0x675C
    ctx->pc = 0x17a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940836));
    // 0x17a880: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x17a880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a884: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x17a884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a888: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x17a888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x17a88c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x17a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a890: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x17a890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x17a894: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x17a894u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x17a898: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x17A898u;
    {
        const bool branch_taken_0x17a898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A898u;
        // 0x17a89c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a898) {
            ctx->pc = 0x17A850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a850;
        }
    }
    ctx->pc = 0x17A8A0u;
label_17a8a0:
    // 0x17a8a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x17a8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x17a8a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x17a8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a8a8: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x17a8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x17a8ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x17a8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a8b0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x17a8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x17a8b4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x17A8B4u;
    {
        const bool branch_taken_0x17a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8B4u;
        // 0x17a8b8: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a8b4) {
            ctx->pc = 0x17A850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a850;
        }
    }
    ctx->pc = 0x17A8BCu;
label_17a8bc:
    // 0x17a8bc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x17a8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x17a8c0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x17a8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x17a8c4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x17a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17a8c8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x17a8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x17a8cc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x17A8CCu;
    {
        const bool branch_taken_0x17a8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8CCu;
        // 0x17a8d0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a8cc) {
            ctx->pc = 0x17A850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a850;
        }
    }
    ctx->pc = 0x17A8D4u;
label_17a8d4:
    // 0x17a8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x17A8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A8DCu;
    // 0x17a8dc: 0x0  nop
    ctx->pc = 0x17a8dcu;
    // NOP
    ctx->pc = 0x17a8e0u;
}
