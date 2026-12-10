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

// Function: sub_0010DC60
// Address: 0x10dc60 - 0x10dcf0
void sub_0010DC60_0x10dc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010DC60_0x10dc60");
#endif

    switch (ctx->pc) {
        case 0x10dc9cu: goto label_10dc9c;
        case 0x10dcb4u: goto label_10dcb4;
        case 0x10dcc8u: goto label_10dcc8;
        default: break;
    }

    ctx->pc = 0x10dc60u;

    // 0x10dc60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10dc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10dc64: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10dc68: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10dc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10dc6c: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x10dc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x10dc70: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10dc74: 0x24533b5c  addiu       $s3, $v0, 0x3B5C
    ctx->pc = 0x10dc74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 15196));
    // 0x10dc78: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10dc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10dc7c: 0x2471f3e8  addiu       $s1, $v1, -0xC18
    ctx->pc = 0x10dc7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964200));
    // 0x10dc80: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10dc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10dc84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10dc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10dc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10dc8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x10dc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc94: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x10DC94u;
    SET_GPR_U32(ctx, 31, 0x10DC9Cu);
    ctx->pc = 0x10DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DC94u;
    // 0x10dc98: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x10DC94u, 0x10DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC9Cu;
label_10dc9c:
    // 0x10dc9c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10DC9Cu;
    {
        const bool branch_taken_0x10dc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC9Cu;
        // 0x10dca0: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc9c) {
            ctx->pc = 0x10DCCCu;
            goto label_10dccc;
        }
    }
    ctx->pc = 0x10DCA4u;
    // 0x10dca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10dca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dca8: 0x8e053c34  lw          $a1, 0x3C34($s0)
    ctx->pc = 0x10dca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15412)));
    // 0x10dcac: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x10DCACu;
    SET_GPR_U32(ctx, 31, 0x10DCB4u);
    ctx->pc = 0x10DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DCACu;
    // 0x10dcb0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x10DCACu, 0x10DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DCB4u;
label_10dcb4:
    // 0x10dcb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10DCB4u;
    {
        const bool branch_taken_0x10dcb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCB4u;
        // 0x10dcb8: 0x8e053c34  lw          $a1, 0x3C34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dcb4) {
            ctx->pc = 0x10DCCCu;
            goto label_10dccc;
        }
    }
    ctx->pc = 0x10DCBCu;
    // 0x10dcbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10dcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcc0: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x10DCC0u;
    SET_GPR_U32(ctx, 31, 0x10DCC8u);
    ctx->pc = 0x10DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DCC0u;
    // 0x10dcc4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x10DCC0u, 0x10DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DCC8u;
label_10dcc8:
    // 0x10dcc8: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x10dcc8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_10dccc:
    // 0x10dccc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x10dcccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcd0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10dcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10dcd4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10dcd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10dcd8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10dcd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10dcdc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10dcdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10dce0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10dce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10dce4: 0x3e00008  jr          $ra
    ctx->pc = 0x10DCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCE4u;
        // 0x10dce8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10DCECu;
    // 0x10dcec: 0x0  nop
    ctx->pc = 0x10dcecu;
    // NOP
    ctx->pc = 0x10dcf0u;
}
