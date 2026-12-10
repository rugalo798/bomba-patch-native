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

// Function: sub_00220FF0
// Address: 0x220ff0 - 0x221080
void sub_00220FF0_0x220ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220FF0_0x220ff0");
#endif

    switch (ctx->pc) {
        case 0x221008u: goto label_221008;
        case 0x22101cu: goto label_22101c;
        case 0x221030u: goto label_221030;
        case 0x221044u: goto label_221044;
        case 0x221054u: goto label_221054;
        default: break;
    }

    ctx->pc = 0x220ff0u;

    // 0x220ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220ff4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x220ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x220ff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220ffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x220ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221000: 0xc08a010  jal         func_228040
    ctx->pc = 0x221000u;
    SET_GPR_U32(ctx, 31, 0x221008u);
    ctx->pc = 0x221004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221000u;
    // 0x221004: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221000u, 0x221008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221008u;
label_221008:
    // 0x221008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22100c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22100Cu;
    {
        const bool branch_taken_0x22100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22100c) {
            ctx->pc = 0x221010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22100Cu;
            // 0x221010: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22101Cu;
            goto label_22101c;
        }
    }
    ctx->pc = 0x221014u;
    // 0x221014: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221014u;
    {
        const bool branch_taken_0x221014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221014u;
        // 0x221018: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221014) {
            ctx->pc = 0x221028u;
            goto label_221028;
        }
    }
    ctx->pc = 0x22101Cu;
label_22101c:
    // 0x22101c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22101Cu;
    {
        const bool branch_taken_0x22101c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22101c) {
            ctx->pc = 0x221020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22101Cu;
            // 0x221020: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221028u;
            goto label_221028;
        }
    }
    ctx->pc = 0x221024u;
    // 0x221024: 0x24507980  addiu       $s0, $v0, 0x7980
    ctx->pc = 0x221024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_221028:
    // 0x221028: 0xc08a010  jal         func_228040
    ctx->pc = 0x221028u;
    SET_GPR_U32(ctx, 31, 0x221030u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221028u, 0x221030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221030u;
label_221030:
    // 0x221030: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221034: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221034u;
    {
        const bool branch_taken_0x221034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221034) {
            ctx->pc = 0x221038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221034u;
            // 0x221038: 0x2a220014  slti        $v0, $s1, 0x14 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x221044u;
            goto label_221044;
        }
    }
    ctx->pc = 0x22103Cu;
    // 0x22103c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22103Cu;
    {
        const bool branch_taken_0x22103c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22103Cu;
        // 0x221040: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22103c) {
            ctx->pc = 0x221064u;
            goto label_221064;
        }
    }
    ctx->pc = 0x221044u;
label_221044:
    // 0x221044: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221044u;
    {
        const bool branch_taken_0x221044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221044) {
            ctx->pc = 0x221048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221044u;
            // 0x221048: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221054u;
            goto label_221054;
        }
    }
    ctx->pc = 0x22104Cu;
    // 0x22104c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22104Cu;
    {
        const bool branch_taken_0x22104c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22104Cu;
        // 0x221050: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22104c) {
            ctx->pc = 0x221064u;
            goto label_221064;
        }
    }
    ctx->pc = 0x221054u;
label_221054:
    // 0x221054: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x221054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x221058: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x221058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22105c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x22105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x221060: 0x24424ab6  addiu       $v0, $v0, 0x4AB6
    ctx->pc = 0x221060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19126));
label_221064:
    // 0x221064: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221068: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22106c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22106cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221070: 0x3e00008  jr          $ra
    ctx->pc = 0x221070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221070u;
        // 0x221074: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221078u;
    // 0x221078: 0x0  nop
    ctx->pc = 0x221078u;
    // NOP
    // 0x22107c: 0x0  nop
    ctx->pc = 0x22107cu;
    // NOP
    ctx->pc = 0x221080u;
}
