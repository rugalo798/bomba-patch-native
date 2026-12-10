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

// Function: sub_001651D8
// Address: 0x1651d8 - 0x165248
void sub_001651D8_0x1651d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001651D8_0x1651d8");
#endif

    switch (ctx->pc) {
        case 0x165228u: goto label_165228;
        default: break;
    }

    ctx->pc = 0x1651d8u;

    // 0x1651d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1651d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1651dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1651dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1651e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1651e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1651e4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1651E4u;
    {
        const bool branch_taken_0x1651e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1651E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1651E4u;
        // 0x1651e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1651e4) {
            ctx->pc = 0x165238u;
            goto label_165238;
        }
    }
    ctx->pc = 0x1651ECu;
    // 0x1651ec: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1651ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1651f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1651F0u;
    {
        const bool branch_taken_0x1651f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1651F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1651F0u;
        // 0x1651f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1651f0) {
            ctx->pc = 0x165228u;
            goto label_165228;
        }
    }
    ctx->pc = 0x1651F8u;
    // 0x1651f8: 0x8c640094  lw          $a0, 0x94($v1)
    ctx->pc = 0x1651f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x1651fc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1651FCu;
    {
        const bool branch_taken_0x1651fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x165200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1651FCu;
        // 0x165200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1651fc) {
            ctx->pc = 0x165238u;
            goto label_165238;
        }
    }
    ctx->pc = 0x165204u;
    // 0x165204: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x165204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x165208: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x165208u;
    {
        const bool branch_taken_0x165208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165208u;
        // 0x16520c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165208) {
            ctx->pc = 0x165220u;
            goto label_165220;
        }
    }
    ctx->pc = 0x165210u;
    // 0x165210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165214: 0x8057e90  j           func_15FA40
    ctx->pc = 0x165214u;
    ctx->pc = 0x165218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165214u;
    // 0x165218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FA40u, 0x165214u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16521Cu;
    // 0x16521c: 0x0  nop
    ctx->pc = 0x16521cu;
    // NOP
label_165220:
    // 0x165220: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x165220u;
    {
        const bool branch_taken_0x165220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165220u;
        // 0x165224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165220) {
            ctx->pc = 0x165238u;
            goto label_165238;
        }
    }
    ctx->pc = 0x165228u;
label_165228:
    // 0x165228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16522c: 0x8057e90  j           func_15FA40
    ctx->pc = 0x16522Cu;
    ctx->pc = 0x165230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16522Cu;
    // 0x165230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FA40u, 0x16522Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x165234u;
    // 0x165234: 0x0  nop
    ctx->pc = 0x165234u;
    // NOP
label_165238:
    // 0x165238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16523c: 0x3e00008  jr          $ra
    ctx->pc = 0x16523Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16523Cu;
        // 0x165240: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16523Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165244u;
    // 0x165244: 0x0  nop
    ctx->pc = 0x165244u;
    // NOP
    ctx->pc = 0x165248u;
}
