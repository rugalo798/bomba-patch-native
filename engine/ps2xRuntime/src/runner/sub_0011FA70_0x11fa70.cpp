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

// Function: sub_0011FA70
// Address: 0x11fa70 - 0x11fb90
void sub_0011FA70_0x11fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FA70_0x11fa70");
#endif

    switch (ctx->pc) {
        case 0x11fa98u: goto label_11fa98;
        case 0x11fab8u: goto label_11fab8;
        case 0x11fb00u: goto label_11fb00;
        case 0x11fb70u: goto label_11fb70;
        case 0x11fb88u: goto label_11fb88;
        default: break;
    }

    ctx->pc = 0x11fa70u;

    // 0x11fa70: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x11fa70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11fa74: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x11fa74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11fa78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FA78u;
    {
        const bool branch_taken_0x11fa78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fa78) {
            ctx->pc = 0x11FA90u;
            goto label_11fa90;
        }
    }
    ctx->pc = 0x11FA80u;
    // 0x11fa80: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x11fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11fa84: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11fa84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11fa88: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11FA88u;
    {
        const bool branch_taken_0x11fa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fa88) {
            ctx->pc = 0x11FA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FA88u;
            // 0x11fa8c: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FA98u;
            goto label_11fa98;
        }
    }
    ctx->pc = 0x11FA90u;
label_11fa90:
    // 0x11fa90: 0x3e00008  jr          $ra
    ctx->pc = 0x11FA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA90u;
        // 0x11fa94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FA98u;
label_11fa98:
    // 0x11fa98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11FA98u;
    {
        const bool branch_taken_0x11fa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA98u;
        // 0x11fa9c: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa98) {
            ctx->pc = 0x11FAB8u;
            goto label_11fab8;
        }
    }
    ctx->pc = 0x11FAA0u;
    // 0x11faa0: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x11FAA0u;
    {
        const bool branch_taken_0x11faa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11faa0) {
            ctx->pc = 0x11FAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FAA0u;
            // 0x11faa4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FB0Cu;
            goto label_11fb0c;
        }
    }
    ctx->pc = 0x11FAA8u;
    // 0x11faa8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x11faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11faac: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x11faacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11fab0: 0x3e00008  jr          $ra
    ctx->pc = 0x11FAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FAB0u;
        // 0x11fab4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FAB8u;
label_11fab8:
    // 0x11fab8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11FAB8u;
    {
        const bool branch_taken_0x11fab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fab8) {
            ctx->pc = 0x11FABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FAB8u;
            // 0x11fabc: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FAD8u;
            goto label_11fad8;
        }
    }
    ctx->pc = 0x11FAC0u;
    // 0x11fac0: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11fac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11fac4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11fac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11fac8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11fac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11facc: 0x3e00008  jr          $ra
    ctx->pc = 0x11FACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FACCu;
        // 0x11fad0: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FAD4u;
    // 0x11fad4: 0x0  nop
    ctx->pc = 0x11fad4u;
    // NOP
label_11fad8:
    // 0x11fad8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11FAD8u;
    {
        const bool branch_taken_0x11fad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fad8) {
            ctx->pc = 0x11FADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FAD8u;
            // 0x11fadc: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FB00u;
            goto label_11fb00;
        }
    }
    ctx->pc = 0x11FAE0u;
    // 0x11fae0: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x11fae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11fae4: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x11FAE4u;
    {
        const bool branch_taken_0x11fae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FAE4u;
        // 0x11fae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fae4) {
            ctx->pc = 0x11FB88u;
            goto label_11fb88;
        }
    }
    ctx->pc = 0x11FAECu;
    // 0x11faec: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11faecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11faf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11faf4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11faf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11faf8: 0x3e00008  jr          $ra
    ctx->pc = 0x11FAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FAF8u;
        // 0x11fafc: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB00u;
label_11fb00:
    // 0x11fb00: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11FB00u;
    {
        const bool branch_taken_0x11fb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fb00) {
            ctx->pc = 0x11FB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FB00u;
            // 0x11fb04: 0x8c870004  lw          $a3, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FB20u;
            goto label_11fb20;
        }
    }
    ctx->pc = 0x11FB08u;
    // 0x11fb08: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x11fb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_11fb0c:
    // 0x11fb0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fb10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11fb14: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB14u;
        // 0x11fb18: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB1Cu;
    // 0x11fb1c: 0x0  nop
    ctx->pc = 0x11fb1cu;
    // NOP
label_11fb20:
    // 0x11fb20: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x11fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11fb24: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11FB24u;
    {
        const bool branch_taken_0x11fb24 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x11FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB24u;
        // 0x11fb28: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fb24) {
            ctx->pc = 0x11FB64u;
            goto label_11fb64;
        }
    }
    ctx->pc = 0x11FB2Cu;
    // 0x11fb2c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x11fb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11fb30: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x11fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11fb34: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x11fb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11fb38: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11FB38u;
    {
        const bool branch_taken_0x11fb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fb38) {
            ctx->pc = 0x11FB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FB38u;
            // 0x11fb3c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FB64u;
            goto label_11fb64;
        }
    }
    ctx->pc = 0x11FB40u;
    // 0x11fb40: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x11fb40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11fb44: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11FB44u;
    {
        const bool branch_taken_0x11fb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB44u;
        // 0x11fb48: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fb44) {
            ctx->pc = 0x11FB7Cu;
            goto label_11fb7c;
        }
    }
    ctx->pc = 0x11FB4Cu;
    // 0x11fb4c: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x11fb4cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x11fb50: 0xdca40010  ld          $a0, 0x10($a1)
    ctx->pc = 0x11fb50u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x11fb54: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x11fb54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11fb58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FB58u;
    {
        const bool branch_taken_0x11fb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fb58) {
            ctx->pc = 0x11FB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FB58u;
            // 0x11fb5c: 0x64102b  sltu        $v0, $v1, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FB70u;
            goto label_11fb70;
        }
    }
    ctx->pc = 0x11FB60u;
    // 0x11fb60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11fb64:
    // 0x11fb64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11fb68: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB68u;
        // 0x11fb6c: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB70u;
label_11fb70:
    // 0x11fb70: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FB70u;
    {
        const bool branch_taken_0x11fb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fb70) {
            ctx->pc = 0x11FB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FB70u;
            // 0x11fb74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FB88u;
            goto label_11fb88;
        }
    }
    ctx->pc = 0x11FB78u;
    // 0x11fb78: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11fb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11fb7c:
    // 0x11fb7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fb80: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB80u;
        // 0x11fb84: 0x67100a  movz        $v0, $v1, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB88u;
label_11fb88:
    // 0x11fb88: 0x3e00008  jr          $ra
    ctx->pc = 0x11FB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FB90u;
}
