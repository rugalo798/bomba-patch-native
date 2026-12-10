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

// Function: sub_00110210
// Address: 0x110210 - 0x110298
void sub_00110210_0x110210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110210_0x110210");
#endif

    switch (ctx->pc) {
        case 0x110240u: goto label_110240;
        case 0x11028cu: goto label_11028c;
        default: break;
    }

    ctx->pc = 0x110210u;

    // 0x110210: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x110210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110214: 0x3c090035  lui         $t1, 0x35
    ctx->pc = 0x110214u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)53 << 16));
    // 0x110218: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x110218u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x11021c: 0x25255218  addiu       $a1, $t1, 0x5218
    ctx->pc = 0x11021cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 21016));
    // 0x110220: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x110220u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x110224: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x110224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110228: 0xdcc40018  ld          $a0, 0x18($a2)
    ctx->pc = 0x110228u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x11022c: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x11022cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x110230: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x110230u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x355230u));
    // 0x110234: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x110234u;
    {
        const bool branch_taken_0x110234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110234u;
        // 0x110238: 0x44382f  dsubu       $a3, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110234) {
            ctx->pc = 0x110244u;
            goto label_110244;
        }
    }
    ctx->pc = 0x11023Cu;
    // 0x11023c: 0x0  nop
    ctx->pc = 0x11023cu;
    // NOP
label_110240:
    // 0x110240: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x110240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_110244:
    // 0x110244: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x110244u;
    {
        const bool branch_taken_0x110244 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x110244) {
            ctx->pc = 0x110248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110244u;
            // 0x110248: 0xacc80004  sw          $t0, 0x4($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110270u;
            goto label_110270;
        }
    }
    ctx->pc = 0x11024Cu;
    // 0x11024c: 0xdca20020  ld          $v0, 0x20($a1)
    ctx->pc = 0x11024cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x110250: 0xdca30010  ld          $v1, 0x10($a1)
    ctx->pc = 0x110250u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x110254: 0xdca40018  ld          $a0, 0x18($a1)
    ctx->pc = 0x110254u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x110258: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x110258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x11025c: 0x44102f  dsubu       $v0, $v0, $a0
    ctx->pc = 0x11025cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
    // 0x110260: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x110260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x110264: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x110264u;
    {
        const bool branch_taken_0x110264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110264) {
            ctx->pc = 0x110268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110264u;
            // 0x110268: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110240;
        }
    }
    ctx->pc = 0x11026Cu;
    // 0x11026c: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x11026cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
label_110270:
    // 0x110270: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x110270u;
    {
        const bool branch_taken_0x110270 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x110274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110270u;
        // 0x110274: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110270) {
            ctx->pc = 0x11027Cu;
            goto label_11027c;
        }
    }
    ctx->pc = 0x110278u;
    // 0x110278: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x110278u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
label_11027c:
    // 0x11027c: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11027Cu;
    {
        const bool branch_taken_0x11027c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x110280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11027Cu;
        // 0x110280: 0x25225218  addiu       $v0, $t1, 0x5218 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 21016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11027c) {
            ctx->pc = 0x11028Cu;
            goto label_11028c;
        }
    }
    ctx->pc = 0x110284u;
    // 0x110284: 0x3e00008  jr          $ra
    ctx->pc = 0x110284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110284u;
        // 0x110288: 0xad060000  sw          $a2, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11028Cu;
label_11028c:
    // 0x11028c: 0x3e00008  jr          $ra
    ctx->pc = 0x11028Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11028Cu;
        // 0x110290: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11028Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110294u;
    // 0x110294: 0x0  nop
    ctx->pc = 0x110294u;
    // NOP
    ctx->pc = 0x110298u;
}
