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

// Function: sub_00302C50
// Address: 0x302c50 - 0x303000
void sub_00302C50_0x302c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302C50_0x302c50");
#endif

    switch (ctx->pc) {
        case 0x302c94u: goto label_302c94;
        case 0x302cacu: goto label_302cac;
        case 0x302cb8u: goto label_302cb8;
        case 0x302cc0u: goto label_302cc0;
        case 0x302cccu: goto label_302ccc;
        case 0x302ce0u: goto label_302ce0;
        case 0x302d00u: goto label_302d00;
        case 0x302d14u: goto label_302d14;
        case 0x302d20u: goto label_302d20;
        case 0x302d34u: goto label_302d34;
        case 0x302d40u: goto label_302d40;
        case 0x302d74u: goto label_302d74;
        case 0x302d8cu: goto label_302d8c;
        case 0x302dacu: goto label_302dac;
        case 0x302dbcu: goto label_302dbc;
        case 0x302dccu: goto label_302dcc;
        case 0x302decu: goto label_302dec;
        case 0x302dfcu: goto label_302dfc;
        case 0x302e0cu: goto label_302e0c;
        case 0x302e2cu: goto label_302e2c;
        case 0x302e3cu: goto label_302e3c;
        case 0x302e4cu: goto label_302e4c;
        case 0x302e60u: goto label_302e60;
        case 0x302e74u: goto label_302e74;
        case 0x302e88u: goto label_302e88;
        case 0x302ec0u: goto label_302ec0;
        case 0x302ed0u: goto label_302ed0;
        case 0x302ee0u: goto label_302ee0;
        case 0x302f08u: goto label_302f08;
        case 0x302f28u: goto label_302f28;
        case 0x302f3cu: goto label_302f3c;
        case 0x302f50u: goto label_302f50;
        case 0x302f60u: goto label_302f60;
        case 0x302f70u: goto label_302f70;
        case 0x302f84u: goto label_302f84;
        case 0x302f94u: goto label_302f94;
        case 0x302fa4u: goto label_302fa4;
        case 0x302fb8u: goto label_302fb8;
        case 0x302fc8u: goto label_302fc8;
        case 0x302fd8u: goto label_302fd8;
        case 0x302fecu: goto label_302fec;
        case 0x302ffcu: goto label_302ffc;
        default: break;
    }

    ctx->pc = 0x302c50u;

    // 0x302c50: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x302c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x302c54: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x302c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x302c58: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x302c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x302c5c: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x302c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x302c60: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x302c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x302c64: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x302c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x302c68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x302c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x302c6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x302c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x302c70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x302c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x302c74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x302c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x302c78: 0x27b400f0  addiu       $s4, $sp, 0xF0
    ctx->pc = 0x302c78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x302c7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x302c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x302c80: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x302c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x302c84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x302c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x302c88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c8c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x302C8Cu;
    SET_GPR_U32(ctx, 31, 0x302C94u);
    ctx->pc = 0x302C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302C8Cu;
    // 0x302c90: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x302C8Cu, 0x302C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302C94u;
label_302c94:
    // 0x302c94: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x302c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x302c98: 0x27a4010f  addiu       $a0, $sp, 0x10F
    ctx->pc = 0x302c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 271));
    // 0x302c9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x302c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x302ca0: 0x8c530044  lw          $s3, 0x44($v0)
    ctx->pc = 0x302ca0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x302ca4: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x302CA4u;
    SET_GPR_U32(ctx, 31, 0x302CACu);
    ctx->pc = 0x302CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CA4u;
    // 0x302ca8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x302CA4u, 0x302CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302CACu;
label_302cac:
    // 0x302cac: 0x93a5010f  lbu         $a1, 0x10F($sp)
    ctx->pc = 0x302cacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 271)));
    // 0x302cb0: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x302CB0u;
    SET_GPR_U32(ctx, 31, 0x302CB8u);
    ctx->pc = 0x302CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CB0u;
    // 0x302cb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x302CB0u, 0x302CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302CB8u;
label_302cb8:
    // 0x302cb8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x302CB8u;
    SET_GPR_U32(ctx, 31, 0x302CC0u);
    ctx->pc = 0x302CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CB8u;
    // 0x302cbc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x302CB8u, 0x302CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302CC0u;
label_302cc0:
    // 0x302cc0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x302cc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302cc4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x302CC4u;
    SET_GPR_U32(ctx, 31, 0x302CCCu);
    ctx->pc = 0x302CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CC4u;
    // 0x302cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x302CC4u, 0x302CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302CCCu;
label_302ccc:
    // 0x302ccc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x302cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x302cd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x302cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302cd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x302cd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x302cd8: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x302CD8u;
    SET_GPR_U32(ctx, 31, 0x302CE0u);
    ctx->pc = 0x302CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CD8u;
    // 0x302cdc: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x302CD8u, 0x302CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302CE0u;
label_302ce0:
    // 0x302ce0: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x302ce0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x302ce4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x302ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x302ce8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x302ce8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x302cec: 0x628023  subu        $s0, $v1, $v0
    ctx->pc = 0x302cecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x302cf0: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x302CF0u;
    {
        const bool branch_taken_0x302cf0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x302CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302CF0u;
        // 0x302cf4: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302cf0) {
            ctx->pc = 0x302D00u;
            goto label_302d00;
        }
    }
    ctx->pc = 0x302CF8u;
    // 0x302cf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x302CF8u;
    {
        const bool branch_taken_0x302cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302CF8u;
        // 0x302cfc: 0x2ac2000e  slti        $v0, $s6, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x302cf8) {
            ctx->pc = 0x302D08u;
            goto label_302d08;
        }
    }
    ctx->pc = 0x302D00u;
label_302d00:
    // 0x302d00: 0x108023  negu        $s0, $s0
    ctx->pc = 0x302d00u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x302d04: 0x2ac2000e  slti        $v0, $s6, 0xE
    ctx->pc = 0x302d04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)14) ? 1 : 0);
label_302d08:
    // 0x302d08: 0x2ad1000d  slti        $s1, $s6, 0xD
    ctx->pc = 0x302d08u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x302d0c: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x302D0Cu;
    SET_GPR_U32(ctx, 31, 0x302D14u);
    ctx->pc = 0x302D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302D0Cu;
    // 0x302d10: 0x38520001  xori        $s2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x302D0Cu, 0x302D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D14u;
label_302d14:
    // 0x302d14: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x302d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x302d18: 0xc0c2838  jal         func_30A0E0
    ctx->pc = 0x302D18u;
    SET_GPR_U32(ctx, 31, 0x302D20u);
    ctx->pc = 0x302D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302D18u;
    // 0x302d1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0E0u, 0x302D18u, 0x302D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D20u;
label_302d20:
    // 0x302d20: 0x93a6010f  lbu         $a2, 0x10F($sp)
    ctx->pc = 0x302d20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 271)));
    // 0x302d24: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x302d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d28: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x302d28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d2c: 0xc0c0acc  jal         func_302B30
    ctx->pc = 0x302D2Cu;
    SET_GPR_U32(ctx, 31, 0x302D34u);
    ctx->pc = 0x302D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302D2Cu;
    // 0x302d30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302B30u, 0x302D2Cu, 0x302D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D34u;
label_302d34:
    // 0x302d34: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x302d34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d38: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x302D38u;
    SET_GPR_U32(ctx, 31, 0x302D40u);
    ctx->pc = 0x302D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302D38u;
    // 0x302d3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x302D38u, 0x302D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D40u;
label_302d40:
    // 0x302d40: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x302d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x302d44: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x302d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x302d48: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x302d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x302d4c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x302D4Cu;
    {
        const bool branch_taken_0x302d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x302D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D4Cu;
        // 0x302d50: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d4c) {
            ctx->pc = 0x302D64u;
            goto label_302d64;
        }
    }
    ctx->pc = 0x302D54u;
    // 0x302d54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x302d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x302d58: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x302D58u;
    {
        const bool branch_taken_0x302d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x302d58) {
            ctx->pc = 0x302D64u;
            goto label_302d64;
        }
    }
    ctx->pc = 0x302D60u;
    // 0x302d60: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x302d60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_302d64:
    // 0x302d64: 0x9386a154  lbu         $a2, -0x5EAC($gp)
    ctx->pc = 0x302d64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943060)));
    // 0x302d68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302D6Cu;
    SET_GPR_U32(ctx, 31, 0x302D74u);
    ctx->pc = 0x302D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302D6Cu;
    // 0x302d70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302D6Cu, 0x302D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D74u;
label_302d74:
    // 0x302d74: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x302d74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x302d78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x302d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302d80: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x302d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x302d84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302D84u;
    SET_GPR_U32(ctx, 31, 0x302D8Cu);
    ctx->pc = 0x302D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302D84u;
    // 0x302d88: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302D84u, 0x302D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D8Cu;
label_302d8c:
    // 0x302d8c: 0x3ae20005  xori        $v0, $s7, 0x5
    ctx->pc = 0x302d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)5);
    // 0x302d90: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302d90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302d94: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x302D94u;
    {
        const bool branch_taken_0x302d94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302d94) {
            ctx->pc = 0x302DA0u;
            goto label_302da0;
        }
    }
    ctx->pc = 0x302D9Cu;
    // 0x302d9c: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x302d9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_302da0:
    // 0x302da0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302da4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302DA4u;
    SET_GPR_U32(ctx, 31, 0x302DACu);
    ctx->pc = 0x302DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DA4u;
    // 0x302da8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302DA4u, 0x302DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302DACu;
label_302dac:
    // 0x302dac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302db0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x302db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x302db4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302DB4u;
    SET_GPR_U32(ctx, 31, 0x302DBCu);
    ctx->pc = 0x302DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DB4u;
    // 0x302db8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302DB4u, 0x302DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302DBCu;
label_302dbc:
    // 0x302dbc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302dc0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x302dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x302dc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302DC4u;
    SET_GPR_U32(ctx, 31, 0x302DCCu);
    ctx->pc = 0x302DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DC4u;
    // 0x302dc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302DC4u, 0x302DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302DCCu;
label_302dcc:
    // 0x302dcc: 0x3ae20004  xori        $v0, $s7, 0x4
    ctx->pc = 0x302dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)4);
    // 0x302dd0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302dd0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302dd4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x302DD4u;
    {
        const bool branch_taken_0x302dd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302dd4) {
            ctx->pc = 0x302DE0u;
            goto label_302de0;
        }
    }
    ctx->pc = 0x302DDCu;
    // 0x302ddc: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x302ddcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_302de0:
    // 0x302de0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302de4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302DE4u;
    SET_GPR_U32(ctx, 31, 0x302DECu);
    ctx->pc = 0x302DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DE4u;
    // 0x302de8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302DE4u, 0x302DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302DECu;
label_302dec:
    // 0x302dec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302df0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x302df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x302df4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302DF4u;
    SET_GPR_U32(ctx, 31, 0x302DFCu);
    ctx->pc = 0x302DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DF4u;
    // 0x302df8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302DF4u, 0x302DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302DFCu;
label_302dfc:
    // 0x302dfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e00: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x302e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x302e04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E04u;
    SET_GPR_U32(ctx, 31, 0x302E0Cu);
    ctx->pc = 0x302E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E04u;
    // 0x302e08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E04u, 0x302E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E0Cu;
label_302e0c:
    // 0x302e0c: 0x3ae20003  xori        $v0, $s7, 0x3
    ctx->pc = 0x302e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)3);
    // 0x302e10: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302e10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302e14: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x302E14u;
    {
        const bool branch_taken_0x302e14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302e14) {
            ctx->pc = 0x302E20u;
            goto label_302e20;
        }
    }
    ctx->pc = 0x302E1Cu;
    // 0x302e1c: 0x16302b  sltu        $a2, $zero, $s6
    ctx->pc = 0x302e1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_302e20:
    // 0x302e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E24u;
    SET_GPR_U32(ctx, 31, 0x302E2Cu);
    ctx->pc = 0x302E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E24u;
    // 0x302e28: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E24u, 0x302E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E2Cu;
label_302e2c:
    // 0x302e2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e30: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x302e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x302e34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E34u;
    SET_GPR_U32(ctx, 31, 0x302E3Cu);
    ctx->pc = 0x302E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E34u;
    // 0x302e38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E34u, 0x302E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E3Cu;
label_302e3c:
    // 0x302e3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e40: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x302e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x302e44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E44u;
    SET_GPR_U32(ctx, 31, 0x302E4Cu);
    ctx->pc = 0x302E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E44u;
    // 0x302e48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E44u, 0x302E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E4Cu;
label_302e4c:
    // 0x302e4c: 0x3bc20004  xori        $v0, $fp, 0x4
    ctx->pc = 0x302e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)4);
    // 0x302e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e54: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x302e54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x302e58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E58u;
    SET_GPR_U32(ctx, 31, 0x302E60u);
    ctx->pc = 0x302E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E58u;
    // 0x302e5c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E58u, 0x302E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E60u;
label_302e60:
    // 0x302e60: 0x3bc20001  xori        $v0, $fp, 0x1
    ctx->pc = 0x302e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x302e64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e68: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302e68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302e6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E6Cu;
    SET_GPR_U32(ctx, 31, 0x302E74u);
    ctx->pc = 0x302E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E6Cu;
    // 0x302e70: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E6Cu, 0x302E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E74u;
label_302e74:
    // 0x302e74: 0x3bc20002  xori        $v0, $fp, 0x2
    ctx->pc = 0x302e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)2);
    // 0x302e78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302e7c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302e7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302e80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302E80u;
    SET_GPR_U32(ctx, 31, 0x302E88u);
    ctx->pc = 0x302E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302E80u;
    // 0x302e84: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302E80u, 0x302E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302E88u;
label_302e88:
    // 0x302e88: 0x93a2010f  lbu         $v0, 0x10F($sp)
    ctx->pc = 0x302e88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 271)));
    // 0x302e8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x302e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x302e90: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x302e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x302e94: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x302e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x302e98: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x302e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x302e9c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302e9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302ea0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x302EA0u;
    {
        const bool branch_taken_0x302ea0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302ea0) {
            ctx->pc = 0x302EB4u;
            goto label_302eb4;
        }
    }
    ctx->pc = 0x302EA8u;
    // 0x302ea8: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x302ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x302eac: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x302eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x302eb0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302eb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302eb4:
    // 0x302eb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302eb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302EB8u;
    SET_GPR_U32(ctx, 31, 0x302EC0u);
    ctx->pc = 0x302EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302EB8u;
    // 0x302ebc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302EB8u, 0x302EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302EC0u;
label_302ec0:
    // 0x302ec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ec4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x302ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x302ec8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302EC8u;
    SET_GPR_U32(ctx, 31, 0x302ED0u);
    ctx->pc = 0x302ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302EC8u;
    // 0x302ecc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302EC8u, 0x302ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302ED0u;
label_302ed0:
    // 0x302ed0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ed4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x302ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x302ed8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302ED8u;
    SET_GPR_U32(ctx, 31, 0x302EE0u);
    ctx->pc = 0x302EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302ED8u;
    // 0x302edc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302ED8u, 0x302EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302EE0u;
label_302ee0:
    // 0x302ee0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x302ee0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x302ee4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x302ee4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x302ee8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x302EE8u;
    {
        const bool branch_taken_0x302ee8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302ee8) {
            ctx->pc = 0x302EFCu;
            goto label_302efc;
        }
    }
    ctx->pc = 0x302EF0u;
    // 0x302ef0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x302ef0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x302ef4: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x302ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x302ef8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x302ef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_302efc:
    // 0x302efc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F00u;
    SET_GPR_U32(ctx, 31, 0x302F08u);
    ctx->pc = 0x302F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F00u;
    // 0x302f04: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F00u, 0x302F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F08u;
label_302f08:
    // 0x302f08: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x302f08u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x302f0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f10: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x302f10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x302f14: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x302f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x302f18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x302f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x302f1c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x302f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x302f20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F20u;
    SET_GPR_U32(ctx, 31, 0x302F28u);
    ctx->pc = 0x302F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F20u;
    // 0x302f24: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F20u, 0x302F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F28u;
label_302f28:
    // 0x302f28: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x302f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x302f2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f30: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302f30u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302f34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F34u;
    SET_GPR_U32(ctx, 31, 0x302F3Cu);
    ctx->pc = 0x302F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F34u;
    // 0x302f38: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F34u, 0x302F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F3Cu;
label_302f3c:
    // 0x302f3c: 0x2a03026  xor         $a2, $s5, $zero
    ctx->pc = 0x302f3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) ^ GPR_U64(ctx, 0));
    // 0x302f40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f44: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x302f44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302f48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F48u;
    SET_GPR_U32(ctx, 31, 0x302F50u);
    ctx->pc = 0x302F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F48u;
    // 0x302f4c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F48u, 0x302F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F50u;
label_302f50:
    // 0x302f50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f54: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x302f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x302f58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F58u;
    SET_GPR_U32(ctx, 31, 0x302F60u);
    ctx->pc = 0x302F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F58u;
    // 0x302f5c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F58u, 0x302F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F60u;
label_302f60:
    // 0x302f60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f64: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x302f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x302f68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F68u;
    SET_GPR_U32(ctx, 31, 0x302F70u);
    ctx->pc = 0x302F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F68u;
    // 0x302f6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F68u, 0x302F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F70u;
label_302f70:
    // 0x302f70: 0x2aa20001  slti        $v0, $s5, 0x1
    ctx->pc = 0x302f70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x302f74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f78: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x302f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x302f7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F7Cu;
    SET_GPR_U32(ctx, 31, 0x302F84u);
    ctx->pc = 0x302F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F7Cu;
    // 0x302f80: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F7Cu, 0x302F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F84u;
label_302f84:
    // 0x302f84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f88: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x302f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x302f8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F8Cu;
    SET_GPR_U32(ctx, 31, 0x302F94u);
    ctx->pc = 0x302F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F8Cu;
    // 0x302f90: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F8Cu, 0x302F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F94u;
label_302f94:
    // 0x302f94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302f98: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x302f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x302f9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302F9Cu;
    SET_GPR_U32(ctx, 31, 0x302FA4u);
    ctx->pc = 0x302FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F9Cu;
    // 0x302fa0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302F9Cu, 0x302FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FA4u;
label_302fa4:
    // 0x302fa4: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x302fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x302fa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302facu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302fb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302FB0u;
    SET_GPR_U32(ctx, 31, 0x302FB8u);
    ctx->pc = 0x302FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302FB0u;
    // 0x302fb4: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302FB0u, 0x302FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FB8u;
label_302fb8:
    // 0x302fb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fbc: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x302fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x302fc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302FC0u;
    SET_GPR_U32(ctx, 31, 0x302FC8u);
    ctx->pc = 0x302FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302FC0u;
    // 0x302fc4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302FC0u, 0x302FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FC8u;
label_302fc8:
    // 0x302fc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fcc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x302fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x302fd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302FD0u;
    SET_GPR_U32(ctx, 31, 0x302FD8u);
    ctx->pc = 0x302FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302FD0u;
    // 0x302fd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302FD0u, 0x302FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FD8u;
label_302fd8:
    // 0x302fd8: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x302fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x302fdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fe0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302fe0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x302fe4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302FE4u;
    SET_GPR_U32(ctx, 31, 0x302FECu);
    ctx->pc = 0x302FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302FE4u;
    // 0x302fe8: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302FE4u, 0x302FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FECu;
label_302fec:
    // 0x302fec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ff0: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x302ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x302ff4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x302FF4u;
    SET_GPR_U32(ctx, 31, 0x302FFCu);
    ctx->pc = 0x302FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302FF4u;
    // 0x302ff8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302FF4u, 0x302FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FFCu;
label_302ffc:
    // 0x302ffc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x303000u;
}
