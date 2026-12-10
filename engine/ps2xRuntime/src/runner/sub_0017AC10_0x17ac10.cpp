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

// Function: sub_0017AC10
// Address: 0x17ac10 - 0x17ac70
void sub_0017AC10_0x17ac10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AC10_0x17ac10");
#endif

    switch (ctx->pc) {
        case 0x17ac10u: goto label_17ac10;
        case 0x17ac14u: goto label_17ac14;
        case 0x17ac18u: goto label_17ac18;
        case 0x17ac1cu: goto label_17ac1c;
        case 0x17ac20u: goto label_17ac20;
        case 0x17ac24u: goto label_17ac24;
        case 0x17ac28u: goto label_17ac28;
        case 0x17ac2cu: goto label_17ac2c;
        case 0x17ac30u: goto label_17ac30;
        case 0x17ac34u: goto label_17ac34;
        case 0x17ac38u: goto label_17ac38;
        case 0x17ac3cu: goto label_17ac3c;
        case 0x17ac40u: goto label_17ac40;
        case 0x17ac44u: goto label_17ac44;
        case 0x17ac48u: goto label_17ac48;
        case 0x17ac4cu: goto label_17ac4c;
        case 0x17ac50u: goto label_17ac50;
        case 0x17ac54u: goto label_17ac54;
        case 0x17ac58u: goto label_17ac58;
        case 0x17ac5cu: goto label_17ac5c;
        case 0x17ac60u: goto label_17ac60;
        case 0x17ac64u: goto label_17ac64;
        case 0x17ac68u: goto label_17ac68;
        case 0x17ac6cu: goto label_17ac6c;
        default: break;
    }

    ctx->pc = 0x17ac10u;

label_17ac10:
    // 0x17ac10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17ac10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17ac14:
    // 0x17ac14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17ac14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17ac18:
    // 0x17ac18: 0xc05ee68  jal         func_17B9A0
label_17ac1c:
    if (ctx->pc == 0x17AC1Cu) {
        ctx->pc = 0x17AC20u;
        goto label_17ac20;
    }
    ctx->pc = 0x17AC18u;
    SET_GPR_U32(ctx, 31, 0x17AC20u);
    ctx->pc = 0x17B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B9A0u, 0x17AC18u, 0x17AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC20u;
label_17ac20:
    // 0x17ac20: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17ac20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17ac24:
    // 0x17ac24: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_17ac28:
    // 0x17ac28: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_17ac2c:
    // 0x17ac2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_17ac30:
    // 0x17ac30: 0x244296d0  addiu       $v0, $v0, -0x6930
    ctx->pc = 0x17ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
label_17ac34:
    // 0x17ac34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_17ac38:
    // 0x17ac38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17ac3c:
    // 0x17ac3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17ac40:
    // 0x17ac40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_17ac44:
    if (ctx->pc == 0x17AC44u) {
        ctx->pc = 0x17AC48u;
        goto label_17ac48;
    }
    ctx->pc = 0x17AC40u;
    {
        const bool branch_taken_0x17ac40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ac40) {
            ctx->pc = 0x17AC50u;
            goto label_17ac50;
        }
    }
    ctx->pc = 0x17AC48u;
label_17ac48:
    // 0x17ac48: 0x40f809  jalr        $v0
label_17ac4c:
    if (ctx->pc == 0x17AC4Cu) {
        ctx->pc = 0x17AC50u;
        goto label_17ac50;
    }
    ctx->pc = 0x17AC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17AC50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AC48u, 0x17AC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17AC50u;
label_17ac50:
    // 0x17ac50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17ac50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ac54:
    // 0x17ac54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17ac54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ac58:
    // 0x17ac58: 0xc049900  jal         func_126400
label_17ac5c:
    if (ctx->pc == 0x17AC5Cu) {
        ctx->pc = 0x17AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC58u;
        // 0x17ac5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AC60u;
        goto label_17ac60;
    }
    ctx->pc = 0x17AC58u;
    SET_GPR_U32(ctx, 31, 0x17AC60u);
    ctx->pc = 0x17AC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC58u;
    // 0x17ac5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x17AC58u, 0x17AC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC60u;
label_17ac60:
    // 0x17ac60: 0xaf828068  sw          $v0, -0x7F98($gp)
    ctx->pc = 0x17ac60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934632), GPR_U32(ctx, 2));
label_17ac64:
    // 0x17ac64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ac64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17ac68:
    // 0x17ac68: 0x3e00008  jr          $ra
label_17ac6c:
    if (ctx->pc == 0x17AC6Cu) {
        ctx->pc = 0x17AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC68u;
        // 0x17ac6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AC70u;
        goto label_fallthrough_0x17ac68;
    }
    ctx->pc = 0x17AC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC68u;
        // 0x17ac6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x17ac68:
    ctx->pc = 0x17AC70u;
}
