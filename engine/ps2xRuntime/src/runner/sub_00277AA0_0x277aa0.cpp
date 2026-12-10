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

// Function: sub_00277AA0
// Address: 0x277aa0 - 0x277eb0
void sub_00277AA0_0x277aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00277AA0_0x277aa0");
#endif

    switch (ctx->pc) {
        case 0x277ad0u: goto label_277ad0;
        case 0x277b04u: goto label_277b04;
        case 0x277b08u: goto label_277b08;
        case 0x277b18u: goto label_277b18;
        case 0x277b80u: goto label_277b80;
        case 0x277bc8u: goto label_277bc8;
        case 0x277c1cu: goto label_277c1c;
        case 0x277c34u: goto label_277c34;
        case 0x277c80u: goto label_277c80;
        case 0x277ca8u: goto label_277ca8;
        case 0x277cb0u: goto label_277cb0;
        case 0x277d28u: goto label_277d28;
        case 0x277d34u: goto label_277d34;
        case 0x277d3cu: goto label_277d3c;
        case 0x277d5cu: goto label_277d5c;
        case 0x277d64u: goto label_277d64;
        case 0x277d70u: goto label_277d70;
        case 0x277d78u: goto label_277d78;
        case 0x277d98u: goto label_277d98;
        case 0x277dacu: goto label_277dac;
        case 0x277db4u: goto label_277db4;
        case 0x277dd4u: goto label_277dd4;
        case 0x277de8u: goto label_277de8;
        case 0x277df0u: goto label_277df0;
        case 0x277dfcu: goto label_277dfc;
        case 0x277e04u: goto label_277e04;
        case 0x277e10u: goto label_277e10;
        case 0x277e28u: goto label_277e28;
        case 0x277e30u: goto label_277e30;
        case 0x277e40u: goto label_277e40;
        case 0x277e58u: goto label_277e58;
        case 0x277e94u: goto label_277e94;
        default: break;
    }

    ctx->pc = 0x277aa0u;

    // 0x277aa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x277aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x277aa4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277aa8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x277aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x277aac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x277aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x277ab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x277ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x277ab4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x277ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x277ab8: 0x90631914  lbu         $v1, 0x1914($v1)
    ctx->pc = 0x277ab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571914u));
    // 0x277abc: 0x146000f5  bnez        $v1, . + 4 + (0xF5 << 2)
    ctx->pc = 0x277ABCu;
    {
        const bool branch_taken_0x277abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x277abc) {
            ctx->pc = 0x277E94u;
            goto label_277e94;
        }
    }
    ctx->pc = 0x277AC4u;
    // 0x277ac4: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x277ac4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x277ac8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x277ac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277acc: 0x2652e1f0  addiu       $s2, $s2, -0x1E10
    ctx->pc = 0x277accu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959600));
label_277ad0:
    // 0x277ad0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x277ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x277ad4: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x277ad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x277ad8: 0x106000cd  beqz        $v1, . + 4 + (0xCD << 2)
    ctx->pc = 0x277AD8u;
    {
        const bool branch_taken_0x277ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x277ad8) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277AE0u;
    // 0x277ae0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277ae4: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x277ae4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x277ae8: 0x90631818  lbu         $v1, 0x1818($v1)
    ctx->pc = 0x277ae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571818u));
    // 0x277aec: 0x148300ce  bne         $a0, $v1, . + 4 + (0xCE << 2)
    ctx->pc = 0x277AECu;
    {
        const bool branch_taken_0x277aec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x277aec) {
            ctx->pc = 0x277E28u;
            goto label_277e28;
        }
    }
    ctx->pc = 0x277AF4u;
    // 0x277af4: 0x146000c6  bnez        $v1, . + 4 + (0xC6 << 2)
    ctx->pc = 0x277AF4u;
    {
        const bool branch_taken_0x277af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x277af4) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277AFCu;
    // 0x277afc: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x277AFCu;
    {
        const bool branch_taken_0x277afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277afc) {
            ctx->pc = 0x277E28u;
            goto label_277e28;
        }
    }
    ctx->pc = 0x277B04u;
label_277b04:
    // 0x277b04: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x277b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_277b08:
    // 0x277b08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x277b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x277b0c: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x277b0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x277b10: 0x146000bf  bnez        $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x277B10u;
    {
        const bool branch_taken_0x277b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x277b10) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277B18u;
label_277b18:
    // 0x277b18: 0x92450013  lbu         $a1, 0x13($s2)
    ctx->pc = 0x277b18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x277b1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277b20: 0x24631800  addiu       $v1, $v1, 0x1800
    ctx->pc = 0x277b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6144));
    // 0x277b24: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x277b24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x277b28: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x277b28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x277b2c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x277b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x277b30: 0x90a3004f  lbu         $v1, 0x4F($a1)
    ctx->pc = 0x277b30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 79)));
    // 0x277b34: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x277B34u;
    {
        const bool branch_taken_0x277b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277b34) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B3Cu;
    // 0x277b3c: 0x90a30050  lbu         $v1, 0x50($a1)
    ctx->pc = 0x277b3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x277b40: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x277B40u;
    {
        const bool branch_taken_0x277b40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277b40) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B48u;
    // 0x277b48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x277b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x277b4c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x277B4Cu;
    {
        const bool branch_taken_0x277b4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277b4c) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B54u;
    // 0x277b54: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x277b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x277b58: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x277B58u;
    {
        const bool branch_taken_0x277b58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277b58) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B60u;
    // 0x277b60: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x277B60u;
    {
        const bool branch_taken_0x277b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x277b60) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B68u;
    // 0x277b68: 0x8e430114  lw          $v1, 0x114($s2)
    ctx->pc = 0x277b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 276)));
    // 0x277b6c: 0x2c610101  sltiu       $at, $v1, 0x101
    ctx->pc = 0x277b6cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x277b70: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x277B70u;
    {
        const bool branch_taken_0x277b70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x277b70) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B78u;
    // 0x277b78: 0xc27771c  jal         func_9DDC70
    ctx->pc = 0x277B78u;
    SET_GPR_U32(ctx, 31, 0x277B80u);
    ctx->pc = 0x277B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277B78u;
    // 0x277b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9DDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9DDC70u, 0x277B78u, 0x277B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277B80u;
label_277b80:
    // 0x277b80: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x277B80u;
    {
        const bool branch_taken_0x277b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x277b80) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277B88u;
label_277b88:
    // 0x277b88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277b8c: 0x9063184c  lbu         $v1, 0x184C($v1)
    ctx->pc = 0x277b8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x277b90: 0x106000b1  beqz        $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x277B90u;
    {
        const bool branch_taken_0x277b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x277b90) {
            ctx->pc = 0x277E58u;
            goto label_277e58;
        }
    }
    ctx->pc = 0x277B98u;
    // 0x277b98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x277b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x277b9c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x277b9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x277ba0: 0x106400a7  beq         $v1, $a0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x277BA0u;
    {
        const bool branch_taken_0x277ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x277ba0) {
            ctx->pc = 0x277E40u;
            goto label_277e40;
        }
    }
    ctx->pc = 0x277BA8u;
    // 0x277ba8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x277ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x277bac: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x277BACu;
    {
        const bool branch_taken_0x277bac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277bac) {
            ctx->pc = 0x277BC8u;
            goto label_277bc8;
        }
    }
    ctx->pc = 0x277BB4u;
    // 0x277bb4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x277bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x277bb8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x277bb8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x277bbc: 0x0  nop
    ctx->pc = 0x277bbcu;
    // NOP
    // 0x277bc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x277BC0u;
    {
        const bool branch_taken_0x277bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277BC0u;
        // 0x277bc4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x277bc0) {
            ctx->pc = 0x277BCCu;
            goto label_277bcc;
        }
    }
    ctx->pc = 0x277BC8u;
label_277bc8:
    // 0x277bc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277bcc:
    // 0x277bcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x277bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x277bd0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x277bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x277bd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x277bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x277bd8: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x277bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x277bdc: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x277bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277be0: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x277be0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x277be4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x277be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x277be8: 0x94840084  lhu         $a0, 0x84($a0)
    ctx->pc = 0x277be8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x277bec: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x277BECu;
    {
        const bool branch_taken_0x277bec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x277BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277BECu;
        // 0x277bf0: 0xa68021  addu        $s0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277bec) {
            ctx->pc = 0x277C24u;
            goto label_277c24;
        }
    }
    ctx->pc = 0x277BF4u;
    // 0x277bf4: 0x92440016  lbu         $a0, 0x16($s2)
    ctx->pc = 0x277bf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x277bf8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x277bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x277bfc: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x277BFCu;
    {
        const bool branch_taken_0x277bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277bfc) {
            ctx->pc = 0x277C24u;
            goto label_277c24;
        }
    }
    ctx->pc = 0x277C04u;
    // 0x277c04: 0x8e030114  lw          $v1, 0x114($s0)
    ctx->pc = 0x277c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
    // 0x277c08: 0x2c610181  sltiu       $at, $v1, 0x181
    ctx->pc = 0x277c08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)385) ? 1 : 0);
    // 0x277c0c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x277C0Cu;
    {
        const bool branch_taken_0x277c0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x277c0c) {
            ctx->pc = 0x277C24u;
            goto label_277c24;
        }
    }
    ctx->pc = 0x277C14u;
    // 0x277c14: 0xc25b350  jal         func_96CD40
    ctx->pc = 0x277C14u;
    SET_GPR_U32(ctx, 31, 0x277C1Cu);
    ctx->pc = 0x277C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277C14u;
    // 0x277c18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x96CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x96CD40u, 0x277C14u, 0x277C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277C1Cu;
label_277c1c:
    // 0x277c1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x277C1Cu;
    {
        const bool branch_taken_0x277c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x277c1c) {
            ctx->pc = 0x277C34u;
            goto label_277c34;
        }
    }
    ctx->pc = 0x277C24u;
label_277c24:
    // 0x277c24: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x277c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x277c28: 0x92440013  lbu         $a0, 0x13($s2)
    ctx->pc = 0x277c28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x277c2c: 0x10830078  beq         $a0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x277C2Cu;
    {
        const bool branch_taken_0x277c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277c2c) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277C34u;
label_277c34:
    // 0x277c34: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277c38: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x277c38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x277c3c: 0x90631819  lbu         $v1, 0x1819($v1)
    ctx->pc = 0x277c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
    // 0x277c40: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x277C40u;
    {
        const bool branch_taken_0x277c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277c40) {
            ctx->pc = 0x277CB0u;
            goto label_277cb0;
        }
    }
    ctx->pc = 0x277C48u;
    // 0x277c48: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x277c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x277c4c: 0x2403037e  addiu       $v1, $zero, 0x37E
    ctx->pc = 0x277c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 894));
    // 0x277c50: 0x94840030  lhu         $a0, 0x30($a0)
    ctx->pc = 0x277c50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x277c54: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x277C54u;
    {
        const bool branch_taken_0x277c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277c54) {
            ctx->pc = 0x277CB0u;
            goto label_277cb0;
        }
    }
    ctx->pc = 0x277C5Cu;
    // 0x277c5c: 0x2403037f  addiu       $v1, $zero, 0x37F
    ctx->pc = 0x277c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 895));
    // 0x277c60: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x277C60u;
    {
        const bool branch_taken_0x277c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277c60) {
            ctx->pc = 0x277CB0u;
            goto label_277cb0;
        }
    }
    ctx->pc = 0x277C68u;
    // 0x277c68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277c6c: 0x9063184c  lbu         $v1, 0x184C($v1)
    ctx->pc = 0x277c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x277c70: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x277C70u;
    {
        const bool branch_taken_0x277c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x277c70) {
            ctx->pc = 0x277CB0u;
            goto label_277cb0;
        }
    }
    ctx->pc = 0x277C78u;
    // 0x277c78: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x277C78u;
    SET_GPR_U32(ctx, 31, 0x277C80u);
    ctx->pc = 0x277C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277C78u;
    // 0x277c7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x277C78u, 0x277C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277C80u;
label_277c80:
    // 0x277c80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x277c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x277c84: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277c88: 0xc46020d8  lwc1        $f0, 0x20D8($v1)
    ctx->pc = 0x277c88u;
    { uint32_t bits = FAST_READ32(0x5720D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x277c8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x277c8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x277c90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x277c90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x277c94: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x277C94u;
    {
        const bool branch_taken_0x277c94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x277c94) {
            ctx->pc = 0x277CB0u;
            goto label_277cb0;
        }
    }
    ctx->pc = 0x277C9Cu;
    // 0x277c9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277ca0: 0xc09ca68  jal         func_2729A0
    ctx->pc = 0x277CA0u;
    SET_GPR_U32(ctx, 31, 0x277CA8u);
    ctx->pc = 0x277CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277CA0u;
    // 0x277ca4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2729A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729A0u, 0x277CA0u, 0x277CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277CA8u;
label_277ca8:
    // 0x277ca8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x277CA8u;
    {
        const bool branch_taken_0x277ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CA8u;
        // 0x277cac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ca8) {
            ctx->pc = 0x277E14u;
            goto label_277e14;
        }
    }
    ctx->pc = 0x277CB0u;
label_277cb0:
    // 0x277cb0: 0x92440066  lbu         $a0, 0x66($s2)
    ctx->pc = 0x277cb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x277cb4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x277cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x277cb8: 0x10830052  beq         $a0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x277CB8u;
    {
        const bool branch_taken_0x277cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277cb8) {
            ctx->pc = 0x277E04u;
            goto label_277e04;
        }
    }
    ctx->pc = 0x277CC0u;
    // 0x277cc0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x277cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x277cc4: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x277CC4u;
    {
        const bool branch_taken_0x277cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277cc4) {
            ctx->pc = 0x277E04u;
            goto label_277e04;
        }
    }
    ctx->pc = 0x277CCCu;
    // 0x277ccc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x277cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x277cd0: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x277CD0u;
    {
        const bool branch_taken_0x277cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277cd0) {
            ctx->pc = 0x277E04u;
            goto label_277e04;
        }
    }
    ctx->pc = 0x277CD8u;
    // 0x277cd8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x277cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x277cdc: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x277CDCu;
    {
        const bool branch_taken_0x277cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277cdc) {
            ctx->pc = 0x277DF0u;
            goto label_277df0;
        }
    }
    ctx->pc = 0x277CE4u;
    // 0x277ce4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x277ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x277ce8: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x277CE8u;
    {
        const bool branch_taken_0x277ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277ce8) {
            ctx->pc = 0x277DB4u;
            goto label_277db4;
        }
    }
    ctx->pc = 0x277CF0u;
    // 0x277cf0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x277cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x277cf4: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x277CF4u;
    {
        const bool branch_taken_0x277cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277cf4) {
            ctx->pc = 0x277D78u;
            goto label_277d78;
        }
    }
    ctx->pc = 0x277CFCu;
    // 0x277cfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x277cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x277d00: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x277D00u;
    {
        const bool branch_taken_0x277d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277d00) {
            ctx->pc = 0x277D3Cu;
            goto label_277d3c;
        }
    }
    ctx->pc = 0x277D08u;
    // 0x277d08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x277d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x277d0c: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x277D0Cu;
    {
        const bool branch_taken_0x277d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277d0c) {
            ctx->pc = 0x277D3Cu;
            goto label_277d3c;
        }
    }
    ctx->pc = 0x277D14u;
    // 0x277d14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x277d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x277d18: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x277D18u;
    {
        const bool branch_taken_0x277d18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x277d18) {
            ctx->pc = 0x277D28u;
            goto label_277d28;
        }
    }
    ctx->pc = 0x277D20u;
    // 0x277d20: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x277D20u;
    {
        const bool branch_taken_0x277d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277d20) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277D28u;
label_277d28:
    // 0x277d28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277d2c: 0xc09d3d4  jal         func_274F50
    ctx->pc = 0x277D2Cu;
    SET_GPR_U32(ctx, 31, 0x277D34u);
    ctx->pc = 0x277D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277D2Cu;
    // 0x277d30: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274F50u, 0x277D2Cu, 0x277D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277D34u;
label_277d34:
    // 0x277d34: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x277D34u;
    {
        const bool branch_taken_0x277d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277d34) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277D3Cu;
label_277d3c:
    // 0x277d3c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x277d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277d40: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x277d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x277d44: 0x28416001  slti        $at, $v0, 0x6001
    ctx->pc = 0x277d44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24577) ? 1 : 0);
    // 0x277d48: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x277D48u;
    {
        const bool branch_taken_0x277d48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x277d48) {
            ctx->pc = 0x277D64u;
            goto label_277d64;
        }
    }
    ctx->pc = 0x277D50u;
    // 0x277d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277d54: 0xc09ca68  jal         func_2729A0
    ctx->pc = 0x277D54u;
    SET_GPR_U32(ctx, 31, 0x277D5Cu);
    ctx->pc = 0x277D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277D54u;
    // 0x277d58: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2729A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729A0u, 0x277D54u, 0x277D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277D5Cu;
label_277d5c:
    // 0x277d5c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x277D5Cu;
    {
        const bool branch_taken_0x277d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277d5c) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277D64u;
label_277d64:
    // 0x277d64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277d68: 0xc09d3d4  jal         func_274F50
    ctx->pc = 0x277D68u;
    SET_GPR_U32(ctx, 31, 0x277D70u);
    ctx->pc = 0x277D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277D68u;
    // 0x277d6c: 0x24051440  addiu       $a1, $zero, 0x1440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274F50u, 0x277D68u, 0x277D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277D70u;
label_277d70:
    // 0x277d70: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x277D70u;
    {
        const bool branch_taken_0x277d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277d70) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277D78u;
label_277d78:
    // 0x277d78: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x277d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277d7c: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x277d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x277d80: 0x28416001  slti        $at, $v0, 0x6001
    ctx->pc = 0x277d80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24577) ? 1 : 0);
    // 0x277d84: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x277D84u;
    {
        const bool branch_taken_0x277d84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x277d84) {
            ctx->pc = 0x277DA0u;
            goto label_277da0;
        }
    }
    ctx->pc = 0x277D8Cu;
    // 0x277d8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277d90: 0xc09ca68  jal         func_2729A0
    ctx->pc = 0x277D90u;
    SET_GPR_U32(ctx, 31, 0x277D98u);
    ctx->pc = 0x277D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277D90u;
    // 0x277d94: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2729A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729A0u, 0x277D90u, 0x277D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277D98u;
label_277d98:
    // 0x277d98: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x277D98u;
    {
        const bool branch_taken_0x277d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x277d98) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277DA0u;
label_277da0:
    // 0x277da0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277da4: 0xc09d3d4  jal         func_274F50
    ctx->pc = 0x277DA4u;
    SET_GPR_U32(ctx, 31, 0x277DACu);
    ctx->pc = 0x277DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277DA4u;
    // 0x277da8: 0x24052400  addiu       $a1, $zero, 0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274F50u, 0x277DA4u, 0x277DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277DACu;
label_277dac:
    // 0x277dac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x277DACu;
    {
        const bool branch_taken_0x277dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277dac) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277DB4u;
label_277db4:
    // 0x277db4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x277db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277db8: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x277db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x277dbc: 0x28416001  slti        $at, $v0, 0x6001
    ctx->pc = 0x277dbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24577) ? 1 : 0);
    // 0x277dc0: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x277DC0u;
    {
        const bool branch_taken_0x277dc0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x277dc0) {
            ctx->pc = 0x277DDCu;
            goto label_277ddc;
        }
    }
    ctx->pc = 0x277DC8u;
    // 0x277dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277dcc: 0xc09ca68  jal         func_2729A0
    ctx->pc = 0x277DCCu;
    SET_GPR_U32(ctx, 31, 0x277DD4u);
    ctx->pc = 0x277DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277DCCu;
    // 0x277dd0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2729A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729A0u, 0x277DCCu, 0x277DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277DD4u;
label_277dd4:
    // 0x277dd4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x277DD4u;
    {
        const bool branch_taken_0x277dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x277dd4) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277DDCu;
label_277ddc:
    // 0x277ddc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277de0: 0xc09d3d4  jal         func_274F50
    ctx->pc = 0x277DE0u;
    SET_GPR_U32(ctx, 31, 0x277DE8u);
    ctx->pc = 0x277DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277DE0u;
    // 0x277de4: 0x24051e40  addiu       $a1, $zero, 0x1E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274F50u, 0x277DE0u, 0x277DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277DE8u;
label_277de8:
    // 0x277de8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x277DE8u;
    {
        const bool branch_taken_0x277de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277de8) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277DF0u;
label_277df0:
    // 0x277df0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277df4: 0xc09d3d4  jal         func_274F50
    ctx->pc = 0x277DF4u;
    SET_GPR_U32(ctx, 31, 0x277DFCu);
    ctx->pc = 0x277DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277DF4u;
    // 0x277df8: 0x24050c40  addiu       $a1, $zero, 0xC40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274F50u, 0x277DF4u, 0x277DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277DFCu;
label_277dfc:
    // 0x277dfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x277DFCu;
    {
        const bool branch_taken_0x277dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277dfc) {
            ctx->pc = 0x277E10u;
            goto label_277e10;
        }
    }
    ctx->pc = 0x277E04u;
label_277e04:
    // 0x277e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x277e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277e08: 0xc09ca68  jal         func_2729A0
    ctx->pc = 0x277E08u;
    SET_GPR_U32(ctx, 31, 0x277E10u);
    ctx->pc = 0x277E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277E08u;
    // 0x277e0c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2729A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729A0u, 0x277E08u, 0x277E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E10u;
label_277e10:
    // 0x277e10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x277e10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_277e14:
    // 0x277e14: 0x2a230016  slti        $v1, $s1, 0x16
    ctx->pc = 0x277e14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x277e18: 0x1460ff2d  bnez        $v1, . + 4 + (-0xD3 << 2)
    ctx->pc = 0x277E18u;
    {
        const bool branch_taken_0x277e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x277E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E18u;
        // 0x277e1c: 0x26520240  addiu       $s2, $s2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e18) {
            ctx->pc = 0x277AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277ad0;
        }
    }
    ctx->pc = 0x277E20u;
    // 0x277e20: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x277E20u;
    {
        const bool branch_taken_0x277e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E20u;
        // 0x277e24: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e20) {
            ctx->pc = 0x277E98u;
            goto label_277e98;
        }
    }
    ctx->pc = 0x277E28u;
label_277e28:
    // 0x277e28: 0xc2762c4  jal         func_9D8B10
    ctx->pc = 0x277E28u;
    SET_GPR_U32(ctx, 31, 0x277E30u);
    ctx->pc = 0x9D8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9D8B10u, 0x277E28u, 0x277E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E30u;
label_277e30:
    // 0x277e30: 0x1040ff39  beqz        $v0, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x277E30u;
    {
        const bool branch_taken_0x277e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x277e30) {
            ctx->pc = 0x277B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277b18;
        }
    }
    ctx->pc = 0x277E38u;
    // 0x277e38: 0x1000ff33  b           . + 4 + (-0xCD << 2)
    ctx->pc = 0x277E38u;
    {
        const bool branch_taken_0x277e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E38u;
        // 0x277e3c: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e38) {
            ctx->pc = 0x277B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277b08;
        }
    }
    ctx->pc = 0x277E40u;
label_277e40:
    // 0x277e40: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x277e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277e44: 0x90630065  lbu         $v1, 0x65($v1)
    ctx->pc = 0x277e44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x277e48: 0x1060ff7a  beqz        $v1, . + 4 + (-0x86 << 2)
    ctx->pc = 0x277E48u;
    {
        const bool branch_taken_0x277e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x277e48) {
            ctx->pc = 0x277C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277c34;
        }
    }
    ctx->pc = 0x277E50u;
    // 0x277e50: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x277E50u;
    {
        const bool branch_taken_0x277e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277e50) {
            ctx->pc = 0x277E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277e10;
        }
    }
    ctx->pc = 0x277E58u;
label_277e58:
    // 0x277e58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x277e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x277e5c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x277e5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x277e60: 0x90631857  lbu         $v1, 0x1857($v1)
    ctx->pc = 0x277e60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571857u));
    // 0x277e64: 0x1483ff73  bne         $a0, $v1, . + 4 + (-0x8D << 2)
    ctx->pc = 0x277E64u;
    {
        const bool branch_taken_0x277e64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x277e64) {
            ctx->pc = 0x277C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277c34;
        }
    }
    ctx->pc = 0x277E6Cu;
    // 0x277e6c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x277e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x277e70: 0x90630065  lbu         $v1, 0x65($v1)
    ctx->pc = 0x277e70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x277e74: 0x1060ff6f  beqz        $v1, . + 4 + (-0x91 << 2)
    ctx->pc = 0x277E74u;
    {
        const bool branch_taken_0x277e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x277e74) {
            ctx->pc = 0x277C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277c34;
        }
    }
    ctx->pc = 0x277E7Cu;
    // 0x277e7c: 0x92440066  lbu         $a0, 0x66($s2)
    ctx->pc = 0x277e7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x277e80: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x277e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x277e84: 0x1483ffe2  bne         $a0, $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x277E84u;
    {
        const bool branch_taken_0x277e84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x277e84) {
            ctx->pc = 0x277E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277e10;
        }
    }
    ctx->pc = 0x277E8Cu;
    // 0x277e8c: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x277E8Cu;
    {
        const bool branch_taken_0x277e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x277e8c) {
            ctx->pc = 0x277C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_277c34;
        }
    }
    ctx->pc = 0x277E94u;
label_277e94:
    // 0x277e94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x277e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_277e98:
    // 0x277e98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x277e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x277e9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x277e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x277ea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x277ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x277ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x277EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x277EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EA4u;
        // 0x277ea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x277EACu;
    // 0x277eac: 0x0  nop
    ctx->pc = 0x277eacu;
    // NOP
    ctx->pc = 0x277eb0u;
}
