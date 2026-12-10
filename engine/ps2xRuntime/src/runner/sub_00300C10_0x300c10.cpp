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

// Function: sub_00300C10
// Address: 0x300c10 - 0x300d60
void sub_00300C10_0x300c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300C10_0x300c10");
#endif

    switch (ctx->pc) {
        case 0x300c3cu: goto label_300c3c;
        case 0x300c58u: goto label_300c58;
        case 0x300c6cu: goto label_300c6c;
        case 0x300c90u: goto label_300c90;
        case 0x300c9cu: goto label_300c9c;
        case 0x300cb0u: goto label_300cb0;
        case 0x300cecu: goto label_300cec;
        case 0x300d00u: goto label_300d00;
        case 0x300d10u: goto label_300d10;
        case 0x300d1cu: goto label_300d1c;
        case 0x300d3cu: goto label_300d3c;
        default: break;
    }

    ctx->pc = 0x300c10u;

    // 0x300c10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x300c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x300c14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x300c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x300c18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x300c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x300c1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x300c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x300c20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x300c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x300c24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x300c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x300c28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x300c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x300c2c: 0x8cb40044  lw          $s4, 0x44($a1)
    ctx->pc = 0x300c2cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x300c30: 0x8cb10050  lw          $s1, 0x50($a1)
    ctx->pc = 0x300c30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x300c34: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x300C34u;
    SET_GPR_U32(ctx, 31, 0x300C3Cu);
    ctx->pc = 0x300C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C34u;
    // 0x300c38: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x300C34u, 0x300C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C3Cu;
label_300c3c:
    // 0x300c3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x300c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x300c40: 0x27a4006f  addiu       $a0, $sp, 0x6F
    ctx->pc = 0x300c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x300c44: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x300c44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300c48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x300c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300c4c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x300c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x300c50: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x300C50u;
    SET_GPR_U32(ctx, 31, 0x300C58u);
    ctx->pc = 0x300C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C50u;
    // 0x300c54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x300C50u, 0x300C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C58u;
label_300c58:
    // 0x300c58: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x300C58u;
    {
        const bool branch_taken_0x300c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x300c58) {
            ctx->pc = 0x300C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300C58u;
            // 0x300c5c: 0x27a4006f  addiu       $a0, $sp, 0x6F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300C90u;
            goto label_300c90;
        }
    }
    ctx->pc = 0x300C60u;
    // 0x300c60: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x300c60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x300c64: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300C64u;
    SET_GPR_U32(ctx, 31, 0x300C6Cu);
    ctx->pc = 0x300C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C64u;
    // 0x300c68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300C64u, 0x300C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C6Cu;
label_300c6c:
    // 0x300c6c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x300c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x300c70: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x300C70u;
    {
        const bool branch_taken_0x300c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x300c70) {
            ctx->pc = 0x300CD0u;
            goto label_300cd0;
        }
    }
    ctx->pc = 0x300C78u;
    // 0x300c78: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x300c78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x300c7c: 0x93a2006f  lbu         $v0, 0x6F($sp)
    ctx->pc = 0x300c7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x300c80: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x300C80u;
    {
        const bool branch_taken_0x300c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x300c80) {
            ctx->pc = 0x300CD0u;
            goto label_300cd0;
        }
    }
    ctx->pc = 0x300C88u;
    // 0x300c88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x300C88u;
    {
        const bool branch_taken_0x300c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C88u;
        // 0x300c8c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300c88) {
            ctx->pc = 0x300CD0u;
            goto label_300cd0;
        }
    }
    ctx->pc = 0x300C90u;
label_300c90:
    // 0x300c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x300c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300c94: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x300C94u;
    SET_GPR_U32(ctx, 31, 0x300C9Cu);
    ctx->pc = 0x300C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300C94u;
    // 0x300c98: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x300C94u, 0x300C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300C9Cu;
label_300c9c:
    // 0x300c9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x300C9Cu;
    {
        const bool branch_taken_0x300c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x300c9c) {
            ctx->pc = 0x300CD0u;
            goto label_300cd0;
        }
    }
    ctx->pc = 0x300CA4u;
    // 0x300ca4: 0x93a5006f  lbu         $a1, 0x6F($sp)
    ctx->pc = 0x300ca4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x300ca8: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300CA8u;
    SET_GPR_U32(ctx, 31, 0x300CB0u);
    ctx->pc = 0x300CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300CA8u;
    // 0x300cac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300CA8u, 0x300CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300CB0u;
label_300cb0:
    // 0x300cb0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x300cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x300cb4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x300CB4u;
    {
        const bool branch_taken_0x300cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x300cb4) {
            ctx->pc = 0x300CD0u;
            goto label_300cd0;
        }
    }
    ctx->pc = 0x300CBCu;
    // 0x300cbc: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x300cbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x300cc0: 0x93a2006f  lbu         $v0, 0x6F($sp)
    ctx->pc = 0x300cc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x300cc4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x300CC4u;
    {
        const bool branch_taken_0x300cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x300cc4) {
            ctx->pc = 0x300CD0u;
            goto label_300cd0;
        }
    }
    ctx->pc = 0x300CCCu;
    // 0x300ccc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x300cccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_300cd0:
    // 0x300cd0: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x300cd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x300cd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300cd8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x300cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x300cdc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x300cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x300ce0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300ce4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300CE4u;
    SET_GPR_U32(ctx, 31, 0x300CECu);
    ctx->pc = 0x300CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300CE4u;
    // 0x300ce8: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300CE4u, 0x300CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300CECu;
label_300cec:
    // 0x300cec: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x300cecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x300cf0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x300CF0u;
    {
        const bool branch_taken_0x300cf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300cf0) {
            ctx->pc = 0x300D04u;
            goto label_300d04;
        }
    }
    ctx->pc = 0x300CF8u;
    // 0x300cf8: 0xc0bcc5c  jal         func_2F3170
    ctx->pc = 0x300CF8u;
    SET_GPR_U32(ctx, 31, 0x300D00u);
    ctx->pc = 0x2F3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3170u, 0x300CF8u, 0x300D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D00u;
label_300d00:
    // 0x300d00: 0x2c460169  sltiu       $a2, $v0, 0x169
    ctx->pc = 0x300d00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)361) ? 1 : 0);
label_300d04:
    // 0x300d04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300d08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300D08u;
    SET_GPR_U32(ctx, 31, 0x300D10u);
    ctx->pc = 0x300D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300D08u;
    // 0x300d0c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300D08u, 0x300D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D10u;
label_300d10:
    // 0x300d10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300d14: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x300D14u;
    SET_GPR_U32(ctx, 31, 0x300D1Cu);
    ctx->pc = 0x300D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300D14u;
    // 0x300d18: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x300D14u, 0x300D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D1Cu;
label_300d1c:
    // 0x300d1c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x300d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x300d20: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x300d20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300d24: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x300D24u;
    {
        const bool branch_taken_0x300d24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300d24) {
            ctx->pc = 0x300D30u;
            goto label_300d30;
        }
    }
    ctx->pc = 0x300D2Cu;
    // 0x300d2c: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x300d2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_300d30:
    // 0x300d30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x300d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300d34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300D34u;
    SET_GPR_U32(ctx, 31, 0x300D3Cu);
    ctx->pc = 0x300D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300D34u;
    // 0x300d38: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300D34u, 0x300D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D3Cu;
label_300d3c:
    // 0x300d3c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x300d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x300d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x300d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300d44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x300d44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x300d48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x300d48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x300d4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x300d4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x300d50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x300d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300d54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x300d58: 0x3e00008  jr          $ra
    ctx->pc = 0x300D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300D58u;
        // 0x300d5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300D60u;
}
