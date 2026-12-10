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

// Function: sub_0031AAF0
// Address: 0x31aaf0 - 0x31b030
void sub_0031AAF0_0x31aaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031AAF0_0x31aaf0");
#endif

    switch (ctx->pc) {
        case 0x31ab44u: goto label_31ab44;
        case 0x31aba0u: goto label_31aba0;
        case 0x31abb0u: goto label_31abb0;
        case 0x31abf0u: goto label_31abf0;
        case 0x31abfcu: goto label_31abfc;
        case 0x31ac10u: goto label_31ac10;
        case 0x31ac18u: goto label_31ac18;
        case 0x31ac34u: goto label_31ac34;
        case 0x31ac40u: goto label_31ac40;
        case 0x31ac50u: goto label_31ac50;
        case 0x31ac5cu: goto label_31ac5c;
        case 0x31ac68u: goto label_31ac68;
        case 0x31ac70u: goto label_31ac70;
        case 0x31ac80u: goto label_31ac80;
        case 0x31ac88u: goto label_31ac88;
        case 0x31acacu: goto label_31acac;
        case 0x31acc8u: goto label_31acc8;
        case 0x31ace0u: goto label_31ace0;
        case 0x31ad00u: goto label_31ad00;
        case 0x31ad14u: goto label_31ad14;
        case 0x31ad30u: goto label_31ad30;
        case 0x31ad4cu: goto label_31ad4c;
        case 0x31ad68u: goto label_31ad68;
        case 0x31ad8cu: goto label_31ad8c;
        case 0x31ada0u: goto label_31ada0;
        case 0x31adb4u: goto label_31adb4;
        case 0x31adc4u: goto label_31adc4;
        case 0x31ae14u: goto label_31ae14;
        case 0x31ae2cu: goto label_31ae2c;
        case 0x31ae58u: goto label_31ae58;
        case 0x31ae64u: goto label_31ae64;
        case 0x31ae74u: goto label_31ae74;
        case 0x31ae84u: goto label_31ae84;
        case 0x31ae94u: goto label_31ae94;
        case 0x31aea4u: goto label_31aea4;
        case 0x31aec0u: goto label_31aec0;
        case 0x31aed4u: goto label_31aed4;
        case 0x31aeecu: goto label_31aeec;
        case 0x31af00u: goto label_31af00;
        case 0x31af10u: goto label_31af10;
        case 0x31af20u: goto label_31af20;
        case 0x31af30u: goto label_31af30;
        case 0x31af40u: goto label_31af40;
        case 0x31af50u: goto label_31af50;
        case 0x31af64u: goto label_31af64;
        case 0x31af78u: goto label_31af78;
        case 0x31af88u: goto label_31af88;
        case 0x31af98u: goto label_31af98;
        case 0x31afacu: goto label_31afac;
        case 0x31afc0u: goto label_31afc0;
        case 0x31afd0u: goto label_31afd0;
        case 0x31afe0u: goto label_31afe0;
        case 0x31afe8u: goto label_31afe8;
        case 0x31aff0u: goto label_31aff0;
        case 0x31affcu: goto label_31affc;
        default: break;
    }

    ctx->pc = 0x31aaf0u;

    // 0x31aaf0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x31aaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x31aaf4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x31aaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31aaf8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31aaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31aafc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31aafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31ab00: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31ab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31ab04: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31ab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31ab08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31ab08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31ab0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31ab0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31ab10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31ab10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31ab14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31ab14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31ab18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31ab18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31ab1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31ab1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31ab20: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x31ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x31ab24: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x31ab24u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x31ab28: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x31ab28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x31ab2c: 0xafa4014c  sw          $a0, 0x14C($sp)
    ctx->pc = 0x31ab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 4));
    // 0x31ab30: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x31ab30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x31ab34: 0x8ec20074  lw          $v0, 0x74($s6)
    ctx->pc = 0x31ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 116)));
    // 0x31ab38: 0x1443012d  bne         $v0, $v1, . + 4 + (0x12D << 2)
    ctx->pc = 0x31AB38u;
    {
        const bool branch_taken_0x31ab38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x31AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB38u;
        // 0x31ab3c: 0x26d70074  addiu       $s7, $s6, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab38) {
            ctx->pc = 0x31AFF0u;
            goto label_31aff0;
        }
    }
    ctx->pc = 0x31AB40u;
    // 0x31ab40: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x31ab40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_31ab44:
    // 0x31ab44: 0x92030036  lbu         $v1, 0x36($s0)
    ctx->pc = 0x31ab44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x31ab48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31ab48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ab4c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31ab4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31ab50: 0x92860020  lbu         $a2, 0x20($s4)
    ctx->pc = 0x31ab50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x31ab54: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x31ab54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x31ab58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x31ab58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x31ab5c: 0x2033821  addu        $a3, $s0, $v1
    ctx->pc = 0x31ab5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x31ab60: 0x3843000b  xori        $v1, $v0, 0xB
    ctx->pc = 0x31ab60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x31ab64: 0x24e20024  addiu       $v0, $a3, 0x24
    ctx->pc = 0x31ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
    // 0x31ab68: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x31ab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x31ab6c: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x31ab6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ab70: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x31ab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x31ab74: 0x38c30002  xori        $v1, $a2, 0x2
    ctx->pc = 0x31ab74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
    // 0x31ab78: 0x38c20001  xori        $v0, $a2, 0x1
    ctx->pc = 0x31ab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x31ab7c: 0x2c660001  sltiu       $a2, $v1, 0x1
    ctx->pc = 0x31ab7cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ab80: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x31ab80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ab84: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x31ab84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x31ab88: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x31ab88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x31ab8c: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x31ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x31ab90: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x31ab90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x31ab94: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x31ab94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x31ab98: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31AB98u;
    SET_GPR_U32(ctx, 31, 0x31ABA0u);
    ctx->pc = 0x31AB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB98u;
    // 0x31ab9c: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31AB98u, 0x31ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ABA0u;
label_31aba0:
    // 0x31aba0: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x31aba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x31aba4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31aba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aba8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31ABA8u;
    SET_GPR_U32(ctx, 31, 0x31ABB0u);
    ctx->pc = 0x31ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ABA8u;
    // 0x31abac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31ABA8u, 0x31ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ABB0u;
label_31abb0:
    // 0x31abb0: 0x3a240002  xori        $a0, $s1, 0x2
    ctx->pc = 0x31abb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x31abb4: 0x3a230003  xori        $v1, $s1, 0x3
    ctx->pc = 0x31abb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x31abb8: 0x2c930001  sltiu       $s3, $a0, 0x1
    ctx->pc = 0x31abb8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31abbc: 0x2c720001  sltiu       $s2, $v1, 0x1
    ctx->pc = 0x31abbcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31abc0: 0x3a240004  xori        $a0, $s1, 0x4
    ctx->pc = 0x31abc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x31abc4: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x31abc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31abc8: 0x2c910001  sltiu       $s1, $a0, 0x1
    ctx->pc = 0x31abc8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31abcc: 0x2c7e0001  sltiu       $fp, $v1, 0x1
    ctx->pc = 0x31abccu;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31abd0: 0x38440004  xori        $a0, $v0, 0x4
    ctx->pc = 0x31abd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x31abd4: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x31abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31abd8: 0x2c820001  sltiu       $v0, $a0, 0x1
    ctx->pc = 0x31abd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31abdc: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x31abdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x31abe0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x31abe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31abe4: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x31abe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31abe8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31ABE8u;
    SET_GPR_U32(ctx, 31, 0x31ABF0u);
    ctx->pc = 0x31ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ABE8u;
    // 0x31abec: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31ABE8u, 0x31ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ABF0u;
label_31abf0:
    // 0x31abf0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x31abf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31abf4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31ABF4u;
    SET_GPR_U32(ctx, 31, 0x31ABFCu);
    ctx->pc = 0x31ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ABF4u;
    // 0x31abf8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31ABF4u, 0x31ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ABFCu;
label_31abfc:
    // 0x31abfc: 0x2a21025  or          $v0, $s5, $v0
    ctx->pc = 0x31abfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x31ac00: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x31ac00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x31ac04: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x31ac04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x31ac08: 0xc0c9444  jal         func_325110
    ctx->pc = 0x31AC08u;
    SET_GPR_U32(ctx, 31, 0x31AC10u);
    ctx->pc = 0x31AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC08u;
    // 0x31ac0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325110u, 0x31AC08u, 0x31AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC10u;
label_31ac10:
    // 0x31ac10: 0xc0c5c78  jal         func_3171E0
    ctx->pc = 0x31AC10u;
    SET_GPR_U32(ctx, 31, 0x31AC18u);
    ctx->pc = 0x31AC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC10u;
    // 0x31ac14: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171E0u, 0x31AC10u, 0x31AC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC18u;
label_31ac18:
    // 0x31ac18: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x31AC18u;
    {
        const bool branch_taken_0x31ac18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ac18) {
            ctx->pc = 0x31AFE0u;
            goto label_31afe0;
        }
    }
    ctx->pc = 0x31AC20u;
    // 0x31ac20: 0x27b50150  addiu       $s5, $sp, 0x150
    ctx->pc = 0x31ac20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x31ac24: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x31ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x31ac28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ac28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac2c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x31AC2Cu;
    SET_GPR_U32(ctx, 31, 0x31AC34u);
    ctx->pc = 0x31AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC2Cu;
    // 0x31ac30: 0x27a60168  addiu       $a2, $sp, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x31AC2Cu, 0x31AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC34u;
label_31ac34:
    // 0x31ac34: 0x92050034  lbu         $a1, 0x34($s0)
    ctx->pc = 0x31ac34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x31ac38: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x31AC38u;
    SET_GPR_U32(ctx, 31, 0x31AC40u);
    ctx->pc = 0x31AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC38u;
    // 0x31ac3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x31AC38u, 0x31AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC40u;
label_31ac40:
    // 0x31ac40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31ac40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac44: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31ac44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31ac48: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x31AC48u;
    SET_GPR_U32(ctx, 31, 0x31AC50u);
    ctx->pc = 0x31AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC48u;
    // 0x31ac4c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x31AC48u, 0x31AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC50u;
label_31ac50:
    // 0x31ac50: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x31ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x31ac54: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x31AC54u;
    SET_GPR_U32(ctx, 31, 0x31AC5Cu);
    ctx->pc = 0x31AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC54u;
    // 0x31ac58: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x31AC54u, 0x31AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC5Cu;
label_31ac5c:
    // 0x31ac5c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x31ac5cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x31ac60: 0xc0c5bd4  jal         func_316F50
    ctx->pc = 0x31AC60u;
    SET_GPR_U32(ctx, 31, 0x31AC68u);
    ctx->pc = 0x31AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC60u;
    // 0x31ac64: 0x622024  and         $a0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316F50u, 0x31AC60u, 0x31AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC68u;
label_31ac68:
    // 0x31ac68: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x31AC68u;
    SET_GPR_U32(ctx, 31, 0x31AC70u);
    ctx->pc = 0x31AC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC68u;
    // 0x31ac6c: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x31AC68u, 0x31AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC70u;
label_31ac70:
    // 0x31ac70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31ac70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ac74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AC78u;
    SET_GPR_U32(ctx, 31, 0x31AC80u);
    ctx->pc = 0x31AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC78u;
    // 0x31ac7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AC78u, 0x31AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC80u;
label_31ac80:
    // 0x31ac80: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x31AC80u;
    SET_GPR_U32(ctx, 31, 0x31AC88u);
    ctx->pc = 0x31AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AC80u;
    // 0x31ac84: 0x92e40004  lbu         $a0, 0x4($s7) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x31AC80u, 0x31AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AC88u;
label_31ac88:
    // 0x31ac88: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x31ac88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31ac8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ac8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac90: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x31ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x31ac94: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31ac94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ac98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31ac98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31ac9c: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x31ac9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x31aca0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31aca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31aca4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ACA4u;
    SET_GPR_U32(ctx, 31, 0x31ACACu);
    ctx->pc = 0x31ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ACA4u;
    // 0x31aca8: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ACA4u, 0x31ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ACACu;
label_31acac:
    // 0x31acac: 0x92830020  lbu         $v1, 0x20($s4)
    ctx->pc = 0x31acacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x31acb0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x31acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31acb4: 0x92c40074  lbu         $a0, 0x74($s6)
    ctx->pc = 0x31acb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 116)));
    // 0x31acb8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31ACB8u;
    {
        const bool branch_taken_0x31acb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACB8u;
        // 0x31acbc: 0x92c50078  lbu         $a1, 0x78($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acb8) {
            ctx->pc = 0x31ACC8u;
            goto label_31acc8;
        }
    }
    ctx->pc = 0x31ACC0u;
    // 0x31acc0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x31ACC0u;
    {
        const bool branch_taken_0x31acc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACC0u;
        // 0x31acc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acc0) {
            ctx->pc = 0x31AD24u;
            goto label_31ad24;
        }
    }
    ctx->pc = 0x31ACC8u;
label_31acc8:
    // 0x31acc8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x31acc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x31accc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x31acccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31acd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31ACD0u;
    {
        const bool branch_taken_0x31acd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31acd0) {
            ctx->pc = 0x31ACE0u;
            goto label_31ace0;
        }
    }
    ctx->pc = 0x31ACD8u;
    // 0x31acd8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x31ACD8u;
    {
        const bool branch_taken_0x31acd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACD8u;
        // 0x31acdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acd8) {
            ctx->pc = 0x31AD24u;
            goto label_31ad24;
        }
    }
    ctx->pc = 0x31ACE0u;
label_31ace0:
    // 0x31ace0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x31ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x31ace4: 0x9044e79b  lbu         $a0, -0x1865($v0)
    ctx->pc = 0x31ace4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7E79Bu));
    // 0x31ace8: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x31ace8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31acec: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x31ACECu;
    {
        const bool branch_taken_0x31acec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACECu;
        // 0x31acf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31acec) {
            ctx->pc = 0x31AD20u;
            goto label_31ad20;
        }
    }
    ctx->pc = 0x31ACF4u;
    // 0x31acf4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x31acf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x31acf8: 0x3c0500c8  lui         $a1, 0xC8
    ctx->pc = 0x31acf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)200 << 16));
    // 0x31acfc: 0x24a5e790  addiu       $a1, $a1, -0x1870
    ctx->pc = 0x31acfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961040));
label_31ad00:
    // 0x31ad00: 0x90a2001b  lbu         $v0, 0x1B($a1)
    ctx->pc = 0x31ad00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 27)));
    // 0x31ad04: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31AD04u;
    {
        const bool branch_taken_0x31ad04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31ad04) {
            ctx->pc = 0x31AD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AD04u;
            // 0x31ad08: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AD14u;
            goto label_31ad14;
        }
    }
    ctx->pc = 0x31AD0Cu;
    // 0x31ad0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31AD0Cu;
    {
        const bool branch_taken_0x31ad0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD0Cu;
        // 0x31ad10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad0c) {
            ctx->pc = 0x31AD24u;
            goto label_31ad24;
        }
    }
    ctx->pc = 0x31AD14u;
label_31ad14:
    // 0x31ad14: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x31ad14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x31ad18: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31AD18u;
    {
        const bool branch_taken_0x31ad18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD18u;
        // 0x31ad1c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad18) {
            ctx->pc = 0x31AD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ad00;
        }
    }
    ctx->pc = 0x31AD20u;
label_31ad20:
    // 0x31ad20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31ad20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31ad24:
    // 0x31ad24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ad24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AD28u;
    SET_GPR_U32(ctx, 31, 0x31AD30u);
    ctx->pc = 0x31AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD28u;
    // 0x31ad2c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AD28u, 0x31AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD30u;
label_31ad30:
    // 0x31ad30: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x31ad30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31ad34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ad34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad38: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x31ad38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31ad3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31ad3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ad40: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x31ad40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31ad44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AD44u;
    SET_GPR_U32(ctx, 31, 0x31AD4Cu);
    ctx->pc = 0x31AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD44u;
    // 0x31ad48: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AD44u, 0x31AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD4Cu;
label_31ad4c:
    // 0x31ad4c: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x31ad4cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x31ad50: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31ad50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31ad54: 0x62b825  or          $s7, $v1, $v0
    ctx->pc = 0x31ad54u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x31ad58: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x31ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x31ad5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x31ad5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31ad60: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31AD60u;
    SET_GPR_U32(ctx, 31, 0x31AD68u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31AD60u, 0x31AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD68u;
label_31ad68:
    // 0x31ad68: 0x7ba30110  lq          $v1, 0x110($sp)
    ctx->pc = 0x31ad68u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x31ad6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ad6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad70: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31ad70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31ad74: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x31ad74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31ad78: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x31ad78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x31ad7c: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x31ad7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x31ad80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x31ad80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31ad84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AD84u;
    SET_GPR_U32(ctx, 31, 0x31AD8Cu);
    ctx->pc = 0x31AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD84u;
    // 0x31ad88: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AD84u, 0x31AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AD8Cu;
label_31ad8c:
    // 0x31ad8c: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31ad8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31ad90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ad90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad94: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x31ad94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31ad98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AD98u;
    SET_GPR_U32(ctx, 31, 0x31ADA0u);
    ctx->pc = 0x31AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AD98u;
    // 0x31ad9c: 0x563024  and         $a2, $v0, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AD98u, 0x31ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADA0u;
label_31ada0:
    // 0x31ada0: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x31ada0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x31ada4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ada4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ada8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31ada8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31adac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ADACu;
    SET_GPR_U32(ctx, 31, 0x31ADB4u);
    ctx->pc = 0x31ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADACu;
    // 0x31adb0: 0x563024  and         $a2, $v0, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ADACu, 0x31ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADB4u;
label_31adb4:
    // 0x31adb4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x31adb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31adb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31adb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31adbc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ADBCu;
    SET_GPR_U32(ctx, 31, 0x31ADC4u);
    ctx->pc = 0x31ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ADBCu;
    // 0x31adc0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ADBCu, 0x31ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ADC4u;
label_31adc4:
    // 0x31adc4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x31adc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31adc8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31adc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31adcc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31adccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31add0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31ADD0u;
    {
        const bool branch_taken_0x31add0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31add0) {
            ctx->pc = 0x31ADE4u;
            goto label_31ade4;
        }
    }
    ctx->pc = 0x31ADD8u;
    // 0x31add8: 0x92820026  lbu         $v0, 0x26($s4)
    ctx->pc = 0x31add8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x31addc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31addcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31ade0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ade0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31ade4:
    // 0x31ade4: 0x9205003a  lbu         $a1, 0x3A($s0)
    ctx->pc = 0x31ade4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x31ade8: 0x92840004  lbu         $a0, 0x4($s4)
    ctx->pc = 0x31ade8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x31adec: 0x38a30002  xori        $v1, $a1, 0x2
    ctx->pc = 0x31adecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x31adf0: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x31adf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x31adf4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x31adf4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31adf8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31adf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31adfc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x31adfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x31ae00: 0x38a20004  xori        $v0, $a1, 0x4
    ctx->pc = 0x31ae00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)4);
    // 0x31ae04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31ae04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ae08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x31ae08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x31ae0c: 0xc0bd4a4  jal         func_2F5290
    ctx->pc = 0x31AE0Cu;
    SET_GPR_U32(ctx, 31, 0x31AE14u);
    ctx->pc = 0x31AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE0Cu;
    // 0x31ae10: 0x46b025  or          $s6, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5290u, 0x31AE0Cu, 0x31AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE14u;
label_31ae14:
    // 0x31ae14: 0x2c21825  or          $v1, $s6, $v0
    ctx->pc = 0x31ae14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x31ae18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ae18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae1c: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x31ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x31ae20: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x31ae20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31ae24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AE24u;
    SET_GPR_U32(ctx, 31, 0x31AE2Cu);
    ctx->pc = 0x31AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE24u;
    // 0x31ae28: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AE24u, 0x31AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE2Cu;
label_31ae2c:
    // 0x31ae2c: 0x92830021  lbu         $v1, 0x21($s4)
    ctx->pc = 0x31ae2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 33)));
    // 0x31ae30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae34: 0x92820020  lbu         $v0, 0x20($s4)
    ctx->pc = 0x31ae34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x31ae38: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x31ae38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31ae3c: 0x30660001  andi        $a2, $v1, 0x1
    ctx->pc = 0x31ae3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x31ae40: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x31ae40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x31ae44: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x31ae44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ae48: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x31ae48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x31ae4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x31ae4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x31ae50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AE50u;
    SET_GPR_U32(ctx, 31, 0x31AE58u);
    ctx->pc = 0x31AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE50u;
    // 0x31ae54: 0xc23024  and         $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AE50u, 0x31AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE58u;
label_31ae58:
    // 0x31ae58: 0x92050036  lbu         $a1, 0x36($s0)
    ctx->pc = 0x31ae58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x31ae5c: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x31AE5Cu;
    SET_GPR_U32(ctx, 31, 0x31AE64u);
    ctx->pc = 0x31AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE5Cu;
    // 0x31ae60: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x31AE5Cu, 0x31AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE64u;
label_31ae64:
    // 0x31ae64: 0x262a024  and         $s4, $s3, $v0
    ctx->pc = 0x31ae64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x31ae68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae6c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31AE6Cu;
    SET_GPR_U32(ctx, 31, 0x31AE74u);
    ctx->pc = 0x31AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE6Cu;
    // 0x31ae70: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31AE6Cu, 0x31AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE74u;
label_31ae74:
    // 0x31ae74: 0x282a024  and         $s4, $s4, $v0
    ctx->pc = 0x31ae74u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x31ae78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ae78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae7c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x31AE7Cu;
    SET_GPR_U32(ctx, 31, 0x31AE84u);
    ctx->pc = 0x31AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE7Cu;
    // 0x31ae80: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x31AE7Cu, 0x31AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE84u;
label_31ae84:
    // 0x31ae84: 0x543024  and         $a2, $v0, $s4
    ctx->pc = 0x31ae84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x31ae88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ae88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AE8Cu;
    SET_GPR_U32(ctx, 31, 0x31AE94u);
    ctx->pc = 0x31AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE8Cu;
    // 0x31ae90: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AE8Cu, 0x31AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AE94u;
label_31ae94:
    // 0x31ae94: 0x8fa60120  lw          $a2, 0x120($sp)
    ctx->pc = 0x31ae94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x31ae98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ae98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AE9Cu;
    SET_GPR_U32(ctx, 31, 0x31AEA4u);
    ctx->pc = 0x31AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE9Cu;
    // 0x31aea0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AE9Cu, 0x31AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AEA4u;
label_31aea4:
    // 0x31aea4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x31aea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x31aea8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31aea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aeac: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x31aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x31aeb0: 0x28427531  slti        $v0, $v0, 0x7531
    ctx->pc = 0x31aeb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30001) ? 1 : 0);
    // 0x31aeb4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31aeb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31aeb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AEB8u;
    SET_GPR_U32(ctx, 31, 0x31AEC0u);
    ctx->pc = 0x31AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AEB8u;
    // 0x31aebc: 0x2623024  and         $a2, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AEB8u, 0x31AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AEC0u;
label_31aec0:
    // 0x31aec0: 0x27e8024  and         $s0, $s3, $fp
    ctx->pc = 0x31aec0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 30));
    // 0x31aec4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31aec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aec8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x31aec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x31aecc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AECCu;
    SET_GPR_U32(ctx, 31, 0x31AED4u);
    ctx->pc = 0x31AED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AECCu;
    // 0x31aed0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AECCu, 0x31AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AED4u;
label_31aed4:
    // 0x31aed4: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31aed4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31aed8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aedc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x31aedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x31aee0: 0x262a024  and         $s4, $s3, $v0
    ctx->pc = 0x31aee0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x31aee4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AEE4u;
    SET_GPR_U32(ctx, 31, 0x31AEECu);
    ctx->pc = 0x31AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AEE4u;
    // 0x31aee8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AEE4u, 0x31AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AEECu;
label_31aeec:
    // 0x31aeec: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31aeecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31aef0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31aef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aef4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x31aef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x31aef8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AEF8u;
    SET_GPR_U32(ctx, 31, 0x31AF00u);
    ctx->pc = 0x31AEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AEF8u;
    // 0x31aefc: 0x2623024  and         $a2, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AEF8u, 0x31AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF00u;
label_31af00:
    // 0x31af00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af04: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x31af04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x31af08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF08u;
    SET_GPR_U32(ctx, 31, 0x31AF10u);
    ctx->pc = 0x31AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF08u;
    // 0x31af0c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF08u, 0x31AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF10u;
label_31af10:
    // 0x31af10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31af10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF18u;
    SET_GPR_U32(ctx, 31, 0x31AF20u);
    ctx->pc = 0x31AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF18u;
    // 0x31af1c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF18u, 0x31AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF20u;
label_31af20:
    // 0x31af20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x31af20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF28u;
    SET_GPR_U32(ctx, 31, 0x31AF30u);
    ctx->pc = 0x31AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF28u;
    // 0x31af2c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF28u, 0x31AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF30u;
label_31af30:
    // 0x31af30: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x31af30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF38u;
    SET_GPR_U32(ctx, 31, 0x31AF40u);
    ctx->pc = 0x31AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF38u;
    // 0x31af3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF38u, 0x31AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF40u;
label_31af40:
    // 0x31af40: 0x25e3024  and         $a2, $s2, $fp
    ctx->pc = 0x31af40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 30));
    // 0x31af44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF48u;
    SET_GPR_U32(ctx, 31, 0x31AF50u);
    ctx->pc = 0x31AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF48u;
    // 0x31af4c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF48u, 0x31AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF50u;
label_31af50:
    // 0x31af50: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31af50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31af54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af58: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x31af58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x31af5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF5Cu;
    SET_GPR_U32(ctx, 31, 0x31AF64u);
    ctx->pc = 0x31AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF5Cu;
    // 0x31af60: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF5Cu, 0x31AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF64u;
label_31af64:
    // 0x31af64: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31af64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31af68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af6c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x31af6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x31af70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF70u;
    SET_GPR_U32(ctx, 31, 0x31AF78u);
    ctx->pc = 0x31AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF70u;
    // 0x31af74: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF70u, 0x31AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF78u;
label_31af78:
    // 0x31af78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31af78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF80u;
    SET_GPR_U32(ctx, 31, 0x31AF88u);
    ctx->pc = 0x31AF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF80u;
    // 0x31af84: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF80u, 0x31AF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF88u;
label_31af88:
    // 0x31af88: 0x23e3024  and         $a2, $s1, $fp
    ctx->pc = 0x31af88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 30));
    // 0x31af8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AF90u;
    SET_GPR_U32(ctx, 31, 0x31AF98u);
    ctx->pc = 0x31AF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF90u;
    // 0x31af94: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AF90u, 0x31AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF98u;
label_31af98:
    // 0x31af98: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31af98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31af9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31af9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31afa0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x31afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x31afa4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AFA4u;
    SET_GPR_U32(ctx, 31, 0x31AFACu);
    ctx->pc = 0x31AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFA4u;
    // 0x31afa8: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AFA4u, 0x31AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFACu;
label_31afac:
    // 0x31afac: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31afacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31afb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31afb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31afb4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x31afb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x31afb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AFB8u;
    SET_GPR_U32(ctx, 31, 0x31AFC0u);
    ctx->pc = 0x31AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFB8u;
    // 0x31afbc: 0x2223024  and         $a2, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AFB8u, 0x31AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFC0u;
label_31afc0:
    // 0x31afc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31afc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31afc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31afc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31afc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31AFC8u;
    SET_GPR_U32(ctx, 31, 0x31AFD0u);
    ctx->pc = 0x31AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFC8u;
    // 0x31afcc: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31AFC8u, 0x31AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFD0u;
label_31afd0:
    // 0x31afd0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x31afd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31afd4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x31afd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x31afd8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x31AFD8u;
    SET_GPR_U32(ctx, 31, 0x31AFE0u);
    ctx->pc = 0x31AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFD8u;
    // 0x31afdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x31AFD8u, 0x31AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFE0u;
label_31afe0:
    // 0x31afe0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x31AFE0u;
    SET_GPR_U32(ctx, 31, 0x31AFE8u);
    ctx->pc = 0x31AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFE0u;
    // 0x31afe4: 0x8fa4014c  lw          $a0, 0x14C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x31AFE0u, 0x31AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFE8u;
label_31afe8:
    // 0x31afe8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31AFE8u;
    {
        const bool branch_taken_0x31afe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFE8u;
        // 0x31afec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31afe8) {
            ctx->pc = 0x31AFFCu;
            goto label_31affc;
        }
    }
    ctx->pc = 0x31AFF0u;
label_31aff0:
    // 0x31aff0: 0x3c14005d  lui         $s4, 0x5D
    ctx->pc = 0x31aff0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)93 << 16));
    // 0x31aff4: 0x1000fed3  b           . + 4 + (-0x12D << 2)
    ctx->pc = 0x31AFF4u;
    {
        const bool branch_taken_0x31aff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFF4u;
        // 0x31aff8: 0x2694cc60  addiu       $s4, $s4, -0x33A0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aff4) {
            ctx->pc = 0x31AB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31AFFCu;
label_31affc:
    // 0x31affc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x31affcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31b000: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31b000u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31b004: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31b004u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31b008: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31b008u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31b00c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31b00cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31b010: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31b010u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31b014: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31b014u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31b018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31b018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31b01c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31b01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31b020: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31b020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31b024: 0x3e00008  jr          $ra
    ctx->pc = 0x31B024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B024u;
        // 0x31b028: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B02Cu;
    // 0x31b02c: 0x0  nop
    ctx->pc = 0x31b02cu;
    // NOP
    ctx->pc = 0x31b030u;
}
