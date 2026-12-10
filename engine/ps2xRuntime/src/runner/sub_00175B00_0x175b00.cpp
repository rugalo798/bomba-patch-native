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

// Function: sub_00175B00
// Address: 0x175b00 - 0x175b70
void sub_00175B00_0x175b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175B00_0x175b00");
#endif

    switch (ctx->pc) {
        case 0x175b34u: goto label_175b34;
        case 0x175b3cu: goto label_175b3c;
        case 0x175b5cu: goto label_175b5c;
        case 0x175b64u: goto label_175b64;
        default: break;
    }

    ctx->pc = 0x175b00u;

    // 0x175b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175b04: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175b08: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x175b08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x175b0c: 0x440c0  sll         $t0, $a0, 3
    ctx->pc = 0x175b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x175b10: 0x24630a54  addiu       $v1, $v1, 0xA54
    ctx->pc = 0x175b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2644));
    // 0x175b14: 0x24e70a50  addiu       $a3, $a3, 0xA50
    ctx->pc = 0x175b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2640));
    // 0x175b18: 0x683021  addu        $a2, $v1, $t0
    ctx->pc = 0x175b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x175b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175b20: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x175b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x175b24: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x175b24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x175b28: 0x28830065  slti        $v1, $a0, 0x65
    ctx->pc = 0x175b28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x175b2c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175B2Cu;
    {
        const bool branch_taken_0x175b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x175B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B2Cu;
        // 0x175b30: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b2c) {
            ctx->pc = 0x175B3Cu;
            goto label_175b3c;
        }
    }
    ctx->pc = 0x175B34u;
label_175b34:
    // 0x175b34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x175B34u;
    {
        const bool branch_taken_0x175b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B34u;
        // 0x175b38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b34) {
            ctx->pc = 0x175B64u;
            goto label_175b64;
        }
    }
    ctx->pc = 0x175B3Cu;
label_175b3c:
    // 0x175b3c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x175b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x175b40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x175b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175b44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x175b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x175b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175b4c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x175b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x175b50: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x175b50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x175b54: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175B54u;
    SET_GPR_U32(ctx, 31, 0x175B5Cu);
    ctx->pc = 0x175B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175B54u;
    // 0x175b58: 0xe32021  addu        $a0, $a3, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175B54u, 0x175B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175B5Cu;
label_175b5c:
    // 0x175b5c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x175B5Cu;
    {
        const bool branch_taken_0x175b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175b5c) {
            ctx->pc = 0x175B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175b34;
        }
    }
    ctx->pc = 0x175B64u;
label_175b64:
    // 0x175b64: 0x3e00008  jr          $ra
    ctx->pc = 0x175B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B64u;
        // 0x175b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175B6Cu;
    // 0x175b6c: 0x0  nop
    ctx->pc = 0x175b6cu;
    // NOP
    ctx->pc = 0x175b70u;
}
