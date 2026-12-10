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

// Function: sub_001D1030
// Address: 0x1d1030 - 0x1d1110
void sub_001D1030_0x1d1030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1030_0x1d1030");
#endif

    switch (ctx->pc) {
        case 0x1d104cu: goto label_1d104c;
        case 0x1d1060u: goto label_1d1060;
        case 0x1d10ecu: goto label_1d10ec;
        default: break;
    }

    ctx->pc = 0x1d1030u;

    // 0x1d1030: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d1030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d1034: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d1034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1038: 0x29010003  slti        $at, $t0, 0x3
    ctx->pc = 0x1d1038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d103c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D103Cu;
    {
        const bool branch_taken_0x1d103c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D103Cu;
        // 0x1d1040: 0x8ca70008  lw          $a3, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d103c) {
            ctx->pc = 0x1D10D8u;
            goto label_1d10d8;
        }
    }
    ctx->pc = 0x1D1044u;
    // 0x1d1044: 0x5203c  dsll32      $a0, $a1, 0
    ctx->pc = 0x1d1044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1d1048: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1d1048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
label_1d104c:
    // 0x1d104c: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x1d104cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d1050: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x1d1050u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d1054: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d1054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d1058: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D1058u;
    {
        const bool branch_taken_0x1d1058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1058u;
        // 0x1d105c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1058) {
            ctx->pc = 0x1D1090u;
            goto label_1d1090;
        }
    }
    ctx->pc = 0x1D1060u;
label_1d1060:
    // 0x1d1060: 0x9cc30004  lwu         $v1, 0x4($a2)
    ctx->pc = 0x1d1060u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1d1064: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1064u;
    {
        const bool branch_taken_0x1d1064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1064) {
            ctx->pc = 0x1D1068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1064u;
            // 0x1d1068: 0x64182f  dsubu       $v1, $v1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1070u;
            goto label_1d1070;
        }
    }
    ctx->pc = 0x1D106Cu;
    // 0x1d106c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d106cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d1070:
    // 0x1d1070: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1d1070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d1074: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1d1074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1d1078: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1d1078u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1d107c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1d107cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1d1080: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x1d1080u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d1084: 0x123182a  slt         $v1, $t1, $v1
    ctx->pc = 0x1d1084u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d1088: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D1088u;
    {
        const bool branch_taken_0x1d1088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1088u;
        // 0x1d108c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1088) {
            ctx->pc = 0x1D1060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1060;
        }
    }
    ctx->pc = 0x1D1090u;
label_1d1090:
    // 0x1d1090: 0x9ce30004  lwu         $v1, 0x4($a3)
    ctx->pc = 0x1d1090u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1d1094: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1094u;
    {
        const bool branch_taken_0x1d1094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1094) {
            ctx->pc = 0x1D1098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1094u;
            // 0x1d1098: 0x64182f  dsubu       $v1, $v1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D10A0u;
            goto label_1d10a0;
        }
    }
    ctx->pc = 0x1D109Cu;
    // 0x1d109c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d109cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d10a0:
    // 0x1d10a0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1d10a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d10a4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1d10a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1d10a8: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x1d10a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x1d10ac: 0x9ce30008  lwu         $v1, 0x8($a3)
    ctx->pc = 0x1d10acu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d10b0: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D10B0u;
    {
        const bool branch_taken_0x1d10b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d10b0) {
            ctx->pc = 0x1D10B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D10B0u;
            // 0x1d10b4: 0x64182f  dsubu       $v1, $v1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D10BCu;
            goto label_1d10bc;
        }
    }
    ctx->pc = 0x1D10B8u;
    // 0x1d10b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d10b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d10bc:
    // 0x1d10bc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1d10bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d10c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d10c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d10c4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1d10c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1d10c8: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x1d10c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x1d10cc: 0x29030003  slti        $v1, $t0, 0x3
    ctx->pc = 0x1d10ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d10d0: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D10D0u;
    {
        const bool branch_taken_0x1d10d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D10D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10D0u;
        // 0x1d10d4: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d10d0) {
            ctx->pc = 0x1D104Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d104c;
        }
    }
    ctx->pc = 0x1D10D8u;
label_1d10d8:
    // 0x1d10d8: 0x9ca40008  lwu         $a0, 0x8($a1)
    ctx->pc = 0x1d10d8u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d10dc: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D10DCu;
    {
        const bool branch_taken_0x1d10dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d10dc) {
            ctx->pc = 0x1D10E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D10DCu;
            // 0x1d10e0: 0x5183c  dsll32      $v1, $a1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D10ECu;
            goto label_1d10ec;
        }
    }
    ctx->pc = 0x1D10E4u;
    // 0x1d10e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D10E4u;
    {
        const bool branch_taken_0x1d10e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10E4u;
        // 0x1d10e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d10e4) {
            ctx->pc = 0x1D10F4u;
            goto label_1d10f4;
        }
    }
    ctx->pc = 0x1D10ECu;
label_1d10ec:
    // 0x1d10ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1d10ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1d10f0: 0x83182f  dsubu       $v1, $a0, $v1
    ctx->pc = 0x1d10f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
label_1d10f4:
    // 0x1d10f4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1d10f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d10f8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1d10f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1d10fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D10FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10FCu;
        // 0x1d1100: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D10FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1104u;
    // 0x1d1104: 0x0  nop
    ctx->pc = 0x1d1104u;
    // NOP
    // 0x1d1108: 0x0  nop
    ctx->pc = 0x1d1108u;
    // NOP
    // 0x1d110c: 0x0  nop
    ctx->pc = 0x1d110cu;
    // NOP
    ctx->pc = 0x1d1110u;
}
