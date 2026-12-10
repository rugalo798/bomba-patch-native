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

// Function: sub_00231DC0
// Address: 0x231dc0 - 0x231f40
void sub_00231DC0_0x231dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231DC0_0x231dc0");
#endif

    switch (ctx->pc) {
        case 0x231e0cu: goto label_231e0c;
        case 0x231e14u: goto label_231e14;
        case 0x231e28u: goto label_231e28;
        case 0x231e30u: goto label_231e30;
        case 0x231e44u: goto label_231e44;
        case 0x231e50u: goto label_231e50;
        case 0x231e58u: goto label_231e58;
        case 0x231e60u: goto label_231e60;
        case 0x231e9cu: goto label_231e9c;
        case 0x231ea4u: goto label_231ea4;
        case 0x231ebcu: goto label_231ebc;
        case 0x231ef0u: goto label_231ef0;
        case 0x231f1cu: goto label_231f1c;
        default: break;
    }

    ctx->pc = 0x231dc0u;

    // 0x231dc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x231dc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x231dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x231dc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x231dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x231dcc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x231dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x231dd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x231dd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x231dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x231dd8: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x231dd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x231ddc: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x231DDCu;
    {
        const bool branch_taken_0x231ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x231DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DDCu;
        // 0x231de0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ddc) {
            ctx->pc = 0x231E0Cu;
            goto label_231e0c;
        }
    }
    ctx->pc = 0x231DE4u;
    // 0x231de4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x231de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x231de8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x231DE8u;
    {
        const bool branch_taken_0x231de8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x231de8) {
            ctx->pc = 0x231E0Cu;
            goto label_231e0c;
        }
    }
    ctx->pc = 0x231DF0u;
    // 0x231df0: 0x10900006  beq         $a0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231DF0u;
    {
        const bool branch_taken_0x231df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x231df0) {
            ctx->pc = 0x231E0Cu;
            goto label_231e0c;
        }
    }
    ctx->pc = 0x231DF8u;
    // 0x231df8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x231df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231dfc: 0x50820011  beql        $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x231DFCu;
    {
        const bool branch_taken_0x231dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x231dfc) {
            ctx->pc = 0x231E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231DFCu;
            // 0x231e00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231E44u;
            goto label_231e44;
        }
    }
    ctx->pc = 0x231E04u;
    // 0x231e04: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x231E04u;
    {
        const bool branch_taken_0x231e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E04u;
        // 0x231e08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e04) {
            ctx->pc = 0x231E48u;
            goto label_231e48;
        }
    }
    ctx->pc = 0x231E0Cu;
label_231e0c:
    // 0x231e0c: 0xc089d78  jal         func_2275E0
    ctx->pc = 0x231E0Cu;
    SET_GPR_U32(ctx, 31, 0x231E14u);
    ctx->pc = 0x2275E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275E0u, 0x231E0Cu, 0x231E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E14u;
label_231e14:
    // 0x231e14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x231e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231e18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231e1c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x231E1Cu;
    {
        const bool branch_taken_0x231e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231e1c) {
            ctx->pc = 0x231E50u;
            goto label_231e50;
        }
    }
    ctx->pc = 0x231E24u;
    // 0x231e24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x231e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231e28:
    // 0x231e28: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x231E28u;
    SET_GPR_U32(ctx, 31, 0x231E30u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x231E28u, 0x231E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E30u;
label_231e30:
    // 0x231e30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x231e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231e34: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x231e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x231e38: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x231E38u;
    {
        const bool branch_taken_0x231e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231e38) {
            ctx->pc = 0x231E9Cu;
            goto label_231e9c;
        }
    }
    ctx->pc = 0x231E40u;
    // 0x231e40: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x231e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_231e44:
    // 0x231e44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x231e44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231e48:
    // 0x231e48: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x231E48u;
    {
        const bool branch_taken_0x231e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E48u;
        // 0x231e4c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e48) {
            ctx->pc = 0x231EBCu;
            goto label_231ebc;
        }
    }
    ctx->pc = 0x231E50u;
label_231e50:
    // 0x231e50: 0xc08b4f4  jal         func_22D3D0
    ctx->pc = 0x231E50u;
    SET_GPR_U32(ctx, 31, 0x231E58u);
    ctx->pc = 0x22D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D3D0u, 0x231E50u, 0x231E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E58u;
label_231e58:
    // 0x231e58: 0xc08ac58  jal         func_22B160
    ctx->pc = 0x231E58u;
    SET_GPR_U32(ctx, 31, 0x231E60u);
    ctx->pc = 0x231E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231E58u;
    // 0x231e5c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B160u, 0x231E58u, 0x231E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231E60u;
label_231e60:
    // 0x231e60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231e64: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x231E64u;
    {
        const bool branch_taken_0x231e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e64) {
            ctx->pc = 0x231E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e28;
        }
    }
    ctx->pc = 0x231E6Cu;
    // 0x231e6c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x231e6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x231e70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231e74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x231e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x231e78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x231e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x231e7c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x231e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x231e80: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x231e80u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x231e84: 0x1012  mflo        $v0
    ctx->pc = 0x231e84u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x231e88: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x231e88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x231e8c: 0x1420ffe6  bnez        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x231E8Cu;
    {
        const bool branch_taken_0x231e8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x231e8c) {
            ctx->pc = 0x231E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e28;
        }
    }
    ctx->pc = 0x231E94u;
    // 0x231e94: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x231E94u;
    {
        const bool branch_taken_0x231e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E94u;
        // 0x231e98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231e94) {
            ctx->pc = 0x231E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e28;
        }
    }
    ctx->pc = 0x231E9Cu;
label_231e9c:
    // 0x231e9c: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x231E9Cu;
    SET_GPR_U32(ctx, 31, 0x231EA4u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x231E9Cu, 0x231EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EA4u;
label_231ea4:
    // 0x231ea4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x231ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ea8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x231ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x231eac: 0x1462ffe5  bne         $v1, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x231EACu;
    {
        const bool branch_taken_0x231eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231eac) {
            ctx->pc = 0x231E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e44;
        }
    }
    ctx->pc = 0x231EB4u;
    // 0x231eb4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x231EB4u;
    {
        const bool branch_taken_0x231eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EB4u;
        // 0x231eb8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231eb4) {
            ctx->pc = 0x231E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e44;
        }
    }
    ctx->pc = 0x231EBCu;
label_231ebc:
    // 0x231ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231ec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x231ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x231EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EC4u;
        // 0x231ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231ECCu;
    // 0x231ecc: 0x0  nop
    ctx->pc = 0x231eccu;
    // NOP
    // 0x231ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231ed4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x231ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231edc: 0x8f849d40  lw          $a0, -0x62C0($gp)
    ctx->pc = 0x231edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942016)));
    // 0x231ee0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231EE0u;
    {
        const bool branch_taken_0x231ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231ee0) {
            ctx->pc = 0x231EF0u;
            goto label_231ef0;
        }
    }
    ctx->pc = 0x231EE8u;
    // 0x231ee8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x231EE8u;
    SET_GPR_U32(ctx, 31, 0x231EF0u);
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x231EE8u, 0x231EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EF0u;
label_231ef0:
    // 0x231ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x231EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231EF4u;
        // 0x231ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231EFCu;
    // 0x231efc: 0x0  nop
    ctx->pc = 0x231efcu;
    // NOP
    // 0x231f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231f08: 0x8f849d40  lw          $a0, -0x62C0($gp)
    ctx->pc = 0x231f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942016)));
    // 0x231f0c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x231F0Cu;
    {
        const bool branch_taken_0x231f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231f0c) {
            ctx->pc = 0x231F20u;
            goto label_231f20;
        }
    }
    ctx->pc = 0x231F14u;
    // 0x231f14: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x231F14u;
    SET_GPR_U32(ctx, 31, 0x231F1Cu);
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x231F14u, 0x231F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F1Cu;
label_231f1c:
    // 0x231f1c: 0xaf809d40  sw          $zero, -0x62C0($gp)
    ctx->pc = 0x231f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942016), GPR_U32(ctx, 0));
label_231f20:
    // 0x231f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231f24: 0x3e00008  jr          $ra
    ctx->pc = 0x231F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F24u;
        // 0x231f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231F2Cu;
    // 0x231f2c: 0x0  nop
    ctx->pc = 0x231f2cu;
    // NOP
    // 0x231f30: 0x8f838690  lw          $v1, -0x7970($gp)
    ctx->pc = 0x231f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936208)));
    // 0x231f34: 0x3e00008  jr          $ra
    ctx->pc = 0x231F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F34u;
        // 0x231f38: 0xa0640034  sb          $a0, 0x34($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231F3Cu;
    // 0x231f3c: 0x0  nop
    ctx->pc = 0x231f3cu;
    // NOP
    ctx->pc = 0x231f40u;
}
