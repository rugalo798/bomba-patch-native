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

// Function: sub_001D5D10
// Address: 0x1d5d10 - 0x1d5dc0
void sub_001D5D10_0x1d5d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5D10_0x1d5d10");
#endif

    switch (ctx->pc) {
        case 0x1d5d48u: goto label_1d5d48;
        case 0x1d5d50u: goto label_1d5d50;
        case 0x1d5d60u: goto label_1d5d60;
        case 0x1d5d6cu: goto label_1d5d6c;
        case 0x1d5d78u: goto label_1d5d78;
        case 0x1d5d80u: goto label_1d5d80;
        case 0x1d5d94u: goto label_1d5d94;
        default: break;
    }

    ctx->pc = 0x1d5d10u;

    // 0x1d5d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d5d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d5d14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d5d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d5d18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d5d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5d1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5d20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d5d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d24: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D5D24u;
    {
        const bool branch_taken_0x1d5d24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D24u;
        // 0x1d5d28: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d24) {
            ctx->pc = 0x1D5DA0u;
            goto label_1d5da0;
        }
    }
    ctx->pc = 0x1D5D2Cu;
    // 0x1d5d2c: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D5D2Cu;
    {
        const bool branch_taken_0x1d5d2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5d2c) {
            ctx->pc = 0x1D5DA0u;
            goto label_1d5da0;
        }
    }
    ctx->pc = 0x1D5D34u;
    // 0x1d5d34: 0x9223006c  lbu         $v1, 0x6C($s1)
    ctx->pc = 0x1d5d34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x1d5d38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5D38u;
    {
        const bool branch_taken_0x1d5d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5d38) {
            ctx->pc = 0x1D5D48u;
            goto label_1d5d48;
        }
    }
    ctx->pc = 0x1D5D40u;
    // 0x1d5d40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1D5D40u;
    {
        const bool branch_taken_0x1d5d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D40u;
        // 0x1d5d44: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d40) {
            ctx->pc = 0x1D5DA4u;
            goto label_1d5da4;
        }
    }
    ctx->pc = 0x1D5D48u;
label_1d5d48:
    // 0x1d5d48: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1D5D48u;
    SET_GPR_U32(ctx, 31, 0x1D5D50u);
    ctx->pc = 0x1D5D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D48u;
    // 0x1d5d4c: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1D5D48u, 0x1D5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D50u;
label_1d5d50:
    // 0x1d5d50: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D5D50u;
    {
        const bool branch_taken_0x1d5d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5d50) {
            ctx->pc = 0x1D5DA0u;
            goto label_1d5da0;
        }
    }
    ctx->pc = 0x1D5D58u;
    // 0x1d5d58: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D5D58u;
    SET_GPR_U32(ctx, 31, 0x1D5D60u);
    ctx->pc = 0x1D5D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D58u;
    // 0x1d5d5c: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D5D58u, 0x1D5D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D60u;
label_1d5d60:
    // 0x1d5d60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d5d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d64: 0xc076d68  jal         func_1DB5A0
    ctx->pc = 0x1D5D64u;
    SET_GPR_U32(ctx, 31, 0x1D5D6Cu);
    ctx->pc = 0x1D5D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D64u;
    // 0x1d5d68: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB5A0u, 0x1D5D64u, 0x1D5D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D6Cu;
label_1d5d6c:
    // 0x1d5d6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d5d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d70: 0xc075910  jal         func_1D6440
    ctx->pc = 0x1D5D70u;
    SET_GPR_U32(ctx, 31, 0x1D5D78u);
    ctx->pc = 0x1D5D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D70u;
    // 0x1d5d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6440u, 0x1D5D70u, 0x1D5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D78u;
label_1d5d78:
    // 0x1d5d78: 0xc076d80  jal         func_1DB600
    ctx->pc = 0x1D5D78u;
    SET_GPR_U32(ctx, 31, 0x1D5D80u);
    ctx->pc = 0x1D5D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D78u;
    // 0x1d5d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB600u, 0x1D5D78u, 0x1D5D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D80u;
label_1d5d80:
    // 0x1d5d80: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x1d5d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x1d5d84: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5D84u;
    {
        const bool branch_taken_0x1d5d84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5d84) {
            ctx->pc = 0x1D5D98u;
            goto label_1d5d98;
        }
    }
    ctx->pc = 0x1D5D8Cu;
    // 0x1d5d8c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D5D8Cu;
    SET_GPR_U32(ctx, 31, 0x1D5D94u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D5D8Cu, 0x1D5D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D94u;
label_1d5d94:
    // 0x1d5d94: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x1d5d94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_1d5d98:
    // 0x1d5d98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1d5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d5d9c: 0xa2230074  sb          $v1, 0x74($s1)
    ctx->pc = 0x1d5d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 3));
label_1d5da0:
    // 0x1d5da0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d5da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d5da4:
    // 0x1d5da4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d5da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5da8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5dac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DACu;
        // 0x1d5db0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5DB4u;
    // 0x1d5db4: 0x0  nop
    ctx->pc = 0x1d5db4u;
    // NOP
    // 0x1d5db8: 0x0  nop
    ctx->pc = 0x1d5db8u;
    // NOP
    // 0x1d5dbc: 0x0  nop
    ctx->pc = 0x1d5dbcu;
    // NOP
    ctx->pc = 0x1d5dc0u;
}
