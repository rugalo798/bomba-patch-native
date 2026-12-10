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

// Function: sub_00324B90
// Address: 0x324b90 - 0x324c10
void sub_00324B90_0x324b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324B90_0x324b90");
#endif

    switch (ctx->pc) {
        case 0x324bbcu: goto label_324bbc;
        case 0x324bd0u: goto label_324bd0;
        case 0x324bf0u: goto label_324bf0;
        case 0x324bf8u: goto label_324bf8;
        default: break;
    }

    ctx->pc = 0x324b90u;

    // 0x324b90: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x324B90u;
    {
        const bool branch_taken_0x324b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324b90) {
            ctx->pc = 0x324B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324B90u;
            // 0x324b94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324BFCu;
            goto label_324bfc;
        }
    }
    ctx->pc = 0x324B98u;
    // 0x324b98: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x324b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324b9c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x324b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x324ba0: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x324BA0u;
    {
        const bool branch_taken_0x324ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324ba0) {
            ctx->pc = 0x324BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324BA0u;
            // 0x324ba4: 0x90830020  lbu         $v1, 0x20($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324BD0u;
            goto label_324bd0;
        }
    }
    ctx->pc = 0x324BA8u;
    // 0x324ba8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x324ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x324bac: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324BACu;
    {
        const bool branch_taken_0x324bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324bac) {
            ctx->pc = 0x324BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324BACu;
            // 0x324bb0: 0x90830020  lbu         $v1, 0x20($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324BBCu;
            goto label_324bbc;
        }
    }
    ctx->pc = 0x324BB4u;
    // 0x324bb4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x324BB4u;
    {
        const bool branch_taken_0x324bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324BB4u;
        // 0x324bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324bb4) {
            ctx->pc = 0x324BFCu;
            goto label_324bfc;
        }
    }
    ctx->pc = 0x324BBCu;
label_324bbc:
    // 0x324bbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x324bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x324bc0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x324BC0u;
    {
        const bool branch_taken_0x324bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324bc0) {
            ctx->pc = 0x324BF8u;
            goto label_324bf8;
        }
    }
    ctx->pc = 0x324BC8u;
    // 0x324bc8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x324BC8u;
    {
        const bool branch_taken_0x324bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324BC8u;
        // 0x324bcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324bc8) {
            ctx->pc = 0x324BFCu;
            goto label_324bfc;
        }
    }
    ctx->pc = 0x324BD0u;
label_324bd0:
    // 0x324bd0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x324bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x324bd4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324BD4u;
    {
        const bool branch_taken_0x324bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324bd4) {
            ctx->pc = 0x324BF0u;
            goto label_324bf0;
        }
    }
    ctx->pc = 0x324BDCu;
    // 0x324bdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x324bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x324be0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324BE0u;
    {
        const bool branch_taken_0x324be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324be0) {
            ctx->pc = 0x324BF0u;
            goto label_324bf0;
        }
    }
    ctx->pc = 0x324BE8u;
    // 0x324be8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x324BE8u;
    {
        const bool branch_taken_0x324be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324be8) {
            ctx->pc = 0x324BF8u;
            goto label_324bf8;
        }
    }
    ctx->pc = 0x324BF0u;
label_324bf0:
    // 0x324bf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324BF0u;
    {
        const bool branch_taken_0x324bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324BF0u;
        // 0x324bf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324bf0) {
            ctx->pc = 0x324BFCu;
            goto label_324bfc;
        }
    }
    ctx->pc = 0x324BF8u;
label_324bf8:
    // 0x324bf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324bfc:
    // 0x324bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x324BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324C04u;
    // 0x324c04: 0x0  nop
    ctx->pc = 0x324c04u;
    // NOP
    // 0x324c08: 0x0  nop
    ctx->pc = 0x324c08u;
    // NOP
    // 0x324c0c: 0x0  nop
    ctx->pc = 0x324c0cu;
    // NOP
    ctx->pc = 0x324c10u;
}
