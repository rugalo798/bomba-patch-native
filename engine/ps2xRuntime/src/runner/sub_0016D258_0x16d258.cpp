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

// Function: sub_0016D258
// Address: 0x16d258 - 0x16d2b8
void sub_0016D258_0x16d258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D258_0x16d258");
#endif

    switch (ctx->pc) {
        case 0x16d278u: goto label_16d278;
        case 0x16d27cu: goto label_16d27c;
        default: break;
    }

    ctx->pc = 0x16d258u;

    // 0x16d258: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16d258u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16d25c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16d25cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d260: 0x24c3a1c0  addiu       $v1, $a2, -0x5E40
    ctx->pc = 0x16d260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943168));
    // 0x16d264: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x16d264u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x36A1C0u));
    // 0x16d268: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16D268u;
    {
        const bool branch_taken_0x16d268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D268u;
        // 0x16d26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d268) {
            ctx->pc = 0x16D278u;
            goto label_16d278;
        }
    }
    ctx->pc = 0x16D270u;
    // 0x16d270: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16D270u;
    {
        const bool branch_taken_0x16d270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D270u;
        // 0x16d274: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d270) {
            ctx->pc = 0x16D2B0u;
            goto label_16d2b0;
        }
    }
    ctx->pc = 0x16D278u;
label_16d278:
    // 0x16d278: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16d278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_16d27c:
    // 0x16d27c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x16d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x16d280: 0x28a30020  slti        $v1, $a1, 0x20
    ctx->pc = 0x16d280u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x16d284: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x16D284u;
    {
        const bool branch_taken_0x16d284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D284u;
        // 0x16d288: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d284) {
            ctx->pc = 0x16D2B0u;
            goto label_16d2b0;
        }
    }
    ctx->pc = 0x16D28Cu;
    // 0x16d28c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x16d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16d290: 0x24c4a1c0  addiu       $a0, $a2, -0x5E40
    ctx->pc = 0x16d290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943168));
    // 0x16d294: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x16d294u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16d298: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x16d298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16d29c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16d29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16d2a0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x16d2a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16d2a4: 0x5460fff5  bnel        $v1, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x16D2A4u;
    {
        const bool branch_taken_0x16d2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d2a4) {
            ctx->pc = 0x16D2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D2A4u;
            // 0x16d2a8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d27c;
        }
    }
    ctx->pc = 0x16D2ACu;
    // 0x16d2ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x16d2acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d2b0:
    // 0x16d2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D2B0u;
        // 0x16d2b4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D2B8u;
}
