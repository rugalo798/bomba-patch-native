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

// Function: sub_002F9C90
// Address: 0x2f9c90 - 0x2f9e70
void sub_002F9C90_0x2f9c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9C90_0x2f9c90");
#endif

    switch (ctx->pc) {
        case 0x2f9cd8u: goto label_2f9cd8;
        case 0x2f9ce0u: goto label_2f9ce0;
        case 0x2f9cf8u: goto label_2f9cf8;
        case 0x2f9d04u: goto label_2f9d04;
        case 0x2f9d14u: goto label_2f9d14;
        case 0x2f9d30u: goto label_2f9d30;
        case 0x2f9d48u: goto label_2f9d48;
        case 0x2f9d58u: goto label_2f9d58;
        case 0x2f9d60u: goto label_2f9d60;
        case 0x2f9d7cu: goto label_2f9d7c;
        case 0x2f9d90u: goto label_2f9d90;
        case 0x2f9d98u: goto label_2f9d98;
        case 0x2f9da0u: goto label_2f9da0;
        case 0x2f9dd0u: goto label_2f9dd0;
        case 0x2f9dfcu: goto label_2f9dfc;
        case 0x2f9e0cu: goto label_2f9e0c;
        case 0x2f9e14u: goto label_2f9e14;
        case 0x2f9e24u: goto label_2f9e24;
        case 0x2f9e34u: goto label_2f9e34;
        case 0x2f9e3cu: goto label_2f9e3c;
        default: break;
    }

    ctx->pc = 0x2f9c90u;

    // 0x2f9c90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f9c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2f9c94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f9c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f9c98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2f9c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2f9c9c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f9c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f9ca0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f9ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f9ca4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f9ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f9ca8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f9ca8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9cac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f9cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f9cb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f9cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f9cb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f9cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f9cb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f9cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f9cbc: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x2f9cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f9cc0: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x2f9cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2f9cc4: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x2f9cc4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2f9cc8: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x2f9cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2f9ccc: 0x27a4009f  addiu       $a0, $sp, 0x9F
    ctx->pc = 0x2f9cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    // 0x2f9cd0: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x2F9CD0u;
    SET_GPR_U32(ctx, 31, 0x2F9CD8u);
    ctx->pc = 0x2F9CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CD0u;
    // 0x2f9cd4: 0x38530001  xori        $s3, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x2F9CD0u, 0x2F9CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9CD8u;
label_2f9cd8:
    // 0x2f9cd8: 0xc0bd4a4  jal         func_2F5290
    ctx->pc = 0x2F9CD8u;
    SET_GPR_U32(ctx, 31, 0x2F9CE0u);
    ctx->pc = 0x2F9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CD8u;
    // 0x2f9cdc: 0x93a4009f  lbu         $a0, 0x9F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5290u, 0x2F9CD8u, 0x2F9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9CE0u;
label_2f9ce0:
    // 0x2f9ce0: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x2f9ce0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2f9ce4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f9ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9ce8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9cec: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2f9cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f9cf0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2F9CF0u;
    SET_GPR_U32(ctx, 31, 0x2F9CF8u);
    ctx->pc = 0x2F9CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CF0u;
    // 0x2f9cf4: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2F9CF0u, 0x2F9CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9CF8u;
label_2f9cf8:
    // 0x2f9cf8: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x2f9cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2f9cfc: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x2F9CFCu;
    SET_GPR_U32(ctx, 31, 0x2F9D04u);
    ctx->pc = 0x2F9D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CFCu;
    // 0x2f9d00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x2F9CFCu, 0x2F9D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D04u;
label_2f9d04:
    // 0x2f9d04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9d08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2f9d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f9d0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9D0Cu;
    SET_GPR_U32(ctx, 31, 0x2F9D14u);
    ctx->pc = 0x2F9D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D0Cu;
    // 0x2f9d10: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9D0Cu, 0x2F9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D14u;
label_2f9d14:
    // 0x2f9d14: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x2f9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2f9d18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9d1c: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x2f9d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2f9d20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f9d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f9d24: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2f9d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2f9d28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9D28u;
    SET_GPR_U32(ctx, 31, 0x2F9D30u);
    ctx->pc = 0x2F9D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D28u;
    // 0x2f9d2c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9D28u, 0x2F9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D30u;
label_2f9d30:
    // 0x2f9d30: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x2f9d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x2f9d34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9d38: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f9d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f9d3c: 0x38420014  xori        $v0, $v0, 0x14
    ctx->pc = 0x2f9d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)20);
    // 0x2f9d40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9D40u;
    SET_GPR_U32(ctx, 31, 0x2F9D48u);
    ctx->pc = 0x2F9D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D40u;
    // 0x2f9d44: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9D40u, 0x2F9D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D48u;
label_2f9d48:
    // 0x2f9d48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9d4c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f9d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f9d50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9D50u;
    SET_GPR_U32(ctx, 31, 0x2F9D58u);
    ctx->pc = 0x2F9D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D50u;
    // 0x2f9d54: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9D50u, 0x2F9D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D58u;
label_2f9d58:
    // 0x2f9d58: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x2F9D58u;
    SET_GPR_U32(ctx, 31, 0x2F9D60u);
    ctx->pc = 0x2F9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D58u;
    // 0x2f9d5c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x2F9D58u, 0x2F9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D60u;
label_2f9d60:
    // 0x2f9d60: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f9d60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f9d64: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f9d64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f9d68: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F9D68u;
    {
        const bool branch_taken_0x2f9d68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9d68) {
            ctx->pc = 0x2F9D84u;
            goto label_2f9d84;
        }
    }
    ctx->pc = 0x2F9D70u;
    // 0x2f9d70: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2f9d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9d74: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2F9D74u;
    SET_GPR_U32(ctx, 31, 0x2F9D7Cu);
    ctx->pc = 0x2F9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D74u;
    // 0x2f9d78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2F9D74u, 0x2F9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D7Cu;
label_2f9d7c:
    // 0x2f9d7c: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x2f9d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2f9d80: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2f9d80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9d84:
    // 0x2f9d84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9d88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9D88u;
    SET_GPR_U32(ctx, 31, 0x2F9D90u);
    ctx->pc = 0x2F9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D88u;
    // 0x2f9d8c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9D88u, 0x2F9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D90u;
label_2f9d90:
    // 0x2f9d90: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x2F9D90u;
    SET_GPR_U32(ctx, 31, 0x2F9D98u);
    ctx->pc = 0x2F9D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D90u;
    // 0x2f9d94: 0x93a4009f  lbu         $a0, 0x9F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x2F9D90u, 0x2F9D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D98u;
label_2f9d98:
    // 0x2f9d98: 0xc0bd028  jal         func_2F40A0
    ctx->pc = 0x2F9D98u;
    SET_GPR_U32(ctx, 31, 0x2F9DA0u);
    ctx->pc = 0x2F9D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D98u;
    // 0x2f9d9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F40A0u, 0x2F9D98u, 0x2F9DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9DA0u;
label_2f9da0:
    // 0x2f9da0: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x2f9da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x2f9da4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2f9da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2f9da8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f9da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f9dac: 0x0  nop
    ctx->pc = 0x2f9dacu;
    // NOP
    // 0x2f9db0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f9db0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f9db4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F9DB4u;
    {
        const bool branch_taken_0x2f9db4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DB4u;
        // 0x2f9db8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9db4) {
            ctx->pc = 0x2F9DC0u;
            goto label_2f9dc0;
        }
    }
    ctx->pc = 0x2F9DBCu;
    // 0x2f9dbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f9dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f9dc0:
    // 0x2f9dc0: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x2F9DC0u;
    {
        const bool branch_taken_0x2f9dc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f9dc0) {
            ctx->pc = 0x2F9DF0u;
            goto label_2f9df0;
        }
    }
    ctx->pc = 0x2F9DC8u;
    // 0x2f9dc8: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x2F9DC8u;
    SET_GPR_U32(ctx, 31, 0x2F9DD0u);
    ctx->pc = 0x2F9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9DC8u;
    // 0x2f9dcc: 0x93a4009f  lbu         $a0, 0x9F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x2F9DC8u, 0x2F9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9DD0u;
label_2f9dd0:
    // 0x2f9dd0: 0x3c02c63c  lui         $v0, 0xC63C
    ctx->pc = 0x2f9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50748 << 16));
    // 0x2f9dd4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2f9dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2f9dd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f9dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f9ddc: 0x0  nop
    ctx->pc = 0x2f9ddcu;
    // NOP
    // 0x2f9de0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2f9de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f9de4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F9DE4u;
    {
        const bool branch_taken_0x2f9de4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DE4u;
        // 0x2f9de8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9de4) {
            ctx->pc = 0x2F9DF0u;
            goto label_2f9df0;
        }
    }
    ctx->pc = 0x2F9DECu;
    // 0x2f9dec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f9decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f9df0:
    // 0x2f9df0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9df4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9DF4u;
    SET_GPR_U32(ctx, 31, 0x2F9DFCu);
    ctx->pc = 0x2F9DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9DF4u;
    // 0x2f9df8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9DF4u, 0x2F9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9DFCu;
label_2f9dfc:
    // 0x2f9dfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2f9dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9e00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9e04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9E04u;
    SET_GPR_U32(ctx, 31, 0x2F9E0Cu);
    ctx->pc = 0x2F9E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E04u;
    // 0x2f9e08: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9E04u, 0x2F9E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E0Cu;
label_2f9e0c:
    // 0x2f9e0c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x2F9E0Cu;
    SET_GPR_U32(ctx, 31, 0x2F9E14u);
    ctx->pc = 0x2F9E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E0Cu;
    // 0x2f9e10: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x2F9E0Cu, 0x2F9E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E14u;
label_2f9e14:
    // 0x2f9e14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2f9e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9e18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f9e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9e1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9E1Cu;
    SET_GPR_U32(ctx, 31, 0x2F9E24u);
    ctx->pc = 0x2F9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E1Cu;
    // 0x2f9e20: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9E1Cu, 0x2F9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E24u;
label_2f9e24:
    // 0x2f9e24: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f9e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9e28: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2f9e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2f9e2c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2F9E2Cu;
    SET_GPR_U32(ctx, 31, 0x2F9E34u);
    ctx->pc = 0x2F9E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E2Cu;
    // 0x2f9e30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2F9E2Cu, 0x2F9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E34u;
label_2f9e34:
    // 0x2f9e34: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2F9E34u;
    SET_GPR_U32(ctx, 31, 0x2F9E3Cu);
    ctx->pc = 0x2F9E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E34u;
    // 0x2f9e38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2F9E34u, 0x2F9E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E3Cu;
label_2f9e3c:
    // 0x2f9e3c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2f9e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f9e40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f9e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9e44: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f9e44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f9e48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f9e48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f9e4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f9e4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f9e50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f9e50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f9e54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f9e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f9e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f9e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f9e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f9e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f9e60: 0x3e00008  jr          $ra
    ctx->pc = 0x2F9E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E60u;
        // 0x2f9e64: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9E68u;
    // 0x2f9e68: 0x0  nop
    ctx->pc = 0x2f9e68u;
    // NOP
    // 0x2f9e6c: 0x0  nop
    ctx->pc = 0x2f9e6cu;
    // NOP
    ctx->pc = 0x2f9e70u;
}
