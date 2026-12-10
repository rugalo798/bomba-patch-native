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

// Function: entry_10ec00
// Address: 0x10ec00 - 0x10ec88
void entry_10ec00_0x10ec88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10ec00_0x10ec88");
#endif

    switch (ctx->pc) {
        case 0x10ec28u: goto label_10ec28;
        case 0x10ec58u: goto label_10ec58;
        case 0x10ec60u: goto label_10ec60;
        case 0x10ec70u: goto label_10ec70;
        default: break;
    }

    ctx->pc = 0x10ec00u;

    // 0x10ec00: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x10ec00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ec04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10ec04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10ec08: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x10ec08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x10ec0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10ec10: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x10ec10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x10ec14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10EC14u;
    {
        const bool branch_taken_0x10ec14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC14u;
        // 0x10ec18: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec14) {
            ctx->pc = 0x10EC28u;
            goto label_10ec28;
        }
    }
    ctx->pc = 0x10EC1Cu;
    // 0x10ec1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10ec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10ec20: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10EC20u;
    {
        const bool branch_taken_0x10ec20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC20u;
        // 0x10ec24: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec20) {
            ctx->pc = 0x10EC74u;
            goto label_10ec74;
        }
    }
    ctx->pc = 0x10EC28u;
label_10ec28:
    // 0x10ec28: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10ec28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10ec2c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x10ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x10ec30: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x10ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x10ec34: 0x2c840003  sltiu       $a0, $a0, 0x3
    ctx->pc = 0x10ec34u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x10ec38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10ec3c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x10ec3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10ec40: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10EC40u;
    {
        const bool branch_taken_0x10ec40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC40u;
        // 0x10ec44: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec40) {
            ctx->pc = 0x10EC60u;
            goto label_10ec60;
        }
    }
    ctx->pc = 0x10EC48u;
    // 0x10ec48: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10ec4c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x10ec4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ec50: 0xc041404  jal         func_105010
    ctx->pc = 0x10EC50u;
    SET_GPR_U32(ctx, 31, 0x10EC58u);
    ctx->pc = 0x10EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EC50u;
    // 0x10ec54: 0x24a5f300  addiu       $a1, $a1, -0xD00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105010u, 0x10EC50u, 0x10EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EC58u;
label_10ec58:
    // 0x10ec58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10EC58u;
    {
        const bool branch_taken_0x10ec58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC58u;
        // 0x10ec5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ec58) {
            ctx->pc = 0x10EC74u;
            goto label_10ec74;
        }
    }
    ctx->pc = 0x10EC60u;
label_10ec60:
    // 0x10ec60: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10ec64: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x10ec64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ec68: 0xc041408  jal         func_105020
    ctx->pc = 0x10EC68u;
    SET_GPR_U32(ctx, 31, 0x10EC70u);
    ctx->pc = 0x10EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EC68u;
    // 0x10ec6c: 0x24a5f300  addiu       $a1, $a1, -0xD00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105020u, 0x10EC68u, 0x10EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EC70u;
label_10ec70:
    // 0x10ec70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10ec70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10ec74:
    // 0x10ec74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10ec74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ec78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ec78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ec7c: 0x3e00008  jr          $ra
    ctx->pc = 0x10EC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EC7Cu;
        // 0x10ec80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EC84u;
    // 0x10ec84: 0x0  nop
    ctx->pc = 0x10ec84u;
    // NOP
    ctx->pc = 0x10ec88u;
}
