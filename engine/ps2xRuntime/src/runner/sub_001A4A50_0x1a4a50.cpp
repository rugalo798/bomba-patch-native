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

// Function: sub_001A4A50
// Address: 0x1a4a50 - 0x1a4cf0
void sub_001A4A50_0x1a4a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4A50_0x1a4a50");
#endif

    switch (ctx->pc) {
        case 0x1a4a9cu: goto label_1a4a9c;
        case 0x1a4b40u: goto label_1a4b40;
        case 0x1a4b48u: goto label_1a4b48;
        case 0x1a4b7cu: goto label_1a4b7c;
        case 0x1a4b98u: goto label_1a4b98;
        case 0x1a4bb0u: goto label_1a4bb0;
        case 0x1a4be0u: goto label_1a4be0;
        case 0x1a4c40u: goto label_1a4c40;
        case 0x1a4c80u: goto label_1a4c80;
        default: break;
    }

    ctx->pc = 0x1a4a50u;

    // 0x1a4a50: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1a4a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1a4a54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a4a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a4a58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4a5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4a60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4a64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4a68: 0x8f899ba0  lw          $t1, -0x6460($gp)
    ctx->pc = 0x1a4a68u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a4a6c: 0x1120003e  beqz        $t1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A4A6Cu;
    {
        const bool branch_taken_0x1a4a6c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4A6Cu;
        // 0x1a4a70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4a6c) {
            ctx->pc = 0x1A4B68u;
            goto label_1a4b68;
        }
    }
    ctx->pc = 0x1A4A74u;
    // 0x1a4a74: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a4a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a4a78: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1a4a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a4a7c: 0x8c6735e4  lw          $a3, 0x35E4($v1)
    ctx->pc = 0x1a4a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3935E4u));
    // 0x1a4a80: 0x240d0009  addiu       $t5, $zero, 0x9
    ctx->pc = 0x1a4a80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1a4a84: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1a4a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4a88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a4a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4a8c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a4a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a4a90: 0x8c6635d4  lw          $a2, 0x35D4($v1)
    ctx->pc = 0x1a4a90u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3935D4u));
    // 0x1a4a94: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a4a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a4a98: 0x246335a0  addiu       $v1, $v1, 0x35A0
    ctx->pc = 0x1a4a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13728));
label_1a4a9c:
    // 0x1a4a9c: 0x912a0001  lbu         $t2, 0x1($t1)
    ctx->pc = 0x1a4a9cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1a4aa0: 0x1140002d  beqz        $t2, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A4AA0u;
    {
        const bool branch_taken_0x1a4aa0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4aa0) {
            ctx->pc = 0x1A4B58u;
            goto label_1a4b58;
        }
    }
    ctx->pc = 0x1A4AA8u;
    // 0x1a4aa8: 0x912b0033  lbu         $t3, 0x33($t1)
    ctx->pc = 0x1a4aa8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 51)));
    // 0x1a4aac: 0x11650012  beq         $t3, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A4AACu;
    {
        const bool branch_taken_0x1a4aac = (GPR_U64(ctx, 11) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a4aac) {
            ctx->pc = 0x1A4AF8u;
            goto label_1a4af8;
        }
    }
    ctx->pc = 0x1A4AB4u;
    // 0x1a4ab4: 0x11600010  beqz        $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4AB4u;
    {
        const bool branch_taken_0x1a4ab4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ab4) {
            ctx->pc = 0x1A4AF8u;
            goto label_1a4af8;
        }
    }
    ctx->pc = 0x1A4ABCu;
    // 0x1a4abc: 0x11640004  beq         $t3, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4ABCu;
    {
        const bool branch_taken_0x1a4abc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a4abc) {
            ctx->pc = 0x1A4AD0u;
            goto label_1a4ad0;
        }
    }
    ctx->pc = 0x1A4AC4u;
    // 0x1a4ac4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1A4AC4u;
    {
        const bool branch_taken_0x1a4ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ac4) {
            ctx->pc = 0x1A4B40u;
            goto label_1a4b40;
        }
    }
    ctx->pc = 0x1A4ACCu;
    // 0x1a4acc: 0x0  nop
    ctx->pc = 0x1a4accu;
    // NOP
label_1a4ad0:
    // 0x1a4ad0: 0xb5100  sll         $t2, $t3, 4
    ctx->pc = 0x1a4ad0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1a4ad4: 0x6a6021  addu        $t4, $v1, $t2
    ctx->pc = 0x1a4ad4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1a4ad8: 0x952b0040  lhu         $t3, 0x40($t1)
    ctx->pc = 0x1a4ad8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 64)));
    // 0x1a4adc: 0x912a0031  lbu         $t2, 0x31($t1)
    ctx->pc = 0x1a4adcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 49)));
    // 0x1a4ae0: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1a4ae0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1a4ae4: 0x14c5021  addu        $t2, $t2, $t4
    ctx->pc = 0x1a4ae4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x1a4ae8: 0x8d4a0004  lw          $t2, 0x4($t2)
    ctx->pc = 0x1a4ae8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1a4aec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1A4AECu;
    {
        const bool branch_taken_0x1a4aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4AECu;
        // 0x1a4af0: 0x14b5021  addu        $t2, $t2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4aec) {
            ctx->pc = 0x1A4B48u;
            goto label_1a4b48;
        }
    }
    ctx->pc = 0x1A4AF4u;
    // 0x1a4af4: 0x0  nop
    ctx->pc = 0x1a4af4u;
    // NOP
label_1a4af8:
    // 0x1a4af8: 0x912a01f5  lbu         $t2, 0x1F5($t1)
    ctx->pc = 0x1a4af8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 501)));
    // 0x1a4afc: 0x11400006  beqz        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4AFCu;
    {
        const bool branch_taken_0x1a4afc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4afc) {
            ctx->pc = 0x1A4B18u;
            goto label_1a4b18;
        }
    }
    ctx->pc = 0x1A4B04u;
    // 0x1a4b04: 0x8d2a000c  lw          $t2, 0xC($t1)
    ctx->pc = 0x1a4b04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1a4b08: 0x1140005d  beqz        $t2, . + 4 + (0x5D << 2)
    ctx->pc = 0x1A4B08u;
    {
        const bool branch_taken_0x1a4b08 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b08) {
            ctx->pc = 0x1A4C80u;
            goto label_1a4c80;
        }
    }
    ctx->pc = 0x1A4B10u;
    // 0x1a4b10: 0x114d005b  beq         $t2, $t5, . + 4 + (0x5B << 2)
    ctx->pc = 0x1A4B10u;
    {
        const bool branch_taken_0x1a4b10 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 13));
        if (branch_taken_0x1a4b10) {
            ctx->pc = 0x1A4C80u;
            goto label_1a4c80;
        }
    }
    ctx->pc = 0x1A4B18u;
label_1a4b18:
    // 0x1a4b18: 0x316a00ff  andi        $t2, $t3, 0xFF
    ctx->pc = 0x1a4b18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1a4b1c: 0xa5900  sll         $t3, $t2, 4
    ctx->pc = 0x1a4b1cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x1a4b20: 0x912a0031  lbu         $t2, 0x31($t1)
    ctx->pc = 0x1a4b20u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 49)));
    // 0x1a4b24: 0x6b6021  addu        $t4, $v1, $t3
    ctx->pc = 0x1a4b24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1a4b28: 0x952b0034  lhu         $t3, 0x34($t1)
    ctx->pc = 0x1a4b28u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x1a4b2c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1a4b2cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1a4b30: 0x14c5021  addu        $t2, $t2, $t4
    ctx->pc = 0x1a4b30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x1a4b34: 0x8d4a0004  lw          $t2, 0x4($t2)
    ctx->pc = 0x1a4b34u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1a4b38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4B38u;
    {
        const bool branch_taken_0x1a4b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B38u;
        // 0x1a4b3c: 0x14b5021  addu        $t2, $t2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b38) {
            ctx->pc = 0x1A4B48u;
            goto label_1a4b48;
        }
    }
    ctx->pc = 0x1A4B40u;
label_1a4b40:
    // 0x1a4b40: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a4b40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4b44: 0x0  nop
    ctx->pc = 0x1a4b44u;
    // NOP
label_1a4b48:
    // 0x1a4b48: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x1a4b48u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x1a4b4c: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x1a4b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x1a4b50: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a4b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a4b54: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1a4b54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_1a4b58:
    // 0x1a4b58: 0x8d290024  lw          $t1, 0x24($t1)
    ctx->pc = 0x1a4b58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x1a4b5c: 0x1520ffcf  bnez        $t1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1A4B5Cu;
    {
        const bool branch_taken_0x1a4b5c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b5c) {
            ctx->pc = 0x1A4A9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4a9c;
        }
    }
    ctx->pc = 0x1A4B64u;
    // 0x1a4b64: 0x0  nop
    ctx->pc = 0x1a4b64u;
    // NOP
label_1a4b68:
    // 0x1a4b68: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x1a4b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a4b6c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1a4b6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a4b70: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A4B70u;
    {
        const bool branch_taken_0x1a4b70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B70u;
        // 0x1a4b74: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b70) {
            ctx->pc = 0x1A4BD0u;
            goto label_1a4bd0;
        }
    }
    ctx->pc = 0x1A4B78u;
    // 0x1a4b78: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x1a4b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1a4b7c:
    // 0x1a4b7c: 0x25280001  addiu       $t0, $t1, 0x1
    ctx->pc = 0x1a4b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a4b80: 0x110082a  slt         $at, $t0, $s0
    ctx->pc = 0x1a4b80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a4b84: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1A4B84u;
    {
        const bool branch_taken_0x1a4b84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4b84) {
            ctx->pc = 0x1A4BC0u;
            goto label_1a4bc0;
        }
    }
    ctx->pc = 0x1A4B8Cu;
    // 0x1a4b8c: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x1a4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1a4b90: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1a4b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1a4b94: 0x24660050  addiu       $a2, $v1, 0x50
    ctx->pc = 0x1a4b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_1a4b98:
    // 0x1a4b98: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1a4b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a4b9c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1a4b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a4ba0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1a4ba0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4ba4: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x1A4BA4u;
    {
        const bool branch_taken_0x1a4ba4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ba4) {
            ctx->pc = 0x1A4C98u;
            goto label_1a4c98;
        }
    }
    ctx->pc = 0x1A4BACu;
    // 0x1a4bac: 0x0  nop
    ctx->pc = 0x1a4bacu;
    // NOP
label_1a4bb0:
    // 0x1a4bb0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1a4bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a4bb4: 0x110182a  slt         $v1, $t0, $s0
    ctx->pc = 0x1a4bb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a4bb8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A4BB8u;
    {
        const bool branch_taken_0x1a4bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BB8u;
        // 0x1a4bbc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bb8) {
            ctx->pc = 0x1A4B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4b98;
        }
    }
    ctx->pc = 0x1A4BC0u;
label_1a4bc0:
    // 0x1a4bc0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1a4bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a4bc4: 0x125182a  slt         $v1, $t1, $a1
    ctx->pc = 0x1a4bc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a4bc8: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A4BC8u;
    {
        const bool branch_taken_0x1a4bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BC8u;
        // 0x1a4bcc: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bc8) {
            ctx->pc = 0x1A4B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4b7c;
        }
    }
    ctx->pc = 0x1A4BD0u;
label_1a4bd0:
    // 0x1a4bd0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1a4bd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a4bd4: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A4BD4u;
    {
        const bool branch_taken_0x1a4bd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BD4u;
        // 0x1a4bd8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bd4) {
            ctx->pc = 0x1A4C78u;
            goto label_1a4c78;
        }
    }
    ctx->pc = 0x1A4BDCu;
    // 0x1a4bdc: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x1a4bdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1a4be0:
    // 0x1a4be0: 0x8e530004  lw          $s3, 0x4($s2)
    ctx->pc = 0x1a4be0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a4be4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a4be8: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x1a4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x1a4bec: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1a4becu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4bf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a4bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a4bf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a4bf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a4bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4bfc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1A4BFCu;
    {
        const bool branch_taken_0x1a4bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4bfc) {
            ctx->pc = 0x1A4C38u;
            goto label_1a4c38;
        }
    }
    ctx->pc = 0x1A4C04u;
    // 0x1a4c04: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4C04u;
    {
        const bool branch_taken_0x1a4c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4c04) {
            ctx->pc = 0x1A4C38u;
            goto label_1a4c38;
        }
    }
    ctx->pc = 0x1A4C0Cu;
    // 0x1a4c0c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a4c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a4c10: 0x9062000a  lbu         $v0, 0xA($v1)
    ctx->pc = 0x1a4c10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1a4c14: 0xa3829bd4  sb          $v0, -0x642C($gp)
    ctx->pc = 0x1a4c14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941652), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4c18: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x1a4c18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1a4c1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a4c20: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1a4c20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4c24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4c28: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4C28u;
    {
        const bool branch_taken_0x1a4c28 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a4c28) {
            ctx->pc = 0x1A4C38u;
            goto label_1a4c38;
        }
    }
    ctx->pc = 0x1A4C30u;
    // 0x1a4c30: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x1a4c30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a4c34: 0x0  nop
    ctx->pc = 0x1a4c34u;
    // NOP
label_1a4c38:
    // 0x1a4c38: 0xc069368  jal         func_1A4DA0
    ctx->pc = 0x1A4C38u;
    SET_GPR_U32(ctx, 31, 0x1A4C40u);
    ctx->pc = 0x1A4C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4C38u;
    // 0x1a4c3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4DA0u, 0x1A4C38u, 0x1A4C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4C40u;
label_1a4c40:
    // 0x1a4c40: 0x90450009  lbu         $a1, 0x9($v0)
    ctx->pc = 0x1a4c40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1a4c44: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a4c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a4c48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a4c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a4c4c: 0x248417d0  addiu       $a0, $a0, 0x17D0
    ctx->pc = 0x1a4c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6096));
    // 0x1a4c50: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x1a4c50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a4c54: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1a4c54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1a4c58: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a4c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a4c5c: 0xa0450009  sb          $a1, 0x9($v0)
    ctx->pc = 0x1a4c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a4c60: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x1a4c60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4c64: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a4c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a4c68: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a4c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a4c6c: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A4C6Cu;
    {
        const bool branch_taken_0x1a4c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C6Cu;
        // 0x1a4c70: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c6c) {
            ctx->pc = 0x1A4BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4be0;
        }
    }
    ctx->pc = 0x1A4C74u;
    // 0x1a4c74: 0x0  nop
    ctx->pc = 0x1a4c74u;
    // NOP
label_1a4c78:
    // 0x1a4c78: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4C78u;
    {
        const bool branch_taken_0x1a4c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4c78) {
            ctx->pc = 0x1A4CC8u;
            goto label_1a4cc8;
        }
    }
    ctx->pc = 0x1A4C80u;
label_1a4c80:
    // 0x1a4c80: 0x952a0034  lhu         $t2, 0x34($t1)
    ctx->pc = 0x1a4c80u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x1a4c84: 0xea5021  addu        $t2, $a3, $t2
    ctx->pc = 0x1a4c84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x1a4c88: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x1a4c88u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1a4c8c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x1A4C8Cu;
    {
        const bool branch_taken_0x1a4c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C8Cu;
        // 0x1a4c90: 0xca5021  addu        $t2, $a2, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c8c) {
            ctx->pc = 0x1A4B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4b48;
        }
    }
    ctx->pc = 0x1A4C94u;
    // 0x1a4c94: 0x0  nop
    ctx->pc = 0x1a4c94u;
    // NOP
label_1a4c98:
    // 0x1a4c98: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x1a4c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a4c9c: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x1a4c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a4ca0: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1a4ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a4ca4: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1a4ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a4ca8: 0xe7a30168  swc1        $f3, 0x168($sp)
    ctx->pc = 0x1a4ca8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1a4cac: 0xe7a2016c  swc1        $f2, 0x16C($sp)
    ctx->pc = 0x1a4cacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1a4cb0: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x1a4cb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1a4cb4: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x1a4cb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x1a4cb8: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x1a4cb8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a4cbc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1A4CBCu;
    {
        const bool branch_taken_0x1a4cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CBCu;
        // 0x1a4cc0: 0xe4c20004  swc1        $f2, 0x4($a2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4cbc) {
            ctx->pc = 0x1A4BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4bb0;
        }
    }
    ctx->pc = 0x1A4CC4u;
    // 0x1a4cc4: 0x0  nop
    ctx->pc = 0x1a4cc4u;
    // NOP
label_1a4cc8:
    // 0x1a4cc8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a4cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4ccc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a4cccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4cd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a4cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4cd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CDCu;
        // 0x1a4ce0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4CE4u;
    // 0x1a4ce4: 0x0  nop
    ctx->pc = 0x1a4ce4u;
    // NOP
    // 0x1a4ce8: 0x0  nop
    ctx->pc = 0x1a4ce8u;
    // NOP
    // 0x1a4cec: 0x0  nop
    ctx->pc = 0x1a4cecu;
    // NOP
    ctx->pc = 0x1a4cf0u;
}
