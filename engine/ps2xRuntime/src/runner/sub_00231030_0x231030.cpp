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

// Function: sub_00231030
// Address: 0x231030 - 0x231090
void sub_00231030_0x231030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231030_0x231030");
#endif

    switch (ctx->pc) {
        case 0x231064u: goto label_231064;
        case 0x23106cu: goto label_23106c;
        case 0x231074u: goto label_231074;
        case 0x23107cu: goto label_23107c;
        default: break;
    }

    ctx->pc = 0x231030u;

    // 0x231030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231038: 0x93849d3c  lbu         $a0, -0x62C4($gp)
    ctx->pc = 0x231038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x23103c: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x23103cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x231040: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x231040u;
    {
        const bool branch_taken_0x231040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x231044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231040u;
        // 0x231044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231040) {
            ctx->pc = 0x23107Cu;
            goto label_23107c;
        }
    }
    ctx->pc = 0x231048u;
    // 0x231048: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x231048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23104c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23104Cu;
    {
        const bool branch_taken_0x23104c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23104c) {
            ctx->pc = 0x23106Cu;
            goto label_23106c;
        }
    }
    ctx->pc = 0x231054u;
    // 0x231054: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x231054u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x231058: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x231058u;
    {
        const bool branch_taken_0x231058 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x231058) {
            ctx->pc = 0x23107Cu;
            goto label_23107c;
        }
    }
    ctx->pc = 0x231060u;
    // 0x231060: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x231060u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_231064:
    // 0x231064: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x231064u;
    {
        const bool branch_taken_0x231064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231064u;
        // 0x231068: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231064) {
            ctx->pc = 0x231080u;
            goto label_231080;
        }
    }
    ctx->pc = 0x23106Cu;
label_23106c:
    // 0x23106c: 0xc235288  jal         func_8D4A20
    ctx->pc = 0x23106Cu;
    SET_GPR_U32(ctx, 31, 0x231074u);
    ctx->pc = 0x8D4A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4A20u, 0x23106Cu, 0x231074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231074u;
label_231074:
    // 0x231074: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x231074u;
    {
        const bool branch_taken_0x231074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231074u;
        // 0x231078: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x231074) {
            ctx->pc = 0x231064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231064;
        }
    }
    ctx->pc = 0x23107Cu;
label_23107c:
    // 0x23107c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23107cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231080:
    // 0x231080: 0x3e00008  jr          $ra
    ctx->pc = 0x231080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231080u;
        // 0x231084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231088u;
    // 0x231088: 0x0  nop
    ctx->pc = 0x231088u;
    // NOP
    // 0x23108c: 0x0  nop
    ctx->pc = 0x23108cu;
    // NOP
    ctx->pc = 0x231090u;
}
