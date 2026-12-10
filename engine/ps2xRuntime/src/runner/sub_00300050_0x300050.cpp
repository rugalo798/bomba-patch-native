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

// Function: sub_00300050
// Address: 0x300050 - 0x300510
void sub_00300050_0x300050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300050_0x300050");
#endif

    switch (ctx->pc) {
        case 0x300088u: goto label_300088;
        case 0x30009cu: goto label_30009c;
        case 0x3000a8u: goto label_3000a8;
        case 0x3000b0u: goto label_3000b0;
        case 0x3000d8u: goto label_3000d8;
        case 0x3000e8u: goto label_3000e8;
        case 0x3000f0u: goto label_3000f0;
        case 0x300100u: goto label_300100;
        case 0x300120u: goto label_300120;
        case 0x300128u: goto label_300128;
        case 0x300138u: goto label_300138;
        case 0x300154u: goto label_300154;
        case 0x300168u: goto label_300168;
        case 0x30017cu: goto label_30017c;
        case 0x300190u: goto label_300190;
        case 0x30019cu: goto label_30019c;
        case 0x3001acu: goto label_3001ac;
        case 0x3001c0u: goto label_3001c0;
        case 0x3001d4u: goto label_3001d4;
        case 0x3001e8u: goto label_3001e8;
        case 0x3001fcu: goto label_3001fc;
        case 0x300208u: goto label_300208;
        case 0x300218u: goto label_300218;
        case 0x30022cu: goto label_30022c;
        case 0x300240u: goto label_300240;
        case 0x300254u: goto label_300254;
        case 0x300268u: goto label_300268;
        case 0x300274u: goto label_300274;
        case 0x300288u: goto label_300288;
        case 0x30029cu: goto label_30029c;
        case 0x3002b0u: goto label_3002b0;
        case 0x3002c4u: goto label_3002c4;
        case 0x3002d0u: goto label_3002d0;
        case 0x3002e0u: goto label_3002e0;
        case 0x3002f4u: goto label_3002f4;
        case 0x300308u: goto label_300308;
        case 0x30031cu: goto label_30031c;
        case 0x300330u: goto label_300330;
        case 0x30033cu: goto label_30033c;
        case 0x30034cu: goto label_30034c;
        case 0x300360u: goto label_300360;
        case 0x300374u: goto label_300374;
        case 0x300388u: goto label_300388;
        case 0x30039cu: goto label_30039c;
        case 0x3003c4u: goto label_3003c4;
        case 0x3003ecu: goto label_3003ec;
        case 0x3003f4u: goto label_3003f4;
        case 0x300414u: goto label_300414;
        case 0x300430u: goto label_300430;
        case 0x300440u: goto label_300440;
        case 0x300454u: goto label_300454;
        case 0x300470u: goto label_300470;
        case 0x300490u: goto label_300490;
        case 0x3004a4u: goto label_3004a4;
        case 0x3004c0u: goto label_3004c0;
        case 0x3004e0u: goto label_3004e0;
        default: break;
    }

    ctx->pc = 0x300050u;

    // 0x300050: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x300050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x300054: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x300054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x300058: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x300058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30005c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x300060: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x300060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x300064: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x300064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x300068: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x300068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30006c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x300070: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x300070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x300074: 0x8cb5004c  lw          $s5, 0x4C($a1)
    ctx->pc = 0x300074u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x300078: 0x8cb40050  lw          $s4, 0x50($a1)
    ctx->pc = 0x300078u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x30007c: 0x8cb30044  lw          $s3, 0x44($a1)
    ctx->pc = 0x30007cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x300080: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x300080u;
    SET_GPR_U32(ctx, 31, 0x300088u);
    ctx->pc = 0x300084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300080u;
    // 0x300084: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x300080u, 0x300088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300088u;
label_300088:
    // 0x300088: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x300088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30008c: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x30008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x300090: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x300090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x300094: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x300094u;
    SET_GPR_U32(ctx, 31, 0x30009Cu);
    ctx->pc = 0x300098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300094u;
    // 0x300098: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x300094u, 0x30009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30009Cu;
label_30009c:
    // 0x30009c: 0x93a5008f  lbu         $a1, 0x8F($sp)
    ctx->pc = 0x30009cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x3000a0: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x3000A0u;
    SET_GPR_U32(ctx, 31, 0x3000A8u);
    ctx->pc = 0x3000A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000A0u;
    // 0x3000a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x3000A0u, 0x3000A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000A8u;
label_3000a8:
    // 0x3000a8: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x3000A8u;
    SET_GPR_U32(ctx, 31, 0x3000B0u);
    ctx->pc = 0x3000ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000A8u;
    // 0x3000ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x3000A8u, 0x3000B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000B0u;
label_3000b0:
    // 0x3000b0: 0x28430002  slti        $v1, $v0, 0x2
    ctx->pc = 0x3000b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3000b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3000b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3000b8: 0x2a42002d  slti        $v0, $s2, 0x2D
    ctx->pc = 0x3000b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x3000bc: 0x38760001  xori        $s6, $v1, 0x1
    ctx->pc = 0x3000bcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3000c0: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x3000c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3000c4: 0x240500ad  addiu       $a1, $zero, 0xAD
    ctx->pc = 0x3000c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x3000c8: 0x2a420051  slti        $v0, $s2, 0x51
    ctx->pc = 0x3000c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x3000cc: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x3000ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3000d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3000D0u;
    SET_GPR_U32(ctx, 31, 0x3000D8u);
    ctx->pc = 0x3000D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000D0u;
    // 0x3000d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3000D0u, 0x3000D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000D8u;
label_3000d8:
    // 0x3000d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3000d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3000dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3000dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3000e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3000E0u;
    SET_GPR_U32(ctx, 31, 0x3000E8u);
    ctx->pc = 0x3000E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000E0u;
    // 0x3000e4: 0x240500ae  addiu       $a1, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3000E0u, 0x3000E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000E8u;
label_3000e8:
    // 0x3000e8: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x3000E8u;
    SET_GPR_U32(ctx, 31, 0x3000F0u);
    ctx->pc = 0x3000ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000E8u;
    // 0x3000ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x3000E8u, 0x3000F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000F0u;
label_3000f0:
    // 0x3000f0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x3000f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3000f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3000f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3000f8: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x3000F8u;
    SET_GPR_U32(ctx, 31, 0x300100u);
    ctx->pc = 0x3000FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000F8u;
    // 0x3000fc: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x3000F8u, 0x300100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300100u;
label_300100:
    // 0x300100: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x300100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x300104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300108: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x300108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x30010c: 0x240500af  addiu       $a1, $zero, 0xAF
    ctx->pc = 0x30010cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x300110: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x300110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x300114: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300118: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300118u;
    SET_GPR_U32(ctx, 31, 0x300120u);
    ctx->pc = 0x30011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300118u;
    // 0x30011c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300118u, 0x300120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300120u;
label_300120:
    // 0x300120: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x300120u;
    SET_GPR_U32(ctx, 31, 0x300128u);
    ctx->pc = 0x300124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300120u;
    // 0x300124: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x300120u, 0x300128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300128u;
label_300128:
    // 0x300128: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x300128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30012c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30012cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300130: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300130u;
    SET_GPR_U32(ctx, 31, 0x300138u);
    ctx->pc = 0x300134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300130u;
    // 0x300134: 0x240500b4  addiu       $a1, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300130u, 0x300138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300138u;
label_300138:
    // 0x300138: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x300138u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x30013c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300140: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x300140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300144: 0x240500b5  addiu       $a1, $zero, 0xB5
    ctx->pc = 0x300144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x300148: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x300148u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x30014c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30014Cu;
    SET_GPR_U32(ctx, 31, 0x300154u);
    ctx->pc = 0x300150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30014Cu;
    // 0x300150: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30014Cu, 0x300154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300154u;
label_300154:
    // 0x300154: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x300154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x300158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30015c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30015cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300160: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300160u;
    SET_GPR_U32(ctx, 31, 0x300168u);
    ctx->pc = 0x300164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300160u;
    // 0x300164: 0x240500b6  addiu       $a1, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300160u, 0x300168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300168u;
label_300168:
    // 0x300168: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x300168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x30016c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300170: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300170u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300174: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300174u;
    SET_GPR_U32(ctx, 31, 0x30017Cu);
    ctx->pc = 0x300178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300174u;
    // 0x300178: 0x240500b9  addiu       $a1, $zero, 0xB9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300174u, 0x30017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30017Cu;
label_30017c:
    // 0x30017c: 0x3a02000b  xori        $v0, $s0, 0xB
    ctx->pc = 0x30017cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x300180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300184: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300184u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300188: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300188u;
    SET_GPR_U32(ctx, 31, 0x300190u);
    ctx->pc = 0x30018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300188u;
    // 0x30018c: 0x240500bc  addiu       $a1, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300188u, 0x300190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300190u;
label_300190:
    // 0x300190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300194: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x300194u;
    SET_GPR_U32(ctx, 31, 0x30019Cu);
    ctx->pc = 0x300198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300194u;
    // 0x300198: 0x240500b5  addiu       $a1, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x300194u, 0x30019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30019Cu;
label_30019c:
    // 0x30019c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30019cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3001a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3001a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3001a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3001A4u;
    SET_GPR_U32(ctx, 31, 0x3001ACu);
    ctx->pc = 0x3001A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3001A4u;
    // 0x3001a8: 0x240500bf  addiu       $a1, $zero, 0xBF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3001A4u, 0x3001ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3001ACu;
label_3001ac:
    // 0x3001ac: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x3001acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x3001b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3001b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3001b4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3001b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3001b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3001B8u;
    SET_GPR_U32(ctx, 31, 0x3001C0u);
    ctx->pc = 0x3001BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3001B8u;
    // 0x3001bc: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3001B8u, 0x3001C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3001C0u;
label_3001c0:
    // 0x3001c0: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x3001c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x3001c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3001c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3001c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3001c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3001cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3001CCu;
    SET_GPR_U32(ctx, 31, 0x3001D4u);
    ctx->pc = 0x3001D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3001CCu;
    // 0x3001d0: 0x240500c3  addiu       $a1, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3001CCu, 0x3001D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3001D4u;
label_3001d4:
    // 0x3001d4: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x3001d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x3001d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3001d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3001dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3001dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3001e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3001E0u;
    SET_GPR_U32(ctx, 31, 0x3001E8u);
    ctx->pc = 0x3001E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3001E0u;
    // 0x3001e4: 0x240500c6  addiu       $a1, $zero, 0xC6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3001E0u, 0x3001E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3001E8u;
label_3001e8:
    // 0x3001e8: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x3001e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
    // 0x3001ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3001ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3001f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3001f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3001f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3001F4u;
    SET_GPR_U32(ctx, 31, 0x3001FCu);
    ctx->pc = 0x3001F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3001F4u;
    // 0x3001f8: 0x240500c9  addiu       $a1, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3001F4u, 0x3001FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3001FCu;
label_3001fc:
    // 0x3001fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3001fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300200: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x300200u;
    SET_GPR_U32(ctx, 31, 0x300208u);
    ctx->pc = 0x300204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300200u;
    // 0x300204: 0x240500b5  addiu       $a1, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x300200u, 0x300208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300208u;
label_300208:
    // 0x300208: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x300208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30020c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30020cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300210u;
    SET_GPR_U32(ctx, 31, 0x300218u);
    ctx->pc = 0x300214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300210u;
    // 0x300214: 0x240500cc  addiu       $a1, $zero, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300210u, 0x300218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300218u;
label_300218:
    // 0x300218: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x300218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x30021c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30021cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300220: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300220u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300224: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300224u;
    SET_GPR_U32(ctx, 31, 0x30022Cu);
    ctx->pc = 0x300228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300224u;
    // 0x300228: 0x240500cd  addiu       $a1, $zero, 0xCD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300224u, 0x30022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30022Cu;
label_30022c:
    // 0x30022c: 0x3a020009  xori        $v0, $s0, 0x9
    ctx->pc = 0x30022cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)9);
    // 0x300230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300234: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300234u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300238: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300238u;
    SET_GPR_U32(ctx, 31, 0x300240u);
    ctx->pc = 0x30023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300238u;
    // 0x30023c: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300238u, 0x300240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300240u;
label_300240:
    // 0x300240: 0x3a020008  xori        $v0, $s0, 0x8
    ctx->pc = 0x300240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)8);
    // 0x300244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300248: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300248u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30024c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30024Cu;
    SET_GPR_U32(ctx, 31, 0x300254u);
    ctx->pc = 0x300250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30024Cu;
    // 0x300250: 0x240500d3  addiu       $a1, $zero, 0xD3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30024Cu, 0x300254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300254u;
label_300254:
    // 0x300254: 0x3a020007  xori        $v0, $s0, 0x7
    ctx->pc = 0x300254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7);
    // 0x300258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30025c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30025cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300260: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300260u;
    SET_GPR_U32(ctx, 31, 0x300268u);
    ctx->pc = 0x300264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300260u;
    // 0x300264: 0x240500d6  addiu       $a1, $zero, 0xD6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300260u, 0x300268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300268u;
label_300268:
    // 0x300268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30026c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30026Cu;
    SET_GPR_U32(ctx, 31, 0x300274u);
    ctx->pc = 0x300270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30026Cu;
    // 0x300270: 0x240500b5  addiu       $a1, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30026Cu, 0x300274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300274u;
label_300274:
    // 0x300274: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x300274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x300278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30027c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30027cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300280: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300280u;
    SET_GPR_U32(ctx, 31, 0x300288u);
    ctx->pc = 0x300284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300280u;
    // 0x300284: 0x240500d9  addiu       $a1, $zero, 0xD9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300280u, 0x300288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300288u;
label_300288:
    // 0x300288: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x300288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x30028c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30028cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300290: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300290u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300294: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300294u;
    SET_GPR_U32(ctx, 31, 0x30029Cu);
    ctx->pc = 0x300298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300294u;
    // 0x300298: 0x240500da  addiu       $a1, $zero, 0xDA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300294u, 0x30029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30029Cu;
label_30029c:
    // 0x30029c: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x30029cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x3002a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3002a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3002a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3002a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3002A8u;
    SET_GPR_U32(ctx, 31, 0x3002B0u);
    ctx->pc = 0x3002ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3002A8u;
    // 0x3002ac: 0x240500dd  addiu       $a1, $zero, 0xDD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3002A8u, 0x3002B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3002B0u;
label_3002b0:
    // 0x3002b0: 0x3a02000b  xori        $v0, $s0, 0xB
    ctx->pc = 0x3002b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)11);
    // 0x3002b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3002b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3002b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3002bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3002BCu;
    SET_GPR_U32(ctx, 31, 0x3002C4u);
    ctx->pc = 0x3002C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3002BCu;
    // 0x3002c0: 0x240500e0  addiu       $a1, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3002BCu, 0x3002C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3002C4u;
label_3002c4:
    // 0x3002c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3002c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002c8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3002C8u;
    SET_GPR_U32(ctx, 31, 0x3002D0u);
    ctx->pc = 0x3002CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3002C8u;
    // 0x3002cc: 0x240500d9  addiu       $a1, $zero, 0xD9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3002C8u, 0x3002D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3002D0u;
label_3002d0:
    // 0x3002d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3002d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3002d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3002D8u;
    SET_GPR_U32(ctx, 31, 0x3002E0u);
    ctx->pc = 0x3002DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3002D8u;
    // 0x3002dc: 0x240500e3  addiu       $a1, $zero, 0xE3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3002D8u, 0x3002E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3002E0u;
label_3002e0:
    // 0x3002e0: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x3002e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x3002e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3002e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3002e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3002ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3002ECu;
    SET_GPR_U32(ctx, 31, 0x3002F4u);
    ctx->pc = 0x3002F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3002ECu;
    // 0x3002f0: 0x240500e4  addiu       $a1, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3002ECu, 0x3002F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3002F4u;
label_3002f4:
    // 0x3002f4: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x3002f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x3002f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3002f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3002fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3002fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300300: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300300u;
    SET_GPR_U32(ctx, 31, 0x300308u);
    ctx->pc = 0x300304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300300u;
    // 0x300304: 0x240500e7  addiu       $a1, $zero, 0xE7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300300u, 0x300308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300308u;
label_300308:
    // 0x300308: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x300308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x30030c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30030cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300310: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300310u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300314: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300314u;
    SET_GPR_U32(ctx, 31, 0x30031Cu);
    ctx->pc = 0x300318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300314u;
    // 0x300318: 0x240500ea  addiu       $a1, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300314u, 0x30031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30031Cu;
label_30031c:
    // 0x30031c: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x30031cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
    // 0x300320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300324: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300324u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300328: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300328u;
    SET_GPR_U32(ctx, 31, 0x300330u);
    ctx->pc = 0x30032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300328u;
    // 0x30032c: 0x240500ed  addiu       $a1, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300328u, 0x300330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300330u;
label_300330:
    // 0x300330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300334: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x300334u;
    SET_GPR_U32(ctx, 31, 0x30033Cu);
    ctx->pc = 0x300338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300334u;
    // 0x300338: 0x240500d9  addiu       $a1, $zero, 0xD9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x300334u, 0x30033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30033Cu;
label_30033c:
    // 0x30033c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30033cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300344: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300344u;
    SET_GPR_U32(ctx, 31, 0x30034Cu);
    ctx->pc = 0x300348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300344u;
    // 0x300348: 0x240500f0  addiu       $a1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300344u, 0x30034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30034Cu;
label_30034c:
    // 0x30034c: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x30034cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x300350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300354: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300354u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300358: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300358u;
    SET_GPR_U32(ctx, 31, 0x300360u);
    ctx->pc = 0x30035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300358u;
    // 0x30035c: 0x240500f1  addiu       $a1, $zero, 0xF1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300358u, 0x300360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300360u;
label_300360:
    // 0x300360: 0x3a020009  xori        $v0, $s0, 0x9
    ctx->pc = 0x300360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)9);
    // 0x300364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300368: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300368u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30036c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30036Cu;
    SET_GPR_U32(ctx, 31, 0x300374u);
    ctx->pc = 0x300370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30036Cu;
    // 0x300370: 0x240500f4  addiu       $a1, $zero, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30036Cu, 0x300374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300374u;
label_300374:
    // 0x300374: 0x3a020008  xori        $v0, $s0, 0x8
    ctx->pc = 0x300374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)8);
    // 0x300378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30037c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30037cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300380: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300380u;
    SET_GPR_U32(ctx, 31, 0x300388u);
    ctx->pc = 0x300384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300380u;
    // 0x300384: 0x240500f7  addiu       $a1, $zero, 0xF7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300380u, 0x300388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300388u;
label_300388:
    // 0x300388: 0x3a020007  xori        $v0, $s0, 0x7
    ctx->pc = 0x300388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)7);
    // 0x30038c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30038cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300390: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300390u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300394: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300394u;
    SET_GPR_U32(ctx, 31, 0x30039Cu);
    ctx->pc = 0x300398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300394u;
    // 0x300398: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300394u, 0x30039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30039Cu;
label_30039c:
    // 0x30039c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x30039cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x3003a0: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x3003a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x3003a4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3003a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3003a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3003a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3003ac: 0x240500fd  addiu       $a1, $zero, 0xFD
    ctx->pc = 0x3003acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x3003b0: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x3003b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x3003b4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3003b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3003b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3003b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3003bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3003BCu;
    SET_GPR_U32(ctx, 31, 0x3003C4u);
    ctx->pc = 0x3003C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3003BCu;
    // 0x3003c0: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3003BCu, 0x3003C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3003C4u;
label_3003c4:
    // 0x3003c4: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3003c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x3003c8: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x3003c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x3003cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3003ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3003d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3003d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3003d4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3003d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3003d8: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x3003d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x3003dc: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3003dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3003e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3003e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3003e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3003E4u;
    SET_GPR_U32(ctx, 31, 0x3003ECu);
    ctx->pc = 0x3003E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3003E4u;
    // 0x3003e8: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3003E4u, 0x3003ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3003ECu;
label_3003ec:
    // 0x3003ec: 0xc0c9248  jal         func_324920
    ctx->pc = 0x3003ECu;
    SET_GPR_U32(ctx, 31, 0x3003F4u);
    ctx->pc = 0x3003F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3003ECu;
    // 0x3003f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x3003ECu, 0x3003F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3003F4u;
label_3003f4:
    // 0x3003f4: 0x92660037  lbu         $a2, 0x37($s3)
    ctx->pc = 0x3003f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x3003f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3003f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3003fc: 0x93a3008f  lbu         $v1, 0x8F($sp)
    ctx->pc = 0x3003fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300400: 0x24050106  addiu       $a1, $zero, 0x106
    ctx->pc = 0x300400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x300404: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x300404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x300408: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x300408u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30040c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30040Cu;
    SET_GPR_U32(ctx, 31, 0x300414u);
    ctx->pc = 0x300410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30040Cu;
    // 0x300410: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30040Cu, 0x300414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300414u;
label_300414:
    // 0x300414: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x300414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30041c: 0x92630037  lbu         $v1, 0x37($s3)
    ctx->pc = 0x30041cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x300420: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300424: 0x629026  xor         $s2, $v1, $v0
    ctx->pc = 0x300424u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x300428: 0xc0c5cc0  jal         func_317300
    ctx->pc = 0x300428u;
    SET_GPR_U32(ctx, 31, 0x300430u);
    ctx->pc = 0x30042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300428u;
    // 0x30042c: 0x2e520001  sltiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x317300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317300u, 0x300428u, 0x300430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300430u;
label_300430:
    // 0x300430: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x300430u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x300434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300438: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300438u;
    SET_GPR_U32(ctx, 31, 0x300440u);
    ctx->pc = 0x30043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300438u;
    // 0x30043c: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300438u, 0x300440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300440u;
label_300440:
    // 0x300440: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x300440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x300444: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300448: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300448u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30044c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30044Cu;
    SET_GPR_U32(ctx, 31, 0x300454u);
    ctx->pc = 0x300450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30044Cu;
    // 0x300450: 0x2405010e  addiu       $a1, $zero, 0x10E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30044Cu, 0x300454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300454u;
label_300454:
    // 0x300454: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x300454u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x300458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30045c: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x30045cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300460: 0x2405010f  addiu       $a1, $zero, 0x10F
    ctx->pc = 0x300460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x300464: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x300464u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x300468: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300468u;
    SET_GPR_U32(ctx, 31, 0x300470u);
    ctx->pc = 0x30046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300468u;
    // 0x30046c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300468u, 0x300470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300470u;
label_300470:
    // 0x300470: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x300470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300478: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x300478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x30047c: 0x24050113  addiu       $a1, $zero, 0x113
    ctx->pc = 0x30047cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x300480: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300484: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x300484u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x300488: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300488u;
    SET_GPR_U32(ctx, 31, 0x300490u);
    ctx->pc = 0x30048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300488u;
    // 0x30048c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300488u, 0x300490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300490u;
label_300490:
    // 0x300490: 0x3a020012  xori        $v0, $s0, 0x12
    ctx->pc = 0x300490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)18);
    // 0x300494: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300498: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300498u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30049c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30049Cu;
    SET_GPR_U32(ctx, 31, 0x3004A4u);
    ctx->pc = 0x3004A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30049Cu;
    // 0x3004a0: 0x24050116  addiu       $a1, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30049Cu, 0x3004A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3004A4u;
label_3004a4:
    // 0x3004a4: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x3004a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x3004a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3004a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3004ac: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x3004acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x3004b0: 0x24050117  addiu       $a1, $zero, 0x117
    ctx->pc = 0x3004b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    // 0x3004b4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x3004b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3004b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3004B8u;
    SET_GPR_U32(ctx, 31, 0x3004C0u);
    ctx->pc = 0x3004BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3004B8u;
    // 0x3004bc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3004B8u, 0x3004C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3004C0u;
label_3004c0:
    // 0x3004c0: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x3004c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x3004c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3004c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3004c8: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x3004c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x3004cc: 0x2405011b  addiu       $a1, $zero, 0x11B
    ctx->pc = 0x3004ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x3004d0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3004d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3004d4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x3004d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3004d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3004D8u;
    SET_GPR_U32(ctx, 31, 0x3004E0u);
    ctx->pc = 0x3004DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3004D8u;
    // 0x3004dc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3004D8u, 0x3004E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3004E0u;
label_3004e0:
    // 0x3004e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3004e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3004e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3004e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3004e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3004e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3004ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3004ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3004f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3004f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3004f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3004f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3004f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3004f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3004fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3004fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x300504: 0x3e00008  jr          $ra
    ctx->pc = 0x300504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300504u;
        // 0x300508: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30050Cu;
    // 0x30050c: 0x0  nop
    ctx->pc = 0x30050cu;
    // NOP
    ctx->pc = 0x300510u;
}
