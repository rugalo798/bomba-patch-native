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

// Function: sub_002F8430
// Address: 0x2f8430 - 0x2f84b0
void sub_002F8430_0x2f8430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8430_0x2f8430");
#endif

    switch (ctx->pc) {
        case 0x2f847cu: goto label_2f847c;
        default: break;
    }

    ctx->pc = 0x2f8430u;

    // 0x2f8430: 0x24021eee  addiu       $v0, $zero, 0x1EEE
    ctx->pc = 0x2f8430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7918));
    // 0x2f8434: 0x50a2001c  beql        $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F8434u;
    {
        const bool branch_taken_0x2f8434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8434) {
            ctx->pc = 0x2F8438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8434u;
            // 0x2f8438: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F84A8u;
            goto label_2f84a8;
        }
    }
    ctx->pc = 0x2F843Cu;
    // 0x2f843c: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x2f843cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x2f8440: 0x50a20019  beql        $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F8440u;
    {
        const bool branch_taken_0x2f8440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8440) {
            ctx->pc = 0x2F8444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8440u;
            // 0x2f8444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F84A8u;
            goto label_2f84a8;
        }
    }
    ctx->pc = 0x2F8448u;
    // 0x2f8448: 0x50c0000c  beql        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2F8448u;
    {
        const bool branch_taken_0x2f8448 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8448) {
            ctx->pc = 0x2F844Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8448u;
            // 0x2f844c: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F847Cu;
            goto label_2f847c;
        }
    }
    ctx->pc = 0x2F8450u;
    // 0x2f8450: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2f8450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8454: 0x30a6001f  andi        $a2, $a1, 0x1F
    ctx->pc = 0x2f8454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2f8458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f845c: 0x52143  sra         $a0, $a1, 5
    ctx->pc = 0x2f845cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 5));
    // 0x2f8460: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f8460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f8464: 0xc22804  sllv        $a1, $v0, $a2
    ctx->pc = 0x2f8464u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x2f8468: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2f8468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f846c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f846cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f8470: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x2f8470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x2f8474: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2F8474u;
    {
        const bool branch_taken_0x2f8474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8474u;
        // 0x2f8478: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8474) {
            ctx->pc = 0x2F84A8u;
            goto label_2f84a8;
        }
    }
    ctx->pc = 0x2F847Cu;
label_2f847c:
    // 0x2f847c: 0x30a6001f  andi        $a2, $a1, 0x1F
    ctx->pc = 0x2f847cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2f8480: 0x51143  sra         $v0, $a1, 5
    ctx->pc = 0x2f8480u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 5));
    // 0x2f8484: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f8484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8488: 0xc42804  sllv        $a1, $a0, $a2
    ctx->pc = 0x2f8488u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 0x1F));
    // 0x2f848c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2f848cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f8490: 0xa02827  not         $a1, $a1
    ctx->pc = 0x2f8490u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x2f8494: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2f8494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f8498: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f849c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f849cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f84a0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2f84a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x2f84a4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2f84a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2f84a8:
    // 0x2f84a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F84A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F84A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F84B0u;
}
