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

// Function: sub_00247220
// Address: 0x247220 - 0x2472a0
void sub_00247220_0x247220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247220_0x247220");
#endif

    switch (ctx->pc) {
        case 0x247244u: goto label_247244;
        case 0x24724cu: goto label_24724c;
        case 0x247264u: goto label_247264;
        case 0x247278u: goto label_247278;
        default: break;
    }

    ctx->pc = 0x247220u;

    // 0x247220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x247224: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x247224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247228: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x247228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x24722c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24722cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x247230: 0x34440037  ori         $a0, $v0, 0x37
    ctx->pc = 0x247230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55);
    // 0x247234: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x247234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247238: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x247238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24723c: 0xc091520  jal         func_245480
    ctx->pc = 0x24723Cu;
    SET_GPR_U32(ctx, 31, 0x247244u);
    ctx->pc = 0x247240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24723Cu;
    // 0x247240: 0xaf809e4c  sw          $zero, -0x61B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942284), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24723Cu, 0x247244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247244u;
label_247244:
    // 0x247244: 0xc092d30  jal         func_24B4C0
    ctx->pc = 0x247244u;
    SET_GPR_U32(ctx, 31, 0x24724Cu);
    ctx->pc = 0x24B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4C0u, 0x247244u, 0x24724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24724Cu;
label_24724c:
    // 0x24724c: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x24724cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x247250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x247250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247254: 0x34440027  ori         $a0, $v0, 0x27
    ctx->pc = 0x247254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39);
    // 0x247258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x247258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24725c: 0xc091520  jal         func_245480
    ctx->pc = 0x24725Cu;
    SET_GPR_U32(ctx, 31, 0x247264u);
    ctx->pc = 0x247260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24725Cu;
    // 0x247260: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x24725Cu, 0x247264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247264u;
label_247264:
    // 0x247264: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x247264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x247268: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x247268u;
    {
        const bool branch_taken_0x247268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x247268) {
            ctx->pc = 0x24726Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247268u;
            // 0x24726c: 0x8f829e4c  lw          $v0, -0x61B4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247278u;
            goto label_247278;
        }
    }
    ctx->pc = 0x247270u;
    // 0x247270: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x247270u;
    {
        const bool branch_taken_0x247270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247270u;
        // 0x247274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247270) {
            ctx->pc = 0x247288u;
            goto label_247288;
        }
    }
    ctx->pc = 0x247278u;
label_247278:
    // 0x247278: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24727c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24727Cu;
    {
        const bool branch_taken_0x24727c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24727Cu;
        // 0x247280: 0xaf829e4c  sw          $v0, -0x61B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24727c) {
            ctx->pc = 0x247244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247244;
        }
    }
    ctx->pc = 0x247284u;
    // 0x247284: 0x0  nop
    ctx->pc = 0x247284u;
    // NOP
label_247288:
    // 0x247288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24728c: 0x3e00008  jr          $ra
    ctx->pc = 0x24728Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24728Cu;
        // 0x247290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24728Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247294u;
    // 0x247294: 0x0  nop
    ctx->pc = 0x247294u;
    // NOP
    // 0x247298: 0x0  nop
    ctx->pc = 0x247298u;
    // NOP
    // 0x24729c: 0x0  nop
    ctx->pc = 0x24729cu;
    // NOP
    ctx->pc = 0x2472a0u;
}
