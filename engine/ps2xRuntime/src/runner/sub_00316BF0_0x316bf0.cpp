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

// Function: sub_00316BF0
// Address: 0x316bf0 - 0x316c90
void sub_00316BF0_0x316bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316BF0_0x316bf0");
#endif

    switch (ctx->pc) {
        case 0x316c18u: goto label_316c18;
        case 0x316c38u: goto label_316c38;
        case 0x316c40u: goto label_316c40;
        case 0x316c5cu: goto label_316c5c;
        case 0x316c6cu: goto label_316c6c;
        default: break;
    }

    ctx->pc = 0x316bf0u;

    // 0x316bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x316bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x316bf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x316bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x316bfc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x316bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x316c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x316c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316c08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x316c0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c10: 0xc098e04  jal         func_263810
    ctx->pc = 0x316C10u;
    SET_GPR_U32(ctx, 31, 0x316C18u);
    ctx->pc = 0x316C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316C10u;
    // 0x316c14: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316C10u, 0x316C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316C18u;
label_316c18:
    // 0x316c18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x316c1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x316C1Cu;
    {
        const bool branch_taken_0x316c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316c1c) {
            ctx->pc = 0x316C30u;
            goto label_316c30;
        }
    }
    ctx->pc = 0x316C24u;
    // 0x316c24: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x316c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x316c28: 0x8c42b958  lw          $v0, -0x46A8($v0)
    ctx->pc = 0x316c28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CB958u));
    // 0x316c2c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316c2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_316c30:
    // 0x316c30: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x316C30u;
    {
        const bool branch_taken_0x316c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316c30) {
            ctx->pc = 0x316C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316C30u;
            // 0x316c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316C40u;
            goto label_316c40;
        }
    }
    ctx->pc = 0x316C38u;
label_316c38:
    // 0x316c38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x316C38u;
    {
        const bool branch_taken_0x316c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C38u;
        // 0x316c3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316c38) {
            ctx->pc = 0x316C78u;
            goto label_316c78;
        }
    }
    ctx->pc = 0x316C40u;
label_316c40:
    // 0x316c40: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x316c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x316c44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x316c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316c4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x316c50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316c54: 0xc098e04  jal         func_263810
    ctx->pc = 0x316C54u;
    SET_GPR_U32(ctx, 31, 0x316C5Cu);
    ctx->pc = 0x316C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316C54u;
    // 0x316c58: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316C54u, 0x316C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316C5Cu;
label_316c5c:
    // 0x316c5c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x316C5Cu;
    {
        const bool branch_taken_0x316c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316c5c) {
            ctx->pc = 0x316C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316c38;
        }
    }
    ctx->pc = 0x316C64u;
    // 0x316c64: 0xc092624  jal         func_249890
    ctx->pc = 0x316C64u;
    SET_GPR_U32(ctx, 31, 0x316C6Cu);
    ctx->pc = 0x316C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316C64u;
    // 0x316c68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249890u, 0x316C64u, 0x316C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316C6Cu;
label_316c6c:
    // 0x316c6c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x316C6Cu;
    {
        const bool branch_taken_0x316c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316c6c) {
            ctx->pc = 0x316C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316c38;
        }
    }
    ctx->pc = 0x316C74u;
    // 0x316c74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316c78:
    // 0x316c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x316c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x316C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C7Cu;
        // 0x316c80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316C84u;
    // 0x316c84: 0x0  nop
    ctx->pc = 0x316c84u;
    // NOP
    // 0x316c88: 0x0  nop
    ctx->pc = 0x316c88u;
    // NOP
    // 0x316c8c: 0x0  nop
    ctx->pc = 0x316c8cu;
    // NOP
    ctx->pc = 0x316c90u;
}
