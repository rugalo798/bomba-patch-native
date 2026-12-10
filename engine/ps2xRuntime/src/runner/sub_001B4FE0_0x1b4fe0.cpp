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

// Function: sub_001B4FE0
// Address: 0x1b4fe0 - 0x1b5080
void sub_001B4FE0_0x1b4fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4FE0_0x1b4fe0");
#endif

    switch (ctx->pc) {
        case 0x1b500cu: goto label_1b500c;
        case 0x1b5020u: goto label_1b5020;
        case 0x1b5028u: goto label_1b5028;
        case 0x1b5030u: goto label_1b5030;
        case 0x1b506cu: goto label_1b506c;
        default: break;
    }

    ctx->pc = 0x1b4fe0u;

    // 0x1b4fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4fe4: 0x4a0000e  bltz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B4FE4u;
    {
        const bool branch_taken_0x1b4fe4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1B4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4FE4u;
        // 0x1b4fe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4fe4) {
            ctx->pc = 0x1B5020u;
            goto label_1b5020;
        }
    }
    ctx->pc = 0x1B4FECu;
    // 0x1b4fec: 0x2ca1000e  sltiu       $at, $a1, 0xE
    ctx->pc = 0x1b4fecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b4ff0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4FF0u;
    {
        const bool branch_taken_0x1b4ff0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ff0) {
            ctx->pc = 0x1B5020u;
            goto label_1b5020;
        }
    }
    ctx->pc = 0x1B4FF8u;
    // 0x1b4ff8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1b4ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1b4ffc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1b4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b5000: 0x24423b70  addiu       $v0, $v0, 0x3B70
    ctx->pc = 0x1b5000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15216));
    // 0x1b5004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5008: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b5008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b500c:
    // 0x1b500c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b500cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b5010: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5010u;
    {
        const bool branch_taken_0x1b5010 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b5010) {
            ctx->pc = 0x1B5028u;
            goto label_1b5028;
        }
    }
    ctx->pc = 0x1B5018u;
    // 0x1b5018: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5018u;
    {
        const bool branch_taken_0x1b5018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5018u;
        // 0x1b501c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5018) {
            ctx->pc = 0x1B5030u;
            goto label_1b5030;
        }
    }
    ctx->pc = 0x1B5020u;
label_1b5020:
    // 0x1b5020: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B5020u;
    {
        const bool branch_taken_0x1b5020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5020u;
        // 0x1b5024: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5020) {
            ctx->pc = 0x1B500Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b500c;
        }
    }
    ctx->pc = 0x1B5028u;
label_1b5028:
    // 0x1b5028: 0xc06d420  jal         func_1B5080
    ctx->pc = 0x1B5028u;
    SET_GPR_U32(ctx, 31, 0x1B5030u);
    ctx->pc = 0x1B5080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5080u, 0x1B5028u, 0x1B5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5030u;
label_1b5030:
    // 0x1b5030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5034: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5034u;
        // 0x1b5038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B503Cu;
    // 0x1b503c: 0x0  nop
    ctx->pc = 0x1b503cu;
    // NOP
    // 0x1b5040: 0x480000a  bltz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5040u;
    {
        const bool branch_taken_0x1b5040 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1b5040) {
            ctx->pc = 0x1B506Cu;
            goto label_1b506c;
        }
    }
    ctx->pc = 0x1B5048u;
    // 0x1b5048: 0x2c81000e  sltiu       $at, $a0, 0xE
    ctx->pc = 0x1b5048u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b504c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B504Cu;
    {
        const bool branch_taken_0x1b504c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b504c) {
            ctx->pc = 0x1B506Cu;
            goto label_1b506c;
        }
    }
    ctx->pc = 0x1B5054u;
    // 0x1b5054: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1b5054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1b5058: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b5058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b505c: 0x24423b70  addiu       $v0, $v0, 0x3B70
    ctx->pc = 0x1b505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15216));
    // 0x1b5060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5064: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5064u;
    {
        const bool branch_taken_0x1b5064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5064u;
        // 0x1b5068: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5064) {
            ctx->pc = 0x1B5070u;
            goto label_1b5070;
        }
    }
    ctx->pc = 0x1B506Cu;
label_1b506c:
    // 0x1b506c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b506cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b5070:
    // 0x1b5070: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5078u;
    // 0x1b5078: 0x0  nop
    ctx->pc = 0x1b5078u;
    // NOP
    // 0x1b507c: 0x0  nop
    ctx->pc = 0x1b507cu;
    // NOP
    ctx->pc = 0x1b5080u;
}
