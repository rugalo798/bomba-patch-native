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

// Function: sub_002B8C90
// Address: 0x2b8c90 - 0x2b8de0
void sub_002B8C90_0x2b8c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8C90_0x2b8c90");
#endif

    switch (ctx->pc) {
        case 0x2b8cb0u: goto label_2b8cb0;
        case 0x2b8cb8u: goto label_2b8cb8;
        case 0x2b8cc0u: goto label_2b8cc0;
        case 0x2b8cc8u: goto label_2b8cc8;
        case 0x2b8cd8u: goto label_2b8cd8;
        case 0x2b8ce0u: goto label_2b8ce0;
        case 0x2b8cf4u: goto label_2b8cf4;
        case 0x2b8cfcu: goto label_2b8cfc;
        case 0x2b8d04u: goto label_2b8d04;
        case 0x2b8d0cu: goto label_2b8d0c;
        case 0x2b8d30u: goto label_2b8d30;
        case 0x2b8d38u: goto label_2b8d38;
        case 0x2b8d4cu: goto label_2b8d4c;
        case 0x2b8d54u: goto label_2b8d54;
        case 0x2b8d60u: goto label_2b8d60;
        case 0x2b8d80u: goto label_2b8d80;
        case 0x2b8d90u: goto label_2b8d90;
        case 0x2b8d98u: goto label_2b8d98;
        case 0x2b8da8u: goto label_2b8da8;
        case 0x2b8db0u: goto label_2b8db0;
        case 0x2b8dc0u: goto label_2b8dc0;
        case 0x2b8dc8u: goto label_2b8dc8;
        default: break;
    }

    ctx->pc = 0x2b8c90u;

    // 0x2b8c90: 0x80ae6f4  j           func_2B9BD0
    ctx->pc = 0x2B8C90u;
    ctx->pc = 0x2B8C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C90u;
    // 0x2b8c94: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    sub_002B9BD0_0x2b9bd0(rdram, ctx, runtime); return;
    ctx->pc = 0x2B8C98u;
    // 0x2b8c98: 0x0  nop
    ctx->pc = 0x2b8c98u;
    // NOP
    // 0x2b8c9c: 0x0  nop
    ctx->pc = 0x2b8c9cu;
    // NOP
    // 0x2b8ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8ca8: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B8CA8u;
    SET_GPR_U32(ctx, 31, 0x2B8CB0u);
    ctx->pc = 0x2B8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CA8u;
    // 0x2b8cac: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B8CA8u, 0x2B8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CB0u;
label_2b8cb0:
    // 0x2b8cb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8CB0u;
    {
        const bool branch_taken_0x2b8cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8cb0) {
            ctx->pc = 0x2B8CC0u;
            goto label_2b8cc0;
        }
    }
    ctx->pc = 0x2B8CB8u;
label_2b8cb8:
    // 0x2b8cb8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B8CB8u;
    {
        const bool branch_taken_0x2b8cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CB8u;
        // 0x2b8cbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8cb8) {
            ctx->pc = 0x2B8D10u;
            goto label_2b8d10;
        }
    }
    ctx->pc = 0x2B8CC0u;
label_2b8cc0:
    // 0x2b8cc0: 0xc053d18  jal         func_14F460
    ctx->pc = 0x2B8CC0u;
    SET_GPR_U32(ctx, 31, 0x2B8CC8u);
    ctx->pc = 0x2B8CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CC0u;
    // 0x2b8cc4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F460u, 0x2B8CC0u, 0x2B8CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CC8u;
label_2b8cc8:
    // 0x2b8cc8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B8CC8u;
    {
        const bool branch_taken_0x2b8cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8cc8) {
            ctx->pc = 0x2B8D0Cu;
            goto label_2b8d0c;
        }
    }
    ctx->pc = 0x2B8CD0u;
    // 0x2b8cd0: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8CD0u;
    SET_GPR_U32(ctx, 31, 0x2B8CD8u);
    ctx->pc = 0x2B8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CD0u;
    // 0x2b8cd4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8CD0u, 0x2B8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CD8u;
label_2b8cd8:
    // 0x2b8cd8: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x2B8CD8u;
    SET_GPR_U32(ctx, 31, 0x2B8CE0u);
    ctx->pc = 0x2B8CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CD8u;
    // 0x2b8cdc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x2B8CD8u, 0x2B8CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CE0u;
label_2b8ce0:
    // 0x2b8ce0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b8ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ce4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2b8ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b8ce8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2b8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2b8cec: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8CECu;
    SET_GPR_U32(ctx, 31, 0x2B8CF4u);
    ctx->pc = 0x2B8CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CECu;
    // 0x2b8cf0: 0x3446a000  ori         $a2, $v0, 0xA000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8CECu, 0x2B8CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CF4u;
label_2b8cf4:
    // 0x2b8cf4: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8CF4u;
    SET_GPR_U32(ctx, 31, 0x2B8CFCu);
    ctx->pc = 0x2B8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CF4u;
    // 0x2b8cf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8CF4u, 0x2B8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CFCu;
label_2b8cfc:
    // 0x2b8cfc: 0xc067964  jal         func_19E590
    ctx->pc = 0x2B8CFCu;
    SET_GPR_U32(ctx, 31, 0x2B8D04u);
    ctx->pc = 0x2B8D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CFCu;
    // 0x2b8d00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E590u, 0x2B8CFCu, 0x2B8D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D04u;
label_2b8d04:
    // 0x2b8d04: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2B8D04u;
    {
        const bool branch_taken_0x2b8d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8d04) {
            ctx->pc = 0x2B8CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8cb8;
        }
    }
    ctx->pc = 0x2B8D0Cu;
label_2b8d0c:
    // 0x2b8d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b8d10:
    // 0x2b8d10: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D10u;
        // 0x2b8d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8D18u;
    // 0x2b8d18: 0x0  nop
    ctx->pc = 0x2b8d18u;
    // NOP
    // 0x2b8d1c: 0x0  nop
    ctx->pc = 0x2b8d1cu;
    // NOP
    // 0x2b8d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8d28: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8D28u;
    SET_GPR_U32(ctx, 31, 0x2B8D30u);
    ctx->pc = 0x2B8D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D28u;
    // 0x2b8d2c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8D28u, 0x2B8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D30u;
label_2b8d30:
    // 0x2b8d30: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x2B8D30u;
    SET_GPR_U32(ctx, 31, 0x2B8D38u);
    ctx->pc = 0x2B8D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D30u;
    // 0x2b8d34: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x2B8D30u, 0x2B8D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D38u;
label_2b8d38:
    // 0x2b8d38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b8d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8d3c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2b8d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b8d40: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x2b8d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
    // 0x2b8d44: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8D44u;
    SET_GPR_U32(ctx, 31, 0x2B8D4Cu);
    ctx->pc = 0x2B8D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D44u;
    // 0x2b8d48: 0x34467000  ori         $a2, $v0, 0x7000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8D44u, 0x2B8D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D4Cu;
label_2b8d4c:
    // 0x2b8d4c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8D4Cu;
    SET_GPR_U32(ctx, 31, 0x2B8D54u);
    ctx->pc = 0x2B8D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D4Cu;
    // 0x2b8d50: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8D4Cu, 0x2B8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D54u;
label_2b8d54:
    // 0x2b8d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8d58: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D58u;
        // 0x2b8d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8D60u;
label_2b8d60:
    // 0x2b8d60: 0x80ae720  j           func_2B9C80
    ctx->pc = 0x2B8D60u;
    ctx->pc = 0x2B8D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D60u;
    // 0x2b8d64: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    sub_002B9C80_0x2b9c80(rdram, ctx, runtime); return;
    ctx->pc = 0x2B8D68u;
    // 0x2b8d68: 0x0  nop
    ctx->pc = 0x2b8d68u;
    // NOP
    // 0x2b8d6c: 0x0  nop
    ctx->pc = 0x2b8d6cu;
    // NOP
    // 0x2b8d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8d78: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x2B8D78u;
    SET_GPR_U32(ctx, 31, 0x2B8D80u);
    ctx->pc = 0x2B8D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D78u;
    // 0x2b8d7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x2B8D78u, 0x2B8D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D80u;
label_2b8d80:
    // 0x2b8d80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8D80u;
    {
        const bool branch_taken_0x2b8d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8d80) {
            ctx->pc = 0x2B8D90u;
            goto label_2b8d90;
        }
    }
    ctx->pc = 0x2B8D88u;
    // 0x2b8d88: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B8D88u;
    SET_GPR_U32(ctx, 31, 0x2B8D90u);
    ctx->pc = 0x2B8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D88u;
    // 0x2b8d8c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B8D88u, 0x2B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D90u;
label_2b8d90:
    // 0x2b8d90: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x2B8D90u;
    SET_GPR_U32(ctx, 31, 0x2B8D98u);
    ctx->pc = 0x2B8D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D90u;
    // 0x2b8d94: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x2B8D90u, 0x2B8D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D98u;
label_2b8d98:
    // 0x2b8d98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8D98u;
    {
        const bool branch_taken_0x2b8d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8d98) {
            ctx->pc = 0x2B8DA8u;
            goto label_2b8da8;
        }
    }
    ctx->pc = 0x2B8DA0u;
    // 0x2b8da0: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B8DA0u;
    SET_GPR_U32(ctx, 31, 0x2B8DA8u);
    ctx->pc = 0x2B8DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DA0u;
    // 0x2b8da4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B8DA0u, 0x2B8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DA8u;
label_2b8da8:
    // 0x2b8da8: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x2B8DA8u;
    SET_GPR_U32(ctx, 31, 0x2B8DB0u);
    ctx->pc = 0x2B8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DA8u;
    // 0x2b8dac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x2B8DA8u, 0x2B8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DB0u;
label_2b8db0:
    // 0x2b8db0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8DB0u;
    {
        const bool branch_taken_0x2b8db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8db0) {
            ctx->pc = 0x2B8DC0u;
            goto label_2b8dc0;
        }
    }
    ctx->pc = 0x2B8DB8u;
    // 0x2b8db8: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B8DB8u;
    SET_GPR_U32(ctx, 31, 0x2B8DC0u);
    ctx->pc = 0x2B8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DB8u;
    // 0x2b8dbc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B8DB8u, 0x2B8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DC0u;
label_2b8dc0:
    // 0x2b8dc0: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8DC0u;
    SET_GPR_U32(ctx, 31, 0x2B8DC8u);
    ctx->pc = 0x2B8DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DC0u;
    // 0x2b8dc4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8DC0u, 0x2B8DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DC8u;
label_2b8dc8:
    // 0x2b8dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8DCCu;
        // 0x2b8dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8DD4u;
    // 0x2b8dd4: 0x0  nop
    ctx->pc = 0x2b8dd4u;
    // NOP
    // 0x2b8dd8: 0x0  nop
    ctx->pc = 0x2b8dd8u;
    // NOP
    // 0x2b8ddc: 0x0  nop
    ctx->pc = 0x2b8ddcu;
    // NOP
    ctx->pc = 0x2b8de0u;
}
