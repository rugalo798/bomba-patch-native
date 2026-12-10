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

// Function: sub_002F4110
// Address: 0x2f4110 - 0x2f4180
void sub_002F4110_0x2f4110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4110_0x2f4110");
#endif

    switch (ctx->pc) {
        case 0x2f414cu: goto label_2f414c;
        case 0x2f4164u: goto label_2f4164;
        case 0x2f416cu: goto label_2f416c;
        default: break;
    }

    ctx->pc = 0x2f4110u;

    // 0x2f4110: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f4110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f4114: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x2f4114u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f4118: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x2f4118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2f411c: 0x8c420314  lw          $v0, 0x314($v0)
    ctx->pc = 0x2f411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 788)));
    // 0x2f4120: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x2f4120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f4124: 0x50c0000f  beql        $a2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2F4124u;
    {
        const bool branch_taken_0x2f4124 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4124) {
            ctx->pc = 0x2F4128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4124u;
            // 0x2f4128: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4164u;
            goto label_2f4164;
        }
    }
    ctx->pc = 0x2F412Cu;
    // 0x2f412c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f412cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4130: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f4130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4134: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f4134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4138: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f4138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f413c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f413cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f4140: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x2f4140u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2f4144: 0x1012  mflo        $v0
    ctx->pc = 0x2f4144u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2f4148: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f4148u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f414c:
    // 0x2f414c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f414cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f4150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4154: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2f4154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2f4158: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2f4158u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f415c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F415Cu;
    {
        const bool branch_taken_0x2f415c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F415Cu;
        // 0x2f4160: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f415c) {
            ctx->pc = 0x2F416Cu;
            goto label_2f416c;
        }
    }
    ctx->pc = 0x2F4164u;
label_2f4164:
    // 0x2f4164: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F4164u;
    {
        const bool branch_taken_0x2f4164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4164u;
        // 0x2f4168: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4164) {
            ctx->pc = 0x2F414Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f414c;
        }
    }
    ctx->pc = 0x2F416Cu;
label_2f416c:
    // 0x2f416c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F416Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F416Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4174u;
    // 0x2f4174: 0x0  nop
    ctx->pc = 0x2f4174u;
    // NOP
    // 0x2f4178: 0x0  nop
    ctx->pc = 0x2f4178u;
    // NOP
    // 0x2f417c: 0x0  nop
    ctx->pc = 0x2f417cu;
    // NOP
    ctx->pc = 0x2f4180u;
}
