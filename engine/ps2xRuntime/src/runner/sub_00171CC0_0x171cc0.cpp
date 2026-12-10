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

// Function: sub_00171CC0
// Address: 0x171cc0 - 0x171dd0
void sub_00171CC0_0x171cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171CC0_0x171cc0");
#endif

    switch (ctx->pc) {
        case 0x171cc0u: goto label_171cc0;
        case 0x171cc4u: goto label_171cc4;
        case 0x171cc8u: goto label_171cc8;
        case 0x171cccu: goto label_171ccc;
        case 0x171cd0u: goto label_171cd0;
        case 0x171cd4u: goto label_171cd4;
        case 0x171cd8u: goto label_171cd8;
        case 0x171cdcu: goto label_171cdc;
        case 0x171ce0u: goto label_171ce0;
        case 0x171ce4u: goto label_171ce4;
        case 0x171ce8u: goto label_171ce8;
        case 0x171cecu: goto label_171cec;
        case 0x171cf0u: goto label_171cf0;
        case 0x171cf4u: goto label_171cf4;
        case 0x171cf8u: goto label_171cf8;
        case 0x171cfcu: goto label_171cfc;
        case 0x171d00u: goto label_171d00;
        case 0x171d04u: goto label_171d04;
        case 0x171d08u: goto label_171d08;
        case 0x171d0cu: goto label_171d0c;
        case 0x171d10u: goto label_171d10;
        case 0x171d14u: goto label_171d14;
        case 0x171d18u: goto label_171d18;
        case 0x171d1cu: goto label_171d1c;
        case 0x171d20u: goto label_171d20;
        case 0x171d24u: goto label_171d24;
        case 0x171d28u: goto label_171d28;
        case 0x171d2cu: goto label_171d2c;
        case 0x171d30u: goto label_171d30;
        case 0x171d34u: goto label_171d34;
        case 0x171d38u: goto label_171d38;
        case 0x171d3cu: goto label_171d3c;
        case 0x171d40u: goto label_171d40;
        case 0x171d44u: goto label_171d44;
        case 0x171d48u: goto label_171d48;
        case 0x171d4cu: goto label_171d4c;
        case 0x171d50u: goto label_171d50;
        case 0x171d54u: goto label_171d54;
        case 0x171d58u: goto label_171d58;
        case 0x171d5cu: goto label_171d5c;
        case 0x171d60u: goto label_171d60;
        case 0x171d64u: goto label_171d64;
        case 0x171d68u: goto label_171d68;
        case 0x171d6cu: goto label_171d6c;
        case 0x171d70u: goto label_171d70;
        case 0x171d74u: goto label_171d74;
        case 0x171d78u: goto label_171d78;
        case 0x171d7cu: goto label_171d7c;
        case 0x171d80u: goto label_171d80;
        case 0x171d84u: goto label_171d84;
        case 0x171d88u: goto label_171d88;
        case 0x171d8cu: goto label_171d8c;
        case 0x171d90u: goto label_171d90;
        case 0x171d94u: goto label_171d94;
        case 0x171d98u: goto label_171d98;
        case 0x171d9cu: goto label_171d9c;
        case 0x171da0u: goto label_171da0;
        case 0x171da4u: goto label_171da4;
        case 0x171da8u: goto label_171da8;
        case 0x171dacu: goto label_171dac;
        case 0x171db0u: goto label_171db0;
        case 0x171db4u: goto label_171db4;
        case 0x171db8u: goto label_171db8;
        case 0x171dbcu: goto label_171dbc;
        case 0x171dc0u: goto label_171dc0;
        case 0x171dc4u: goto label_171dc4;
        case 0x171dc8u: goto label_171dc8;
        case 0x171dccu: goto label_171dcc;
        default: break;
    }

    ctx->pc = 0x171cc0u;

label_171cc0:
    // 0x171cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171cc4:
    // 0x171cc4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_171cc8:
    if (ctx->pc == 0x171CC8u) {
        ctx->pc = 0x171CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CC4u;
        // 0x171cc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171CCCu;
        goto label_171ccc;
    }
    ctx->pc = 0x171CC4u;
    {
        const bool branch_taken_0x171cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x171CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CC4u;
        // 0x171cc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171cc4) {
            ctx->pc = 0x171CE8u;
            goto label_171ce8;
        }
    }
    ctx->pc = 0x171CCCu;
label_171ccc:
    // 0x171ccc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171cd0:
    // 0x171cd0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_171cd4:
    // 0x171cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171cd8:
    // 0x171cd8: 0x2484e340  addiu       $a0, $a0, -0x1CC0
    ctx->pc = 0x171cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959936));
label_171cdc:
    // 0x171cdc: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50
    ctx->pc = 0x171cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
label_171ce0:
    // 0x171ce0: 0x805c610  j           func_171840
label_171ce4:
    if (ctx->pc == 0x171CE4u) {
        ctx->pc = 0x171CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CE0u;
        // 0x171ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171CE8u;
        goto label_171ce8;
    }
    ctx->pc = 0x171CE0u;
    ctx->pc = 0x171CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CE0u;
    // 0x171ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171CE8u;
label_171ce8:
    // 0x171ce8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x171ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_171cec:
    // 0x171cec: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_171cf0:
    if (ctx->pc == 0x171CF0u) {
        ctx->pc = 0x171CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CECu;
        // 0x171cf0: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171CF4u;
        goto label_171cf4;
    }
    ctx->pc = 0x171CECu;
    {
        const bool branch_taken_0x171cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171cec) {
            ctx->pc = 0x171CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171CECu;
            // 0x171cf0: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171D10u;
            goto label_171d10;
        }
    }
    ctx->pc = 0x171CF4u;
label_171cf4:
    // 0x171cf4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_171cf8:
    // 0x171cf8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_171cfc:
    // 0x171cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171d00:
    // 0x171d00: 0x2484e350  addiu       $a0, $a0, -0x1CB0
    ctx->pc = 0x171d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959952));
label_171d04:
    // 0x171d04: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x171d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
label_171d08:
    // 0x171d08: 0x805c610  j           func_171840
label_171d0c:
    if (ctx->pc == 0x171D0Cu) {
        ctx->pc = 0x171D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D08u;
        // 0x171d0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D10u;
        goto label_171d10;
    }
    ctx->pc = 0x171D08u;
    ctx->pc = 0x171D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171D08u;
    // 0x171d0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171D10u;
label_171d10:
    // 0x171d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171d14:
    // 0x171d14: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x171d14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
label_171d18:
    // 0x171d18: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x171d18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_171d1c:
    // 0x171d1c: 0x3e00008  jr          $ra
label_171d20:
    if (ctx->pc == 0x171D20u) {
        ctx->pc = 0x171D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D1Cu;
        // 0x171d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D24u;
        goto label_171d24;
    }
    ctx->pc = 0x171D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D1Cu;
        // 0x171d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171D24u;
label_171d24:
    // 0x171d24: 0x0  nop
    ctx->pc = 0x171d24u;
    // NOP
label_171d28:
    // 0x171d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171d2c:
    // 0x171d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171d30:
    // 0x171d30: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_171d34:
    if (ctx->pc == 0x171D34u) {
        ctx->pc = 0x171D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D30u;
        // 0x171d34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D38u;
        goto label_171d38;
    }
    ctx->pc = 0x171D30u;
    {
        const bool branch_taken_0x171d30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x171D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D30u;
        // 0x171d34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d30) {
            ctx->pc = 0x171D40u;
            goto label_171d40;
        }
    }
    ctx->pc = 0x171D38u;
label_171d38:
    // 0x171d38: 0x1000000a  b           . + 4 + (0xA << 2)
label_171d3c:
    if (ctx->pc == 0x171D3Cu) {
        ctx->pc = 0x171D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D38u;
        // 0x171d3c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D40u;
        goto label_171d40;
    }
    ctx->pc = 0x171D38u;
    {
        const bool branch_taken_0x171d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D38u;
        // 0x171d3c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d38) {
            ctx->pc = 0x171D64u;
            goto label_171d64;
        }
    }
    ctx->pc = 0x171D40u;
label_171d40:
    // 0x171d40: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_171d44:
    if (ctx->pc == 0x171D44u) {
        ctx->pc = 0x171D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D40u;
        // 0x171d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D48u;
        goto label_171d48;
    }
    ctx->pc = 0x171D40u;
    {
        const bool branch_taken_0x171d40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x171D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D40u;
        // 0x171d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d40) {
            ctx->pc = 0x171D64u;
            goto label_171d64;
        }
    }
    ctx->pc = 0x171D48u;
label_171d48:
    // 0x171d48: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x171d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_171d4c:
    // 0x171d4c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_171d50:
    if (ctx->pc == 0x171D50u) {
        ctx->pc = 0x171D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D4Cu;
        // 0x171d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D54u;
        goto label_171d54;
    }
    ctx->pc = 0x171D4Cu;
    {
        const bool branch_taken_0x171d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171d4c) {
            ctx->pc = 0x171D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171D4Cu;
            // 0x171d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171D64u;
            goto label_171d64;
        }
    }
    ctx->pc = 0x171D54u;
label_171d54:
    // 0x171d54: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x171d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_171d58:
    // 0x171d58: 0x40f809  jalr        $v0
label_171d5c:
    if (ctx->pc == 0x171D5Cu) {
        ctx->pc = 0x171D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D58u;
        // 0x171d5c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D60u;
        goto label_171d60;
    }
    ctx->pc = 0x171D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171D60u);
        ctx->pc = 0x171D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D58u;
        // 0x171d5c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171D58u, 0x171D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171D60u;
label_171d60:
    // 0x171d60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x171d60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171d64:
    // 0x171d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171d68:
    // 0x171d68: 0x3e00008  jr          $ra
label_171d6c:
    if (ctx->pc == 0x171D6Cu) {
        ctx->pc = 0x171D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D68u;
        // 0x171d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D70u;
        goto label_171d70;
    }
    ctx->pc = 0x171D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D68u;
        // 0x171d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171D70u;
label_171d70:
    // 0x171d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_171d74:
    // 0x171d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171d78:
    // 0x171d78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171d7c:
    // 0x171d7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_171d80:
    // 0x171d80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x171d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_171d84:
    // 0x171d84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_171d88:
    // 0x171d88: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x171d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_171d8c:
    // 0x171d8c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x171d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_171d90:
    // 0x171d90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x171d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_171d94:
    // 0x171d94: 0xc05c5f6  jal         func_1717D8
label_171d98:
    if (ctx->pc == 0x171D98u) {
        ctx->pc = 0x171D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D94u;
        // 0x171d98: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D9Cu;
        goto label_171d9c;
    }
    ctx->pc = 0x171D94u;
    SET_GPR_U32(ctx, 31, 0x171D9Cu);
    ctx->pc = 0x171D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171D94u;
    // 0x171d98: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171D94u, 0x171D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171D9Cu;
label_171d9c:
    // 0x171d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171da0:
    // 0x171da0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x171da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_171da4:
    // 0x171da4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x171da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_171da8:
    // 0x171da8: 0xc05c774  jal         func_171DD0
label_171dac:
    if (ctx->pc == 0x171DACu) {
        ctx->pc = 0x171DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DA8u;
        // 0x171dac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DB0u;
        goto label_171db0;
    }
    ctx->pc = 0x171DA8u;
    SET_GPR_U32(ctx, 31, 0x171DB0u);
    ctx->pc = 0x171DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171DA8u;
    // 0x171dac: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171DD0u, 0x171DA8u, 0x171DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171DB0u;
label_171db0:
    // 0x171db0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171db0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171db4:
    // 0x171db4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171db4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171db8:
    // 0x171db8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171db8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171dbc:
    // 0x171dbc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x171dbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_171dc0:
    // 0x171dc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x171dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_171dc4:
    // 0x171dc4: 0x805c5fc  j           func_1717F0
label_171dc8:
    if (ctx->pc == 0x171DC8u) {
        ctx->pc = 0x171DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DC4u;
        // 0x171dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DCCu;
        goto label_171dcc;
    }
    ctx->pc = 0x171DC4u;
    ctx->pc = 0x171DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171DC4u;
    // 0x171dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x171DCCu;
label_171dcc:
    // 0x171dcc: 0x0  nop
    ctx->pc = 0x171dccu;
    // NOP
    ctx->pc = 0x171dd0u;
}
