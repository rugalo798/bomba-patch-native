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

// Function: sub_00300D60
// Address: 0x300d60 - 0x300f80
void sub_00300D60_0x300d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300D60_0x300d60");
#endif

    switch (ctx->pc) {
        case 0x300d9cu: goto label_300d9c;
        case 0x300dbcu: goto label_300dbc;
        case 0x300ddcu: goto label_300ddc;
        case 0x300e04u: goto label_300e04;
        case 0x300e1cu: goto label_300e1c;
        case 0x300e34u: goto label_300e34;
        case 0x300e4cu: goto label_300e4c;
        case 0x300e64u: goto label_300e64;
        case 0x300e7cu: goto label_300e7c;
        case 0x300e94u: goto label_300e94;
        case 0x300eacu: goto label_300eac;
        case 0x300ec4u: goto label_300ec4;
        case 0x300ed4u: goto label_300ed4;
        case 0x300ee4u: goto label_300ee4;
        case 0x300ef4u: goto label_300ef4;
        case 0x300f04u: goto label_300f04;
        case 0x300f18u: goto label_300f18;
        case 0x300f28u: goto label_300f28;
        case 0x300f38u: goto label_300f38;
        case 0x300f48u: goto label_300f48;
        default: break;
    }

    ctx->pc = 0x300d60u;

    // 0x300d60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x300d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x300d64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x300d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x300d68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x300d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x300d6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x300d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x300d70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x300d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x300d74: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x300d74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300d78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x300d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x300d7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x300d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x300d80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x300d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x300d84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x300d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x300d88: 0x8cb20050  lw          $s2, 0x50($a1)
    ctx->pc = 0x300d88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x300d8c: 0x8cb6004c  lw          $s6, 0x4C($a1)
    ctx->pc = 0x300d8cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x300d90: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x300d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x300d94: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x300D94u;
    SET_GPR_U32(ctx, 31, 0x300D9Cu);
    ctx->pc = 0x300D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300D94u;
    // 0x300d98: 0x92450005  lbu         $a1, 0x5($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x300D94u, 0x300D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300D9Cu;
label_300d9c:
    // 0x300d9c: 0x92460005  lbu         $a2, 0x5($s2)
    ctx->pc = 0x300d9cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300da0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x300da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300da4: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x300da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x300da8: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x300da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x300dac: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x300dacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300db0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x300db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300db4: 0xc0c27e4  jal         func_309F90
    ctx->pc = 0x300DB4u;
    SET_GPR_U32(ctx, 31, 0x300DBCu);
    ctx->pc = 0x300DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300DB4u;
    // 0x300db8: 0x2a33000d  slti        $s3, $s1, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F90u, 0x300DB4u, 0x300DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300DBCu;
label_300dbc:
    // 0x300dbc: 0x3a22000f  xori        $v0, $s1, 0xF
    ctx->pc = 0x300dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)15);
    // 0x300dc0: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x300dc0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300dc4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x300DC4u;
    {
        const bool branch_taken_0x300dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x300dc4) {
            ctx->pc = 0x300DD4u;
            goto label_300dd4;
        }
    }
    ctx->pc = 0x300DCCu;
    // 0x300dcc: 0x3a22000b  xori        $v0, $s1, 0xB
    ctx->pc = 0x300dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)11);
    // 0x300dd0: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x300dd0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_300dd4:
    // 0x300dd4: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x300DD4u;
    SET_GPR_U32(ctx, 31, 0x300DDCu);
    ctx->pc = 0x300DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300DD4u;
    // 0x300dd8: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x300DD4u, 0x300DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300DDCu;
label_300ddc:
    // 0x300ddc: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x300ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300de0: 0x2a23000e  slti        $v1, $s1, 0xE
    ctx->pc = 0x300de0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x300de4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x300de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x300de8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300dec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x300decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x300df0: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x300df0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x300df4: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x300df4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x300df8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x300df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x300dfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300DFCu;
    SET_GPR_U32(ctx, 31, 0x300E04u);
    ctx->pc = 0x300E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300DFCu;
    // 0x300e00: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300DFCu, 0x300E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E04u;
label_300e04:
    // 0x300e04: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x300e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300e08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x300e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x300e10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300e14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300E14u;
    SET_GPR_U32(ctx, 31, 0x300E1Cu);
    ctx->pc = 0x300E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E14u;
    // 0x300e18: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300E14u, 0x300E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E1Cu;
label_300e1c:
    // 0x300e1c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x300e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300e20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e24: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x300e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x300e28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300e2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300E2Cu;
    SET_GPR_U32(ctx, 31, 0x300E34u);
    ctx->pc = 0x300E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E2Cu;
    // 0x300e30: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300E2Cu, 0x300E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E34u;
label_300e34:
    // 0x300e34: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x300e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300e38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e3c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x300e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x300e40: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x300e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x300e44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300E44u;
    SET_GPR_U32(ctx, 31, 0x300E4Cu);
    ctx->pc = 0x300E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E44u;
    // 0x300e48: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300E44u, 0x300E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E4Cu;
label_300e4c:
    // 0x300e4c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x300e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300e50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e54: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x300e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x300e58: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x300e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x300e5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300E5Cu;
    SET_GPR_U32(ctx, 31, 0x300E64u);
    ctx->pc = 0x300E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E5Cu;
    // 0x300e60: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300E5Cu, 0x300E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E64u;
label_300e64:
    // 0x300e64: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x300e64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300e68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e6c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x300e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x300e70: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x300e70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x300e74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300E74u;
    SET_GPR_U32(ctx, 31, 0x300E7Cu);
    ctx->pc = 0x300E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E74u;
    // 0x300e78: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300E74u, 0x300E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E7Cu;
label_300e7c:
    // 0x300e7c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x300e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300e80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e84: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x300e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x300e88: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x300e8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300E8Cu;
    SET_GPR_U32(ctx, 31, 0x300E94u);
    ctx->pc = 0x300E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300E8Cu;
    // 0x300e90: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300E8Cu, 0x300E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300E94u;
label_300e94:
    // 0x300e94: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x300e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300e98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300e9c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x300e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x300ea0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x300ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x300ea4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300EA4u;
    SET_GPR_U32(ctx, 31, 0x300EACu);
    ctx->pc = 0x300EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300EA4u;
    // 0x300ea8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300EA4u, 0x300EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300EACu;
label_300eac:
    // 0x300eac: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x300eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x300eb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300eb4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x300eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x300eb8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x300eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x300ebc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300EBCu;
    SET_GPR_U32(ctx, 31, 0x300EC4u);
    ctx->pc = 0x300EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300EBCu;
    // 0x300ec0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300EBCu, 0x300EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300EC4u;
label_300ec4:
    // 0x300ec4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ec8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x300ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x300ecc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300ECCu;
    SET_GPR_U32(ctx, 31, 0x300ED4u);
    ctx->pc = 0x300ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300ECCu;
    // 0x300ed0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300ECCu, 0x300ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300ED4u;
label_300ed4:
    // 0x300ed4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ed8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x300ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x300edc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300EDCu;
    SET_GPR_U32(ctx, 31, 0x300EE4u);
    ctx->pc = 0x300EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300EDCu;
    // 0x300ee0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300EDCu, 0x300EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300EE4u;
label_300ee4:
    // 0x300ee4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ee8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x300ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x300eec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300EECu;
    SET_GPR_U32(ctx, 31, 0x300EF4u);
    ctx->pc = 0x300EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300EECu;
    // 0x300ef0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300EECu, 0x300EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300EF4u;
label_300ef4:
    // 0x300ef4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ef8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x300ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x300efc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300EFCu;
    SET_GPR_U32(ctx, 31, 0x300F04u);
    ctx->pc = 0x300F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300EFCu;
    // 0x300f00: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300EFCu, 0x300F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F04u;
label_300f04:
    // 0x300f04: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x300f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x300f08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x300f0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x300f10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300F10u;
    SET_GPR_U32(ctx, 31, 0x300F18u);
    ctx->pc = 0x300F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F10u;
    // 0x300f14: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300F10u, 0x300F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F18u;
label_300f18:
    // 0x300f18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x300f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300F20u;
    SET_GPR_U32(ctx, 31, 0x300F28u);
    ctx->pc = 0x300F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F20u;
    // 0x300f24: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300F20u, 0x300F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F28u;
label_300f28:
    // 0x300f28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x300f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300F30u;
    SET_GPR_U32(ctx, 31, 0x300F38u);
    ctx->pc = 0x300F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F30u;
    // 0x300f34: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300F30u, 0x300F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F38u;
label_300f38:
    // 0x300f38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x300f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f3c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x300f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300f40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300F40u;
    SET_GPR_U32(ctx, 31, 0x300F48u);
    ctx->pc = 0x300F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300F40u;
    // 0x300f44: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300F40u, 0x300F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300F48u;
label_300f48:
    // 0x300f48: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x300f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x300f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x300f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x300f50: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x300f50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x300f54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x300f54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x300f58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x300f58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x300f5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x300f5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x300f60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x300f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x300f64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x300f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300f68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x300f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x300F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300F6Cu;
        // 0x300f70: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300F74u;
    // 0x300f74: 0x0  nop
    ctx->pc = 0x300f74u;
    // NOP
    // 0x300f78: 0x0  nop
    ctx->pc = 0x300f78u;
    // NOP
    // 0x300f7c: 0x0  nop
    ctx->pc = 0x300f7cu;
    // NOP
    ctx->pc = 0x300f80u;
}
