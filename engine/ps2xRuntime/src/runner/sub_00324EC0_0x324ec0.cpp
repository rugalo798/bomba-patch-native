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

// Function: sub_00324EC0
// Address: 0x324ec0 - 0x324f40
void sub_00324EC0_0x324ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324EC0_0x324ec0");
#endif

    switch (ctx->pc) {
        case 0x324eecu: goto label_324eec;
        case 0x324f00u: goto label_324f00;
        case 0x324f2cu: goto label_324f2c;
        case 0x324f34u: goto label_324f34;
        default: break;
    }

    ctx->pc = 0x324ec0u;

    // 0x324ec0: 0x5080001d  beql        $a0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x324EC0u;
    {
        const bool branch_taken_0x324ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x324ec0) {
            ctx->pc = 0x324EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324EC0u;
            // 0x324ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324F38u;
            goto label_324f38;
        }
    }
    ctx->pc = 0x324EC8u;
    // 0x324ec8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x324ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x324ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324ed0: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x324ED0u;
    {
        const bool branch_taken_0x324ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x324ed0) {
            ctx->pc = 0x324ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324ED0u;
            // 0x324ed4: 0x90830021  lbu         $v1, 0x21($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324F00u;
            goto label_324f00;
        }
    }
    ctx->pc = 0x324ED8u;
    // 0x324ed8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x324ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x324edc: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x324EDCu;
    {
        const bool branch_taken_0x324edc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x324edc) {
            ctx->pc = 0x324EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324EDCu;
            // 0x324ee0: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324EECu;
            goto label_324eec;
        }
    }
    ctx->pc = 0x324EE4u;
    // 0x324ee4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x324EE4u;
    {
        const bool branch_taken_0x324ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324EE4u;
        // 0x324ee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324ee4) {
            ctx->pc = 0x324F38u;
            goto label_324f38;
        }
    }
    ctx->pc = 0x324EECu;
label_324eec:
    // 0x324eec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x324eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x324ef0: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x324EF0u;
    {
        const bool branch_taken_0x324ef0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x324ef0) {
            ctx->pc = 0x324F34u;
            goto label_324f34;
        }
    }
    ctx->pc = 0x324EF8u;
    // 0x324ef8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x324EF8u;
    {
        const bool branch_taken_0x324ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324ef8) {
            ctx->pc = 0x324F38u;
            goto label_324f38;
        }
    }
    ctx->pc = 0x324F00u;
label_324f00:
    // 0x324f00: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x324f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x324f04: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x324F04u;
    {
        const bool branch_taken_0x324f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324f04) {
            ctx->pc = 0x324F2Cu;
            goto label_324f2c;
        }
    }
    ctx->pc = 0x324F0Cu;
    // 0x324f0c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x324f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x324f10: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324F10u;
    {
        const bool branch_taken_0x324f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324f10) {
            ctx->pc = 0x324F2Cu;
            goto label_324f2c;
        }
    }
    ctx->pc = 0x324F18u;
    // 0x324f18: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x324f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x324f1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324F1Cu;
    {
        const bool branch_taken_0x324f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x324f1c) {
            ctx->pc = 0x324F2Cu;
            goto label_324f2c;
        }
    }
    ctx->pc = 0x324F24u;
    // 0x324f24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x324F24u;
    {
        const bool branch_taken_0x324f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324f24) {
            ctx->pc = 0x324F34u;
            goto label_324f34;
        }
    }
    ctx->pc = 0x324F2Cu;
label_324f2c:
    // 0x324f2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324F2Cu;
    {
        const bool branch_taken_0x324f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324F2Cu;
        // 0x324f30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324f2c) {
            ctx->pc = 0x324F38u;
            goto label_324f38;
        }
    }
    ctx->pc = 0x324F34u;
label_324f34:
    // 0x324f34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324f38:
    // 0x324f38: 0x3e00008  jr          $ra
    ctx->pc = 0x324F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324F40u;
}
