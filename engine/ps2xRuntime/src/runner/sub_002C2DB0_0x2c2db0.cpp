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

// Function: sub_002C2DB0
// Address: 0x2c2db0 - 0x2c2e10
void sub_002C2DB0_0x2c2db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2DB0_0x2c2db0");
#endif

    switch (ctx->pc) {
        case 0x2c2dc4u: goto label_2c2dc4;
        case 0x2c2dd4u: goto label_2c2dd4;
        case 0x2c2decu: goto label_2c2dec;
        case 0x2c2dfcu: goto label_2c2dfc;
        default: break;
    }

    ctx->pc = 0x2c2db0u;

    // 0x2c2db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c2db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c2db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c2db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c2db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c2dbc: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2C2DBCu;
    SET_GPR_U32(ctx, 31, 0x2C2DC4u);
    ctx->pc = 0x2C2DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2DBCu;
    // 0x2c2dc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2C2DBCu, 0x2C2DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DC4u;
label_2c2dc4:
    // 0x2c2dc4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2DC4u;
    {
        const bool branch_taken_0x2c2dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2dc4) {
            ctx->pc = 0x2C2DE4u;
            goto label_2c2de4;
        }
    }
    ctx->pc = 0x2C2DCCu;
    // 0x2c2dcc: 0xc262240  jal         func_988900
    ctx->pc = 0x2C2DCCu;
    SET_GPR_U32(ctx, 31, 0x2C2DD4u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x2C2DCCu, 0x2C2DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DD4u;
label_2c2dd4:
    // 0x2c2dd4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2c2dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c2dd8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2c2dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c2ddc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C2DDCu;
    {
        const bool branch_taken_0x2c2ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c2ddc) {
            ctx->pc = 0x2C2DFCu;
            goto label_2c2dfc;
        }
    }
    ctx->pc = 0x2C2DE4u;
label_2c2de4:
    // 0x2c2de4: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2C2DE4u;
    SET_GPR_U32(ctx, 31, 0x2C2DECu);
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2C2DE4u, 0x2C2DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DECu;
label_2c2dec:
    // 0x2c2dec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2c2decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2c2df0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c2df4: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x2C2DF4u;
    SET_GPR_U32(ctx, 31, 0x2C2DFCu);
    ctx->pc = 0x2C2DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2DF4u;
    // 0x2c2df8: 0x8c440568  lw          $a0, 0x568($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x2C2DF4u, 0x2C2DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DFCu;
label_2c2dfc:
    // 0x2c2dfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c2dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c2e00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c2e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2e04: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E04u;
        // 0x2c2e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2E0Cu;
    // 0x2c2e0c: 0x0  nop
    ctx->pc = 0x2c2e0cu;
    // NOP
    ctx->pc = 0x2c2e10u;
}
