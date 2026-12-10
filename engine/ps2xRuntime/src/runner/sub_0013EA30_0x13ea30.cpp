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

// Function: sub_0013EA30
// Address: 0x13ea30 - 0x13f090
void sub_0013EA30_0x13ea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EA30_0x13ea30");
#endif

    switch (ctx->pc) {
        case 0x13eab8u: goto label_13eab8;
        case 0x13eac4u: goto label_13eac4;
        case 0x13eac8u: goto label_13eac8;
        case 0x13eaecu: goto label_13eaec;
        case 0x13eb10u: goto label_13eb10;
        case 0x13eb60u: goto label_13eb60;
        case 0x13eb78u: goto label_13eb78;
        case 0x13ebf4u: goto label_13ebf4;
        case 0x13ec30u: goto label_13ec30;
        case 0x13ec78u: goto label_13ec78;
        case 0x13ec84u: goto label_13ec84;
        case 0x13ec8cu: goto label_13ec8c;
        case 0x13ecd4u: goto label_13ecd4;
        case 0x13ece4u: goto label_13ece4;
        case 0x13ececu: goto label_13ecec;
        case 0x13ed14u: goto label_13ed14;
        case 0x13ed20u: goto label_13ed20;
        case 0x13ed30u: goto label_13ed30;
        case 0x13ed44u: goto label_13ed44;
        case 0x13ed4cu: goto label_13ed4c;
        case 0x13ed70u: goto label_13ed70;
        case 0x13ed80u: goto label_13ed80;
        case 0x13edccu: goto label_13edcc;
        case 0x13ede8u: goto label_13ede8;
        case 0x13edecu: goto label_13edec;
        case 0x13ee38u: goto label_13ee38;
        case 0x13ee58u: goto label_13ee58;
        case 0x13ee5cu: goto label_13ee5c;
        case 0x13eea0u: goto label_13eea0;
        case 0x13eec0u: goto label_13eec0;
        case 0x13eed4u: goto label_13eed4;
        case 0x13ef0cu: goto label_13ef0c;
        case 0x13ef28u: goto label_13ef28;
        case 0x13ef34u: goto label_13ef34;
        case 0x13ef68u: goto label_13ef68;
        case 0x13ef84u: goto label_13ef84;
        case 0x13ef90u: goto label_13ef90;
        case 0x13ef98u: goto label_13ef98;
        case 0x13efccu: goto label_13efcc;
        case 0x13efe4u: goto label_13efe4;
        case 0x13efecu: goto label_13efec;
        case 0x13f01cu: goto label_13f01c;
        case 0x13f058u: goto label_13f058;
        case 0x13f060u: goto label_13f060;
        default: break;
    }

    ctx->pc = 0x13ea30u;

    // 0x13ea30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x13ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x13ea34: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13ea38: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13ea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13ea3c: 0x24428ea0  addiu       $v0, $v0, -0x7160
    ctx->pc = 0x13ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938272));
    // 0x13ea40: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13ea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13ea44: 0x24c40030  addiu       $a0, $a2, 0x30
    ctx->pc = 0x13ea44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x13ea48: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13ea48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13ea4c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x13ea4cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea50: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13ea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13ea54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13ea54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13ea5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13ea5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13ea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13ea64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13ea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13ea68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x13ea68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ea6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ea70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ea74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ea78: 0x8f839b1c  lw          $v1, -0x64E4($gp)
    ctx->pc = 0x13ea78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941468)));
    // 0x13ea7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ea80: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x13ea80u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13ea84: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x13ea84u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x13ea88: 0x7cc90000  sq          $t1, 0x0($a2)
    ctx->pc = 0x13ea88u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 9));
    // 0x13ea8c: 0x78420020  lq          $v0, 0x20($v0)
    ctx->pc = 0x13ea8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x13ea90: 0x7cc30010  sq          $v1, 0x10($a2)
    ctx->pc = 0x13ea90u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 3));
    // 0x13ea94: 0x7cc20020  sq          $v0, 0x20($a2)
    ctx->pc = 0x13ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 2));
    // 0x13ea98: 0x8f829b1c  lw          $v0, -0x64E4($gp)
    ctx->pc = 0x13ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941468)));
    // 0x13ea9c: 0x38420030  xori        $v0, $v0, 0x30
    ctx->pc = 0x13ea9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)48);
    // 0x13eaa0: 0xaf829b1c  sw          $v0, -0x64E4($gp)
    ctx->pc = 0x13eaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941468), GPR_U32(ctx, 2));
    // 0x13eaa4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x13eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13eaa8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x13eaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x13eaac: 0x2823021  addu        $a2, $s4, $v0
    ctx->pc = 0x13eaacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x13eab0: 0xc04fd58  jal         func_13F560
    ctx->pc = 0x13EAB0u;
    SET_GPR_U32(ctx, 31, 0x13EAB8u);
    ctx->pc = 0x13EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAB0u;
    // 0x13eab4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F560u, 0x13EAB0u, 0x13EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAB8u;
label_13eab8:
    // 0x13eab8: 0x8e900014  lw          $s0, 0x14($s4)
    ctx->pc = 0x13eab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x13eabc: 0x160000a3  bnez        $s0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x13EABCu;
    {
        const bool branch_taken_0x13eabc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EABCu;
        // 0x13eac0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eabc) {
            ctx->pc = 0x13ED4Cu;
            goto label_13ed4c;
        }
    }
    ctx->pc = 0x13EAC4u;
label_13eac4:
    // 0x13eac4: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
label_13eac8:
    // 0x13eac8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13eac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eacc: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x13eaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x13ead0: 0x8e95001c  lw          $s5, 0x1C($s4)
    ctx->pc = 0x13ead0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x13ead4: 0x9e97002c  lwu         $s7, 0x2C($s4)
    ctx->pc = 0x13ead4u;
    SET_GPR_ZE32(ctx, 23, READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x13ead8: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x13ead8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13eadc: 0x15102a  slt         $v0, $zero, $s5
    ctx->pc = 0x13eadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x13eae0: 0x144000c1  bnez        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x13EAE0u;
    {
        const bool branch_taken_0x13eae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EAE0u;
        // 0x13eae4: 0x2838021  addu        $s0, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eae0) {
            ctx->pc = 0x13EDE8u;
            goto label_13ede8;
        }
    }
    ctx->pc = 0x13EAE8u;
    // 0x13eae8: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
label_13eaec:
    // 0x13eaec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13eaecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eaf0: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x13eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x13eaf4: 0x8e950024  lw          $s5, 0x24($s4)
    ctx->pc = 0x13eaf4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x13eaf8: 0x9e970030  lwu         $s7, 0x30($s4)
    ctx->pc = 0x13eaf8u;
    SET_GPR_ZE32(ctx, 23, READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x13eafc: 0x8c560004  lw          $s6, 0x4($v0)
    ctx->pc = 0x13eafcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13eb00: 0x15102a  slt         $v0, $zero, $s5
    ctx->pc = 0x13eb00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x13eb04: 0x144000d4  bnez        $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x13EB04u;
    {
        const bool branch_taken_0x13eb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB04u;
        // 0x13eb08: 0x2838021  addu        $s0, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb04) {
            ctx->pc = 0x13EE58u;
            goto label_13ee58;
        }
    }
    ctx->pc = 0x13EB0Cu;
    // 0x13eb0c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_13eb10:
    // 0x13eb10: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13eb10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13eb14: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x13eb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x13eb18: 0x3c050400  lui         $a1, 0x400
    ctx->pc = 0x13eb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    // 0x13eb1c: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x13eb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x13eb20: 0x3c046c01  lui         $a0, 0x6C01
    ctx->pc = 0x13eb20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27649 << 16));
    // 0x13eb24: 0x8c660940  lw          $a2, 0x940($v1)
    ctx->pc = 0x13eb24u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13eb28: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13eb2c: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x13eb2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x13eb30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13eb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13eb34: 0xae650008  sw          $a1, 0x8($s3)
    ctx->pc = 0x13eb34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 5));
    // 0x13eb38: 0x8c420940  lw          $v0, 0x940($v0)
    ctx->pc = 0x13eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13eb3c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x13eb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x13eb40: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x13eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x13eb44: 0x92820040  lbu         $v0, 0x40($s4)
    ctx->pc = 0x13eb44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x13eb48: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EB48u;
    {
        const bool branch_taken_0x13eb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13eb48) {
            ctx->pc = 0x13EB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EB48u;
            // 0x13eb4c: 0x7e600010  sq          $zero, 0x10($s3) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EB58u;
            goto label_13eb58;
        }
    }
    ctx->pc = 0x13EB50u;
    // 0x13eb50: 0x7a820060  lq          $v0, 0x60($s4)
    ctx->pc = 0x13eb50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x13eb54: 0x7e620010  sq          $v0, 0x10($s3)
    ctx->pc = 0x13eb54u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 2));
label_13eb58:
    // 0x13eb58: 0xc04f434  jal         func_13D0D0
    ctx->pc = 0x13EB58u;
    SET_GPR_U32(ctx, 31, 0x13EB60u);
    ctx->pc = 0x13D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0D0u, 0x13EB58u, 0x13EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB60u;
label_13eb60:
    // 0x13eb60: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13EB60u;
    {
        const bool branch_taken_0x13eb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eb60) {
            ctx->pc = 0x13EB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EB60u;
            // 0x13eb64: 0x3c021400  lui         $v0, 0x1400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EB78u;
            goto label_13eb78;
        }
    }
    ctx->pc = 0x13EB68u;
    // 0x13eb68: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13eb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13eb6c: 0x3442002a  ori         $v0, $v0, 0x2A
    ctx->pc = 0x13eb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42);
    // 0x13eb70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13EB70u;
    {
        const bool branch_taken_0x13eb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB70u;
        // 0x13eb74: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb70) {
            ctx->pc = 0x13EB80u;
            goto label_13eb80;
        }
    }
    ctx->pc = 0x13EB78u;
label_13eb78:
    // 0x13eb78: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x13eb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x13eb7c: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x13eb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_13eb80:
    // 0x13eb80: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x13eb80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
    // 0x13eb84: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13eb88: 0xfe600028  sd          $zero, 0x28($s3)
    ctx->pc = 0x13eb88u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 0));
    // 0x13eb8c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13eb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13eb90: 0xdc440940  ld          $a0, 0x940($v0)
    ctx->pc = 0x13eb90u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13eb94: 0x26700030  addiu       $s0, $s3, 0x30
    ctx->pc = 0x13eb94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x13eb98: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13eb9c: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13eb9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13eba0: 0x9042da3c  lbu         $v0, -0x25C4($v0)
    ctx->pc = 0x13eba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Cu));
    // 0x13eba4: 0x144000fc  bnez        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x13EBA4u;
    {
        const bool branch_taken_0x13eba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EBA4u;
        // 0x13eba8: 0xfc640940  sd          $a0, 0x940($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 2368), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eba4) {
            ctx->pc = 0x13EF98u;
            goto label_13ef98;
        }
    }
    ctx->pc = 0x13EBACu;
    // 0x13ebac: 0x92830040  lbu         $v1, 0x40($s4)
    ctx->pc = 0x13ebacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x13ebb0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x13ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13ebb4: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x13EBB4u;
    {
        const bool branch_taken_0x13ebb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ebb4) {
            ctx->pc = 0x13ECD8u;
            goto label_13ecd8;
        }
    }
    ctx->pc = 0x13EBBCu;
    // 0x13ebbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ebc0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13EBC0u;
    {
        const bool branch_taken_0x13ebc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ebc0) {
            ctx->pc = 0x13EBF4u;
            goto label_13ebf4;
        }
    }
    ctx->pc = 0x13EBC8u;
    // 0x13ebc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13ebcc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13EBCCu;
    {
        const bool branch_taken_0x13ebcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ebcc) {
            ctx->pc = 0x13EBF4u;
            goto label_13ebf4;
        }
    }
    ctx->pc = 0x13EBD4u;
    // 0x13ebd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13ebd8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13EBD8u;
    {
        const bool branch_taken_0x13ebd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ebd8) {
            ctx->pc = 0x13EBF4u;
            goto label_13ebf4;
        }
    }
    ctx->pc = 0x13EBE0u;
    // 0x13ebe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13ebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ebe4: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x13EBE4u;
    {
        const bool branch_taken_0x13ebe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ebe4) {
            ctx->pc = 0x13ECD8u;
            goto label_13ecd8;
        }
    }
    ctx->pc = 0x13EBECu;
    // 0x13ebec: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x13EBECu;
    {
        const bool branch_taken_0x13ebec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EBECu;
        // 0x13ebf0: 0x8e850034  lw          $a1, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ebec) {
            ctx->pc = 0x13ECDCu;
            goto label_13ecdc;
        }
    }
    ctx->pc = 0x13EBF4u;
label_13ebf4:
    // 0x13ebf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13ebf8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13EBF8u;
    {
        const bool branch_taken_0x13ebf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13ebf8) {
            ctx->pc = 0x13EBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EBF8u;
            // 0x13ebfc: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EC04u;
            goto label_13ec04;
        }
    }
    ctx->pc = 0x13EC00u;
    // 0x13ec00: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x13ec00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_13ec04:
    // 0x13ec04: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ec08: 0x8f869b18  lw          $a2, -0x64E8($gp)
    ctx->pc = 0x13ec08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941464)));
    // 0x13ec0c: 0x8c480940  lw          $t0, 0x940($v0)
    ctx->pc = 0x13ec0cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13ec10: 0x3c036c0d  lui         $v1, 0x6C0D
    ctx->pc = 0x13ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27661 << 16));
    // 0x13ec14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ec14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ec18: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x13ec18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x13ec1c: 0x24c60400  addiu       $a2, $a2, 0x400
    ctx->pc = 0x13ec1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1024));
    // 0x13ec20: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13ec24: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x13ec24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x13ec28: 0xc04fd58  jal         func_13F560
    ctx->pc = 0x13EC28u;
    SET_GPR_U32(ctx, 31, 0x13EC30u);
    ctx->pc = 0x13EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC28u;
    // 0x13ec2c: 0x34470101  ori         $a3, $v0, 0x101 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F560u, 0x13EC28u, 0x13EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC30u;
label_13ec30:
    // 0x13ec30: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x13ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x13ec34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ec34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ec38: 0x34640004  ori         $a0, $v1, 0x4
    ctx->pc = 0x13ec38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x13ec3c: 0x26850060  addiu       $a1, $s4, 0x60
    ctx->pc = 0x13ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x13ec40: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x13ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x13ec44: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x13ec44u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x13ec48: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x13ec48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x13ec4c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x13ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x13ec50: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x13ec50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x13ec54: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ec54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ec58: 0xdc660940  ld          $a2, 0x940($v1)
    ctx->pc = 0x13ec58u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x4E0940u));
    // 0x13ec5c: 0x64c6000d  daddiu      $a2, $a2, 0xD
    ctx->pc = 0x13ec5cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)13);
    // 0x13ec60: 0x3c036c03  lui         $v1, 0x6C03
    ctx->pc = 0x13ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27651 << 16));
    // 0x13ec64: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x13ec64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x13ec68: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x13ec68u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x13ec6c: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x13ec6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x13ec70: 0xc04fd4c  jal         func_13F530
    ctx->pc = 0x13EC70u;
    SET_GPR_U32(ctx, 31, 0x13EC78u);
    ctx->pc = 0x13EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC70u;
    // 0x13ec74: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F530u, 0x13EC70u, 0x13EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC78u;
label_13ec78:
    // 0x13ec78: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x13ec78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x13ec7c: 0xc04fd4c  jal         func_13F530
    ctx->pc = 0x13EC7Cu;
    SET_GPR_U32(ctx, 31, 0x13EC84u);
    ctx->pc = 0x13EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC7Cu;
    // 0x13ec80: 0x26850070  addiu       $a1, $s4, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F530u, 0x13EC7Cu, 0x13EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC84u;
label_13ec84:
    // 0x13ec84: 0xc04b794  jal         func_12DE50
    ctx->pc = 0x13EC84u;
    SET_GPR_U32(ctx, 31, 0x13EC8Cu);
    ctx->pc = 0x12DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE50u, 0x13EC84u, 0x13EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC8Cu;
label_13ec8c:
    // 0x13ec8c: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x13ec8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x13ec90: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ec94: 0xc440da40  lwc1        $f0, -0x25C0($v0)
    ctx->pc = 0x13ec94u;
    { uint32_t bits = FAST_READ32(0x4DDA40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ec98: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x13ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x13ec9c: 0x3c040400  lui         $a0, 0x400
    ctx->pc = 0x13ec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x13eca0: 0x2231825  or          $v1, $s1, $v1
    ctx->pc = 0x13eca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x13eca4: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x13eca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x13eca8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ecac: 0xc6800048  lwc1        $f0, 0x48($s4)
    ctx->pc = 0x13ecacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ecb0: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x13ecb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x13ecb4: 0xc680004c  lwc1        $f0, 0x4C($s4)
    ctx->pc = 0x13ecb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ecb8: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x13ecb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x13ecbc: 0x8c420940  lw          $v0, 0x940($v0)
    ctx->pc = 0x13ecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13ecc0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x13ecc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x13ecc4: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x13ecc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x13ecc8: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x13ecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x13eccc: 0xc04fd44  jal         func_13F510
    ctx->pc = 0x13ECCCu;
    SET_GPR_U32(ctx, 31, 0x13ECD4u);
    ctx->pc = 0x13ECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ECCCu;
    // 0x13ecd0: 0xfe000048  sd          $zero, 0x48($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F510u, 0x13ECCCu, 0x13ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECD4u;
label_13ecd4:
    // 0x13ecd4: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x13ecd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_13ecd8:
    // 0x13ecd8: 0x8e850034  lw          $a1, 0x34($s4)
    ctx->pc = 0x13ecd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_13ecdc:
    // 0x13ecdc: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x13ECDCu;
    SET_GPR_U32(ctx, 31, 0x13ECE4u);
    ctx->pc = 0x13ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ECDCu;
    // 0x13ece0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x13ECDCu, 0x13ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECE4u;
label_13ece4:
    // 0x13ece4: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x13ECE4u;
    {
        const bool branch_taken_0x13ece4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ece4) {
            ctx->pc = 0x13EEC0u;
            goto label_13eec0;
        }
    }
    ctx->pc = 0x13ECECu;
label_13ecec:
    // 0x13ecec: 0x92820041  lbu         $v0, 0x41($s4)
    ctx->pc = 0x13ececu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 65)));
    // 0x13ecf0: 0x5040008d  beql        $v0, $zero, . + 4 + (0x8D << 2)
    ctx->pc = 0x13ECF0u;
    {
        const bool branch_taken_0x13ecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ecf0) {
            ctx->pc = 0x13ECF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13ECF0u;
            // 0x13ecf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EF28u;
            goto label_13ef28;
        }
    }
    ctx->pc = 0x13ECF8u;
    // 0x13ecf8: 0x92830040  lbu         $v1, 0x40($s4)
    ctx->pc = 0x13ecf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x13ecfc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13ecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ed00: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13ED00u;
    {
        const bool branch_taken_0x13ed00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13ed00) {
            ctx->pc = 0x13ED24u;
            goto label_13ed24;
        }
    }
    ctx->pc = 0x13ED08u;
    // 0x13ed08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13ed08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed0c: 0xc04ff0c  jal         func_13FC30
    ctx->pc = 0x13ED0Cu;
    SET_GPR_U32(ctx, 31, 0x13ED14u);
    ctx->pc = 0x13ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED0Cu;
    // 0x13ed10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC30u, 0x13ED0Cu, 0x13ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED14u;
label_13ed14:
    // 0x13ed14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13ed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed18: 0xc04fc28  jal         func_13F0A0
    ctx->pc = 0x13ED18u;
    SET_GPR_U32(ctx, 31, 0x13ED20u);
    ctx->pc = 0x13ED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED18u;
    // 0x13ed1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0A0u, 0x13ED18u, 0x13ED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED20u;
label_13ed20:
    // 0x13ed20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ed20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ed24:
    // 0x13ed24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13ed24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed28: 0xc04fc24  jal         func_13F090
    ctx->pc = 0x13ED28u;
    SET_GPR_U32(ctx, 31, 0x13ED30u);
    ctx->pc = 0x13ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED28u;
    // 0x13ed2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F090u, 0x13ED28u, 0x13ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED30u;
label_13ed30:
    // 0x13ed30: 0x3c039000  lui         $v1, 0x9000
    ctx->pc = 0x13ed30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36864 << 16));
    // 0x13ed34: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x13ed34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ed38: 0x2a011800  slti        $at, $s0, 0x1800
    ctx->pc = 0x13ed38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6144) ? 1 : 0);
    // 0x13ed3c: 0x502000a9  beql        $at, $zero, . + 4 + (0xA9 << 2)
    ctx->pc = 0x13ED3Cu;
    {
        const bool branch_taken_0x13ed3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ed3c) {
            ctx->pc = 0x13ED40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13ED3Cu;
            // 0x13ed40: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EFE4u;
            goto label_13efe4;
        }
    }
    ctx->pc = 0x13ED44u;
label_13ed44:
    // 0x13ed44: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x13ED44u;
    {
        const bool branch_taken_0x13ed44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED44u;
        // 0x13ed48: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed44) {
            ctx->pc = 0x13F060u;
            goto label_13f060;
        }
    }
    ctx->pc = 0x13ED4Cu;
label_13ed4c:
    // 0x13ed4c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ed50: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x13ed50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x13ed54: 0x8c55d984  lw          $s5, -0x267C($v0)
    ctx->pc = 0x13ed54u;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x4DD984u));
    // 0x13ed58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13ed58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed5c: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x13ed5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x13ed60: 0x2839021  addu        $s2, $s4, $v1
    ctx->pc = 0x13ed60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x13ed64: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x13ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x13ed68: 0xc04fd50  jal         func_13F540
    ctx->pc = 0x13ED68u;
    SET_GPR_U32(ctx, 31, 0x13ED70u);
    ctx->pc = 0x13ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED68u;
    // 0x13ed6c: 0x3446c0c0  ori         $a2, $v0, 0xC0C0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x13ED68u, 0x13ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED70u;
label_13ed70:
    // 0x13ed70: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x13ed70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x13ed74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13ed74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed78: 0x1020ff52  beqz        $at, . + 4 + (-0xAE << 2)
    ctx->pc = 0x13ED78u;
    {
        const bool branch_taken_0x13ed78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED78u;
        // 0x13ed7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed78) {
            ctx->pc = 0x13EAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eac4;
        }
    }
    ctx->pc = 0x13ED80u;
label_13ed80:
    // 0x13ed80: 0x96480002  lhu         $t0, 0x2($s2)
    ctx->pc = 0x13ed80u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x13ed84: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13ed88: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x13ed88u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x13ed8c: 0x34470104  ori         $a3, $v0, 0x104
    ctx->pc = 0x13ed8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)260);
    // 0x13ed90: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x13ed90u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13ed94: 0x3c037c00  lui         $v1, 0x7C00
    ctx->pc = 0x13ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31744 << 16));
    // 0x13ed98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13ed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ed9c: 0x65087fff  daddiu      $t0, $t0, 0x7FFF
    ctx->pc = 0x13ed9cu;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 8) + (int64_t)(int32_t)32767);
    // 0x13eda0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x13eda0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x13eda4: 0x65080001  daddiu      $t0, $t0, 0x1
    ctx->pc = 0x13eda4u;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 8) + (int64_t)(int32_t)1);
    // 0x13eda8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13eda8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13edac: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x13edacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x13edb0: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x13edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x13edb4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x13edb4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x13edb8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x13edb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x13edbc: 0x1021025  or          $v0, $t0, $v0
    ctx->pc = 0x13edbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x13edc0: 0x2a63021  addu        $a2, $s5, $a2
    ctx->pc = 0x13edc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x13edc4: 0xc04fd58  jal         func_13F560
    ctx->pc = 0x13EDC4u;
    SET_GPR_U32(ctx, 31, 0x13EDCCu);
    ctx->pc = 0x13EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EDC4u;
    // 0x13edc8: 0x434025  or          $t0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F560u, 0x13EDC4u, 0x13EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EDCCu;
label_13edcc:
    // 0x13edcc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13edccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13edd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13edd4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x13edd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x13edd8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x13EDD8u;
    {
        const bool branch_taken_0x13edd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDD8u;
        // 0x13eddc: 0x26520006  addiu       $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13edd8) {
            ctx->pc = 0x13ED80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed80;
        }
    }
    ctx->pc = 0x13EDE0u;
    // 0x13ede0: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x13EDE0u;
    {
        const bool branch_taken_0x13ede0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDE0u;
        // 0x13ede4: 0x8f829b0c  lw          $v0, -0x64F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ede0) {
            ctx->pc = 0x13EAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eac8;
        }
    }
    ctx->pc = 0x13EDE8u;
label_13ede8:
    // 0x13ede8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13ede8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13edec:
    // 0x13edec: 0x66e27fff  daddiu      $v0, $s7, 0x7FFF
    ctx->pc = 0x13edecu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 23) + (int64_t)(int32_t)32767);
    // 0x13edf0: 0x96090000  lhu         $t1, 0x0($s0)
    ctx->pc = 0x13edf0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13edf4: 0x64430001  daddiu      $v1, $v0, 0x1
    ctx->pc = 0x13edf4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x13edf8: 0x8f869b2c  lw          $a2, -0x64D4($gp)
    ctx->pc = 0x13edf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941484)));
    // 0x13edfc: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x13edfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x13ee00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13ee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee04: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13ee04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ee08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x13ee08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ee0c: 0x62182d  daddu       $v1, $v1, $v0
    ctx->pc = 0x13ee0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x13ee10: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13ee10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13ee14: 0x3c026c04  lui         $v0, 0x6C04
    ctx->pc = 0x13ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27652 << 16));
    // 0x13ee18: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13ee18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13ee1c: 0x624025  or          $t0, $v1, $v0
    ctx->pc = 0x13ee1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13ee20: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13ee24: 0x34470101  ori         $a3, $v0, 0x101
    ctx->pc = 0x13ee24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x13ee28: 0xc91021  addu        $v0, $a2, $t1
    ctx->pc = 0x13ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x13ee2c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x13ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x13ee30: 0xc04fd58  jal         func_13F560
    ctx->pc = 0x13EE30u;
    SET_GPR_U32(ctx, 31, 0x13EE38u);
    ctx->pc = 0x13EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE30u;
    // 0x13ee34: 0x2c23021  addu        $a2, $s6, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F560u, 0x13EE30u, 0x13EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EE38u;
label_13ee38:
    // 0x13ee38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13ee38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee3c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13ee3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13ee40: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x13ee40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x13ee44: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x13ee44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x13ee48: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x13EE48u;
    {
        const bool branch_taken_0x13ee48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE48u;
        // 0x13ee4c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee48) {
            ctx->pc = 0x13EDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13edec;
        }
    }
    ctx->pc = 0x13EE50u;
    // 0x13ee50: 0x1000ff26  b           . + 4 + (-0xDA << 2)
    ctx->pc = 0x13EE50u;
    {
        const bool branch_taken_0x13ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE50u;
        // 0x13ee54: 0x8f829b0c  lw          $v0, -0x64F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee50) {
            ctx->pc = 0x13EAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eaec;
        }
    }
    ctx->pc = 0x13EE58u;
label_13ee58:
    // 0x13ee58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13ee58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13ee5c:
    // 0x13ee5c: 0x66e37fff  daddiu      $v1, $s7, 0x7FFF
    ctx->pc = 0x13ee5cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 23) + (int64_t)(int32_t)32767);
    // 0x13ee60: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x13ee60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x13ee64: 0x64650001  daddiu      $a1, $v1, 0x1
    ctx->pc = 0x13ee64u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)1);
    // 0x13ee68: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13ee68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13ee6c: 0xa2102d  daddu       $v0, $a1, $v0
    ctx->pc = 0x13ee6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 2));
    // 0x13ee70: 0x96090000  lhu         $t1, 0x0($s0)
    ctx->pc = 0x13ee70u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13ee74: 0x2303c  dsll32      $a2, $v0, 0
    ctx->pc = 0x13ee74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13ee78: 0x3c036c04  lui         $v1, 0x6C04
    ctx->pc = 0x13ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27652 << 16));
    // 0x13ee7c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13ee80: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x13ee80u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x13ee84: 0x34470101  ori         $a3, $v0, 0x101
    ctx->pc = 0x13ee84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x13ee88: 0xc34025  or          $t0, $a2, $v1
    ctx->pc = 0x13ee88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x13ee8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13ee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x13ee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ee94: 0x91180  sll         $v0, $t1, 6
    ctx->pc = 0x13ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x13ee98: 0xc04fd58  jal         func_13F560
    ctx->pc = 0x13EE98u;
    SET_GPR_U32(ctx, 31, 0x13EEA0u);
    ctx->pc = 0x13EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE98u;
    // 0x13ee9c: 0x2c23021  addu        $a2, $s6, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F560u, 0x13EE98u, 0x13EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EEA0u;
label_13eea0:
    // 0x13eea0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13eea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eea4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13eea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13eea8: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x13eea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x13eeac: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x13eeacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x13eeb0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x13EEB0u;
    {
        const bool branch_taken_0x13eeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEB0u;
        // 0x13eeb4: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eeb0) {
            ctx->pc = 0x13EE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ee5c;
        }
    }
    ctx->pc = 0x13EEB8u;
    // 0x13eeb8: 0x1000ff15  b           . + 4 + (-0xEB << 2)
    ctx->pc = 0x13EEB8u;
    {
        const bool branch_taken_0x13eeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEB8u;
        // 0x13eebc: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eeb8) {
            ctx->pc = 0x13EB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eb10;
        }
    }
    ctx->pc = 0x13EEC0u;
label_13eec0:
    // 0x13eec0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13eec4: 0x8e850034  lw          $a1, 0x34($s4)
    ctx->pc = 0x13eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x13eec8: 0xdc510940  ld          $s1, 0x940($v0)
    ctx->pc = 0x13eec8u;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x4E0940u));
    // 0x13eecc: 0xc04f9c0  jal         func_13E700
    ctx->pc = 0x13EECCu;
    SET_GPR_U32(ctx, 31, 0x13EED4u);
    ctx->pc = 0x13EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EECCu;
    // 0x13eed0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E700u, 0x13EECCu, 0x13EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EED4u;
label_13eed4:
    // 0x13eed4: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x13eed4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x13eed8: 0x3c056c04  lui         $a1, 0x6C04
    ctx->pc = 0x13eed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27652 << 16));
    // 0x13eedc: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x13eedcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x13eee0: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x13eee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x13eee4: 0xc54025  or          $t0, $a2, $a1
    ctx->pc = 0x13eee4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x13eee8: 0xc34825  or          $t1, $a2, $v1
    ctx->pc = 0x13eee8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x13eeec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13eeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eef0: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x13eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x13eef4: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13eef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13eef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eefc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x13eefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13ef00: 0x34670101  ori         $a3, $v1, 0x101
    ctx->pc = 0x13ef00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x13ef04: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13EF04u;
    SET_GPR_U32(ctx, 31, 0x13EF0Cu);
    ctx->pc = 0x13EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF04u;
    // 0x13ef08: 0x344a0012  ori         $t2, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13EF04u, 0x13EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF0Cu;
label_13ef0c:
    // 0x13ef0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ef0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef10: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ef14: 0xdc430940  ld          $v1, 0x940($v0)
    ctx->pc = 0x13ef14u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x4E0940u));
    // 0x13ef18: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ef1c: 0x38630200  xori        $v1, $v1, 0x200
    ctx->pc = 0x13ef1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)512);
    // 0x13ef20: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x13EF20u;
    {
        const bool branch_taken_0x13ef20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF20u;
        // 0x13ef24: 0xfc430940  sd          $v1, 0x940($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 2368), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef20) {
            ctx->pc = 0x13ECECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ecec;
        }
    }
    ctx->pc = 0x13EF28u;
label_13ef28:
    // 0x13ef28: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x13ef28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef2c: 0xc04fcc8  jal         func_13F320
    ctx->pc = 0x13EF2Cu;
    SET_GPR_U32(ctx, 31, 0x13EF34u);
    ctx->pc = 0x13EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF2Cu;
    // 0x13ef30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F320u, 0x13EF2Cu, 0x13EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF34u;
label_13ef34:
    // 0x13ef34: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ef38: 0x8c63d990  lw          $v1, -0x2670($v1)
    ctx->pc = 0x13ef38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD990u));
    // 0x13ef3c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13EF3Cu;
    {
        const bool branch_taken_0x13ef3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ef3c) {
            ctx->pc = 0x13EF68u;
            goto label_13ef68;
        }
    }
    ctx->pc = 0x13EF44u;
    // 0x13ef44: 0xc6810058  lwc1        $f1, 0x58($s4)
    ctx->pc = 0x13ef44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13ef48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13ef48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13ef4c: 0x0  nop
    ctx->pc = 0x13ef4cu;
    // NOP
    // 0x13ef50: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x13ef50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13ef54: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x13EF54u;
    {
        const bool branch_taken_0x13ef54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13ef54) {
            ctx->pc = 0x13EF68u;
            goto label_13ef68;
        }
    }
    ctx->pc = 0x13EF5Cu;
    // 0x13ef5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13ef5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef60: 0xc04fc6c  jal         func_13F1B0
    ctx->pc = 0x13EF60u;
    SET_GPR_U32(ctx, 31, 0x13EF68u);
    ctx->pc = 0x13EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF60u;
    // 0x13ef64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F1B0u, 0x13EF60u, 0x13EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF68u;
label_13ef68:
    // 0x13ef68: 0x92840040  lbu         $a0, 0x40($s4)
    ctx->pc = 0x13ef68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x13ef6c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ef70: 0x1483ff6f  bne         $a0, $v1, . + 4 + (-0x91 << 2)
    ctx->pc = 0x13EF70u;
    {
        const bool branch_taken_0x13ef70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13ef70) {
            ctx->pc = 0x13ED30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed30;
        }
    }
    ctx->pc = 0x13EF78u;
    // 0x13ef78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13ef78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef7c: 0xc04ff0c  jal         func_13FC30
    ctx->pc = 0x13EF7Cu;
    SET_GPR_U32(ctx, 31, 0x13EF84u);
    ctx->pc = 0x13EF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF7Cu;
    // 0x13ef80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC30u, 0x13EF7Cu, 0x13EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF84u;
label_13ef84:
    // 0x13ef84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13ef84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef88: 0xc04fc2c  jal         func_13F0B0
    ctx->pc = 0x13EF88u;
    SET_GPR_U32(ctx, 31, 0x13EF90u);
    ctx->pc = 0x13EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF88u;
    // 0x13ef8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0B0u, 0x13EF88u, 0x13EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF90u;
label_13ef90:
    // 0x13ef90: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x13EF90u;
    {
        const bool branch_taken_0x13ef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ef90) {
            ctx->pc = 0x13ED30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed30;
        }
    }
    ctx->pc = 0x13EF98u;
label_13ef98:
    // 0x13ef98: 0x8f868050  lw          $a2, -0x7FB0($gp)
    ctx->pc = 0x13ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934608)));
    // 0x13ef9c: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x13ef9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x13efa0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13efa0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13efa4: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x13efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x13efa8: 0x3c036c05  lui         $v1, 0x6C05
    ctx->pc = 0x13efa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27653 << 16));
    // 0x13efac: 0xa24825  or          $t1, $a1, $v0
    ctx->pc = 0x13efacu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x13efb0: 0xa34025  or          $t0, $a1, $v1
    ctx->pc = 0x13efb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x13efb4: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13efb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13efb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13efbc: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x13efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x13efc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13efc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13efc4: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13EFC4u;
    SET_GPR_U32(ctx, 31, 0x13EFCCu);
    ctx->pc = 0x13EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EFC4u;
    // 0x13efc8: 0x344a0026  ori         $t2, $v0, 0x26 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13EFC4u, 0x13EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EFCCu;
label_13efcc:
    // 0x13efcc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13efccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13efd0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13efd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13efd4: 0xdc840940  ld          $a0, 0x940($a0)
    ctx->pc = 0x13efd4u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13efd8: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13efd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13efdc: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x13EFDCu;
    {
        const bool branch_taken_0x13efdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFDCu;
        // 0x13efe0: 0xfc640940  sd          $a0, 0x940($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 2368), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efdc) {
            ctx->pc = 0x13ED30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed30;
        }
    }
    ctx->pc = 0x13EFE4u;
label_13efe4:
    // 0x13efe4: 0xc04d35c  jal         func_134D70
    ctx->pc = 0x13EFE4u;
    SET_GPR_U32(ctx, 31, 0x13EFECu);
    ctx->pc = 0x134D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134D70u, 0x13EFE4u, 0x13EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EFECu;
label_13efec:
    // 0x13efec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13efecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eff0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x13eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x13eff4: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x13eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x13eff8: 0x103103  sra         $a2, $s0, 4
    ctx->pc = 0x13eff8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 4));
    // 0x13effc: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EFFCu;
    {
        const bool branch_taken_0x13effc = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x13F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFFCu;
        // 0x13f000: 0xac43d080  sw          $v1, -0x2F80($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294955136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13effc) {
            ctx->pc = 0x13F00Cu;
            goto label_13f00c;
        }
    }
    ctx->pc = 0x13F004u;
    // 0x13f004: 0x2602000f  addiu       $v0, $s0, 0xF
    ctx->pc = 0x13f004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x13f008: 0x23103  sra         $a2, $v0, 4
    ctx->pc = 0x13f008u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 4));
label_13f00c:
    // 0x13f00c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f010: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13f010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f014: 0xc04f530  jal         func_13D4C0
    ctx->pc = 0x13F014u;
    SET_GPR_U32(ctx, 31, 0x13F01Cu);
    ctx->pc = 0x13F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F014u;
    // 0x13f018: 0x3444d000  ori         $a0, $v0, 0xD000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4C0u, 0x13F014u, 0x13F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F01Cu;
label_13f01c:
    // 0x13f01c: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x13f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x13f020: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x13f020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x13f024: 0x624025  or          $t0, $v1, $v0
    ctx->pc = 0x13f024u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13f028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13f028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f02c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13f030: 0x25030004  addiu       $v1, $t0, 0x4
    ctx->pc = 0x13f030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x13f034: 0x78478e90  lq          $a3, -0x7170($v0)
    ctx->pc = 0x13f034u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358E90u));
    // 0x13f038: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13f038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f03c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f040: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x13f040u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x13f044: 0x3444d000  ori         $a0, $v0, 0xD000
    ctx->pc = 0x13f044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x13f048: 0x8f829b08  lw          $v0, -0x64F8($gp)
    ctx->pc = 0x13f048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941448)));
    // 0x13f04c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x13f04cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x13f050: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13F050u;
    SET_GPR_U32(ctx, 31, 0x13F058u);
    ctx->pc = 0x13F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F050u;
    // 0x13f054: 0xaf839b08  sw          $v1, -0x64F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941448), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13F050u, 0x13F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F058u;
label_13f058:
    // 0x13f058: 0x1000ff3a  b           . + 4 + (-0xC6 << 2)
    ctx->pc = 0x13F058u;
    {
        const bool branch_taken_0x13f058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F058u;
        // 0x13f05c: 0x3c027000  lui         $v0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f058) {
            ctx->pc = 0x13ED44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed44;
        }
    }
    ctx->pc = 0x13F060u;
label_13f060:
    // 0x13f060: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13f060u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13f064: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13f064u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13f068: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13f068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13f06c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13f06cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f070: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13f070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f074: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f078: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f07c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f084: 0x3e00008  jr          $ra
    ctx->pc = 0x13F084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F084u;
        // 0x13f088: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F08Cu;
    // 0x13f08c: 0x0  nop
    ctx->pc = 0x13f08cu;
    // NOP
    ctx->pc = 0x13f090u;
}
