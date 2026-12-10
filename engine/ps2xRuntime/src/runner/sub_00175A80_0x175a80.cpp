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

// Function: sub_00175A80
// Address: 0x175a80 - 0x175b00
void sub_00175A80_0x175a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175A80_0x175a80");
#endif

    switch (ctx->pc) {
        case 0x175abcu: goto label_175abc;
        case 0x175ac4u: goto label_175ac4;
        case 0x175ae4u: goto label_175ae4;
        case 0x175aecu: goto label_175aec;
        default: break;
    }

    ctx->pc = 0x175a80u;

    // 0x175a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175a84: 0x3c08004f  lui         $t0, 0x4F
    ctx->pc = 0x175a84u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)79 << 16));
    // 0x175a88: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175a8c: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x175a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x175a90: 0x25080a50  addiu       $t0, $t0, 0xA50
    ctx->pc = 0x175a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2640));
    // 0x175a94: 0x24630a54  addiu       $v1, $v1, 0xA54
    ctx->pc = 0x175a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2644));
    // 0x175a98: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x175a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x175a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175aa0: 0x1063821  addu        $a3, $t0, $a2
    ctx->pc = 0x175aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x175aa4: 0x28830065  slti        $v1, $a0, 0x65
    ctx->pc = 0x175aa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x175aa8: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x175aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x175aac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x175aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x175ab0: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x175ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x175ab4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175AB4u;
    {
        const bool branch_taken_0x175ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x175AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AB4u;
        // 0x175ab8: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ab4) {
            ctx->pc = 0x175AC4u;
            goto label_175ac4;
        }
    }
    ctx->pc = 0x175ABCu;
label_175abc:
    // 0x175abc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x175ABCu;
    {
        const bool branch_taken_0x175abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175ABCu;
        // 0x175ac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175abc) {
            ctx->pc = 0x175AECu;
            goto label_175aec;
        }
    }
    ctx->pc = 0x175AC4u;
label_175ac4:
    // 0x175ac4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x175ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x175ac8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x175ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175acc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x175accu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x175ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175ad4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x175ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x175ad8: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x175ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x175adc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175ADCu;
    SET_GPR_U32(ctx, 31, 0x175AE4u);
    ctx->pc = 0x175AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175ADCu;
    // 0x175ae0: 0x1032021  addu        $a0, $t0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175ADCu, 0x175AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175AE4u;
label_175ae4:
    // 0x175ae4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x175AE4u;
    {
        const bool branch_taken_0x175ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175ae4) {
            ctx->pc = 0x175ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175abc;
        }
    }
    ctx->pc = 0x175AECu;
label_175aec:
    // 0x175aec: 0x3e00008  jr          $ra
    ctx->pc = 0x175AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AECu;
        // 0x175af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175AF4u;
    // 0x175af4: 0x0  nop
    ctx->pc = 0x175af4u;
    // NOP
    // 0x175af8: 0x0  nop
    ctx->pc = 0x175af8u;
    // NOP
    // 0x175afc: 0x0  nop
    ctx->pc = 0x175afcu;
    // NOP
    ctx->pc = 0x175b00u;
}
