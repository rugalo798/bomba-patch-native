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

// Function: sub_0013DC90
// Address: 0x13dc90 - 0x13dd30
void sub_0013DC90_0x13dc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DC90_0x13dc90");
#endif

    switch (ctx->pc) {
        case 0x13dcc4u: goto label_13dcc4;
        case 0x13dcd0u: goto label_13dcd0;
        case 0x13dce0u: goto label_13dce0;
        case 0x13dcecu: goto label_13dcec;
        case 0x13dcf4u: goto label_13dcf4;
        case 0x13dcfcu: goto label_13dcfc;
        case 0x13dd08u: goto label_13dd08;
        case 0x13dd14u: goto label_13dd14;
        default: break;
    }

    ctx->pc = 0x13dc90u;

    // 0x13dc90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13dc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13dc94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13dc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13dc98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13dc9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13dc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13dca0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x13dca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dca4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13dca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13dca8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13dca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dcac: 0x8f839b10  lw          $v1, -0x64F0($gp)
    ctx->pc = 0x13dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941456)));
    // 0x13dcb0: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x13DCB0u;
    {
        const bool branch_taken_0x13dcb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DCB0u;
        // 0x13dcb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dcb0) {
            ctx->pc = 0x13DD14u;
            goto label_13dd14;
        }
    }
    ctx->pc = 0x13DCB8u;
    // 0x13dcb8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x13dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x13dcbc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13DCBCu;
    {
        const bool branch_taken_0x13dcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13dcbc) {
            ctx->pc = 0x13DCF4u;
            goto label_13dcf4;
        }
    }
    ctx->pc = 0x13DCC4u;
label_13dcc4:
    // 0x13dcc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dcc8: 0xc04f97c  jal         func_13E5F0
    ctx->pc = 0x13DCC8u;
    SET_GPR_U32(ctx, 31, 0x13DCD0u);
    ctx->pc = 0x13DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCC8u;
    // 0x13dccc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5F0u, 0x13DCC8u, 0x13DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCD0u;
label_13dcd0:
    // 0x13dcd0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13dcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dcd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13dcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dcd8: 0xc04fa24  jal         func_13E890
    ctx->pc = 0x13DCD8u;
    SET_GPR_U32(ctx, 31, 0x13DCE0u);
    ctx->pc = 0x13DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCD8u;
    // 0x13dcdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E890u, 0x13DCD8u, 0x13DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCE0u;
label_13dce0:
    // 0x13dce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13dce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dce4: 0xc04f978  jal         func_13E5E0
    ctx->pc = 0x13DCE4u;
    SET_GPR_U32(ctx, 31, 0x13DCECu);
    ctx->pc = 0x13DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DCE4u;
    // 0x13dce8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5E0u, 0x13DCE4u, 0x13DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCECu;
label_13dcec:
    // 0x13dcec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13DCECu;
    {
        const bool branch_taken_0x13dcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DCECu;
        // 0x13dcf0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dcec) {
            ctx->pc = 0x13DD18u;
            goto label_13dd18;
        }
    }
    ctx->pc = 0x13DCF4u;
label_13dcf4:
    // 0x13dcf4: 0xc04f6c4  jal         func_13DB10
    ctx->pc = 0x13DCF4u;
    SET_GPR_U32(ctx, 31, 0x13DCFCu);
    ctx->pc = 0x13DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB10u, 0x13DCF4u, 0x13DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DCFCu;
label_13dcfc:
    // 0x13dcfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13dcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dd00: 0xc04f23c  jal         func_13C8F0
    ctx->pc = 0x13DD00u;
    SET_GPR_U32(ctx, 31, 0x13DD08u);
    ctx->pc = 0x13DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DD00u;
    // 0x13dd04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C8F0u, 0x13DD00u, 0x13DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD08u;
label_13dd08:
    // 0x13dd08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13dd0c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x13DD0Cu;
    {
        const bool branch_taken_0x13dd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD0Cu;
        // 0x13dd10: 0xaf829b14  sw          $v0, -0x64EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dd0c) {
            ctx->pc = 0x13DCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dcc4;
        }
    }
    ctx->pc = 0x13DD14u;
label_13dd14:
    // 0x13dd14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13dd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13dd18:
    // 0x13dd18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13dd18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13dd1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13dd1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13dd20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13dd20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dd24: 0x3e00008  jr          $ra
    ctx->pc = 0x13DD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DD24u;
        // 0x13dd28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DD2Cu;
    // 0x13dd2c: 0x0  nop
    ctx->pc = 0x13dd2cu;
    // NOP
    ctx->pc = 0x13dd30u;
}
