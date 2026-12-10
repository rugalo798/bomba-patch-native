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

// Function: sub_001A1A50
// Address: 0x1a1a50 - 0x1a1d40
void sub_001A1A50_0x1a1a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1A50_0x1a1a50");
#endif

    switch (ctx->pc) {
        case 0x1a1a98u: goto label_1a1a98;
        case 0x1a1aa0u: goto label_1a1aa0;
        case 0x1a1ac0u: goto label_1a1ac0;
        case 0x1a1ae8u: goto label_1a1ae8;
        case 0x1a1b28u: goto label_1a1b28;
        case 0x1a1b74u: goto label_1a1b74;
        case 0x1a1bd4u: goto label_1a1bd4;
        case 0x1a1c74u: goto label_1a1c74;
        case 0x1a1c7cu: goto label_1a1c7c;
        case 0x1a1c88u: goto label_1a1c88;
        case 0x1a1ca0u: goto label_1a1ca0;
        case 0x1a1cb0u: goto label_1a1cb0;
        case 0x1a1cc4u: goto label_1a1cc4;
        case 0x1a1cf8u: goto label_1a1cf8;
        case 0x1a1d0cu: goto label_1a1d0c;
        case 0x1a1d14u: goto label_1a1d14;
        case 0x1a1d24u: goto label_1a1d24;
        default: break;
    }

    ctx->pc = 0x1a1a50u;

    // 0x1a1a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a1a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a1a54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a1a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a1a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a1a5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1a60: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1a1a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a1a64: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x1a1a64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a1a68: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1A1A68u;
    {
        const bool branch_taken_0x1a1a68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A68u;
        // 0x1a1a6c: 0x90900030  lbu         $s0, 0x30($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a68) {
            ctx->pc = 0x1A1AA0u;
            goto label_1a1aa0;
        }
    }
    ctx->pc = 0x1A1A70u;
    // 0x1a1a70: 0x8f848200  lw          $a0, -0x7E00($gp)
    ctx->pc = 0x1a1a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935040)));
    // 0x1a1a74: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1a1a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1a1a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a1a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a1a80: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a1a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a1a84: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1A84u;
    {
        const bool branch_taken_0x1a1a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a1a84) {
            ctx->pc = 0x1A1A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1A84u;
            // 0x1a1a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1A98u;
            goto label_1a1a98;
        }
    }
    ctx->pc = 0x1A1A8Cu;
    // 0x1a1a8c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1a90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1A90u;
    {
        const bool branch_taken_0x1a1a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A90u;
        // 0x1a1a94: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a90) {
            ctx->pc = 0x1A1AA8u;
            goto label_1a1aa8;
        }
    }
    ctx->pc = 0x1A1A98u;
label_1a1a98:
    // 0x1a1a98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1A98u;
    {
        const bool branch_taken_0x1a1a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A98u;
        // 0x1a1a9c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a98) {
            ctx->pc = 0x1A1AA8u;
            goto label_1a1aa8;
        }
    }
    ctx->pc = 0x1A1AA0u;
label_1a1aa0:
    // 0x1a1aa0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a1aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a1aa4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a1aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a1aa8:
    // 0x1a1aa8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a1aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a1aac: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1a1aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1ab0: 0x24c60150  addiu       $a2, $a2, 0x150
    ctx->pc = 0x1a1ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 336));
    // 0x1a1ab4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a1ab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ab8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A1AB8u;
    {
        const bool branch_taken_0x1a1ab8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AB8u;
        // 0x1a1abc: 0xafa6003c  sw          $a2, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ab8) {
            ctx->pc = 0x1A1B08u;
            goto label_1a1b08;
        }
    }
    ctx->pc = 0x1A1AC0u;
label_1a1ac0:
    // 0x1a1ac0: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1a1ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1a1ac4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1a1ac4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1a1ac8: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x1a1ac8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a1acc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1ACCu;
    {
        const bool branch_taken_0x1a1acc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1acc) {
            ctx->pc = 0x1A1AE8u;
            goto label_1a1ae8;
        }
    }
    ctx->pc = 0x1A1AD4u;
    // 0x1a1ad4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1a1ad4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a1ad8: 0x14b00003  bne         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1AD8u;
    {
        const bool branch_taken_0x1a1ad8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        if (branch_taken_0x1a1ad8) {
            ctx->pc = 0x1A1AE8u;
            goto label_1a1ae8;
        }
    }
    ctx->pc = 0x1A1AE0u;
    // 0x1a1ae0: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1A1AE0u;
    {
        const bool branch_taken_0x1a1ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AE0u;
        // 0x1a1ae4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ae0) {
            ctx->pc = 0x1A1D28u;
            goto label_1a1d28;
        }
    }
    ctx->pc = 0x1A1AE8u;
label_1a1ae8:
    // 0x1a1ae8: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1a1ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1a1aec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a1aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a1af0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1a1af0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1a1af4: 0x24460020  addiu       $a2, $v0, 0x20
    ctx->pc = 0x1a1af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1a1af8: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x1a1af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1afc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A1AFCu;
    {
        const bool branch_taken_0x1a1afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AFCu;
        // 0x1a1b00: 0xafa6003c  sw          $a2, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1afc) {
            ctx->pc = 0x1A1AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1ac0;
        }
    }
    ctx->pc = 0x1A1B04u;
    // 0x1a1b04: 0x0  nop
    ctx->pc = 0x1a1b04u;
    // NOP
label_1a1b08:
    // 0x1a1b08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a1b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a1b0c: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1a1b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1a1b10: 0x24420150  addiu       $v0, $v0, 0x150
    ctx->pc = 0x1a1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x1a1b14: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x1a1b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a1b18: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1a1b18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1b1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a1b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1b20: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1B20u;
    {
        const bool branch_taken_0x1a1b20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B20u;
        // 0x1a1b24: 0xafa6003c  sw          $a2, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b20) {
            ctx->pc = 0x1A1B50u;
            goto label_1a1b50;
        }
    }
    ctx->pc = 0x1A1B28u;
label_1a1b28:
    // 0x1a1b28: 0x6283c  dsll32      $a1, $a2, 0
    ctx->pc = 0x1a1b28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1a1b2c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1a1b2cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1a1b30: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x1a1b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1a1b34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1B34u;
    {
        const bool branch_taken_0x1a1b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1b34) {
            ctx->pc = 0x1A1B50u;
            goto label_1a1b50;
        }
    }
    ctx->pc = 0x1A1B3Cu;
    // 0x1a1b3c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a1b3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a1b40: 0x24a60020  addiu       $a2, $a1, 0x20
    ctx->pc = 0x1a1b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1a1b44: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x1a1b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1b48: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A1B48u;
    {
        const bool branch_taken_0x1a1b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B48u;
        // 0x1a1b4c: 0xafa6003c  sw          $a2, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b48) {
            ctx->pc = 0x1A1B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1b28;
        }
    }
    ctx->pc = 0x1A1B50u;
label_1a1b50:
    // 0x1a1b50: 0x16230020  bne         $s1, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A1B50u;
    {
        const bool branch_taken_0x1a1b50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1b50) {
            ctx->pc = 0x1A1BD4u;
            goto label_1a1bd4;
        }
    }
    ctx->pc = 0x1A1B58u;
    // 0x1a1b58: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1a1b58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1b5c: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A1B5Cu;
    {
        const bool branch_taken_0x1a1b5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B5Cu;
        // 0x1a1b60: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b5c) {
            ctx->pc = 0x1A1BC8u;
            goto label_1a1bc8;
        }
    }
    ctx->pc = 0x1A1B64u;
    // 0x1a1b64: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a1b64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a1b68: 0x644023  subu        $t0, $v1, $a0
    ctx->pc = 0x1a1b68u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a1b6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a1b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1b70: 0x24e70150  addiu       $a3, $a3, 0x150
    ctx->pc = 0x1a1b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
label_1a1b74:
    // 0x1a1b74: 0x93829bb0  lbu         $v0, -0x6450($gp)
    ctx->pc = 0x1a1b74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941616)));
    // 0x1a1b78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a1b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a1b7c: 0xa3829bb0  sb          $v0, -0x6450($gp)
    ctx->pc = 0x1a1b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941616), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1b80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1b84: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1a1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a1b88: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x1a1b88u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a1b8c: 0x1010  mfhi        $v0
    ctx->pc = 0x1a1b8cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a1b90: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x1a1b90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a1b94: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x1a1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x1a1b98: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x1a1b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1a1b9c: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x1a1b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x1a1ba0: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x1a1ba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1a1ba4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1BA4u;
    {
        const bool branch_taken_0x1a1ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ba4) {
            ctx->pc = 0x1A1BB8u;
            goto label_1a1bb8;
        }
    }
    ctx->pc = 0x1A1BACu;
    // 0x1a1bac: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x1a1bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1a1bb0: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1BB0u;
    {
        const bool branch_taken_0x1a1bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a1bb0) {
            ctx->pc = 0x1A1BC8u;
            goto label_1a1bc8;
        }
    }
    ctx->pc = 0x1A1BB8u;
label_1a1bb8:
    // 0x1a1bb8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1a1bb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a1bbc: 0x123102a  slt         $v0, $t1, $v1
    ctx->pc = 0x1a1bbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1bc0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A1BC0u;
    {
        const bool branch_taken_0x1a1bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1bc0) {
            ctx->pc = 0x1A1B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1b74;
        }
    }
    ctx->pc = 0x1A1BC8u;
label_1a1bc8:
    // 0x1a1bc8: 0x6203c  dsll32      $a0, $a2, 0
    ctx->pc = 0x1a1bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1a1bcc: 0xc06860c  jal         func_1A1830
    ctx->pc = 0x1A1BCCu;
    SET_GPR_U32(ctx, 31, 0x1A1BD4u);
    ctx->pc = 0x1A1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1BCCu;
    // 0x1a1bd0: 0x4203f  dsra32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1830u, 0x1A1BCCu, 0x1A1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1BD4u;
label_1a1bd4:
    // 0x1a1bd4: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1bd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1bdc: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1a1bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1a1be0: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1a1be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1a1be4: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1be8: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x1a1be8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a1bec: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1bf0: 0xa0510003  sb          $s1, 0x3($v0)
    ctx->pc = 0x1a1bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 17));
    // 0x1a1bf4: 0x8f828200  lw          $v0, -0x7E00($gp)
    ctx->pc = 0x1a1bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935040)));
    // 0x1a1bf8: 0x8f839bac  lw          $v1, -0x6454($gp)
    ctx->pc = 0x1a1bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941612)));
    // 0x1a1bfc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a1bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a1c00: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1A1C00u;
    {
        const bool branch_taken_0x1a1c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C00u;
        // 0x1a1c04: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c00) {
            ctx->pc = 0x1A1CF8u;
            goto label_1a1cf8;
        }
    }
    ctx->pc = 0x1A1C08u;
    // 0x1a1c08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a1c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1c0c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1a1c0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1c10: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x1A1C10u;
    {
        const bool branch_taken_0x1a1c10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c10) {
            ctx->pc = 0x1A1CF8u;
            goto label_1a1cf8;
        }
    }
    ctx->pc = 0x1A1C18u;
    // 0x1a1c18: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a1c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a1c1c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1a1c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a1c20: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1c24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a1c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a1c28: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1a1c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1c2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a1c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1c30: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1a1c30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1a1c34: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1a1c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1c38: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1a1c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1a1c3c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1a1c3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a1c40: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1A1C40u;
    {
        const bool branch_taken_0x1a1c40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C40u;
        // 0x1a1c44: 0x8c710004  lw          $s1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c40) {
            ctx->pc = 0x1A1C74u;
            goto label_1a1c74;
        }
    }
    ctx->pc = 0x1A1C48u;
    // 0x1a1c48: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x1a1c48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1a1c4c: 0x9f829ba8  lwu         $v0, -0x6458($gp)
    ctx->pc = 0x1a1c4cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 28), 4294941608)));
    // 0x1a1c50: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x1a1c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1a1c54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a1c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a1c58: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a1c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a1c5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a1c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a1c60: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1a1c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1a1c64: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x1a1c64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x1a1c68: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a1c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a1c6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1C6Cu;
    {
        const bool branch_taken_0x1a1c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C6Cu;
        // 0x1a1c70: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c6c) {
            ctx->pc = 0x1A1C88u;
            goto label_1a1c88;
        }
    }
    ctx->pc = 0x1A1C74u;
label_1a1c74:
    // 0x1a1c74: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A1C74u;
    SET_GPR_U32(ctx, 31, 0x1A1C7Cu);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A1C74u, 0x1A1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C7Cu;
label_1a1c7c:
    // 0x1a1c7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a1c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1c80: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A1C80u;
    SET_GPR_U32(ctx, 31, 0x1A1C88u);
    ctx->pc = 0x1A1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1C80u;
    // 0x1a1c84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A1C80u, 0x1A1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C88u;
label_1a1c88:
    // 0x1a1c88: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1a1c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1c8c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1a1c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1a1c90: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1c94: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1a1c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a1c98: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x1A1C98u;
    SET_GPR_U32(ctx, 31, 0x1A1CA0u);
    ctx->pc = 0x1A1C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1C98u;
    // 0x1a1c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x1A1C98u, 0x1A1CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1CA0u;
label_1a1ca0:
    // 0x1a1ca0: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1ca4: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x1a1ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a1ca8: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A1CA8u;
    SET_GPR_U32(ctx, 31, 0x1A1CB0u);
    ctx->pc = 0x1A1CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1CA8u;
    // 0x1a1cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A1CA8u, 0x1A1CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1CB0u;
label_1a1cb0:
    // 0x1a1cb0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1cb4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a1cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1cb8: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A1CB8u;
    {
        const bool branch_taken_0x1a1cb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CB8u;
        // 0x1a1cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cb8) {
            ctx->pc = 0x1A1D14u;
            goto label_1a1d14;
        }
    }
    ctx->pc = 0x1A1CC0u;
    // 0x1a1cc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a1cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1cc4:
    // 0x1a1cc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a1cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1cc8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a1cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a1ccc: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1cd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a1cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a1cd4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a1cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1cd8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a1cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a1cdc: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1a1cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1a1ce0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a1ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1ce4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1a1ce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1ce8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A1CE8u;
    {
        const bool branch_taken_0x1a1ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CE8u;
        // 0x1a1cec: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ce8) {
            ctx->pc = 0x1A1CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1cc4;
        }
    }
    ctx->pc = 0x1A1CF0u;
    // 0x1a1cf0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1CF0u;
    {
        const bool branch_taken_0x1a1cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CF0u;
        // 0x1a1cf4: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cf0) {
            ctx->pc = 0x1A1D18u;
            goto label_1a1d18;
        }
    }
    ctx->pc = 0x1A1CF8u;
label_1a1cf8:
    // 0x1a1cf8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a1cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a1cfc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1a1cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1a1d00: 0x24a51d40  addiu       $a1, $a1, 0x1D40
    ctx->pc = 0x1a1d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7488));
    // 0x1a1d04: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A1D04u;
    SET_GPR_U32(ctx, 31, 0x1A1D0Cu);
    ctx->pc = 0x1A1D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1D04u;
    // 0x1a1d08: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A1D04u, 0x1A1D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D0Cu;
label_1a1d0c:
    // 0x1a1d0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1D0Cu;
    {
        const bool branch_taken_0x1a1d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D0Cu;
        // 0x1a1d10: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d0c) {
            ctx->pc = 0x1A1D24u;
            goto label_1a1d24;
        }
    }
    ctx->pc = 0x1A1D14u;
label_1a1d14:
    // 0x1a1d14: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1a1d18:
    // 0x1a1d18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a1d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1d1c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1A1D1Cu;
    {
        const bool branch_taken_0x1a1d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D1Cu;
        // 0x1a1d20: 0xa0430001  sb          $v1, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d1c) {
            ctx->pc = 0x1A1D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1d0c;
        }
    }
    ctx->pc = 0x1A1D24u;
label_1a1d24:
    // 0x1a1d24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a1d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a1d28:
    // 0x1a1d28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a1d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1d2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1d30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D30u;
        // 0x1a1d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1D38u;
    // 0x1a1d38: 0x0  nop
    ctx->pc = 0x1a1d38u;
    // NOP
    // 0x1a1d3c: 0x0  nop
    ctx->pc = 0x1a1d3cu;
    // NOP
    ctx->pc = 0x1a1d40u;
}
