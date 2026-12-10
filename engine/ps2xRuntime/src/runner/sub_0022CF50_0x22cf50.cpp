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

// Function: sub_0022CF50
// Address: 0x22cf50 - 0x22d000
void sub_0022CF50_0x22cf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CF50_0x22cf50");
#endif

    switch (ctx->pc) {
        case 0x22cf6cu: goto label_22cf6c;
        case 0x22cf80u: goto label_22cf80;
        case 0x22cf88u: goto label_22cf88;
        case 0x22cfa0u: goto label_22cfa0;
        case 0x22cfa8u: goto label_22cfa8;
        case 0x22cfb0u: goto label_22cfb0;
        case 0x22cfd8u: goto label_22cfd8;
        default: break;
    }

    ctx->pc = 0x22cf50u;

    // 0x22cf50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cf54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cf58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22cf5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22cf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22cf60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22cf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cf64: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CF64u;
    SET_GPR_U32(ctx, 31, 0x22CF6Cu);
    ctx->pc = 0x22CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF64u;
    // 0x22cf68: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CF64u, 0x22CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF6Cu;
label_22cf6c:
    // 0x22cf6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cf70: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CF70u;
    {
        const bool branch_taken_0x22cf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cf70) {
            ctx->pc = 0x22CF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF70u;
            // 0x22cf74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF80u;
            goto label_22cf80;
        }
    }
    ctx->pc = 0x22CF78u;
    // 0x22cf78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22CF78u;
    {
        const bool branch_taken_0x22cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF78u;
        // 0x22cf7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cf78) {
            ctx->pc = 0x22CFECu;
            goto label_22cfec;
        }
    }
    ctx->pc = 0x22CF80u;
label_22cf80:
    // 0x22cf80: 0xc088314  jal         func_220C50
    ctx->pc = 0x22CF80u;
    SET_GPR_U32(ctx, 31, 0x22CF88u);
    ctx->pc = 0x22CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF80u;
    // 0x22cf84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22CF80u, 0x22CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF88u;
label_22cf88:
    // 0x22cf88: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22cf88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cf8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22cf90: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CF90u;
    {
        const bool branch_taken_0x22cf90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22cf90) {
            ctx->pc = 0x22CFA0u;
            goto label_22cfa0;
        }
    }
    ctx->pc = 0x22CF98u;
    // 0x22cf98: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22CF98u;
    {
        const bool branch_taken_0x22cf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF98u;
        // 0x22cf9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cf98) {
            ctx->pc = 0x22CFECu;
            goto label_22cfec;
        }
    }
    ctx->pc = 0x22CFA0u;
label_22cfa0:
    // 0x22cfa0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CFA0u;
    SET_GPR_U32(ctx, 31, 0x22CFA8u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CFA0u, 0x22CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFA8u;
label_22cfa8:
    // 0x22cfa8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CFA8u;
    SET_GPR_U32(ctx, 31, 0x22CFB0u);
    ctx->pc = 0x22CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CFA8u;
    // 0x22cfac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CFA8u, 0x22CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFB0u;
label_22cfb0:
    // 0x22cfb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cfb4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22CFB4u;
    {
        const bool branch_taken_0x22cfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cfb4) {
            ctx->pc = 0x22CFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CFB4u;
            // 0x22cfb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFECu;
            goto label_22cfec;
        }
    }
    ctx->pc = 0x22CFBCu;
    // 0x22cfbc: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22CFBCu;
    {
        const bool branch_taken_0x22cfbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cfbc) {
            ctx->pc = 0x22CFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CFBCu;
            // 0x22cfc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFECu;
            goto label_22cfec;
        }
    }
    ctx->pc = 0x22CFC4u;
    // 0x22cfc4: 0x2a220071  slti        $v0, $s1, 0x71
    ctx->pc = 0x22cfc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22cfc8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CFC8u;
    {
        const bool branch_taken_0x22cfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cfc8) {
            ctx->pc = 0x22CFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CFC8u;
            // 0x22cfcc: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFD8u;
            goto label_22cfd8;
        }
    }
    ctx->pc = 0x22CFD0u;
    // 0x22cfd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22CFD0u;
    {
        const bool branch_taken_0x22cfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFD0u;
        // 0x22cfd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cfd0) {
            ctx->pc = 0x22CFECu;
            goto label_22cfec;
        }
    }
    ctx->pc = 0x22CFD8u;
label_22cfd8:
    // 0x22cfd8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22cfdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cfe0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cfe4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cfe8: 0x90424bab  lbu         $v0, 0x4BAB($v0)
    ctx->pc = 0x22cfe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19371)));
label_22cfec:
    // 0x22cfec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cff8: 0x3e00008  jr          $ra
    ctx->pc = 0x22CFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFF8u;
        // 0x22cffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D000u;
}
