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

// Function: sub_001DCD50
// Address: 0x1dcd50 - 0x1dcdf0
void sub_001DCD50_0x1dcd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCD50_0x1dcd50");
#endif

    switch (ctx->pc) {
        case 0x1dcd80u: goto label_1dcd80;
        case 0x1dcdc4u: goto label_1dcdc4;
        case 0x1dcdd0u: goto label_1dcdd0;
        default: break;
    }

    ctx->pc = 0x1dcd50u;

    // 0x1dcd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dcd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dcd54: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcd58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dcd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dcd5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dcd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dcd60: 0x8c70aba4  lw          $s0, -0x545C($v1)
    ctx->pc = 0x1dcd60u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50ABA4u));
    // 0x1dcd64: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DCD64u;
    {
        const bool branch_taken_0x1dcd64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcd64) {
            ctx->pc = 0x1DCDD4u;
            goto label_1dcdd4;
        }
    }
    ctx->pc = 0x1DCD6Cu;
    // 0x1dcd6c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dcd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dcd70: 0x4207c  dsll32      $a0, $a0, 1
    ctx->pc = 0x1dcd70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 1));
    // 0x1dcd74: 0x8c65aba0  lw          $a1, -0x5460($v1)
    ctx->pc = 0x1dcd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945696)));
    // 0x1dcd78: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCD78u;
    {
        const bool branch_taken_0x1dcd78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD78u;
        // 0x1dcd7c: 0x4207e  dsrl32      $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd78) {
            ctx->pc = 0x1DCDA0u;
            goto label_1dcda0;
        }
    }
    ctx->pc = 0x1DCD80u;
label_1dcd80:
    // 0x1dcd80: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1dcd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dcd84: 0x3187c  dsll32      $v1, $v1, 1
    ctx->pc = 0x1dcd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 1));
    // 0x1dcd88: 0x3187e  dsrl32      $v1, $v1, 1
    ctx->pc = 0x1dcd88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 1));
    // 0x1dcd8c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCD8Cu;
    {
        const bool branch_taken_0x1dcd8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1dcd8c) {
            ctx->pc = 0x1DCDA0u;
            goto label_1dcda0;
        }
    }
    ctx->pc = 0x1DCD94u;
    // 0x1dcd94: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1dcd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1dcd98: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DCD98u;
    {
        const bool branch_taken_0x1dcd98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD98u;
        // 0x1dcd9c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd98) {
            ctx->pc = 0x1DCD80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcd80;
        }
    }
    ctx->pc = 0x1DCDA0u;
label_1dcda0:
    // 0x1dcda0: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DCDA0u;
    {
        const bool branch_taken_0x1dcda0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcda0) {
            ctx->pc = 0x1DCDD4u;
            goto label_1dcdd4;
        }
    }
    ctx->pc = 0x1DCDA8u;
    // 0x1dcda8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1dcda8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dcdac: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1dcdacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1dcdb0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1dcdb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1dcdb4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCDB4u;
    {
        const bool branch_taken_0x1dcdb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcdb4) {
            ctx->pc = 0x1DCDC4u;
            goto label_1dcdc4;
        }
    }
    ctx->pc = 0x1DCDBCu;
    // 0x1dcdbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DCDBCu;
    {
        const bool branch_taken_0x1dcdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCDBCu;
        // 0x1dcdc0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcdbc) {
            ctx->pc = 0x1DCDD8u;
            goto label_1dcdd8;
        }
    }
    ctx->pc = 0x1DCDC4u;
label_1dcdc4:
    // 0x1dcdc4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1dcdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1dcdc8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DCDC8u;
    SET_GPR_U32(ctx, 31, 0x1DCDD0u);
    ctx->pc = 0x1DCDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCDC8u;
    // 0x1dcdcc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DCDC8u, 0x1DCDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCDD0u;
label_1dcdd0:
    // 0x1dcdd0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1dcdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1dcdd4:
    // 0x1dcdd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dcdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1dcdd8:
    // 0x1dcdd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcddc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCDDCu;
        // 0x1dcde0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCDE4u;
    // 0x1dcde4: 0x0  nop
    ctx->pc = 0x1dcde4u;
    // NOP
    // 0x1dcde8: 0x0  nop
    ctx->pc = 0x1dcde8u;
    // NOP
    // 0x1dcdec: 0x0  nop
    ctx->pc = 0x1dcdecu;
    // NOP
    ctx->pc = 0x1dcdf0u;
}
