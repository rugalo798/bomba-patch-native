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

// Function: sub_001D91F0
// Address: 0x1d91f0 - 0x1d92c0
void sub_001D91F0_0x1d91f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D91F0_0x1d91f0");
#endif

    switch (ctx->pc) {
        case 0x1d9258u: goto label_1d9258;
        case 0x1d9268u: goto label_1d9268;
        case 0x1d9284u: goto label_1d9284;
        case 0x1d9290u: goto label_1d9290;
        case 0x1d92a0u: goto label_1d92a0;
        default: break;
    }

    ctx->pc = 0x1d91f0u;

    // 0x1d91f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d91f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d91f4: 0x8c63a950  lw          $v1, -0x56B0($v1)
    ctx->pc = 0x1d91f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d91f8: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1D91F8u;
    {
        const bool branch_taken_0x1d91f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d91f8) {
            ctx->pc = 0x1D92B8u;
            goto label_1d92b8;
        }
    }
    ctx->pc = 0x1D9200u;
    // 0x1d9200: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d9204: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1d9204u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1d9208: 0x8c6aa954  lw          $t2, -0x56AC($v1)
    ctx->pc = 0x1d9208u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d920c: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1d920cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1d9210: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d9210u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d9214: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x1d9214u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1d9218: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d9218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d921c: 0xacaa0000  sw          $t2, 0x0($a1)
    ctx->pc = 0x1d921cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 10));
    // 0x1d9220: 0x8d2aa954  lw          $t2, -0x56AC($t1)
    ctx->pc = 0x1d9220u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x50A954u));
    // 0x1d9224: 0x8d09a950  lw          $t1, -0x56B0($t0)
    ctx->pc = 0x1d9224u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A950u));
    // 0x1d9228: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x1d9228u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1d922c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1d922cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1d9230: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x1d9230u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1d9234: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x1d9234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1d9238: 0x8d08ffd4  lw          $t0, -0x2C($t0)
    ctx->pc = 0x1d9238u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967252)));
    // 0x1d923c: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x1d923cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x1d9240: 0x8c6aa950  lw          $t2, -0x56B0($v1)
    ctx->pc = 0x1d9240u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945104)));
    // 0x1d9244: 0x8ce9a954  lw          $t1, -0x56AC($a3)
    ctx->pc = 0x1d9244u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294945108)));
    // 0x1d9248: 0x1140001b  beqz        $t2, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D9248u;
    {
        const bool branch_taken_0x1d9248 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9248u;
        // 0x1d924c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9248) {
            ctx->pc = 0x1D92B8u;
            goto label_1d92b8;
        }
    }
    ctx->pc = 0x1D9250u;
    // 0x1d9250: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x1d9250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d9254: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d9254u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d9258:
    // 0x1d9258: 0x9123002e  lbu         $v1, 0x2E($t1)
    ctx->pc = 0x1d9258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 46)));
    // 0x1d925c: 0x10680009  beq         $v1, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D925Cu;
    {
        const bool branch_taken_0x1d925c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x1d925c) {
            ctx->pc = 0x1D9284u;
            goto label_1d9284;
        }
    }
    ctx->pc = 0x1D9264u;
    // 0x1d9264: 0x0  nop
    ctx->pc = 0x1d9264u;
    // NOP
label_1d9268:
    // 0x1d9268: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1d9268u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1d926c: 0x25290030  addiu       $t1, $t1, 0x30
    ctx->pc = 0x1d926cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    // 0x1d9270: 0x0  nop
    ctx->pc = 0x1d9270u;
    // NOP
    // 0x1d9274: 0x1540fff8  bnez        $t2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D9274u;
    {
        const bool branch_taken_0x1d9274 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9274) {
            ctx->pc = 0x1D9258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9258;
        }
    }
    ctx->pc = 0x1D927Cu;
    // 0x1d927c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D927Cu;
    {
        const bool branch_taken_0x1d927c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d927c) {
            ctx->pc = 0x1D92B8u;
            goto label_1d92b8;
        }
    }
    ctx->pc = 0x1D9284u;
label_1d9284:
    // 0x1d9284: 0x108b0006  beq         $a0, $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D9284u;
    {
        const bool branch_taken_0x1d9284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 11));
        if (branch_taken_0x1d9284) {
            ctx->pc = 0x1D92A0u;
            goto label_1d92a0;
        }
    }
    ctx->pc = 0x1D928Cu;
    // 0x1d928c: 0x0  nop
    ctx->pc = 0x1d928cu;
    // NOP
label_1d9290:
    // 0x1d9290: 0x10eb0007  beq         $a3, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9290u;
    {
        const bool branch_taken_0x1d9290 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        if (branch_taken_0x1d9290) {
            ctx->pc = 0x1D92B0u;
            goto label_1d92b0;
        }
    }
    ctx->pc = 0x1D9298u;
    // 0x1d9298: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1D9298u;
    {
        const bool branch_taken_0x1d9298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9298u;
        // 0x1d929c: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9298) {
            ctx->pc = 0x1D9268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9268;
        }
    }
    ctx->pc = 0x1D92A0u;
label_1d92a0:
    // 0x1d92a0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1d92a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d92a4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D92A4u;
    {
        const bool branch_taken_0x1d92a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D92A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D92A4u;
        // 0x1d92a8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d92a4) {
            ctx->pc = 0x1D9290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9290;
        }
    }
    ctx->pc = 0x1D92ACu;
    // 0x1d92ac: 0x0  nop
    ctx->pc = 0x1d92acu;
    // NOP
label_1d92b0:
    // 0x1d92b0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1d92b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d92b4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1d92b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1d92b8:
    // 0x1d92b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D92B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D92B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D92C0u;
}
