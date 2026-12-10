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

// Function: sub_002C10E0
// Address: 0x2c10e0 - 0x2c1330
void sub_002C10E0_0x2c10e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C10E0_0x2c10e0");
#endif

    switch (ctx->pc) {
        case 0x2c1100u: goto label_2c1100;
        case 0x2c1108u: goto label_2c1108;
        case 0x2c1110u: goto label_2c1110;
        case 0x2c111cu: goto label_2c111c;
        case 0x2c1124u: goto label_2c1124;
        case 0x2c1130u: goto label_2c1130;
        case 0x2c1140u: goto label_2c1140;
        case 0x2c1148u: goto label_2c1148;
        case 0x2c1188u: goto label_2c1188;
        case 0x2c11a4u: goto label_2c11a4;
        case 0x2c11b0u: goto label_2c11b0;
        case 0x2c11b4u: goto label_2c11b4;
        case 0x2c11bcu: goto label_2c11bc;
        case 0x2c1208u: goto label_2c1208;
        case 0x2c1218u: goto label_2c1218;
        case 0x2c1228u: goto label_2c1228;
        case 0x2c1230u: goto label_2c1230;
        case 0x2c1244u: goto label_2c1244;
        case 0x2c1254u: goto label_2c1254;
        case 0x2c1264u: goto label_2c1264;
        case 0x2c1284u: goto label_2c1284;
        case 0x2c1298u: goto label_2c1298;
        case 0x2c12a8u: goto label_2c12a8;
        case 0x2c12b0u: goto label_2c12b0;
        case 0x2c12c0u: goto label_2c12c0;
        case 0x2c12d0u: goto label_2c12d0;
        case 0x2c12e4u: goto label_2c12e4;
        case 0x2c1300u: goto label_2c1300;
        case 0x2c1308u: goto label_2c1308;
        case 0x2c1310u: goto label_2c1310;
        case 0x2c1318u: goto label_2c1318;
        default: break;
    }

    ctx->pc = 0x2c10e0u;

    // 0x2c10e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c10e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c10e4: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x2c10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x2c10e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c10e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c10ec: 0x34440101  ori         $a0, $v0, 0x101
    ctx->pc = 0x2c10ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x2c10f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c10f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c10f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c10f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c10f8: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2C10F8u;
    SET_GPR_U32(ctx, 31, 0x2C1100u);
    ctx->pc = 0x2C10FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C10F8u;
    // 0x2c10fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2C10F8u, 0x2C1100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1100u;
label_2c1100:
    // 0x2c1100: 0xc0c97fc  jal         func_325FF0
    ctx->pc = 0x2C1100u;
    SET_GPR_U32(ctx, 31, 0x2C1108u);
    ctx->pc = 0x325FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325FF0u, 0x2C1100u, 0x2C1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1108u;
label_2c1108:
    // 0x2c1108: 0xc0b9c48  jal         func_2E7120
    ctx->pc = 0x2C1108u;
    SET_GPR_U32(ctx, 31, 0x2C1110u);
    ctx->pc = 0x2E7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7120u, 0x2C1108u, 0x2C1110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1110u;
label_2c1110:
    // 0x2c1110: 0x3c0400c7  lui         $a0, 0xC7
    ctx->pc = 0x2c1110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)199 << 16));
    // 0x2c1114: 0xc092eb8  jal         func_24BAE0
    ctx->pc = 0x2C1114u;
    SET_GPR_U32(ctx, 31, 0x2C111Cu);
    ctx->pc = 0x2C1118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1114u;
    // 0x2c1118: 0x2484bb10  addiu       $a0, $a0, -0x44F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BAE0u, 0x2C1114u, 0x2C111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C111Cu;
label_2c111c:
    // 0x2c111c: 0xc0b11c8  jal         func_2C4720
    ctx->pc = 0x2C111Cu;
    SET_GPR_U32(ctx, 31, 0x2C1124u);
    ctx->pc = 0x2C4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4720u, 0x2C111Cu, 0x2C1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1124u;
label_2c1124:
    // 0x2c1124: 0x9382a028  lbu         $v0, -0x5FD8($gp)
    ctx->pc = 0x2c1124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942760)));
    // 0x2c1128: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x2C1128u;
    {
        const bool branch_taken_0x2c1128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1128) {
            ctx->pc = 0x2C112Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1128u;
            // 0x2c112c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1300u;
            goto label_2c1300;
        }
    }
    ctx->pc = 0x2C1130u;
label_2c1130:
    // 0x2c1130: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2c1130u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2c1134: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2c1134u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1138: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c1138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c113c: 0x261015b0  addiu       $s0, $s0, 0x15B0
    ctx->pc = 0x2c113cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5552));
label_2c1140:
    // 0x2c1140: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x2C1140u;
    SET_GPR_U32(ctx, 31, 0x2C1148u);
    ctx->pc = 0x2C1144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1140u;
    // 0x2c1144: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x2C1140u, 0x2C1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1148u;
label_2c1148:
    // 0x2c1148: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c1148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c114c: 0x28620034  slti        $v0, $v1, 0x34
    ctx->pc = 0x2c114cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x2c1150: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1150u;
    {
        const bool branch_taken_0x2c1150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1150) {
            ctx->pc = 0x2C1168u;
            goto label_2c1168;
        }
    }
    ctx->pc = 0x2C1158u;
    // 0x2c1158: 0x28610038  slti        $at, $v1, 0x38
    ctx->pc = 0x2c1158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x2c115c: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C115Cu;
    {
        const bool branch_taken_0x2c115c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c115c) {
            ctx->pc = 0x2C1180u;
            goto label_2c1180;
        }
    }
    ctx->pc = 0x2C1164u;
    // 0x2c1164: 0x0  nop
    ctx->pc = 0x2c1164u;
    // NOP
label_2c1168:
    // 0x2c1168: 0x286200d3  slti        $v0, $v1, 0xD3
    ctx->pc = 0x2c1168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)211) ? 1 : 0);
    // 0x2c116c: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2C116Cu;
    {
        const bool branch_taken_0x2c116c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c116c) {
            ctx->pc = 0x2C1310u;
            goto label_2c1310;
        }
    }
    ctx->pc = 0x2C1174u;
    // 0x2c1174: 0x286100db  slti        $at, $v1, 0xDB
    ctx->pc = 0x2c1174u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x2c1178: 0x10200065  beqz        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x2C1178u;
    {
        const bool branch_taken_0x2c1178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1178) {
            ctx->pc = 0x2C1310u;
            goto label_2c1310;
        }
    }
    ctx->pc = 0x2C1180u;
label_2c1180:
    // 0x2c1180: 0x32520001  andi        $s2, $s2, 0x1
    ctx->pc = 0x2c1180u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2c1184: 0x0  nop
    ctx->pc = 0x2c1184u;
    // NOP
label_2c1188:
    // 0x2c1188: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c1188u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c118c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2c118cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c1190: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2C1190u;
    {
        const bool branch_taken_0x2c1190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1190u;
        // 0x2c1194: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1190) {
            ctx->pc = 0x2C1140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1140;
        }
    }
    ctx->pc = 0x2C1198u;
    // 0x2c1198: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x2c1198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2c119c: 0xc098c1c  jal         func_263070
    ctx->pc = 0x2C119Cu;
    SET_GPR_U32(ctx, 31, 0x2C11A4u);
    ctx->pc = 0x2C11A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C119Cu;
    // 0x2c11a0: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263070u, 0x2C119Cu, 0x2C11A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11A4u;
label_2c11a4:
    // 0x2c11a4: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2c11a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2c11a8: 0xc092f04  jal         func_24BC10
    ctx->pc = 0x2C11A8u;
    SET_GPR_U32(ctx, 31, 0x2C11B0u);
    ctx->pc = 0x2C11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11A8u;
    // 0x2c11ac: 0x24844080  addiu       $a0, $a0, 0x4080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC10u, 0x2C11A8u, 0x2C11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11B0u;
label_2c11b0:
    // 0x2c11b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c11b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c11b4:
    // 0x2c11b4: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x2C11B4u;
    SET_GPR_U32(ctx, 31, 0x2C11BCu);
    ctx->pc = 0x2C11B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11B4u;
    // 0x2c11b8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x2C11B4u, 0x2C11BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11BCu;
label_2c11bc:
    // 0x2c11bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2c11bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c11c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c11c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c11c4: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C11C4u;
    {
        const bool branch_taken_0x2c11c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c11c4) {
            ctx->pc = 0x2C12B0u;
            goto label_2c12b0;
        }
    }
    ctx->pc = 0x2C11CCu;
    // 0x2c11cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c11ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c11d0: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C11D0u;
    {
        const bool branch_taken_0x2c11d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c11d0) {
            ctx->pc = 0x2C1270u;
            goto label_2c1270;
        }
    }
    ctx->pc = 0x2C11D8u;
    // 0x2c11d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c11d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c11dc: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C11DCu;
    {
        const bool branch_taken_0x2c11dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c11dc) {
            ctx->pc = 0x2C1230u;
            goto label_2c1230;
        }
    }
    ctx->pc = 0x2C11E4u;
    // 0x2c11e4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C11E4u;
    {
        const bool branch_taken_0x2c11e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c11e4) {
            ctx->pc = 0x2C11F8u;
            goto label_2c11f8;
        }
    }
    ctx->pc = 0x2C11ECu;
    // 0x2c11ec: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2C11ECu;
    {
        const bool branch_taken_0x2c11ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c11ec) {
            ctx->pc = 0x2C12E8u;
            goto label_2c12e8;
        }
    }
    ctx->pc = 0x2C11F4u;
    // 0x2c11f4: 0x0  nop
    ctx->pc = 0x2c11f4u;
    // NOP
label_2c11f8:
    // 0x2c11f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c11f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c11fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c11fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1200: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C1200u;
    SET_GPR_U32(ctx, 31, 0x2C1208u);
    ctx->pc = 0x2C1204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1200u;
    // 0x2c1204: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C1200u, 0x2C1208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1208u;
label_2c1208:
    // 0x2c1208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c120c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c120cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1210: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C1210u;
    SET_GPR_U32(ctx, 31, 0x2C1218u);
    ctx->pc = 0x2C1214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1210u;
    // 0x2c1214: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C1210u, 0x2C1218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1218u;
label_2c1218:
    // 0x2c1218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c121c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c121cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c1220: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C1220u;
    SET_GPR_U32(ctx, 31, 0x2C1228u);
    ctx->pc = 0x2C1224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1220u;
    // 0x2c1224: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C1220u, 0x2C1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1228u;
label_2c1228:
    // 0x2c1228: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2C1228u;
    {
        const bool branch_taken_0x2c1228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1228) {
            ctx->pc = 0x2C12E8u;
            goto label_2c12e8;
        }
    }
    ctx->pc = 0x2C1230u;
label_2c1230:
    // 0x2c1230: 0x3c0600c3  lui         $a2, 0xC3
    ctx->pc = 0x2c1230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)195 << 16));
    // 0x2c1234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c123c: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C123Cu;
    SET_GPR_U32(ctx, 31, 0x2C1244u);
    ctx->pc = 0x2C1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C123Cu;
    // 0x2c1240: 0x24c63ce0  addiu       $a2, $a2, 0x3CE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C123Cu, 0x2C1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1244u;
label_2c1244:
    // 0x2c1244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1248: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c1248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c124c: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C124Cu;
    SET_GPR_U32(ctx, 31, 0x2C1254u);
    ctx->pc = 0x2C1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C124Cu;
    // 0x2c1250: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C124Cu, 0x2C1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1254u;
label_2c1254:
    // 0x2c1254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1258: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c1258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c125c: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C125Cu;
    SET_GPR_U32(ctx, 31, 0x2C1264u);
    ctx->pc = 0x2C1260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C125Cu;
    // 0x2c1260: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C125Cu, 0x2C1264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1264u;
label_2c1264:
    // 0x2c1264: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2C1264u;
    {
        const bool branch_taken_0x2c1264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1264) {
            ctx->pc = 0x2C12E8u;
            goto label_2c12e8;
        }
    }
    ctx->pc = 0x2C126Cu;
    // 0x2c126c: 0x0  nop
    ctx->pc = 0x2c126cu;
    // NOP
label_2c1270:
    // 0x2c1270: 0x3c0600c3  lui         $a2, 0xC3
    ctx->pc = 0x2c1270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)195 << 16));
    // 0x2c1274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c127c: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C127Cu;
    SET_GPR_U32(ctx, 31, 0x2C1284u);
    ctx->pc = 0x2C1280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C127Cu;
    // 0x2c1280: 0x24c63cb0  addiu       $a2, $a2, 0x3CB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C127Cu, 0x2C1284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1284u;
label_2c1284:
    // 0x2c1284: 0x3c0600c3  lui         $a2, 0xC3
    ctx->pc = 0x2c1284u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)195 << 16));
    // 0x2c1288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c128c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c128cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1290: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C1290u;
    SET_GPR_U32(ctx, 31, 0x2C1298u);
    ctx->pc = 0x2C1294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1290u;
    // 0x2c1294: 0x24c63d20  addiu       $a2, $a2, 0x3D20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C1290u, 0x2C1298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1298u;
label_2c1298:
    // 0x2c1298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c129c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c129cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c12a0: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C12A0u;
    SET_GPR_U32(ctx, 31, 0x2C12A8u);
    ctx->pc = 0x2C12A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12A0u;
    // 0x2c12a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C12A0u, 0x2C12A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12A8u;
label_2c12a8:
    // 0x2c12a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C12A8u;
    {
        const bool branch_taken_0x2c12a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c12a8) {
            ctx->pc = 0x2C12E8u;
            goto label_2c12e8;
        }
    }
    ctx->pc = 0x2C12B0u;
label_2c12b0:
    // 0x2c12b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c12b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c12b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c12b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c12b8: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C12B8u;
    SET_GPR_U32(ctx, 31, 0x2C12C0u);
    ctx->pc = 0x2C12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12B8u;
    // 0x2c12bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C12B8u, 0x2C12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12C0u;
label_2c12c0:
    // 0x2c12c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c12c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c12c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c12c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c12c8: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C12C8u;
    SET_GPR_U32(ctx, 31, 0x2C12D0u);
    ctx->pc = 0x2C12CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12C8u;
    // 0x2c12cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C12C8u, 0x2C12D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12D0u;
label_2c12d0:
    // 0x2c12d0: 0x3c0600c3  lui         $a2, 0xC3
    ctx->pc = 0x2c12d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)195 << 16));
    // 0x2c12d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c12d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c12d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c12d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c12dc: 0xc092efc  jal         func_24BBF0
    ctx->pc = 0x2C12DCu;
    SET_GPR_U32(ctx, 31, 0x2C12E4u);
    ctx->pc = 0x2C12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12DCu;
    // 0x2c12e0: 0x24c63d10  addiu       $a2, $a2, 0x3D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBF0u, 0x2C12DCu, 0x2C12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12E4u;
label_2c12e4:
    // 0x2c12e4: 0x0  nop
    ctx->pc = 0x2c12e4u;
    // NOP
label_2c12e8:
    // 0x2c12e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c12e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c12ec: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2c12ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c12f0: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x2C12F0u;
    {
        const bool branch_taken_0x2c12f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c12f0) {
            ctx->pc = 0x2C11B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c11b4;
        }
    }
    ctx->pc = 0x2C12F8u;
    // 0x2c12f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C12F8u;
    {
        const bool branch_taken_0x2c12f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c12f8) {
            ctx->pc = 0x2C1318u;
            goto label_2c1318;
        }
    }
    ctx->pc = 0x2C1300u;
label_2c1300:
    // 0x2c1300: 0xc098c28  jal         func_2630A0
    ctx->pc = 0x2C1300u;
    SET_GPR_U32(ctx, 31, 0x2C1308u);
    ctx->pc = 0x2630A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630A0u, 0x2C1300u, 0x2C1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1308u;
label_2c1308:
    // 0x2c1308: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x2C1308u;
    {
        const bool branch_taken_0x2c1308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1308u;
        // 0x2c130c: 0xa380a028  sb          $zero, -0x5FD8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942760), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1308) {
            ctx->pc = 0x2C1130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1130;
        }
    }
    ctx->pc = 0x2C1310u;
label_2c1310:
    // 0x2c1310: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x2C1310u;
    {
        const bool branch_taken_0x2c1310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1310u;
        // 0x2c1314: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1310) {
            ctx->pc = 0x2C1188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1188;
        }
    }
    ctx->pc = 0x2C1318u;
label_2c1318:
    // 0x2c1318: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c1318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c131c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c131cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1320: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c1320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1324: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1328: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1328u;
        // 0x2c132c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1330u;
}
