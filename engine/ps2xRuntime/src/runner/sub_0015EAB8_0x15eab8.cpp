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

// Function: sub_0015EAB8
// Address: 0x15eab8 - 0x15eb20
void sub_0015EAB8_0x15eab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EAB8_0x15eab8");
#endif

    switch (ctx->pc) {
        case 0x15eaccu: goto label_15eacc;
        default: break;
    }

    ctx->pc = 0x15eab8u;

    // 0x15eab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15eab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15eabc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15eabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15eac0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15eac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15eac4: 0xc057836  jal         func_15E0D8
    ctx->pc = 0x15EAC4u;
    SET_GPR_U32(ctx, 31, 0x15EACCu);
    ctx->pc = 0x15EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAC4u;
    // 0x15eac8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0D8u, 0x15EAC4u, 0x15EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EACCu;
label_15eacc:
    // 0x15eacc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15eaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15ead0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x15ead0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x15ead4: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x15ead4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x15ead8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x15ead8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x15eadc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15eadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15eae0: 0x34840200  ori         $a0, $a0, 0x200
    ctx->pc = 0x15eae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)512);
    // 0x15eae4: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15EAE4u;
    {
        const bool branch_taken_0x15eae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x15EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EAE4u;
        // 0x15eae8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eae4) {
            ctx->pc = 0x15EB08u;
            goto label_15eb08;
        }
    }
    ctx->pc = 0x15EAECu;
    // 0x15eaec: 0x82030047  lb          $v1, 0x47($s0)
    ctx->pc = 0x15eaecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x15eaf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15eaf4: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x15EAF4u;
    {
        const bool branch_taken_0x15eaf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x15EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EAF4u;
        // 0x15eaf8: 0xa2020048  sb          $v0, 0x48($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eaf4) {
            ctx->pc = 0x15EB10u;
            goto label_15eb10;
        }
    }
    ctx->pc = 0x15EAFCu;
    // 0x15eafc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15EAFCu;
    {
        const bool branch_taken_0x15eafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EAFCu;
        // 0x15eb00: 0xa2000047  sb          $zero, 0x47($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eafc) {
            ctx->pc = 0x15EB10u;
            goto label_15eb10;
        }
    }
    ctx->pc = 0x15EB04u;
    // 0x15eb04: 0x0  nop
    ctx->pc = 0x15eb04u;
    // NOP
label_15eb08:
    // 0x15eb08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15eb0c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x15eb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_15eb10:
    // 0x15eb10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15eb10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eb14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15eb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15eb18: 0x805783c  j           func_15E0F0
    ctx->pc = 0x15EB18u;
    ctx->pc = 0x15EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB18u;
    // 0x15eb1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    sub_0015E0F0_0x15e0f0(rdram, ctx, runtime); return;
    ctx->pc = 0x15EB20u;
}
