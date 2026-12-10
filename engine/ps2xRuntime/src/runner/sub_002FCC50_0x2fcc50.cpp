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

// Function: sub_002FCC50
// Address: 0x2fcc50 - 0x2fd3a0
void sub_002FCC50_0x2fcc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FCC50_0x2fcc50");
#endif

    switch (ctx->pc) {
        case 0x2fcca0u: goto label_2fcca0;
        case 0x2fccb0u: goto label_2fccb0;
        case 0x2fccb8u: goto label_2fccb8;
        case 0x2fccc8u: goto label_2fccc8;
        case 0x2fccecu: goto label_2fccec;
        case 0x2fcd14u: goto label_2fcd14;
        case 0x2fcd38u: goto label_2fcd38;
        case 0x2fcd68u: goto label_2fcd68;
        case 0x2fcd78u: goto label_2fcd78;
        case 0x2fcd8cu: goto label_2fcd8c;
        case 0x2fcd9cu: goto label_2fcd9c;
        case 0x2fcdb0u: goto label_2fcdb0;
        case 0x2fcdd0u: goto label_2fcdd0;
        case 0x2fcdfcu: goto label_2fcdfc;
        case 0x2fce10u: goto label_2fce10;
        case 0x2fce24u: goto label_2fce24;
        case 0x2fce2cu: goto label_2fce2c;
        case 0x2fce4cu: goto label_2fce4c;
        case 0x2fce78u: goto label_2fce78;
        case 0x2fce88u: goto label_2fce88;
        case 0x2fce9cu: goto label_2fce9c;
        case 0x2fcec0u: goto label_2fcec0;
        case 0x2fcec8u: goto label_2fcec8;
        case 0x2fced8u: goto label_2fced8;
        case 0x2fcef4u: goto label_2fcef4;
        case 0x2fcf2cu: goto label_2fcf2c;
        case 0x2fcf3cu: goto label_2fcf3c;
        case 0x2fcf4cu: goto label_2fcf4c;
        case 0x2fcf68u: goto label_2fcf68;
        case 0x2fcf7cu: goto label_2fcf7c;
        case 0x2fcf90u: goto label_2fcf90;
        case 0x2fd008u: goto label_2fd008;
        case 0x2fd024u: goto label_2fd024;
        case 0x2fd044u: goto label_2fd044;
        case 0x2fd064u: goto label_2fd064;
        case 0x2fd080u: goto label_2fd080;
        case 0x2fd0a0u: goto label_2fd0a0;
        case 0x2fd0b0u: goto label_2fd0b0;
        case 0x2fd0dcu: goto label_2fd0dc;
        case 0x2fd0ecu: goto label_2fd0ec;
        case 0x2fd0fcu: goto label_2fd0fc;
        case 0x2fd120u: goto label_2fd120;
        case 0x2fd138u: goto label_2fd138;
        case 0x2fd154u: goto label_2fd154;
        case 0x2fd174u: goto label_2fd174;
        case 0x2fd180u: goto label_2fd180;
        case 0x2fd190u: goto label_2fd190;
        case 0x2fd1a0u: goto label_2fd1a0;
        case 0x2fd1d4u: goto label_2fd1d4;
        case 0x2fd1e4u: goto label_2fd1e4;
        case 0x2fd1f4u: goto label_2fd1f4;
        case 0x2fd208u: goto label_2fd208;
        case 0x2fd220u: goto label_2fd220;
        case 0x2fd234u: goto label_2fd234;
        case 0x2fd248u: goto label_2fd248;
        case 0x2fd25cu: goto label_2fd25c;
        case 0x2fd280u: goto label_2fd280;
        case 0x2fd294u: goto label_2fd294;
        case 0x2fd2a8u: goto label_2fd2a8;
        case 0x2fd2bcu: goto label_2fd2bc;
        case 0x2fd354u: goto label_2fd354;
        case 0x2fd364u: goto label_2fd364;
        default: break;
    }

    ctx->pc = 0x2fcc50u;

    // 0x2fcc50: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2fcc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2fcc54: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2fcc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2fcc58: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2fcc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2fcc5c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2fcc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2fcc60: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fcc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fcc64: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x2fcc64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc68: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fcc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fcc6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fcc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fcc70: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2fcc70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fcc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fcc78: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2fcc78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fcc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fcc80: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2fcc80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fcc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fcc88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fcc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fcc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fcc90: 0x90b20005  lbu         $s2, 0x5($a1)
    ctx->pc = 0x2fcc90u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2fcc94: 0xafa8011c  sw          $t0, 0x11C($sp)
    ctx->pc = 0x2fcc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 8));
    // 0x2fcc98: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FCC98u;
    SET_GPR_U32(ctx, 31, 0x2FCCA0u);
    ctx->pc = 0x2FCC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCC98u;
    // 0x2fcc9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FCC98u, 0x2FCCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCA0u;
label_2fcca0:
    // 0x2fcca0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fcca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fcca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcca8: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x2FCCA8u;
    SET_GPR_U32(ctx, 31, 0x2FCCB0u);
    ctx->pc = 0x2FCCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCA8u;
    // 0x2fccac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x2FCCA8u, 0x2FCCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCB0u;
label_2fccb0:
    // 0x2fccb0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FCCB0u;
    SET_GPR_U32(ctx, 31, 0x2FCCB8u);
    ctx->pc = 0x2FCCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCB0u;
    // 0x2fccb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FCCB0u, 0x2FCCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCB8u;
label_2fccb8:
    // 0x2fccb8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2fccb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fccbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fccc0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FCCC0u;
    SET_GPR_U32(ctx, 31, 0x2FCCC8u);
    ctx->pc = 0x2FCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCC0u;
    // 0x2fccc4: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FCCC0u, 0x2FCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCC8u;
label_2fccc8:
    // 0x2fccc8: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x2fccc8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fcccc: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fccccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fccd0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x2fccd0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x2fccd4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2fccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fccd8: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x2fccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2fccdc: 0x90760038  lbu         $s6, 0x38($v1)
    ctx->pc = 0x2fccdcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2fcce0: 0x24620038  addiu       $v0, $v1, 0x38
    ctx->pc = 0x2fcce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x2fcce4: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2FCCE4u;
    SET_GPR_U32(ctx, 31, 0x2FCCECu);
    ctx->pc = 0x2FCCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCE4u;
    // 0x2fcce8: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2FCCE4u, 0x2FCCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCECu;
label_2fccec:
    // 0x2fccec: 0x21e1821  addu        $v1, $s0, $fp
    ctx->pc = 0x2fccecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x2fccf0: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x2fccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x2fccf4: 0x8ef00000  lw          $s0, 0x0($s7)
    ctx->pc = 0x2fccf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2fccf8: 0x70601628  paddub      $v0, $v1, $zero
    ctx->pc = 0x2fccf8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x2fccfc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fccfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcd00: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x2fcd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x2fcd04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fcd04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcd08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fcd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd0c: 0xc0c9248  jal         func_324920
    ctx->pc = 0x2FCD0Cu;
    SET_GPR_U32(ctx, 31, 0x2FCD14u);
    ctx->pc = 0x2FCD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD0Cu;
    // 0x2fcd10: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x2FCD0Cu, 0x2FCD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD14u;
label_2fcd14:
    // 0x2fcd14: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2fcd14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2fcd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd1c: 0x92620037  lbu         $v0, 0x37($s3)
    ctx->pc = 0x2fcd1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x2fcd20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fcd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd24: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x2fcd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x2fcd28: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fcd28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcd2c: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x2fcd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x2fcd30: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FCD30u;
    SET_GPR_U32(ctx, 31, 0x2FCD38u);
    ctx->pc = 0x2FCD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD30u;
    // 0x2fcd34: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FCD30u, 0x2FCD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD38u;
label_2fcd38:
    // 0x2fcd38: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x2fcd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x2fcd3c: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fcd3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fcd40: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fcd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fcd44: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fcd44u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fcd48: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FCD48u;
    {
        const bool branch_taken_0x2fcd48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcd48) {
            ctx->pc = 0x2FCD5Cu;
            goto label_2fcd5c;
        }
    }
    ctx->pc = 0x2FCD50u;
    // 0x2fcd50: 0x92820007  lbu         $v0, 0x7($s4)
    ctx->pc = 0x2fcd50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x2fcd54: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fcd54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fcd58: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcd58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fcd5c:
    // 0x2fcd5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCD60u;
    SET_GPR_U32(ctx, 31, 0x2FCD68u);
    ctx->pc = 0x2FCD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD60u;
    // 0x2fcd64: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCD60u, 0x2FCD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD68u;
label_2fcd68:
    // 0x2fcd68: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x2fcd68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2fcd6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCD70u;
    SET_GPR_U32(ctx, 31, 0x2FCD78u);
    ctx->pc = 0x2FCD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD70u;
    // 0x2fcd74: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCD70u, 0x2FCD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD78u;
label_2fcd78:
    // 0x2fcd78: 0x2a220011  slti        $v0, $s1, 0x11
    ctx->pc = 0x2fcd78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2fcd7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd80: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcd80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcd84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCD84u;
    SET_GPR_U32(ctx, 31, 0x2FCD8Cu);
    ctx->pc = 0x2FCD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD84u;
    // 0x2fcd88: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCD84u, 0x2FCD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD8Cu;
label_2fcd8c:
    // 0x2fcd8c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x2fcd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fcd90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCD94u;
    SET_GPR_U32(ctx, 31, 0x2FCD9Cu);
    ctx->pc = 0x2FCD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD94u;
    // 0x2fcd98: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCD94u, 0x2FCD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD9Cu;
label_2fcd9c:
    // 0x2fcd9c: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x2fcd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x2fcda0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcda4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcda4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcda8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCDA8u;
    SET_GPR_U32(ctx, 31, 0x2FCDB0u);
    ctx->pc = 0x2FCDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCDA8u;
    // 0x2fcdac: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCDA8u, 0x2FCDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCDB0u;
label_2fcdb0:
    // 0x2fcdb0: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x2fcdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fcdb4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fcdb4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fcdb8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FCDB8u;
    {
        const bool branch_taken_0x2fcdb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcdb8) {
            ctx->pc = 0x2FCDC4u;
            goto label_2fcdc4;
        }
    }
    ctx->pc = 0x2FCDC0u;
    // 0x2fcdc0: 0x2ac60004  slti        $a2, $s6, 0x4
    ctx->pc = 0x2fcdc0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
label_2fcdc4:
    // 0x2fcdc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcdc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCDC8u;
    SET_GPR_U32(ctx, 31, 0x2FCDD0u);
    ctx->pc = 0x2FCDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCDC8u;
    // 0x2fcdcc: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCDC8u, 0x2FCDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCDD0u;
label_2fcdd0:
    // 0x2fcdd0: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x2fcdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x2fcdd4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcdd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcdd8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FCDD8u;
    {
        const bool branch_taken_0x2fcdd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcdd8) {
            ctx->pc = 0x2FCDECu;
            goto label_2fcdec;
        }
    }
    ctx->pc = 0x2FCDE0u;
    // 0x2fcde0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2fcde0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2fcde4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fcde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fcde8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcde8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fcdec:
    // 0x2fcdec: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x2FCDECu;
    {
        const bool branch_taken_0x2fcdec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcdec) {
            ctx->pc = 0x2FCE18u;
            goto label_2fce18;
        }
    }
    ctx->pc = 0x2FCDF4u;
    // 0x2fcdf4: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FCDF4u;
    SET_GPR_U32(ctx, 31, 0x2FCDFCu);
    ctx->pc = 0x2FCDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCDF4u;
    // 0x2fcdf8: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FCDF4u, 0x2FCDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCDFCu;
label_2fcdfc:
    // 0x2fcdfc: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x2fcdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x2fce00: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2fce00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2fce04: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fce04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fce08: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2FCE08u;
    SET_GPR_U32(ctx, 31, 0x2FCE10u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2FCE08u, 0x2FCE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE10u;
label_2fce10:
    // 0x2fce10: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x2fce10u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fce14: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x2fce14u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fce18:
    // 0x2fce18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fce18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fce1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCE1Cu;
    SET_GPR_U32(ctx, 31, 0x2FCE24u);
    ctx->pc = 0x2FCE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE1Cu;
    // 0x2fce20: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCE1Cu, 0x2FCE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE24u;
label_2fce24:
    // 0x2fce24: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x2FCE24u;
    SET_GPR_U32(ctx, 31, 0x2FCE2Cu);
    ctx->pc = 0x2FCE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE24u;
    // 0x2fce28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x2FCE24u, 0x2FCE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE2Cu;
label_2fce2c:
    // 0x2fce2c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fce2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fce30: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FCE30u;
    {
        const bool branch_taken_0x2fce30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fce30) {
            ctx->pc = 0x2FCE40u;
            goto label_2fce40;
        }
    }
    ctx->pc = 0x2FCE38u;
    // 0x2fce38: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fce38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fce3c: 0x28460002  slti        $a2, $v0, 0x2
    ctx->pc = 0x2fce3cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2fce40:
    // 0x2fce40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fce40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fce44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCE44u;
    SET_GPR_U32(ctx, 31, 0x2FCE4Cu);
    ctx->pc = 0x2FCE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE44u;
    // 0x2fce48: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCE44u, 0x2FCE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE4Cu;
label_2fce4c:
    // 0x2fce4c: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fce4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fce50: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2fce50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2fce54: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2fce54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2fce58: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fce58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fce5c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fce5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fce60: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FCE60u;
    {
        const bool branch_taken_0x2fce60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fce60) {
            ctx->pc = 0x2FCE6Cu;
            goto label_2fce6c;
        }
    }
    ctx->pc = 0x2FCE68u;
    // 0x2fce68: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x2fce68u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_2fce6c:
    // 0x2fce6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fce6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fce70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCE70u;
    SET_GPR_U32(ctx, 31, 0x2FCE78u);
    ctx->pc = 0x2FCE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE70u;
    // 0x2fce74: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCE70u, 0x2FCE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE78u;
label_2fce78:
    // 0x2fce78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fce78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fce7c: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x2fce7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2fce80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCE80u;
    SET_GPR_U32(ctx, 31, 0x2FCE88u);
    ctx->pc = 0x2FCE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE80u;
    // 0x2fce84: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCE80u, 0x2FCE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE88u;
label_2fce88:
    // 0x2fce88: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x2fce88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x2fce8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fce8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fce90: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fce90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fce94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCE94u;
    SET_GPR_U32(ctx, 31, 0x2FCE9Cu);
    ctx->pc = 0x2FCE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE94u;
    // 0x2fce98: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCE94u, 0x2FCE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE9Cu;
label_2fce9c:
    // 0x2fce9c: 0x2ac20046  slti        $v0, $s6, 0x46
    ctx->pc = 0x2fce9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x2fcea0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcea0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcea4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FCEA4u;
    {
        const bool branch_taken_0x2fcea4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcea4) {
            ctx->pc = 0x2FCEB4u;
            goto label_2fceb4;
        }
    }
    ctx->pc = 0x2FCEACu;
    // 0x2fceac: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x2fceacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fceb0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fceb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fceb4:
    // 0x2fceb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fceb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fceb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCEB8u;
    SET_GPR_U32(ctx, 31, 0x2FCEC0u);
    ctx->pc = 0x2FCEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCEB8u;
    // 0x2fcebc: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCEB8u, 0x2FCEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCEC0u;
label_2fcec0:
    // 0x2fcec0: 0xc0c2700  jal         func_309C00
    ctx->pc = 0x2FCEC0u;
    SET_GPR_U32(ctx, 31, 0x2FCEC8u);
    ctx->pc = 0x2FCEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCEC0u;
    // 0x2fcec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C00u, 0x2FCEC0u, 0x2FCEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCEC8u;
label_2fcec8:
    // 0x2fcec8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fcec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcecc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fceccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fced0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCED0u;
    SET_GPR_U32(ctx, 31, 0x2FCED8u);
    ctx->pc = 0x2FCED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCED0u;
    // 0x2fced4: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCED0u, 0x2FCED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCED8u;
label_2fced8:
    // 0x2fced8: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x2fced8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2fcedc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcee0: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x2fcee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2fcee4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fcee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fcee8: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x2fcee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fceec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCEECu;
    SET_GPR_U32(ctx, 31, 0x2FCEF4u);
    ctx->pc = 0x2FCEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCEECu;
    // 0x2fcef0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCEECu, 0x2FCEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCEF4u;
label_2fcef4:
    // 0x2fcef4: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x2fcef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x2fcef8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fcef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fcefc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcefcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcf00: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FCF00u;
    {
        const bool branch_taken_0x2fcf00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcf00) {
            ctx->pc = 0x2FCF14u;
            goto label_2fcf14;
        }
    }
    ctx->pc = 0x2FCF08u;
    // 0x2fcf08: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fcf08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fcf0c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fcf0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fcf10: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcf10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fcf14:
    // 0x2fcf14: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FCF14u;
    {
        const bool branch_taken_0x2fcf14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcf14) {
            ctx->pc = 0x2FCF20u;
            goto label_2fcf20;
        }
    }
    ctx->pc = 0x2FCF1Cu;
    // 0x2fcf1c: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x2fcf1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_2fcf20:
    // 0x2fcf20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcf24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCF24u;
    SET_GPR_U32(ctx, 31, 0x2FCF2Cu);
    ctx->pc = 0x2FCF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF24u;
    // 0x2fcf28: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCF24u, 0x2FCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF2Cu;
label_2fcf2c:
    // 0x2fcf2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcf30: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x2fcf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2fcf34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCF34u;
    SET_GPR_U32(ctx, 31, 0x2FCF3Cu);
    ctx->pc = 0x2FCF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF34u;
    // 0x2fcf38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCF34u, 0x2FCF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF3Cu;
label_2fcf3c:
    // 0x2fcf3c: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x2fcf3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fcf40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcf44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCF44u;
    SET_GPR_U32(ctx, 31, 0x2FCF4Cu);
    ctx->pc = 0x2FCF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF44u;
    // 0x2fcf48: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCF44u, 0x2FCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF4Cu;
label_2fcf4c:
    // 0x2fcf4c: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fcf4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fcf50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fcf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcf54: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcf54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcf58: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FCF58u;
    {
        const bool branch_taken_0x2fcf58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcf58) {
            ctx->pc = 0x2FCF70u;
            goto label_2fcf70;
        }
    }
    ctx->pc = 0x2FCF60u;
    // 0x2fcf60: 0xc0c277c  jal         func_309DF0
    ctx->pc = 0x2FCF60u;
    SET_GPR_U32(ctx, 31, 0x2FCF68u);
    ctx->pc = 0x2FCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF60u;
    // 0x2fcf64: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309DF0u, 0x2FCF60u, 0x2FCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF68u;
label_2fcf68:
    // 0x2fcf68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fcf68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fcf6c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcf6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fcf70:
    // 0x2fcf70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcf74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCF74u;
    SET_GPR_U32(ctx, 31, 0x2FCF7Cu);
    ctx->pc = 0x2FCF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF74u;
    // 0x2fcf78: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCF74u, 0x2FCF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF7Cu;
label_2fcf7c:
    // 0x2fcf7c: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x2fcf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x2fcf80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcf84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcf84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcf88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FCF88u;
    SET_GPR_U32(ctx, 31, 0x2FCF90u);
    ctx->pc = 0x2FCF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF88u;
    // 0x2fcf8c: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FCF88u, 0x2FCF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF90u;
label_2fcf90:
    // 0x2fcf90: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fcf90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fcf94: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2fcf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2fcf98: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2fcf98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2fcf9c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fcf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcfa0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcfa0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcfa4: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x2FCFA4u;
    {
        const bool branch_taken_0x2fcfa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcfa4) {
            ctx->pc = 0x2FCFFCu;
            goto label_2fcffc;
        }
    }
    ctx->pc = 0x2FCFACu;
    // 0x2fcfac: 0x2ac20052  slti        $v0, $s6, 0x52
    ctx->pc = 0x2fcfacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)82) ? 1 : 0);
    // 0x2fcfb0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcfb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fcfb4: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FCFB4u;
    {
        const bool branch_taken_0x2fcfb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fcfb4) {
            ctx->pc = 0x2FCFD8u;
            goto label_2fcfd8;
        }
    }
    ctx->pc = 0x2FCFBCu;
    // 0x2fcfbc: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fcfbcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fcfc0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fcfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fcfc4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcfc4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcfc8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FCFC8u;
    {
        const bool branch_taken_0x2fcfc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcfc8) {
            ctx->pc = 0x2FCFD8u;
            goto label_2fcfd8;
        }
    }
    ctx->pc = 0x2FCFD0u;
    // 0x2fcfd0: 0x2ac20064  slti        $v0, $s6, 0x64
    ctx->pc = 0x2fcfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2fcfd4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcfd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fcfd8:
    // 0x2fcfd8: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FCFD8u;
    {
        const bool branch_taken_0x2fcfd8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fcfd8) {
            ctx->pc = 0x2FCFFCu;
            goto label_2fcffc;
        }
    }
    ctx->pc = 0x2FCFE0u;
    // 0x2fcfe0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fcfe0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fcfe4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fcfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fcfe8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fcfe8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fcfec: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FCFECu;
    {
        const bool branch_taken_0x2fcfec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcfec) {
            ctx->pc = 0x2FCFFCu;
            goto label_2fcffc;
        }
    }
    ctx->pc = 0x2FCFF4u;
    // 0x2fcff4: 0x2ac20073  slti        $v0, $s6, 0x73
    ctx->pc = 0x2fcff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x2fcff8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fcff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fcffc:
    // 0x2fcffc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fcffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd000: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD000u;
    SET_GPR_U32(ctx, 31, 0x2FD008u);
    ctx->pc = 0x2FD004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD000u;
    // 0x2fd004: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD000u, 0x2FD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD008u;
label_2fd008:
    // 0x2fd008: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd008u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd00c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd010: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x2fd010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x2fd014: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x2fd014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2fd018: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd018u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd01c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD01Cu;
    SET_GPR_U32(ctx, 31, 0x2FD024u);
    ctx->pc = 0x2FD020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD01Cu;
    // 0x2fd020: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD01Cu, 0x2FD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD024u;
label_2fd024:
    // 0x2fd024: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x2fd024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x2fd028: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd02c: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd02cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd030: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x2fd030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2fd034: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fd034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd038: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd038u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd03c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD03Cu;
    SET_GPR_U32(ctx, 31, 0x2FD044u);
    ctx->pc = 0x2FD040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD03Cu;
    // 0x2fd040: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD03Cu, 0x2FD044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD044u;
label_2fd044:
    // 0x2fd044: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fd044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd048: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd04c: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x2fd04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x2fd050: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2fd050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2fd054: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x2fd054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x2fd058: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fd058u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fd05c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD05Cu;
    SET_GPR_U32(ctx, 31, 0x2FD064u);
    ctx->pc = 0x2FD060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD05Cu;
    // 0x2fd060: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD05Cu, 0x2FD064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD064u;
label_2fd064:
    // 0x2fd064: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd068: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd06c: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x2fd06cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x2fd070: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x2fd070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2fd074: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd074u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd078: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD078u;
    SET_GPR_U32(ctx, 31, 0x2FD080u);
    ctx->pc = 0x2FD07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD078u;
    // 0x2fd07c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD078u, 0x2FD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD080u;
label_2fd080:
    // 0x2fd080: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x2fd080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x2fd084: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd088: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd08c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2fd08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2fd090: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fd090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd094: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd094u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd098: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD098u;
    SET_GPR_U32(ctx, 31, 0x2FD0A0u);
    ctx->pc = 0x2FD09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD098u;
    // 0x2fd09c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD098u, 0x2FD0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD0A0u;
label_2fd0a0:
    // 0x2fd0a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd0a4: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x2fd0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x2fd0a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD0A8u;
    SET_GPR_U32(ctx, 31, 0x2FD0B0u);
    ctx->pc = 0x2FD0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD0A8u;
    // 0x2fd0ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD0A8u, 0x2FD0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD0B0u;
label_2fd0b0:
    // 0x2fd0b0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x2fd0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fd0b4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fd0b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fd0b8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FD0B8u;
    {
        const bool branch_taken_0x2fd0b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd0b8) {
            ctx->pc = 0x2FD0D0u;
            goto label_2fd0d0;
        }
    }
    ctx->pc = 0x2FD0C0u;
    // 0x2fd0c0: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x2fd0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2fd0c4: 0x9042003c  lbu         $v0, 0x3C($v0)
    ctx->pc = 0x2fd0c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2fd0c8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fd0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fd0cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd0ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd0d0:
    // 0x2fd0d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd0d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD0D4u;
    SET_GPR_U32(ctx, 31, 0x2FD0DCu);
    ctx->pc = 0x2FD0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD0D4u;
    // 0x2fd0d8: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD0D4u, 0x2FD0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD0DCu;
label_2fd0dc:
    // 0x2fd0dc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x2fd0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fd0e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd0e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD0E4u;
    SET_GPR_U32(ctx, 31, 0x2FD0ECu);
    ctx->pc = 0x2FD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD0E4u;
    // 0x2fd0e8: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD0E4u, 0x2FD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD0ECu;
label_2fd0ec:
    // 0x2fd0ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd0f0: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x2fd0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x2fd0f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD0F4u;
    SET_GPR_U32(ctx, 31, 0x2FD0FCu);
    ctx->pc = 0x2FD0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD0F4u;
    // 0x2fd0f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD0F4u, 0x2FD0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD0FCu;
label_2fd0fc:
    // 0x2fd0fc: 0x92620037  lbu         $v0, 0x37($s3)
    ctx->pc = 0x2fd0fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x2fd100: 0x523026  xor         $a2, $v0, $s2
    ctx->pc = 0x2fd100u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x2fd104: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x2fd104u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x2fd108: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FD108u;
    {
        const bool branch_taken_0x2fd108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd108) {
            ctx->pc = 0x2FD114u;
            goto label_2fd114;
        }
    }
    ctx->pc = 0x2FD110u;
    // 0x2fd110: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x2fd110u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_2fd114:
    // 0x2fd114: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd118: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD118u;
    SET_GPR_U32(ctx, 31, 0x2FD120u);
    ctx->pc = 0x2FD11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD118u;
    // 0x2fd11c: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD118u, 0x2FD120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD120u;
label_2fd120:
    // 0x2fd120: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fd120u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fd124: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd128: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x2fd128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2fd12c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fd12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fd130: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD130u;
    SET_GPR_U32(ctx, 31, 0x2FD138u);
    ctx->pc = 0x2FD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD130u;
    // 0x2fd134: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD130u, 0x2FD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD138u;
label_2fd138:
    // 0x2fd138: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd138u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd13c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd140: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x2fd140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x2fd144: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x2fd144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2fd148: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd148u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd14c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD14Cu;
    SET_GPR_U32(ctx, 31, 0x2FD154u);
    ctx->pc = 0x2FD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD14Cu;
    // 0x2fd150: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD14Cu, 0x2FD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD154u;
label_2fd154:
    // 0x2fd154: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x2fd154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x2fd158: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd15c: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fd15cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd160: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x2fd160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2fd164: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fd164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd168: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd168u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd16c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD16Cu;
    SET_GPR_U32(ctx, 31, 0x2FD174u);
    ctx->pc = 0x2FD170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD16Cu;
    // 0x2fd170: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD16Cu, 0x2FD174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD174u;
label_2fd174:
    // 0x2fd174: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2fd174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd178: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x2FD178u;
    SET_GPR_U32(ctx, 31, 0x2FD180u);
    ctx->pc = 0x2FD17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD178u;
    // 0x2fd17c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x2FD178u, 0x2FD180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD180u;
label_2fd180:
    // 0x2fd180: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fd180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd184: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd188: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD188u;
    SET_GPR_U32(ctx, 31, 0x2FD190u);
    ctx->pc = 0x2FD18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD188u;
    // 0x2fd18c: 0x24050049  addiu       $a1, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD188u, 0x2FD190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD190u;
label_2fd190:
    // 0x2fd190: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd194: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x2fd194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2fd198: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD198u;
    SET_GPR_U32(ctx, 31, 0x2FD1A0u);
    ctx->pc = 0x2FD19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD198u;
    // 0x2fd19c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD198u, 0x2FD1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD1A0u;
label_2fd1a0:
    // 0x2fd1a0: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x2fd1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2fd1a4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd1a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd1a8: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FD1A8u;
    {
        const bool branch_taken_0x2fd1a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd1a8) {
            ctx->pc = 0x2FD1C8u;
            goto label_2fd1c8;
        }
    }
    ctx->pc = 0x2FD1B0u;
    // 0x2fd1b0: 0x2ac2004c  slti        $v0, $s6, 0x4C
    ctx->pc = 0x2fd1b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x2fd1b4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd1b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd1b8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD1B8u;
    {
        const bool branch_taken_0x2fd1b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd1b8) {
            ctx->pc = 0x2FD1C8u;
            goto label_2fd1c8;
        }
    }
    ctx->pc = 0x2FD1C0u;
    // 0x2fd1c0: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x2fd1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x2fd1c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd1c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd1c8:
    // 0x2fd1c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd1cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD1CCu;
    SET_GPR_U32(ctx, 31, 0x2FD1D4u);
    ctx->pc = 0x2FD1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD1CCu;
    // 0x2fd1d0: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD1CCu, 0x2FD1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD1D4u;
label_2fd1d4:
    // 0x2fd1d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd1d8: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x2fd1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2fd1dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD1DCu;
    SET_GPR_U32(ctx, 31, 0x2FD1E4u);
    ctx->pc = 0x2FD1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD1DCu;
    // 0x2fd1e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD1DCu, 0x2FD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD1E4u;
label_2fd1e4:
    // 0x2fd1e4: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x2fd1e4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2fd1e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd1ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD1ECu;
    SET_GPR_U32(ctx, 31, 0x2FD1F4u);
    ctx->pc = 0x2FD1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD1ECu;
    // 0x2fd1f0: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD1ECu, 0x2FD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD1F4u;
label_2fd1f4:
    // 0x2fd1f4: 0x3a22000a  xori        $v0, $s1, 0xA
    ctx->pc = 0x2fd1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)10);
    // 0x2fd1f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd1fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd1fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd200: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD200u;
    SET_GPR_U32(ctx, 31, 0x2FD208u);
    ctx->pc = 0x2FD204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD200u;
    // 0x2fd204: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD200u, 0x2FD208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD208u;
label_2fd208:
    // 0x2fd208: 0x2ac2004b  slti        $v0, $s6, 0x4B
    ctx->pc = 0x2fd208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x2fd20c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd210: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fd210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd214: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x2fd214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x2fd218: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD218u;
    SET_GPR_U32(ctx, 31, 0x2FD220u);
    ctx->pc = 0x2FD21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD218u;
    // 0x2fd21c: 0x503024  and         $a2, $v0, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD218u, 0x2FD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD220u;
label_2fd220:
    // 0x2fd220: 0x3a220009  xori        $v0, $s1, 0x9
    ctx->pc = 0x2fd220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)9);
    // 0x2fd224: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd228: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd228u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd22c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD22Cu;
    SET_GPR_U32(ctx, 31, 0x2FD234u);
    ctx->pc = 0x2FD230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD22Cu;
    // 0x2fd230: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD22Cu, 0x2FD234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD234u;
label_2fd234:
    // 0x2fd234: 0x3a220008  xori        $v0, $s1, 0x8
    ctx->pc = 0x2fd234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8);
    // 0x2fd238: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd23c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd23cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd240: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD240u;
    SET_GPR_U32(ctx, 31, 0x2FD248u);
    ctx->pc = 0x2FD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD240u;
    // 0x2fd244: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD240u, 0x2FD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD248u;
label_2fd248:
    // 0x2fd248: 0x3a220007  xori        $v0, $s1, 0x7
    ctx->pc = 0x2fd248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
    // 0x2fd24c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd250: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd250u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd254: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD254u;
    SET_GPR_U32(ctx, 31, 0x2FD25Cu);
    ctx->pc = 0x2FD258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD254u;
    // 0x2fd258: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD254u, 0x2FD25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD25Cu;
label_2fd25c:
    // 0x2fd25c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x2fd25cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2fd260: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd260u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fd264: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FD264u;
    {
        const bool branch_taken_0x2fd264 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd264) {
            ctx->pc = 0x2FD274u;
            goto label_2fd274;
        }
    }
    ctx->pc = 0x2FD26Cu;
    // 0x2fd26c: 0x2a220011  slti        $v0, $s1, 0x11
    ctx->pc = 0x2fd26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2fd270: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fd270u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fd274:
    // 0x2fd274: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd278: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD278u;
    SET_GPR_U32(ctx, 31, 0x2FD280u);
    ctx->pc = 0x2FD27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD278u;
    // 0x2fd27c: 0x24050053  addiu       $a1, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD278u, 0x2FD280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD280u;
label_2fd280:
    // 0x2fd280: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x2fd280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x2fd284: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd288: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd288u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd28c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD28Cu;
    SET_GPR_U32(ctx, 31, 0x2FD294u);
    ctx->pc = 0x2FD290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD28Cu;
    // 0x2fd290: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD28Cu, 0x2FD294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD294u;
label_2fd294:
    // 0x2fd294: 0x3a220012  xori        $v0, $s1, 0x12
    ctx->pc = 0x2fd294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)18);
    // 0x2fd298: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd29c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd29cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd2a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD2A0u;
    SET_GPR_U32(ctx, 31, 0x2FD2A8u);
    ctx->pc = 0x2FD2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD2A0u;
    // 0x2fd2a4: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD2A0u, 0x2FD2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD2A8u;
label_2fd2a8:
    // 0x2fd2a8: 0x3a220013  xori        $v0, $s1, 0x13
    ctx->pc = 0x2fd2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)19);
    // 0x2fd2ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd2b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fd2b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd2b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD2B4u;
    SET_GPR_U32(ctx, 31, 0x2FD2BCu);
    ctx->pc = 0x2FD2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD2B4u;
    // 0x2fd2b8: 0x24050056  addiu       $a1, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD2B4u, 0x2FD2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD2BCu;
label_2fd2bc:
    // 0x2fd2bc: 0x92830004  lbu         $v1, 0x4($s4)
    ctx->pc = 0x2fd2bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2fd2c0: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fd2c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fd2c4: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fd2c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fd2c8: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fd2c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fd2cc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FD2CCu;
    {
        const bool branch_taken_0x2fd2cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd2cc) {
            ctx->pc = 0x2FD2E8u;
            goto label_2fd2e8;
        }
    }
    ctx->pc = 0x2FD2D4u;
    // 0x2fd2d4: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2fd2d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fd2d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2fd2d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2fd2dc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2fd2dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2fd2e0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2fd2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fd2e4: 0x28460005  slti        $a2, $v0, 0x5
    ctx->pc = 0x2fd2e4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_2fd2e8:
    // 0x2fd2e8: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x2FD2E8u;
    {
        const bool branch_taken_0x2fd2e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd2e8) {
            ctx->pc = 0x2FD348u;
            goto label_2fd348;
        }
    }
    ctx->pc = 0x2FD2F0u;
    // 0x2fd2f0: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2fd2f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fd2f4: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x2fd2f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2fd2f8: 0x3c02b60b  lui         $v0, 0xB60B
    ctx->pc = 0x2fd2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46603 << 16));
    // 0x2fd2fc: 0x344660b7  ori         $a2, $v0, 0x60B7
    ctx->pc = 0x2fd2fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24759);
    // 0x2fd300: 0xc70018  mult        $zero, $a2, $a3
    ctx->pc = 0x2fd300u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2fd304: 0x72fc2  srl         $a1, $a3, 31
    ctx->pc = 0x2fd304u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2fd308: 0x0  nop
    ctx->pc = 0x2fd308u;
    // NOP
    // 0x2fd30c: 0x1810  mfhi        $v1
    ctx->pc = 0x2fd30cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2fd310: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2fd310u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fd314: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x2fd314u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2fd318: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x2fd318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2fd31c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2fd31cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2fd320: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2fd320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2fd324: 0xc40018  mult        $zero, $a2, $a0
    ctx->pc = 0x2fd324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2fd328: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x2fd328u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2fd32c: 0x0  nop
    ctx->pc = 0x2fd32cu;
    // NOP
    // 0x2fd330: 0x1010  mfhi        $v0
    ctx->pc = 0x2fd330u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fd334: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fd334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2fd338: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2fd338u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2fd33c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fd33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fd340: 0xa23026  xor         $a2, $a1, $v0
    ctx->pc = 0x2fd340u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x2fd344: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fd344u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fd348:
    // 0x2fd348: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd34c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD34Cu;
    SET_GPR_U32(ctx, 31, 0x2FD354u);
    ctx->pc = 0x2FD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD34Cu;
    // 0x2fd350: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD34Cu, 0x2FD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD354u;
label_2fd354:
    // 0x2fd354: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fd354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd358: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fd358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd35c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FD35Cu;
    SET_GPR_U32(ctx, 31, 0x2FD364u);
    ctx->pc = 0x2FD360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD35Cu;
    // 0x2fd360: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FD35Cu, 0x2FD364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD364u;
label_2fd364:
    // 0x2fd364: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fd364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fd368: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fd368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fd36c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fd36cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fd370: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fd370u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fd374: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fd374u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fd378: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fd378u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fd37c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fd37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fd380: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fd380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fd384: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fd384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fd388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fd388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fd38c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fd38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fd390: 0x3e00008  jr          $ra
    ctx->pc = 0x2FD390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD390u;
        // 0x2fd394: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FD398u;
    // 0x2fd398: 0x0  nop
    ctx->pc = 0x2fd398u;
    // NOP
    // 0x2fd39c: 0x0  nop
    ctx->pc = 0x2fd39cu;
    // NOP
    ctx->pc = 0x2fd3a0u;
}
