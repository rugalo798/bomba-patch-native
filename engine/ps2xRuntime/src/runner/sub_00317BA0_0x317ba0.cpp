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

// Function: sub_00317BA0
// Address: 0x317ba0 - 0x317c10
void sub_00317BA0_0x317ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317BA0_0x317ba0");
#endif

    switch (ctx->pc) {
        case 0x317bd0u: goto label_317bd0;
        case 0x317be4u: goto label_317be4;
        default: break;
    }

    ctx->pc = 0x317ba0u;

    // 0x317ba0: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x317ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x317ba4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x317ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x317ba8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x317ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x317bac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x317bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x317bb0: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x317bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x317bb4: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x317BB4u;
    {
        const bool branch_taken_0x317bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317bb4) {
            ctx->pc = 0x317BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317BB4u;
            // 0x317bb8: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317BE4u;
            goto label_317be4;
        }
    }
    ctx->pc = 0x317BBCu;
    // 0x317bbc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x317bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x317bc0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x317BC0u;
    {
        const bool branch_taken_0x317bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317bc0) {
            ctx->pc = 0x317BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317BC0u;
            // 0x317bc4: 0x84a20000  lh          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317BD0u;
            goto label_317bd0;
        }
    }
    ctx->pc = 0x317BC8u;
    // 0x317bc8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x317BC8u;
    {
        const bool branch_taken_0x317bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317BC8u;
        // 0x317bcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317bc8) {
            ctx->pc = 0x317C08u;
            goto label_317c08;
        }
    }
    ctx->pc = 0x317BD0u;
label_317bd0:
    // 0x317bd0: 0xa4820028  sh          $v0, 0x28($a0)
    ctx->pc = 0x317bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x317bd4: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x317bd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x317bd8: 0xa482002a  sh          $v0, 0x2A($a0)
    ctx->pc = 0x317bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x317bdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x317BDCu;
    {
        const bool branch_taken_0x317bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317BDCu;
        // 0x317be0: 0xa4870042  sh          $a3, 0x42($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317bdc) {
            ctx->pc = 0x317C04u;
            goto label_317c04;
        }
    }
    ctx->pc = 0x317BE4u;
label_317be4:
    // 0x317be4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x317be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x317be8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x317BE8u;
    {
        const bool branch_taken_0x317be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x317be8) {
            ctx->pc = 0x317C04u;
            goto label_317c04;
        }
    }
    ctx->pc = 0x317BF0u;
    // 0x317bf0: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x317bf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x317bf4: 0xa4820028  sh          $v0, 0x28($a0)
    ctx->pc = 0x317bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x317bf8: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x317bf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x317bfc: 0xa482002a  sh          $v0, 0x2A($a0)
    ctx->pc = 0x317bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x317c00: 0xa4870042  sh          $a3, 0x42($a0)
    ctx->pc = 0x317c00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 7));
label_317c04:
    // 0x317c04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317c08:
    // 0x317c08: 0x3e00008  jr          $ra
    ctx->pc = 0x317C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317C10u;
}
