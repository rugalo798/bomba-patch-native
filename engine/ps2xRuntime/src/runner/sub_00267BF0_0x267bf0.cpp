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

// Function: sub_00267BF0
// Address: 0x267bf0 - 0x267c30
void sub_00267BF0_0x267bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267BF0_0x267bf0");
#endif

    switch (ctx->pc) {
        case 0x267bf0u: goto label_267bf0;
        case 0x267bf4u: goto label_267bf4;
        case 0x267bf8u: goto label_267bf8;
        case 0x267bfcu: goto label_267bfc;
        case 0x267c00u: goto label_267c00;
        case 0x267c04u: goto label_267c04;
        case 0x267c08u: goto label_267c08;
        case 0x267c0cu: goto label_267c0c;
        case 0x267c10u: goto label_267c10;
        case 0x267c14u: goto label_267c14;
        case 0x267c18u: goto label_267c18;
        case 0x267c1cu: goto label_267c1c;
        case 0x267c20u: goto label_267c20;
        case 0x267c24u: goto label_267c24;
        case 0x267c28u: goto label_267c28;
        case 0x267c2cu: goto label_267c2c;
        default: break;
    }

    ctx->pc = 0x267bf0u;

label_267bf0:
    // 0x267bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_267bf4:
    // 0x267bf4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_267bf8:
    // 0x267bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_267bfc:
    // 0x267bfc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x267bfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_267c00:
    // 0x267c00: 0x90632130  lbu         $v1, 0x2130($v1)
    ctx->pc = 0x267c00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8496)));
label_267c04:
    // 0x267c04: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
label_267c08:
    if (ctx->pc == 0x267C08u) {
        ctx->pc = 0x267C0Cu;
        goto label_267c0c;
    }
    ctx->pc = 0x267C04u;
    {
        const bool branch_taken_0x267c04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x267c04) {
            ctx->pc = 0x267C20u;
            goto label_267c20;
        }
    }
    ctx->pc = 0x267C0Cu;
label_267c0c:
    // 0x267c0c: 0x8f839f84  lw          $v1, -0x607C($gp)
    ctx->pc = 0x267c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942596)));
label_267c10:
    // 0x267c10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_267c14:
    if (ctx->pc == 0x267C14u) {
        ctx->pc = 0x267C18u;
        goto label_267c18;
    }
    ctx->pc = 0x267C10u;
    {
        const bool branch_taken_0x267c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x267c10) {
            ctx->pc = 0x267C20u;
            goto label_267c20;
        }
    }
    ctx->pc = 0x267C18u;
label_267c18:
    // 0x267c18: 0x60f809  jalr        $v1
label_267c1c:
    if (ctx->pc == 0x267C1Cu) {
        ctx->pc = 0x267C20u;
        goto label_267c20;
    }
    ctx->pc = 0x267C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x267C20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267C18u, 0x267C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267C20u;
label_267c20:
    // 0x267c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_267c24:
    // 0x267c24: 0x3e00008  jr          $ra
label_267c28:
    if (ctx->pc == 0x267C28u) {
        ctx->pc = 0x267C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C24u;
        // 0x267c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267C2Cu;
        goto label_267c2c;
    }
    ctx->pc = 0x267C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267C24u;
        // 0x267c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267C2Cu;
label_267c2c:
    // 0x267c2c: 0x0  nop
    ctx->pc = 0x267c2cu;
    // NOP
    ctx->pc = 0x267c30u;
}
