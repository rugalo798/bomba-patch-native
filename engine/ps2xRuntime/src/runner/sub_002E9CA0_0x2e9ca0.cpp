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

// Function: sub_002E9CA0
// Address: 0x2e9ca0 - 0x2e9e30
void sub_002E9CA0_0x2e9ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9CA0_0x2e9ca0");
#endif

    switch (ctx->pc) {
        case 0x2e9cc4u: goto label_2e9cc4;
        case 0x2e9cd8u: goto label_2e9cd8;
        case 0x2e9cf8u: goto label_2e9cf8;
        case 0x2e9d00u: goto label_2e9d00;
        case 0x2e9d1cu: goto label_2e9d1c;
        case 0x2e9d2cu: goto label_2e9d2c;
        case 0x2e9d40u: goto label_2e9d40;
        case 0x2e9d6cu: goto label_2e9d6c;
        case 0x2e9d84u: goto label_2e9d84;
        case 0x2e9d94u: goto label_2e9d94;
        case 0x2e9db0u: goto label_2e9db0;
        case 0x2e9dccu: goto label_2e9dcc;
        case 0x2e9de4u: goto label_2e9de4;
        case 0x2e9e10u: goto label_2e9e10;
        default: break;
    }

    ctx->pc = 0x2e9ca0u;

    // 0x2e9ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e9ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e9ca4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e9ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e9ca8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e9ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e9cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9cb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e9cb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9cb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9cb8: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2e9cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9cbc: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9CBCu;
    SET_GPR_U32(ctx, 31, 0x2E9CC4u);
    ctx->pc = 0x2E9CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9CBCu;
    // 0x2e9cc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9CBCu, 0x2E9CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9CC4u;
label_2e9cc4:
    // 0x2e9cc4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e9cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9cc8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2e9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e9ccc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E9CCCu;
    {
        const bool branch_taken_0x2e9ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e9ccc) {
            ctx->pc = 0x2E9CF8u;
            goto label_2e9cf8;
        }
    }
    ctx->pc = 0x2E9CD4u;
    // 0x2e9cd4: 0x640200ff  daddiu      $v0, $zero, 0xFF
    ctx->pc = 0x2e9cd4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_2e9cd8:
    // 0x2e9cd8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e9cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9cdc: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x2e9cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x2e9ce0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e9ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9ce4: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2e9ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e9ce8: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2E9CE8u;
    {
        const bool branch_taken_0x2e9ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9ce8) {
            ctx->pc = 0x2E9D94u;
            goto label_2e9d94;
        }
    }
    ctx->pc = 0x2E9CF0u;
    // 0x2e9cf0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2E9CF0u;
    {
        const bool branch_taken_0x2e9cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CF0u;
        // 0x2e9cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9cf0) {
            ctx->pc = 0x2E9E14u;
            goto label_2e9e14;
        }
    }
    ctx->pc = 0x2E9CF8u;
label_2e9cf8:
    // 0x2e9cf8: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2E9CF8u;
    SET_GPR_U32(ctx, 31, 0x2E9D00u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2E9CF8u, 0x2E9D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9D00u;
label_2e9d00:
    // 0x2e9d00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e9d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9d04: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9D04u;
    {
        const bool branch_taken_0x2e9d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e9d04) {
            ctx->pc = 0x2E9D1Cu;
            goto label_2e9d1c;
        }
    }
    ctx->pc = 0x2E9D0Cu;
    // 0x2e9d0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9D0Cu;
    {
        const bool branch_taken_0x2e9d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9d0c) {
            ctx->pc = 0x2E9D1Cu;
            goto label_2e9d1c;
        }
    }
    ctx->pc = 0x2E9D14u;
    // 0x2e9d14: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E9D14u;
    {
        const bool branch_taken_0x2e9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D14u;
        // 0x2e9d18: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9d14) {
            ctx->pc = 0x2E9CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9cd8;
        }
    }
    ctx->pc = 0x2E9D1Cu;
label_2e9d1c:
    // 0x2e9d1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9d20: 0x90421910  lbu         $v0, 0x1910($v0)
    ctx->pc = 0x2e9d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571910u));
    // 0x2e9d24: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x2E9D24u;
    SET_GPR_U32(ctx, 31, 0x2E9D2Cu);
    ctx->pc = 0x2E9D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9D24u;
    // 0x2e9d28: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x2E9D24u, 0x2E9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9D2Cu;
label_2e9d2c:
    // 0x2e9d2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9d30: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E9D30u;
    {
        const bool branch_taken_0x2e9d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e9d30) {
            ctx->pc = 0x2E9D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9D30u;
            // 0x2e9d34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9D4Cu;
            goto label_2e9d4c;
        }
    }
    ctx->pc = 0x2E9D38u;
    // 0x2e9d38: 0xc2f0124  jal         func_BC0490
    ctx->pc = 0x2E9D38u;
    SET_GPR_U32(ctx, 31, 0x2E9D40u);
    ctx->pc = 0xBC0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC0490u, 0x2E9D38u, 0x2E9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9D40u;
label_2e9d40:
    // 0x2e9d40: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e9d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e9d44: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2e9d44u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e9d48: 0x2010  mfhi        $a0
    ctx->pc = 0x2e9d48u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e9d4c:
    // 0x2e9d4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e9d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e9d50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9d54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e9d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e9d58: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e9d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e9d5c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e9d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e9d60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9d64: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E9D64u;
    SET_GPR_U32(ctx, 31, 0x2E9D6Cu);
    ctx->pc = 0x2E9D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9D64u;
    // 0x2e9d68: 0x90440012  lbu         $a0, 0x12($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E9D64u, 0x2E9D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9D6Cu;
label_2e9d6c:
    // 0x2e9d6c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9D6Cu;
    {
        const bool branch_taken_0x2e9d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9d6c) {
            ctx->pc = 0x2E9D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9D6Cu;
            // 0x2e9d70: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9D84u;
            goto label_2e9d84;
        }
    }
    ctx->pc = 0x2E9D74u;
    // 0x2e9d74: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2e9d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2e9d78: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e9d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e9d7c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2E9D7Cu;
    {
        const bool branch_taken_0x2e9d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D7Cu;
        // 0x2e9d80: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9d7c) {
            ctx->pc = 0x2E9CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9cd8;
        }
    }
    ctx->pc = 0x2E9D84u;
label_2e9d84:
    // 0x2e9d84: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e9d88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e9d8c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2E9D8Cu;
    {
        const bool branch_taken_0x2e9d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D8Cu;
        // 0x2e9d90: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9d8c) {
            ctx->pc = 0x2E9CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9cd8;
        }
    }
    ctx->pc = 0x2E9D94u;
label_2e9d94:
    // 0x2e9d94: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9d98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9d9c: 0x24426ef0  addiu       $v0, $v0, 0x6EF0
    ctx->pc = 0x2e9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28400));
    // 0x2e9da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9da4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2e9da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9da8: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2E9DA8u;
    SET_GPR_U32(ctx, 31, 0x2E9DB0u);
    ctx->pc = 0x2E9DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9DA8u;
    // 0x2e9dac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2E9DA8u, 0x2E9DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9DB0u;
label_2e9db0:
    // 0x2e9db0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e9db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9db4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9DB4u;
    {
        const bool branch_taken_0x2e9db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e9db4) {
            ctx->pc = 0x2E9DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9DB4u;
            // 0x2e9db8: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9DCCu;
            goto label_2e9dcc;
        }
    }
    ctx->pc = 0x2E9DBCu;
    // 0x2e9dbc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9dc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e9dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9dc4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2E9DC4u;
    {
        const bool branch_taken_0x2e9dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9DC4u;
        // 0x2e9dc8: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9dc4) {
            ctx->pc = 0x2E9E14u;
            goto label_2e9e14;
        }
    }
    ctx->pc = 0x2E9DCCu;
label_2e9dcc:
    // 0x2e9dcc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9dd0: 0x24426ef0  addiu       $v0, $v0, 0x6EF0
    ctx->pc = 0x2e9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28400));
    // 0x2e9dd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9ddc: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E9DDCu;
    SET_GPR_U32(ctx, 31, 0x2E9DE4u);
    ctx->pc = 0x2E9DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9DDCu;
    // 0x2e9de0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E9DDCu, 0x2E9DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9DE4u;
label_2e9de4:
    // 0x2e9de4: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2e9de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e9de8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9dec: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9df0: 0x24426ef0  addiu       $v0, $v0, 0x6EF0
    ctx->pc = 0x2e9df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28400));
    // 0x2e9df4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e9df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9df8: 0x24a59c10  addiu       $a1, $a1, -0x63F0
    ctx->pc = 0x2e9df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941712));
    // 0x2e9dfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9e00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9e04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e9e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9e08: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9E08u;
    SET_GPR_U32(ctx, 31, 0x2E9E10u);
    ctx->pc = 0x2E9E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9E08u;
    // 0x2e9e0c: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9E08u, 0x2E9E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9E10u;
label_2e9e10:
    // 0x2e9e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9e14:
    // 0x2e9e14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e9e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e9e18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e9e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9e1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e9e20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e9e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9e24: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9E24u;
        // 0x2e9e28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9E2Cu;
    // 0x2e9e2c: 0x0  nop
    ctx->pc = 0x2e9e2cu;
    // NOP
    ctx->pc = 0x2e9e30u;
}
