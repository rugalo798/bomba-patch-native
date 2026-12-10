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

// Function: sub_0031E990
// Address: 0x31e990 - 0x31eba0
void sub_0031E990_0x31e990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031E990_0x31e990");
#endif

    switch (ctx->pc) {
        case 0x31e9ccu: goto label_31e9cc;
        case 0x31eab4u: goto label_31eab4;
        case 0x31eaccu: goto label_31eacc;
        case 0x31eae8u: goto label_31eae8;
        case 0x31eafcu: goto label_31eafc;
        case 0x31eb10u: goto label_31eb10;
        case 0x31eb20u: goto label_31eb20;
        case 0x31eb34u: goto label_31eb34;
        case 0x31eb48u: goto label_31eb48;
        case 0x31eb50u: goto label_31eb50;
        case 0x31eb60u: goto label_31eb60;
        case 0x31eb70u: goto label_31eb70;
        default: break;
    }

    ctx->pc = 0x31e990u;

    // 0x31e990: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31e990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x31e994: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x31e994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x31e998: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31e998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31e99c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31e99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31e9a0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31e9a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e9a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31e9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31e9a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31e9ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31e9b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31e9b4: 0x8cb30054  lw          $s3, 0x54($a1)
    ctx->pc = 0x31e9b4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x31e9b8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31e9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e9bc: 0x8ca40048  lw          $a0, 0x48($a1)
    ctx->pc = 0x31e9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x31e9c0: 0x321400ff  andi        $s4, $s0, 0xFF
    ctx->pc = 0x31e9c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31e9c4: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x31E9C4u;
    SET_GPR_U32(ctx, 31, 0x31E9CCu);
    ctx->pc = 0x31E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E9C4u;
    // 0x31e9c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x31E9C4u, 0x31E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E9CCu;
label_31e9cc:
    // 0x31e9cc: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x31e9ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e9d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31e9d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31e9d4: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x31e9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x31e9d8: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x31e9d8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31e9dc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x31e9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31e9e0: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x31e9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x31e9e4: 0x2333021  addu        $a2, $s1, $s3
    ctx->pc = 0x31e9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x31e9e8: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x31e9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x31e9ec: 0x24630078  addiu       $v1, $v1, 0x78
    ctx->pc = 0x31e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
    // 0x31e9f0: 0x90c70009  lbu         $a3, 0x9($a2)
    ctx->pc = 0x31e9f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x31e9f4: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x31e9f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31e9f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31e9fc: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x31e9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x31ea00: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x31ea00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x31ea04: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31ea08: 0x90a40009  lbu         $a0, 0x9($a1)
    ctx->pc = 0x31ea08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x31ea0c: 0x24420078  addiu       $v0, $v0, 0x78
    ctx->pc = 0x31ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x31ea10: 0x90ca000a  lbu         $t2, 0xA($a2)
    ctx->pc = 0x31ea10u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x31ea14: 0x90a9000a  lbu         $t1, 0xA($a1)
    ctx->pc = 0x31ea14u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x31ea18: 0x24d00009  addiu       $s0, $a2, 0x9
    ctx->pc = 0x31ea18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 9));
    // 0x31ea1c: 0x90c8000b  lbu         $t0, 0xB($a2)
    ctx->pc = 0x31ea1cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x31ea20: 0x1675823  subu        $t3, $t3, $a3
    ctx->pc = 0x31ea20u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x31ea24: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x31ea24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x31ea28: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x31ea28u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31ea2c: 0x90a7000b  lbu         $a3, 0xB($a1)
    ctx->pc = 0x31ea2cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x31ea30: 0x90c6000c  lbu         $a2, 0xC($a2)
    ctx->pc = 0x31ea30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x31ea34: 0x1642023  subu        $a0, $t3, $a0
    ctx->pc = 0x31ea34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x31ea38: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31ea38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x31ea3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31ea3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31ea40: 0x90a5000c  lbu         $a1, 0xC($a1)
    ctx->pc = 0x31ea40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x31ea44: 0x8a2023  subu        $a0, $a0, $t2
    ctx->pc = 0x31ea44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x31ea48: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x31ea48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x31ea4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x31ea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31ea50: 0x892023  subu        $a0, $a0, $t1
    ctx->pc = 0x31ea50u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x31ea54: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31ea54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x31ea58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31ea58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31ea5c: 0x882023  subu        $a0, $a0, $t0
    ctx->pc = 0x31ea5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x31ea60: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x31ea60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x31ea64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x31ea64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31ea68: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x31ea68u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x31ea6c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31ea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x31ea70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31ea70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31ea74: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x31ea74u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x31ea78: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x31ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x31ea7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x31ea7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31ea80: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x31ea80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x31ea84: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31ea84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x31ea88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x31ea88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31ea8c: 0x3863000a  xori        $v1, $v1, 0xA
    ctx->pc = 0x31ea8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)10);
    // 0x31ea90: 0x2c660001  sltiu       $a2, $v1, 0x1
    ctx->pc = 0x31ea90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ea94: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31EA94u;
    {
        const bool branch_taken_0x31ea94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ea94) {
            ctx->pc = 0x31EAA8u;
            goto label_31eaa8;
        }
    }
    ctx->pc = 0x31EA9Cu;
    // 0x31ea9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x31ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31eaa0: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x31eaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x31eaa4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eaa4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31eaa8:
    // 0x31eaa8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eaac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EAACu;
    SET_GPR_U32(ctx, 31, 0x31EAB4u);
    ctx->pc = 0x31EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EAACu;
    // 0x31eab0: 0x2405010b  addiu       $a1, $zero, 0x10B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EAACu, 0x31EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EAB4u;
label_31eab4:
    // 0x31eab4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31eab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31eab8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eabc: 0x2405010d  addiu       $a1, $zero, 0x10D
    ctx->pc = 0x31eabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x31eac0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31eac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31eac4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EAC4u;
    SET_GPR_U32(ctx, 31, 0x31EACCu);
    ctx->pc = 0x31EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EAC4u;
    // 0x31eac8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EAC4u, 0x31EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EACCu;
label_31eacc:
    // 0x31eacc: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x31eaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x31ead0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ead0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ead4: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x31ead4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x31ead8: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x31ead8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x31eadc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31eadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31eae0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EAE0u;
    SET_GPR_U32(ctx, 31, 0x31EAE8u);
    ctx->pc = 0x31EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EAE0u;
    // 0x31eae4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EAE0u, 0x31EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EAE8u;
label_31eae8:
    // 0x31eae8: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x31eae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31eaec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eaf0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31eaf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31eaf4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EAF4u;
    SET_GPR_U32(ctx, 31, 0x31EAFCu);
    ctx->pc = 0x31EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EAF4u;
    // 0x31eaf8: 0x24050115  addiu       $a1, $zero, 0x115 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EAF4u, 0x31EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EAFCu;
label_31eafc:
    // 0x31eafc: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x31eafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x31eb00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb04: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eb04u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31eb08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EB08u;
    SET_GPR_U32(ctx, 31, 0x31EB10u);
    ctx->pc = 0x31EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB08u;
    // 0x31eb0c: 0x24050116  addiu       $a1, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EB08u, 0x31EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB10u;
label_31eb10:
    // 0x31eb10: 0x2a46000d  slti        $a2, $s2, 0xD
    ctx->pc = 0x31eb10u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31eb14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EB18u;
    SET_GPR_U32(ctx, 31, 0x31EB20u);
    ctx->pc = 0x31EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB18u;
    // 0x31eb1c: 0x24050117  addiu       $a1, $zero, 0x117 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EB18u, 0x31EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB20u;
label_31eb20:
    // 0x31eb20: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x31eb20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31eb24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb28: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31eb28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31eb2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EB2Cu;
    SET_GPR_U32(ctx, 31, 0x31EB34u);
    ctx->pc = 0x31EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB2Cu;
    // 0x31eb30: 0x24050119  addiu       $a1, $zero, 0x119 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 281));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EB2Cu, 0x31EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB34u;
label_31eb34:
    // 0x31eb34: 0x3a42000d  xori        $v0, $s2, 0xD
    ctx->pc = 0x31eb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)13);
    // 0x31eb38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb3c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eb3cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31eb40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EB40u;
    SET_GPR_U32(ctx, 31, 0x31EB48u);
    ctx->pc = 0x31EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB40u;
    // 0x31eb44: 0x2405011a  addiu       $a1, $zero, 0x11A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EB40u, 0x31EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB48u;
label_31eb48:
    // 0x31eb48: 0xc0bd7a8  jal         func_2F5EA0
    ctx->pc = 0x31EB48u;
    SET_GPR_U32(ctx, 31, 0x31EB50u);
    ctx->pc = 0x31EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB48u;
    // 0x31eb4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5EA0u, 0x31EB48u, 0x31EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB50u;
label_31eb50:
    // 0x31eb50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31eb50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EB58u;
    SET_GPR_U32(ctx, 31, 0x31EB60u);
    ctx->pc = 0x31EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB58u;
    // 0x31eb5c: 0x2405011b  addiu       $a1, $zero, 0x11B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EB58u, 0x31EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB60u;
label_31eb60:
    // 0x31eb60: 0x2a46000d  slti        $a2, $s2, 0xD
    ctx->pc = 0x31eb60u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31eb64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31eb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eb68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EB68u;
    SET_GPR_U32(ctx, 31, 0x31EB70u);
    ctx->pc = 0x31EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EB68u;
    // 0x31eb6c: 0x2405011d  addiu       $a1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EB68u, 0x31EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EB70u;
label_31eb70:
    // 0x31eb70: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x31eb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31eb74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31eb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31eb78: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31eb78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31eb7c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31eb7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31eb80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31eb80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31eb84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31eb84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31eb88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31eb88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31eb8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31eb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31eb90: 0x3e00008  jr          $ra
    ctx->pc = 0x31EB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB90u;
        // 0x31eb94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EB98u;
    // 0x31eb98: 0x0  nop
    ctx->pc = 0x31eb98u;
    // NOP
    // 0x31eb9c: 0x0  nop
    ctx->pc = 0x31eb9cu;
    // NOP
    ctx->pc = 0x31eba0u;
}
