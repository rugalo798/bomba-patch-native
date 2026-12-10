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

// Function: sub_00327100
// Address: 0x327100 - 0x3271a0
void sub_00327100_0x327100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327100_0x327100");
#endif

    switch (ctx->pc) {
        case 0x327128u: goto label_327128;
        case 0x327134u: goto label_327134;
        case 0x327144u: goto label_327144;
        case 0x327158u: goto label_327158;
        case 0x327164u: goto label_327164;
        case 0x327174u: goto label_327174;
        case 0x32717cu: goto label_32717c;
        default: break;
    }

    ctx->pc = 0x327100u;

    // 0x327100: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x327100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x327104: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x327104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327108: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x327108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32710c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x32710cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x327110: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x327114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x327114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x327118: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x327118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32711c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x32711cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x327120: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x327120u;
    SET_GPR_U32(ctx, 31, 0x327128u);
    ctx->pc = 0x327124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327120u;
    // 0x327124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x327120u, 0x327128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327128u;
label_327128:
    // 0x327128: 0x9225002c  lbu         $a1, 0x2C($s1)
    ctx->pc = 0x327128u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x32712c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x32712Cu;
    SET_GPR_U32(ctx, 31, 0x327134u);
    ctx->pc = 0x327130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32712Cu;
    // 0x327130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x32712Cu, 0x327134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327134u;
label_327134:
    // 0x327134: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x327134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327138: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x327138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32713c: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x32713Cu;
    SET_GPR_U32(ctx, 31, 0x327144u);
    ctx->pc = 0x327140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32713Cu;
    // 0x327140: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x32713Cu, 0x327144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327144u;
label_327144:
    // 0x327144: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x327144u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x327148: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x327148u;
    {
        const bool branch_taken_0x327148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x327148) {
            ctx->pc = 0x32715Cu;
            goto label_32715c;
        }
    }
    ctx->pc = 0x327150u;
    // 0x327150: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x327150u;
    SET_GPR_U32(ctx, 31, 0x327158u);
    ctx->pc = 0x327154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327150u;
    // 0x327154: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x327150u, 0x327158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327158u;
label_327158:
    // 0x327158: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x327158u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_32715c:
    // 0x32715c: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x32715Cu;
    SET_GPR_U32(ctx, 31, 0x327164u);
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x32715Cu, 0x327164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327164u;
label_327164:
    // 0x327164: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x327164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327168: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x327168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x32716c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32716Cu;
    SET_GPR_U32(ctx, 31, 0x327174u);
    ctx->pc = 0x327170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32716Cu;
    // 0x327170: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32716Cu, 0x327174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327174u;
label_327174:
    // 0x327174: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x327174u;
    SET_GPR_U32(ctx, 31, 0x32717Cu);
    ctx->pc = 0x327178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327174u;
    // 0x327178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x327174u, 0x32717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32717Cu;
label_32717c:
    // 0x32717c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32717cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327184: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327188: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x327188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32718c: 0x3e00008  jr          $ra
    ctx->pc = 0x32718Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32718Cu;
        // 0x327190: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32718Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327194u;
    // 0x327194: 0x0  nop
    ctx->pc = 0x327194u;
    // NOP
    // 0x327198: 0x0  nop
    ctx->pc = 0x327198u;
    // NOP
    // 0x32719c: 0x0  nop
    ctx->pc = 0x32719cu;
    // NOP
    ctx->pc = 0x3271a0u;
}
