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

// Function: sub_001E3EF0
// Address: 0x1e3ef0 - 0x1e3f90
void sub_001E3EF0_0x1e3ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3EF0_0x1e3ef0");
#endif

    switch (ctx->pc) {
        case 0x1e3f24u: goto label_1e3f24;
        case 0x1e3f30u: goto label_1e3f30;
        case 0x1e3f48u: goto label_1e3f48;
        case 0x1e3f54u: goto label_1e3f54;
        case 0x1e3f60u: goto label_1e3f60;
        default: break;
    }

    ctx->pc = 0x1e3ef0u;

    // 0x1e3ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e3ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e3ef4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e3ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e3ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e3ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e3efc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e3efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e3f00: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E3F00u;
    {
        const bool branch_taken_0x1e3f00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F00u;
        // 0x1e3f04: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3f00) {
            ctx->pc = 0x1E3F70u;
            goto label_1e3f70;
        }
    }
    ctx->pc = 0x1E3F08u;
    // 0x1e3f08: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x1e3f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3f0c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e3f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3f10: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E3F10u;
    {
        const bool branch_taken_0x1e3f10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3f10) {
            ctx->pc = 0x1E3F48u;
            goto label_1e3f48;
        }
    }
    ctx->pc = 0x1E3F18u;
    // 0x1e3f18: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3f18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3f1c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E3F1Cu;
    {
        const bool branch_taken_0x1e3f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f1c) {
            ctx->pc = 0x1E3F70u;
            goto label_1e3f70;
        }
    }
    ctx->pc = 0x1E3F24u;
label_1e3f24:
    // 0x1e3f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e3f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3f28: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1E3F28u;
    SET_GPR_U32(ctx, 31, 0x1E3F30u);
    ctx->pc = 0x1E3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F28u;
    // 0x1e3f2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1E3F28u, 0x1E3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F30u;
label_1e3f30:
    // 0x1e3f30: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x1e3f30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e3f34: 0x0  nop
    ctx->pc = 0x1e3f34u;
    // NOP
    // 0x1e3f38: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E3F38u;
    {
        const bool branch_taken_0x1e3f38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f38) {
            ctx->pc = 0x1E3F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3f24;
        }
    }
    ctx->pc = 0x1E3F40u;
    // 0x1e3f40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E3F40u;
    {
        const bool branch_taken_0x1e3f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f40) {
            ctx->pc = 0x1E3F70u;
            goto label_1e3f70;
        }
    }
    ctx->pc = 0x1E3F48u;
label_1e3f48:
    // 0x1e3f48: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1e3f48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3f4c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3F4Cu;
    {
        const bool branch_taken_0x1e3f4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f4c) {
            ctx->pc = 0x1E3F70u;
            goto label_1e3f70;
        }
    }
    ctx->pc = 0x1E3F54u;
label_1e3f54:
    // 0x1e3f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e3f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3f58: 0xc078df8  jal         func_1E37E0
    ctx->pc = 0x1E3F58u;
    SET_GPR_U32(ctx, 31, 0x1E3F60u);
    ctx->pc = 0x1E3F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F58u;
    // 0x1e3f5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E37E0u, 0x1E3F58u, 0x1E3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F60u;
label_1e3f60:
    // 0x1e3f60: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1e3f60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e3f64: 0x0  nop
    ctx->pc = 0x1e3f64u;
    // NOP
    // 0x1e3f68: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E3F68u;
    {
        const bool branch_taken_0x1e3f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f68) {
            ctx->pc = 0x1E3F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3f54;
        }
    }
    ctx->pc = 0x1E3F70u;
label_1e3f70:
    // 0x1e3f70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e3f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3f74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3f78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e3f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F7Cu;
        // 0x1e3f80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3F84u;
    // 0x1e3f84: 0x0  nop
    ctx->pc = 0x1e3f84u;
    // NOP
    // 0x1e3f88: 0x0  nop
    ctx->pc = 0x1e3f88u;
    // NOP
    // 0x1e3f8c: 0x0  nop
    ctx->pc = 0x1e3f8cu;
    // NOP
    ctx->pc = 0x1e3f90u;
}
