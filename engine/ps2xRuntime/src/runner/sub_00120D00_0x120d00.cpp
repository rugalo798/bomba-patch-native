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

// Function: sub_00120D00
// Address: 0x120d00 - 0x120d80
void sub_00120D00_0x120d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120D00_0x120d00");
#endif

    switch (ctx->pc) {
        case 0x120d00u: goto label_120d00;
        case 0x120d04u: goto label_120d04;
        case 0x120d08u: goto label_120d08;
        case 0x120d0cu: goto label_120d0c;
        case 0x120d10u: goto label_120d10;
        case 0x120d14u: goto label_120d14;
        case 0x120d18u: goto label_120d18;
        case 0x120d1cu: goto label_120d1c;
        case 0x120d20u: goto label_120d20;
        case 0x120d24u: goto label_120d24;
        case 0x120d28u: goto label_120d28;
        case 0x120d2cu: goto label_120d2c;
        case 0x120d30u: goto label_120d30;
        case 0x120d34u: goto label_120d34;
        case 0x120d38u: goto label_120d38;
        case 0x120d3cu: goto label_120d3c;
        case 0x120d40u: goto label_120d40;
        case 0x120d44u: goto label_120d44;
        case 0x120d48u: goto label_120d48;
        case 0x120d4cu: goto label_120d4c;
        case 0x120d50u: goto label_120d50;
        case 0x120d54u: goto label_120d54;
        case 0x120d58u: goto label_120d58;
        case 0x120d5cu: goto label_120d5c;
        case 0x120d60u: goto label_120d60;
        case 0x120d64u: goto label_120d64;
        case 0x120d68u: goto label_120d68;
        case 0x120d6cu: goto label_120d6c;
        case 0x120d70u: goto label_120d70;
        case 0x120d74u: goto label_120d74;
        case 0x120d78u: goto label_120d78;
        case 0x120d7cu: goto label_120d7c;
        default: break;
    }

    ctx->pc = 0x120d00u;

label_120d00:
    // 0x120d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x120d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_120d04:
    // 0x120d04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x120d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_120d08:
    // 0x120d08: 0xc05f2a4  jal         func_17CA90
label_120d0c:
    if (ctx->pc == 0x120D0Cu) {
        ctx->pc = 0x120D10u;
        goto label_120d10;
    }
    ctx->pc = 0x120D08u;
    SET_GPR_U32(ctx, 31, 0x120D10u);
    ctx->pc = 0x17CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CA90u, 0x120D08u, 0x120D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D10u;
label_120d10:
    // 0x120d10: 0xc070ff0  jal         func_1C3FC0
label_120d14:
    if (ctx->pc == 0x120D14u) {
        ctx->pc = 0x120D18u;
        goto label_120d18;
    }
    ctx->pc = 0x120D10u;
    SET_GPR_U32(ctx, 31, 0x120D18u);
    ctx->pc = 0x1C3FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3FC0u, 0x120D10u, 0x120D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D18u;
label_120d18:
    // 0x120d18: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
label_120d1c:
    // 0x120d1c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x120d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
label_120d20:
    // 0x120d20: 0x9042a8a4  lbu         $v0, -0x575C($v0)
    ctx->pc = 0x120d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944932)));
label_120d24:
    // 0x120d24: 0x246370c8  addiu       $v1, $v1, 0x70C8
    ctx->pc = 0x120d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28872));
label_120d28:
    // 0x120d28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x120d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_120d2c:
    // 0x120d2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x120d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_120d30:
    // 0x120d30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x120d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_120d34:
    // 0x120d34: 0x40f809  jalr        $v0
label_120d38:
    if (ctx->pc == 0x120D38u) {
        ctx->pc = 0x120D3Cu;
        goto label_120d3c;
    }
    ctx->pc = 0x120D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x120D3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120D34u, 0x120D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x120D3Cu;
label_120d3c:
    // 0x120d3c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x120d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
label_120d40:
    // 0x120d40: 0x9042a8a5  lbu         $v0, -0x575B($v0)
    ctx->pc = 0x120d40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944933)));
label_120d44:
    // 0x120d44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x120d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_120d48:
    // 0x120d48: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_120d4c:
    if (ctx->pc == 0x120D4Cu) {
        ctx->pc = 0x120D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D48u;
        // 0x120d4c: 0x24040106  addiu       $a0, $zero, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120D50u;
        goto label_120d50;
    }
    ctx->pc = 0x120D48u;
    {
        const bool branch_taken_0x120d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x120d48) {
            ctx->pc = 0x120D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120D48u;
            // 0x120d4c: 0x24040106  addiu       $a0, $zero, 0x106 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120D60u;
            goto label_120d60;
        }
    }
    ctx->pc = 0x120D50u;
label_120d50:
    // 0x120d50: 0xc04e7b8  jal         func_139EE0
label_120d54:
    if (ctx->pc == 0x120D54u) {
        ctx->pc = 0x120D58u;
        goto label_120d58;
    }
    ctx->pc = 0x120D50u;
    SET_GPR_U32(ctx, 31, 0x120D58u);
    ctx->pc = 0x139EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139EE0u, 0x120D50u, 0x120D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D58u;
label_120d58:
    // 0x120d58: 0x10000004  b           . + 4 + (0x4 << 2)
label_120d5c:
    if (ctx->pc == 0x120D5Cu) {
        ctx->pc = 0x120D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D58u;
        // 0x120d5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120D60u;
        goto label_120d60;
    }
    ctx->pc = 0x120D58u;
    {
        const bool branch_taken_0x120d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D58u;
        // 0x120d5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120d58) {
            ctx->pc = 0x120D6Cu;
            goto label_120d6c;
        }
    }
    ctx->pc = 0x120D60u;
label_120d60:
    // 0x120d60: 0xc04e5f4  jal         func_1397D0
label_120d64:
    if (ctx->pc == 0x120D64u) {
        ctx->pc = 0x120D68u;
        goto label_120d68;
    }
    ctx->pc = 0x120D60u;
    SET_GPR_U32(ctx, 31, 0x120D68u);
    ctx->pc = 0x1397D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1397D0u, 0x120D60u, 0x120D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120D68u;
label_120d68:
    // 0x120d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x120d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_120d6c:
    // 0x120d6c: 0x3e00008  jr          $ra
label_120d70:
    if (ctx->pc == 0x120D70u) {
        ctx->pc = 0x120D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D6Cu;
        // 0x120d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x120D74u;
        goto label_120d74;
    }
    ctx->pc = 0x120D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D6Cu;
        // 0x120d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120D74u;
label_120d74:
    // 0x120d74: 0x0  nop
    ctx->pc = 0x120d74u;
    // NOP
label_120d78:
    // 0x120d78: 0x0  nop
    ctx->pc = 0x120d78u;
    // NOP
label_120d7c:
    // 0x120d7c: 0x0  nop
    ctx->pc = 0x120d7cu;
    // NOP
    ctx->pc = 0x120d80u;
}
