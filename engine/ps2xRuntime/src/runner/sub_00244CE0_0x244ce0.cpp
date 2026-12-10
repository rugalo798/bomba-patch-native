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

// Function: sub_00244CE0
// Address: 0x244ce0 - 0x244d40
void sub_00244CE0_0x244ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244CE0_0x244ce0");
#endif

    switch (ctx->pc) {
        case 0x244d04u: goto label_244d04;
        case 0x244d24u: goto label_244d24;
        case 0x244d2cu: goto label_244d2c;
        default: break;
    }

    ctx->pc = 0x244ce0u;

    // 0x244ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244ce8: 0x8f829e28  lw          $v0, -0x61D8($gp)
    ctx->pc = 0x244ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244cec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x244cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x244cf0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x244cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x244cf4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x244CF4u;
    {
        const bool branch_taken_0x244cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244cf4) {
            ctx->pc = 0x244CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244CF4u;
            // 0x244cf8: 0x28810004  slti        $at, $a0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x244D04u;
            goto label_244d04;
        }
    }
    ctx->pc = 0x244CFCu;
    // 0x244cfc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x244CFCu;
    {
        const bool branch_taken_0x244cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CFCu;
        // 0x244d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244cfc) {
            ctx->pc = 0x244D2Cu;
            goto label_244d2c;
        }
    }
    ctx->pc = 0x244D04u;
label_244d04:
    // 0x244d04: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x244D04u;
    {
        const bool branch_taken_0x244d04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244d04) {
            ctx->pc = 0x244D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244D04u;
            // 0x244d08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244D2Cu;
            goto label_244d2c;
        }
    }
    ctx->pc = 0x244D0Cu;
    // 0x244d0c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244d10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244d14: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244d18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x244d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244d1c: 0xc05838e  jal         func_160E38
    ctx->pc = 0x244D1Cu;
    SET_GPR_U32(ctx, 31, 0x244D24u);
    ctx->pc = 0x244D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244D1Cu;
    // 0x244d20: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E38u, 0x244D1Cu, 0x244D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D24u;
label_244d24:
    // 0x244d24: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x244D24u;
    {
        const bool branch_taken_0x244d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244d24) {
            ctx->pc = 0x244D2Cu;
            goto label_244d2c;
        }
    }
    ctx->pc = 0x244D2Cu;
label_244d2c:
    // 0x244d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244d30: 0x3e00008  jr          $ra
    ctx->pc = 0x244D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D30u;
        // 0x244d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244D38u;
    // 0x244d38: 0x0  nop
    ctx->pc = 0x244d38u;
    // NOP
    // 0x244d3c: 0x0  nop
    ctx->pc = 0x244d3cu;
    // NOP
    ctx->pc = 0x244d40u;
}
