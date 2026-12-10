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

// Function: sub_00300880
// Address: 0x300880 - 0x300c10
void sub_00300880_0x300880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300880_0x300880");
#endif

    switch (ctx->pc) {
        case 0x3008b0u: goto label_3008b0;
        case 0x3008b8u: goto label_3008b8;
        case 0x3008d0u: goto label_3008d0;
        case 0x3008e4u: goto label_3008e4;
        case 0x3008fcu: goto label_3008fc;
        case 0x300908u: goto label_300908;
        case 0x300920u: goto label_300920;
        case 0x300928u: goto label_300928;
        case 0x300940u: goto label_300940;
        case 0x300948u: goto label_300948;
        case 0x300958u: goto label_300958;
        case 0x30096cu: goto label_30096c;
        case 0x30097cu: goto label_30097c;
        case 0x300984u: goto label_300984;
        case 0x300994u: goto label_300994;
        case 0x3009b4u: goto label_3009b4;
        case 0x3009bcu: goto label_3009bc;
        case 0x3009e4u: goto label_3009e4;
        case 0x3009f8u: goto label_3009f8;
        case 0x300a0cu: goto label_300a0c;
        case 0x300a20u: goto label_300a20;
        case 0x300a28u: goto label_300a28;
        case 0x300a3cu: goto label_300a3c;
        case 0x300a78u: goto label_300a78;
        case 0x300a80u: goto label_300a80;
        case 0x300a90u: goto label_300a90;
        case 0x300ab0u: goto label_300ab0;
        case 0x300accu: goto label_300acc;
        case 0x300aecu: goto label_300aec;
        case 0x300b08u: goto label_300b08;
        case 0x300b18u: goto label_300b18;
        case 0x300b2cu: goto label_300b2c;
        case 0x300b40u: goto label_300b40;
        case 0x300b50u: goto label_300b50;
        case 0x300b5cu: goto label_300b5c;
        case 0x300b64u: goto label_300b64;
        case 0x300b8cu: goto label_300b8c;
        case 0x300ba0u: goto label_300ba0;
        case 0x300bb8u: goto label_300bb8;
        case 0x300bd0u: goto label_300bd0;
        case 0x300be4u: goto label_300be4;
        default: break;
    }

    ctx->pc = 0x300880u;

    // 0x300880: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x300880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x300884: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x300884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x300888: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x300888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30088c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30088cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x300890: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x300890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x300894: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x300894u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300898: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x300898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30089c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x30089cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3008a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3008a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3008a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3008a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3008a8: 0xc0c01a4  jal         func_300690
    ctx->pc = 0x3008A8u;
    SET_GPR_U32(ctx, 31, 0x3008B0u);
    ctx->pc = 0x3008ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008A8u;
    // 0x3008ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300690u, 0x3008A8u, 0x3008B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008B0u;
label_3008b0:
    // 0x3008b0: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x3008B0u;
    SET_GPR_U32(ctx, 31, 0x3008B8u);
    ctx->pc = 0x3008B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008B0u;
    // 0x3008b4: 0x8e910050  lw          $s1, 0x50($s4) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x3008B0u, 0x3008B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008B8u;
label_3008b8:
    // 0x3008b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3008b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3008bc: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x3008bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x3008c0: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x3008c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x3008c4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3008c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3008c8: 0xc0bd33c  jal         func_2F4CF0
    ctx->pc = 0x3008C8u;
    SET_GPR_U32(ctx, 31, 0x3008D0u);
    ctx->pc = 0x3008CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008C8u;
    // 0x3008cc: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4CF0u, 0x3008C8u, 0x3008D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008D0u;
label_3008d0:
    // 0x3008d0: 0x2a020023  slti        $v0, $s0, 0x23
    ctx->pc = 0x3008d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x3008d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3008d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3008d8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3008d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3008dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3008DCu;
    SET_GPR_U32(ctx, 31, 0x3008E4u);
    ctx->pc = 0x3008E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008DCu;
    // 0x3008e0: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3008DCu, 0x3008E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008E4u;
label_3008e4:
    // 0x3008e4: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x3008e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x3008e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3008e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3008ec: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x3008ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3008f0: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x3008f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x3008f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3008F4u;
    SET_GPR_U32(ctx, 31, 0x3008FCu);
    ctx->pc = 0x3008F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008F4u;
    // 0x3008f8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3008F4u, 0x3008FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008FCu;
label_3008fc:
    // 0x3008fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3008fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300900: 0xc0c0144  jal         func_300510
    ctx->pc = 0x300900u;
    SET_GPR_U32(ctx, 31, 0x300908u);
    ctx->pc = 0x300904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300900u;
    // 0x300904: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300510u, 0x300900u, 0x300908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300908u;
label_300908:
    // 0x300908: 0x8e900050  lw          $s0, 0x50($s4)
    ctx->pc = 0x300908u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x30090c: 0x8e960044  lw          $s6, 0x44($s4)
    ctx->pc = 0x30090cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x300910: 0x8e910040  lw          $s1, 0x40($s4)
    ctx->pc = 0x300910u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x300914: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x300914u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x300918: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300918u;
    SET_GPR_U32(ctx, 31, 0x300920u);
    ctx->pc = 0x30091Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300918u;
    // 0x30091c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300918u, 0x300920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300920u;
label_300920:
    // 0x300920: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x300920u;
    SET_GPR_U32(ctx, 31, 0x300928u);
    ctx->pc = 0x300924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300920u;
    // 0x300924: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x300920u, 0x300928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300928u;
label_300928:
    // 0x300928: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x300928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30092c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30092cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300930: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x300930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x300934: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x300934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x300938: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300938u;
    SET_GPR_U32(ctx, 31, 0x300940u);
    ctx->pc = 0x30093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300938u;
    // 0x30093c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300938u, 0x300940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300940u;
label_300940:
    // 0x300940: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x300940u;
    SET_GPR_U32(ctx, 31, 0x300948u);
    ctx->pc = 0x300944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300940u;
    // 0x300944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x300940u, 0x300948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300948u;
label_300948:
    // 0x300948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30094c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30094cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300950: 0xc0c74bc  jal         func_31D2F0
    ctx->pc = 0x300950u;
    SET_GPR_U32(ctx, 31, 0x300958u);
    ctx->pc = 0x300954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300950u;
    // 0x300954: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D2F0u, 0x300950u, 0x300958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300958u;
label_300958:
    // 0x300958: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x300958u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30095c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x30095cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x300960: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x300960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x300964: 0xc0c9160  jal         func_324580
    ctx->pc = 0x300964u;
    SET_GPR_U32(ctx, 31, 0x30096Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x300964u, 0x30096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30096Cu;
label_30096c:
    // 0x30096c: 0x222302a  slt         $a2, $s1, $v0
    ctx->pc = 0x30096cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x300970: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300974: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300974u;
    SET_GPR_U32(ctx, 31, 0x30097Cu);
    ctx->pc = 0x300978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300974u;
    // 0x300978: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300974u, 0x30097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30097Cu;
label_30097c:
    // 0x30097c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x30097Cu;
    SET_GPR_U32(ctx, 31, 0x300984u);
    ctx->pc = 0x300980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30097Cu;
    // 0x300980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x30097Cu, 0x300984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300984u;
label_300984:
    // 0x300984: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x300984u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x300988: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x300988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30098c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x30098Cu;
    SET_GPR_U32(ctx, 31, 0x300994u);
    ctx->pc = 0x300990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30098Cu;
    // 0x300990: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x30098Cu, 0x300994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300994u;
label_300994:
    // 0x300994: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x300994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x300998: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30099c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x30099cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3009a0: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x3009a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x3009a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3009a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3009a8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3009a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3009ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3009ACu;
    SET_GPR_U32(ctx, 31, 0x3009B4u);
    ctx->pc = 0x3009B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3009ACu;
    // 0x3009b0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3009ACu, 0x3009B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3009B4u;
label_3009b4:
    // 0x3009b4: 0xc0c9248  jal         func_324920
    ctx->pc = 0x3009B4u;
    SET_GPR_U32(ctx, 31, 0x3009BCu);
    ctx->pc = 0x3009B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3009B4u;
    // 0x3009b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x3009B4u, 0x3009BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3009BCu;
label_3009bc:
    // 0x3009bc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3009bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3009c0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3009C0u;
    {
        const bool branch_taken_0x3009c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3009c0) {
            ctx->pc = 0x3009D8u;
            goto label_3009d8;
        }
    }
    ctx->pc = 0x3009C8u;
    // 0x3009c8: 0x92c30037  lbu         $v1, 0x37($s6)
    ctx->pc = 0x3009c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 55)));
    // 0x3009cc: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x3009ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3009d0: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x3009d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3009d4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3009d4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3009d8:
    // 0x3009d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3009d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3009dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3009DCu;
    SET_GPR_U32(ctx, 31, 0x3009E4u);
    ctx->pc = 0x3009E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3009DCu;
    // 0x3009e0: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3009DCu, 0x3009E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3009E4u;
label_3009e4:
    // 0x3009e4: 0x3a620011  xori        $v0, $s3, 0x11
    ctx->pc = 0x3009e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)17);
    // 0x3009e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3009e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3009ec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3009ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3009f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3009F0u;
    SET_GPR_U32(ctx, 31, 0x3009F8u);
    ctx->pc = 0x3009F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3009F0u;
    // 0x3009f4: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3009F0u, 0x3009F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3009F8u;
label_3009f8:
    // 0x3009f8: 0x8e920050  lw          $s2, 0x50($s4)
    ctx->pc = 0x3009f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x3009fc: 0x8e910044  lw          $s1, 0x44($s4)
    ctx->pc = 0x3009fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x300a00: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x300a00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300a04: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300A04u;
    SET_GPR_U32(ctx, 31, 0x300A0Cu);
    ctx->pc = 0x300A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A04u;
    // 0x300a08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300A04u, 0x300A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A0Cu;
label_300a0c:
    // 0x300a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300a10: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x300a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x300a14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x300a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300a18: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x300A18u;
    SET_GPR_U32(ctx, 31, 0x300A20u);
    ctx->pc = 0x300A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A18u;
    // 0x300a1c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x300A18u, 0x300A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A20u;
label_300a20:
    // 0x300a20: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x300A20u;
    SET_GPR_U32(ctx, 31, 0x300A28u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x300A20u, 0x300A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A28u;
label_300a28:
    // 0x300a28: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x300a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x300a2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300a30: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x300a30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300a34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300A34u;
    SET_GPR_U32(ctx, 31, 0x300A3Cu);
    ctx->pc = 0x300A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A34u;
    // 0x300a38: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300A34u, 0x300A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A3Cu;
label_300a3c:
    // 0x300a3c: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x300a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x300a40: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300a40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300a44: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x300A44u;
    {
        const bool branch_taken_0x300a44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x300a44) {
            ctx->pc = 0x300A54u;
            goto label_300a54;
        }
    }
    ctx->pc = 0x300A4Cu;
    // 0x300a4c: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x300a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x300a50: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300a50u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_300a54:
    // 0x300a54: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x300A54u;
    {
        const bool branch_taken_0x300a54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300a54) {
            ctx->pc = 0x300A6Cu;
            goto label_300a6c;
        }
    }
    ctx->pc = 0x300A5Cu;
    // 0x300a5c: 0x92230037  lbu         $v1, 0x37($s1)
    ctx->pc = 0x300a5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
    // 0x300a60: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x300a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300a64: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x300a64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x300a68: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x300a68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_300a6c:
    // 0x300a6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300a70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300A70u;
    SET_GPR_U32(ctx, 31, 0x300A78u);
    ctx->pc = 0x300A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A70u;
    // 0x300a74: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300A70u, 0x300A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A78u;
label_300a78:
    // 0x300a78: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x300A78u;
    SET_GPR_U32(ctx, 31, 0x300A80u);
    ctx->pc = 0x300A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A78u;
    // 0x300a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x300A78u, 0x300A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A80u;
label_300a80:
    // 0x300a80: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x300a80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x300a84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x300a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300a88: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x300A88u;
    SET_GPR_U32(ctx, 31, 0x300A90u);
    ctx->pc = 0x300A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300A88u;
    // 0x300a8c: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x300A88u, 0x300A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300A90u;
label_300a90:
    // 0x300a90: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x300a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x300a94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300a98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x300a98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x300a9c: 0x2405005c  addiu       $a1, $zero, 0x5C
    ctx->pc = 0x300a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x300aa0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x300aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x300aa4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300aa8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300AA8u;
    SET_GPR_U32(ctx, 31, 0x300AB0u);
    ctx->pc = 0x300AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300AA8u;
    // 0x300aac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300AA8u, 0x300AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300AB0u;
label_300ab0:
    // 0x300ab0: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x300ab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300ab4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ab8: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x300ab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300abc: 0x24050062  addiu       $a1, $zero, 0x62
    ctx->pc = 0x300abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x300ac0: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x300ac0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x300ac4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300AC4u;
    SET_GPR_U32(ctx, 31, 0x300ACCu);
    ctx->pc = 0x300AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300AC4u;
    // 0x300ac8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300AC4u, 0x300ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300ACCu;
label_300acc:
    // 0x300acc: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x300accu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x300ad0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ad4: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x300ad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300ad8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x300ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x300adc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300ae0: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x300ae0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x300ae4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300AE4u;
    SET_GPR_U32(ctx, 31, 0x300AECu);
    ctx->pc = 0x300AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300AE4u;
    // 0x300ae8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300AE4u, 0x300AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300AECu;
label_300aec:
    // 0x300aec: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x300aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x300af0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300af0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300af4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x300AF4u;
    {
        const bool branch_taken_0x300af4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300af4) {
            ctx->pc = 0x300B20u;
            goto label_300b20;
        }
    }
    ctx->pc = 0x300AFCu;
    // 0x300afc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b00: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x300B00u;
    SET_GPR_U32(ctx, 31, 0x300B08u);
    ctx->pc = 0x300B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B00u;
    // 0x300b04: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x300B00u, 0x300B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B08u;
label_300b08:
    // 0x300b08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x300b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b10: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x300B10u;
    SET_GPR_U32(ctx, 31, 0x300B18u);
    ctx->pc = 0x300B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B10u;
    // 0x300b14: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x300B10u, 0x300B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B18u;
label_300b18:
    // 0x300b18: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x300b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x300b1c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x300b1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_300b20:
    // 0x300b20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300B24u;
    SET_GPR_U32(ctx, 31, 0x300B2Cu);
    ctx->pc = 0x300B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B24u;
    // 0x300b28: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300B24u, 0x300B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B2Cu;
label_300b2c:
    // 0x300b2c: 0x3a020011  xori        $v0, $s0, 0x11
    ctx->pc = 0x300b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)17);
    // 0x300b30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b34: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300b34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300b38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300B38u;
    SET_GPR_U32(ctx, 31, 0x300B40u);
    ctx->pc = 0x300B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B38u;
    // 0x300b3c: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300B38u, 0x300B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B40u;
label_300b40:
    // 0x300b40: 0x8e910050  lw          $s1, 0x50($s4)
    ctx->pc = 0x300b40u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x300b44: 0x8e900044  lw          $s0, 0x44($s4)
    ctx->pc = 0x300b44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x300b48: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x300B48u;
    SET_GPR_U32(ctx, 31, 0x300B50u);
    ctx->pc = 0x300B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B48u;
    // 0x300b4c: 0x8e92004c  lw          $s2, 0x4C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x300B48u, 0x300B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B50u;
label_300b50:
    // 0x300b50: 0x92250005  lbu         $a1, 0x5($s1)
    ctx->pc = 0x300b50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x300b54: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300B54u;
    SET_GPR_U32(ctx, 31, 0x300B5Cu);
    ctx->pc = 0x300B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B54u;
    // 0x300b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300B54u, 0x300B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B5Cu;
label_300b5c:
    // 0x300b5c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x300B5Cu;
    SET_GPR_U32(ctx, 31, 0x300B64u);
    ctx->pc = 0x300B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B5Cu;
    // 0x300b60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x300B5Cu, 0x300B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B64u;
label_300b64:
    // 0x300b64: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x300b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x300b68: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x300b68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300b6c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x300B6Cu;
    {
        const bool branch_taken_0x300b6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300b6c) {
            ctx->pc = 0x300B80u;
            goto label_300b80;
        }
    }
    ctx->pc = 0x300B74u;
    // 0x300b74: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x300b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x300b78: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x300b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x300b7c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300b7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_300b80:
    // 0x300b80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300B84u;
    SET_GPR_U32(ctx, 31, 0x300B8Cu);
    ctx->pc = 0x300B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B84u;
    // 0x300b88: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300B84u, 0x300B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300B8Cu;
label_300b8c:
    // 0x300b8c: 0x3a020010  xori        $v0, $s0, 0x10
    ctx->pc = 0x300b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)16);
    // 0x300b90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300b94: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300b94u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300b98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300B98u;
    SET_GPR_U32(ctx, 31, 0x300BA0u);
    ctx->pc = 0x300B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300B98u;
    // 0x300b9c: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300B98u, 0x300BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300BA0u;
label_300ba0:
    // 0x300ba0: 0x92220010  lbu         $v0, 0x10($s1)
    ctx->pc = 0x300ba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x300ba4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ba8: 0x2405006d  addiu       $a1, $zero, 0x6D
    ctx->pc = 0x300ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x300bac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300bb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300BB0u;
    SET_GPR_U32(ctx, 31, 0x300BB8u);
    ctx->pc = 0x300BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300BB0u;
    // 0x300bb4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300BB0u, 0x300BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300BB8u;
label_300bb8:
    // 0x300bb8: 0x92220010  lbu         $v0, 0x10($s1)
    ctx->pc = 0x300bb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x300bbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300bc0: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x300bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x300bc4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x300bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x300bc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300BC8u;
    SET_GPR_U32(ctx, 31, 0x300BD0u);
    ctx->pc = 0x300BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300BC8u;
    // 0x300bcc: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300BC8u, 0x300BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300BD0u;
label_300bd0:
    // 0x300bd0: 0x3a02000d  xori        $v0, $s0, 0xD
    ctx->pc = 0x300bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)13);
    // 0x300bd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300bd8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300bd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300bdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300BDCu;
    SET_GPR_U32(ctx, 31, 0x300BE4u);
    ctx->pc = 0x300BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300BDCu;
    // 0x300be0: 0x24050073  addiu       $a1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300BDCu, 0x300BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300BE4u;
label_300be4:
    // 0x300be4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x300be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x300be8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x300be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300bec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x300becu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x300bf0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x300bf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x300bf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x300bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x300bf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x300bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x300bfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x300bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x300c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x300c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300c04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x300c08: 0x3e00008  jr          $ra
    ctx->pc = 0x300C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300C08u;
        // 0x300c0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300C10u;
}
