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

// Function: sub_00215AF0
// Address: 0x215af0 - 0x215b70
void sub_00215AF0_0x215af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215AF0_0x215af0");
#endif

    switch (ctx->pc) {
        case 0x215b08u: goto label_215b08;
        case 0x215b1cu: goto label_215b1c;
        default: break;
    }

    ctx->pc = 0x215af0u;

    // 0x215af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215af4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215af8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215afc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x215afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b00: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x215B00u;
    SET_GPR_U32(ctx, 31, 0x215B08u);
    ctx->pc = 0x215B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215B00u;
    // 0x215b04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x215B00u, 0x215B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B08u;
label_215b08:
    // 0x215b08: 0x2a03001d  slti        $v1, $s0, 0x1D
    ctx->pc = 0x215b08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x215b0c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B0Cu;
    {
        const bool branch_taken_0x215b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215b0c) {
            ctx->pc = 0x215B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215B0Cu;
            // 0x215b10: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215B1Cu;
            goto label_215b1c;
        }
    }
    ctx->pc = 0x215B14u;
    // 0x215b14: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x215B14u;
    {
        const bool branch_taken_0x215b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B14u;
        // 0x215b18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b14) {
            ctx->pc = 0x215B54u;
            goto label_215b54;
        }
    }
    ctx->pc = 0x215B1Cu;
label_215b1c:
    // 0x215b1c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x215b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x215b20: 0x24428790  addiu       $v0, $v0, -0x7870
    ctx->pc = 0x215b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936464));
    // 0x215b24: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x215b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215b28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x215b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x215b2c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x215b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x215b30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x215b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x215b34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x215b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x215b38: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x215b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x215b3c: 0x244284d0  addiu       $v0, $v0, -0x7B30
    ctx->pc = 0x215b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935760));
    // 0x215b40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x215b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215b44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215b48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x215b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x215b4c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x215b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x215b50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215b54:
    // 0x215b54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215b58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x215B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B5Cu;
        // 0x215b60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215B64u;
    // 0x215b64: 0x0  nop
    ctx->pc = 0x215b64u;
    // NOP
    // 0x215b68: 0x0  nop
    ctx->pc = 0x215b68u;
    // NOP
    // 0x215b6c: 0x0  nop
    ctx->pc = 0x215b6cu;
    // NOP
    ctx->pc = 0x215b70u;
}
