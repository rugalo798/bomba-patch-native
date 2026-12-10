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

// Function: sub_002B9D10
// Address: 0x2b9d10 - 0x2b9db0
void sub_002B9D10_0x2b9d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9D10_0x2b9d10");
#endif

    switch (ctx->pc) {
        case 0x2b9d60u: goto label_2b9d60;
        case 0x2b9d80u: goto label_2b9d80;
        case 0x2b9d9cu: goto label_2b9d9c;
        default: break;
    }

    ctx->pc = 0x2b9d10u;

    // 0x2b9d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9d14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b9d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b9d1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9d20: 0x4863c  dsll32      $s0, $a0, 24
    ctx->pc = 0x2b9d20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2b9d24: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2b9d24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2b9d28: 0x1203001c  beq         $s0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B9D28u;
    {
        const bool branch_taken_0x2b9d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b9d28) {
            ctx->pc = 0x2B9D9Cu;
            goto label_2b9d9c;
        }
    }
    ctx->pc = 0x2B9D30u;
    // 0x2b9d30: 0x2a01001c  slti        $at, $s0, 0x1C
    ctx->pc = 0x2b9d30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9d34: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B9D34u;
    {
        const bool branch_taken_0x2b9d34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9d34) {
            ctx->pc = 0x2B9D9Cu;
            goto label_2b9d9c;
        }
    }
    ctx->pc = 0x2B9D3Cu;
    // 0x2b9d3c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9d40: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x2b9d40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2b9d44: 0x24633064  addiu       $v1, $v1, 0x3064
    ctx->pc = 0x2b9d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12388));
    // 0x2b9d48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b9d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b9d4c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2b9d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b9d50: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9D50u;
    {
        const bool branch_taken_0x2b9d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9d50) {
            ctx->pc = 0x2B9D60u;
            goto label_2b9d60;
        }
    }
    ctx->pc = 0x2B9D58u;
    // 0x2b9d58: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B9D58u;
    {
        const bool branch_taken_0x2b9d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9D58u;
        // 0x2b9d5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9d58) {
            ctx->pc = 0x2B9DA0u;
            goto label_2b9da0;
        }
    }
    ctx->pc = 0x2B9D60u;
label_2b9d60:
    // 0x2b9d60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9d64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b9d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9d68: 0x24423060  addiu       $v0, $v0, 0x3060
    ctx->pc = 0x2b9d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12384));
    // 0x2b9d6c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2b9d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2b9d70: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b9d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b9d74: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2b9d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b9d78: 0xc053d38  jal         func_14F4E0
    ctx->pc = 0x2B9D78u;
    SET_GPR_U32(ctx, 31, 0x2B9D80u);
    ctx->pc = 0x2B9D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D78u;
    // 0x2b9d7c: 0xa23021  addu        $a2, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4E0u, 0x2B9D78u, 0x2B9D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D80u;
label_2b9d80:
    // 0x2b9d80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9d84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9d88: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x2b9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x2b9d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b9d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9d90: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2b9d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2b9d94: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B9D94u;
    SET_GPR_U32(ctx, 31, 0x2B9D9Cu);
    ctx->pc = 0x2B9D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9D94u;
    // 0x2b9d98: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B9D94u, 0x2B9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9D9Cu;
label_2b9d9c:
    // 0x2b9d9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b9da0:
    // 0x2b9da0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9da0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9da4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9DA4u;
        // 0x2b9da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9DACu;
    // 0x2b9dac: 0x0  nop
    ctx->pc = 0x2b9dacu;
    // NOP
    ctx->pc = 0x2b9db0u;
}
