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

// Function: sub_002F8320
// Address: 0x2f8320 - 0x2f8380
void sub_002F8320_0x2f8320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8320_0x2f8320");
#endif

    switch (ctx->pc) {
        case 0x2f8358u: goto label_2f8358;
        case 0x2f8364u: goto label_2f8364;
        default: break;
    }

    ctx->pc = 0x2f8320u;

    // 0x2f8320: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2f8320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f8324: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f8324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f8328: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2F8328u;
    {
        const bool branch_taken_0x2f8328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8328) {
            ctx->pc = 0x2F832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8328u;
            // 0x2f832c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8364u;
            goto label_2f8364;
        }
    }
    ctx->pc = 0x2F8330u;
    // 0x2f8330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8334: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F8334u;
    {
        const bool branch_taken_0x2f8334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8334) {
            ctx->pc = 0x2F8338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8334u;
            // 0x2f8338: 0xa0800009  sb          $zero, 0x9($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8368u;
            goto label_2f8368;
        }
    }
    ctx->pc = 0x2F833Cu;
    // 0x2f833c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F833Cu;
    {
        const bool branch_taken_0x2f833c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f833c) {
            ctx->pc = 0x2F8358u;
            goto label_2f8358;
        }
    }
    ctx->pc = 0x2F8344u;
    // 0x2f8344: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f8344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f8348: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8348u;
    {
        const bool branch_taken_0x2f8348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8348) {
            ctx->pc = 0x2F8358u;
            goto label_2f8358;
        }
    }
    ctx->pc = 0x2F8350u;
    // 0x2f8350: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F8350u;
    {
        const bool branch_taken_0x2f8350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8350u;
        // 0x2f8354: 0xa0850008  sb          $a1, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8350) {
            ctx->pc = 0x2F836Cu;
            goto label_2f836c;
        }
    }
    ctx->pc = 0x2F8358u;
label_2f8358:
    // 0x2f8358: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f8358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f835c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F835Cu;
    {
        const bool branch_taken_0x2f835c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F835Cu;
        // 0x2f8360: 0xa0820009  sb          $v0, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f835c) {
            ctx->pc = 0x2F8368u;
            goto label_2f8368;
        }
    }
    ctx->pc = 0x2F8364u;
label_2f8364:
    // 0x2f8364: 0xa0820009  sb          $v0, 0x9($a0)
    ctx->pc = 0x2f8364u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 2));
label_2f8368:
    // 0x2f8368: 0xa0850008  sb          $a1, 0x8($a0)
    ctx->pc = 0x2f8368u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 5));
label_2f836c:
    // 0x2f836c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F836Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F836Cu;
        // 0x2f8370: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F836Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8374u;
    // 0x2f8374: 0x0  nop
    ctx->pc = 0x2f8374u;
    // NOP
    // 0x2f8378: 0x0  nop
    ctx->pc = 0x2f8378u;
    // NOP
    // 0x2f837c: 0x0  nop
    ctx->pc = 0x2f837cu;
    // NOP
    ctx->pc = 0x2f8380u;
}
