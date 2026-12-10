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

// Function: sub_00204220
// Address: 0x204220 - 0x204270
void sub_00204220_0x204220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204220_0x204220");
#endif

    switch (ctx->pc) {
        case 0x204234u: goto label_204234;
        case 0x204240u: goto label_204240;
        case 0x20424cu: goto label_20424c;
        case 0x204254u: goto label_204254;
        case 0x20425cu: goto label_20425c;
        case 0x204264u: goto label_204264;
        default: break;
    }

    ctx->pc = 0x204220u;

    // 0x204220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204228: 0x8f829cf8  lw          $v0, -0x6308($gp)
    ctx->pc = 0x204228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941944)));
    // 0x20422c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x20422Cu;
    {
        const bool branch_taken_0x20422c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20422c) {
            ctx->pc = 0x204230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20422Cu;
            // 0x204230: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204254u;
            goto label_204254;
        }
    }
    ctx->pc = 0x204234u;
label_204234:
    // 0x204234: 0x8f849cf8  lw          $a0, -0x6308($gp)
    ctx->pc = 0x204234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941944)));
    // 0x204238: 0xc08067c  jal         func_2019F0
    ctx->pc = 0x204238u;
    SET_GPR_U32(ctx, 31, 0x204240u);
    ctx->pc = 0x20423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204238u;
    // 0x20423c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019F0u, 0x204238u, 0x204240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204240u;
label_204240:
    // 0x204240: 0x8f849cf8  lw          $a0, -0x6308($gp)
    ctx->pc = 0x204240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941944)));
    // 0x204244: 0xc080670  jal         func_2019C0
    ctx->pc = 0x204244u;
    SET_GPR_U32(ctx, 31, 0x20424Cu);
    ctx->pc = 0x204248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204244u;
    // 0x204248: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2019C0u, 0x204244u, 0x20424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20424Cu;
label_20424c:
    // 0x20424c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20424Cu;
    {
        const bool branch_taken_0x20424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20424Cu;
        // 0x204250: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20424c) {
            ctx->pc = 0x204264u;
            goto label_204264;
        }
    }
    ctx->pc = 0x204254u;
label_204254:
    // 0x204254: 0xc0808ac  jal         func_2022B0
    ctx->pc = 0x204254u;
    SET_GPR_U32(ctx, 31, 0x20425Cu);
    ctx->pc = 0x2022B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022B0u, 0x204254u, 0x20425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20425Cu;
label_20425c:
    // 0x20425c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x20425Cu;
    {
        const bool branch_taken_0x20425c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20425Cu;
        // 0x204260: 0xaf829cf8  sw          $v0, -0x6308($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941944), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20425c) {
            ctx->pc = 0x204234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204234;
        }
    }
    ctx->pc = 0x204264u;
label_204264:
    // 0x204264: 0x3e00008  jr          $ra
    ctx->pc = 0x204264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204264u;
        // 0x204268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20426Cu;
    // 0x20426c: 0x0  nop
    ctx->pc = 0x20426cu;
    // NOP
    ctx->pc = 0x204270u;
}
