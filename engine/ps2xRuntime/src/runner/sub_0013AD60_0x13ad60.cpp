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

// Function: sub_0013AD60
// Address: 0x13ad60 - 0x13ae30
void sub_0013AD60_0x13ad60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AD60_0x13ad60");
#endif

    switch (ctx->pc) {
        case 0x13ae00u: goto label_13ae00;
        case 0x13ae08u: goto label_13ae08;
        case 0x13ae10u: goto label_13ae10;
        case 0x13ae18u: goto label_13ae18;
        case 0x13ae20u: goto label_13ae20;
        default: break;
    }

    ctx->pc = 0x13ad60u;

    // 0x13ad60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ad64: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x13ad64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x13ad68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ad6c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ad70: 0x8c69d67c  lw          $t1, -0x2984($v1)
    ctx->pc = 0x13ad70u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4DD67Cu));
    // 0x13ad74: 0x24c68a90  addiu       $a2, $a2, -0x7570
    ctx->pc = 0x13ad74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937232));
    // 0x13ad78: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ad78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ad7c: 0x8c65d680  lw          $a1, -0x2980($v1)
    ctx->pc = 0x13ad7cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD680u));
    // 0x13ad80: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x13ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x13ad84: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x13ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x13ad88: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x13ad88u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ad8c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x13ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13ad90: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x13ad90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x13ad94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13ad94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13ad98: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x13ad98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x13ad9c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x13ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ada0: 0xc74021  addu        $t0, $a2, $a3
    ctx->pc = 0x13ada0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x13ada4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13ada4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13ada8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13ada8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13adac: 0x1125001c  beq         $t1, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x13ADACu;
    {
        const bool branch_taken_0x13adac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 5));
        ctx->pc = 0x13ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADACu;
        // 0x13adb0: 0xc33821  addu        $a3, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13adac) {
            ctx->pc = 0x13AE20u;
            goto label_13ae20;
        }
    }
    ctx->pc = 0x13ADB4u;
    // 0x13adb4: 0x91050004  lbu         $a1, 0x4($t0)
    ctx->pc = 0x13adb4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x13adb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13adbc: 0x10a30016  beq         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x13ADBCu;
    {
        const bool branch_taken_0x13adbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13adbc) {
            ctx->pc = 0x13AE18u;
            goto label_13ae18;
        }
    }
    ctx->pc = 0x13ADC4u;
    // 0x13adc4: 0x90e60004  lbu         $a2, 0x4($a3)
    ctx->pc = 0x13adc4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x13adc8: 0x10c30013  beq         $a2, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x13ADC8u;
    {
        const bool branch_taken_0x13adc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x13adc8) {
            ctx->pc = 0x13AE18u;
            goto label_13ae18;
        }
    }
    ctx->pc = 0x13ADD0u;
    // 0x13add0: 0xa61826  xor         $v1, $a1, $a2
    ctx->pc = 0x13add0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
    // 0x13add4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x13ADD4u;
    {
        const bool branch_taken_0x13add4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13add4) {
            ctx->pc = 0x13AE20u;
            goto label_13ae20;
        }
    }
    ctx->pc = 0x13ADDCu;
    // 0x13addc: 0x91050000  lbu         $a1, 0x0($t0)
    ctx->pc = 0x13addcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x13ade0: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x13ade0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x13ade4: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x13ade4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x13ade8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x13ADE8u;
    {
        const bool branch_taken_0x13ade8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ade8) {
            ctx->pc = 0x13AE20u;
            goto label_13ae20;
        }
    }
    ctx->pc = 0x13ADF0u;
    // 0x13adf0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x13ADF0u;
    {
        const bool branch_taken_0x13adf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x13adf0) {
            ctx->pc = 0x13AE08u;
            goto label_13ae08;
        }
    }
    ctx->pc = 0x13ADF8u;
    // 0x13adf8: 0xc04ecfc  jal         func_13B3F0
    ctx->pc = 0x13ADF8u;
    SET_GPR_U32(ctx, 31, 0x13AE00u);
    ctx->pc = 0x13B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B3F0u, 0x13ADF8u, 0x13AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AE00u;
label_13ae00:
    // 0x13ae00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13AE00u;
    {
        const bool branch_taken_0x13ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ae00) {
            ctx->pc = 0x13AE10u;
            goto label_13ae10;
        }
    }
    ctx->pc = 0x13AE08u;
label_13ae08:
    // 0x13ae08: 0xc04ec1c  jal         func_13B070
    ctx->pc = 0x13AE08u;
    SET_GPR_U32(ctx, 31, 0x13AE10u);
    ctx->pc = 0x13B070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B070u, 0x13AE08u, 0x13AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AE10u;
label_13ae10:
    // 0x13ae10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13AE10u;
    {
        const bool branch_taken_0x13ae10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE10u;
        // 0x13ae14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ae10) {
            ctx->pc = 0x13AE24u;
            goto label_13ae24;
        }
    }
    ctx->pc = 0x13AE18u;
label_13ae18:
    // 0x13ae18: 0xc04eb8c  jal         func_13AE30
    ctx->pc = 0x13AE18u;
    SET_GPR_U32(ctx, 31, 0x13AE20u);
    ctx->pc = 0x13AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AE30u, 0x13AE18u, 0x13AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AE20u;
label_13ae20:
    // 0x13ae20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ae20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13ae24:
    // 0x13ae24: 0x3e00008  jr          $ra
    ctx->pc = 0x13AE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE24u;
        // 0x13ae28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AE2Cu;
    // 0x13ae2c: 0x0  nop
    ctx->pc = 0x13ae2cu;
    // NOP
    ctx->pc = 0x13ae30u;
}
