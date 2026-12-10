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

// Function: sub_00349F20
// Address: 0x349f20 - 0x349f90
void sub_00349F20_0x349f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00349F20_0x349f20");
#endif

    switch (ctx->pc) {
        case 0x349f60u: goto label_349f60;
        case 0x349f7cu: goto label_349f7c;
        default: break;
    }

    ctx->pc = 0x349f20u;

    // 0x349f20: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x349f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x349f24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x349f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x349f28: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x349F28u;
    {
        const bool branch_taken_0x349f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349f28) {
            ctx->pc = 0x349F60u;
            goto label_349f60;
        }
    }
    ctx->pc = 0x349F30u;
    // 0x349f30: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x349f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x349f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x349f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x349f38: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x349F38u;
    {
        const bool branch_taken_0x349f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x349f38) {
            ctx->pc = 0x349F80u;
            goto label_349f80;
        }
    }
    ctx->pc = 0x349F40u;
    // 0x349f40: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x349f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x349f44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x349f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x349f48: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x349F48u;
    {
        const bool branch_taken_0x349f48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x349f48) {
            ctx->pc = 0x349F80u;
            goto label_349f80;
        }
    }
    ctx->pc = 0x349F50u;
    // 0x349f50: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x349f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x349f54: 0x3042021f  andi        $v0, $v0, 0x21F
    ctx->pc = 0x349f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)543);
    // 0x349f58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x349F58u;
    {
        const bool branch_taken_0x349f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F58u;
        // 0x349f5c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f58) {
            ctx->pc = 0x349F80u;
            goto label_349f80;
        }
    }
    ctx->pc = 0x349F60u;
label_349f60:
    // 0x349f60: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x349f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x349f64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x349f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x349f68: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x349F68u;
    {
        const bool branch_taken_0x349f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x349f68) {
            ctx->pc = 0x349F7Cu;
            goto label_349f7c;
        }
    }
    ctx->pc = 0x349F70u;
    // 0x349f70: 0x90820038  lbu         $v0, 0x38($a0)
    ctx->pc = 0x349f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x349f74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x349F74u;
    {
        const bool branch_taken_0x349f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F74u;
        // 0x349f78: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349f74) {
            ctx->pc = 0x349F80u;
            goto label_349f80;
        }
    }
    ctx->pc = 0x349F7Cu;
label_349f7c:
    // 0x349f7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x349f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_349f80:
    // 0x349f80: 0x3e00008  jr          $ra
    ctx->pc = 0x349F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349F88u;
    // 0x349f88: 0x0  nop
    ctx->pc = 0x349f88u;
    // NOP
    // 0x349f8c: 0x0  nop
    ctx->pc = 0x349f8cu;
    // NOP
    ctx->pc = 0x349f90u;
}
